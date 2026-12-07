#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140a04590.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"

int8_t sub_140a04590(void)
{
    sub_140a04610();
    sub_140a045b0();
    return 1;
}

void sub_140a045b0(void)
{
    struct s_140a045b0_32 *v1, *v3;
    void *v2;
    int32_t v4;
    uint32_t v5;

    v1 = *(ptr_u *)&g_14a9583e0;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)&g_14a9583e0;
    for (;;) {
        v3 = (struct s_140a045b0_32 *)v1->f0x68_64;
        if (v1->f0x8_32 != 1) {
            v2 = (void *)v1 + 104;
        } else {
            v4 = v1->f0x60_32;
            v5 = v4 - 1;
            v1->f0x60_32 = v5;
            if (v4 > 0) {
                v2 = (void *)v1 + 104;
            } else {
                *(ptr_u *)v2 = v3;
                v1->f0x68_64 = 0;
                VCALL(v1, 2)(v1, (uint32_t)v4, v5);
            }
        }
        if (v3 == NULL) break;
        v1 = v3;
    }
    return;
}

void sub_140a04610(void)
{
    struct s_140a04610_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v7, v8, v10, v11, v16, v17, v19, v20;
    uint16_t v5, v6, v12, v14, v15, v21;
    void *v9, *v18;
    struct s_140a04610_33 *v13;

    v1 = *(ptr_u *)&g_14a9586d0;
    v2 = v1->f0x0_32 + 1;
    v3 = v2 < 2 ? v2 : 0;
    v1->f0x0_32 = v3;
    v4 = (uint64_t)v1 + ((uint64_t)v3 << 1) + 34;
    v5 = *(uint16_u *)v4;
    if (v5 != 0xffff) {
        v6 = v5;
        do {
            v7 = v6;
            v8 = v1->f0x30_64;
            v9 = (void *)(v7 * 112 + v1->f0x8_64);
            if (v8 == 0) goto continue_b8;
            v10 = v1->f0x28_64;
            if (v10 == 0) {
                ((fn_t)v8)(v9);
            } else {
                ((fn_t)v8)(v10, v9);
            }
        continue_b8:
            sub_144b95410(v9);
            v11 = v1->f0x10_64 + (v7 << 1);
            v12 = *(uint16_u *)v11;
            v6 = v12;
        } while (v6 != 0xffff);
        *(uint16_u *)v11 = v1->f0x20_16;
        v1->f0x20_16 = v5;
        *(uint16_u *)v4 = 0xffff;
    }
    v13 = *(ptr_u *)&g_14a9586c8;
    v13->f0x0_32 = 0;
    v14 = v13->f0x22_16;
    if (v14 == 0xffff) {
        return;
    }
    v15 = v14;
    do {
        v16 = v15;
        v17 = v13->f0x30_64;
        v18 = (void *)(v16 * 560 + v13->f0x8_64);
        if (v17 == 0) goto continue_b15;
        v19 = v13->f0x28_64;
        if (v19 == 0) {
            ((fn_t)v17)(v18);
        } else {
            ((fn_t)v17)(v19, v18);
        }
    continue_b15:
        VCALL(v18, 0)(v18, 0);
        v20 = v13->f0x10_64 + (v16 << 1);
        v21 = *(uint16_u *)v20;
        v15 = v21;
    } while (v15 != 0xffff);
    *(uint16_u *)v20 = v13->f0x20_16;
    v13->f0x20_16 = v14;
    v13->f0x22_16 = 0xffff;
    return;
}
