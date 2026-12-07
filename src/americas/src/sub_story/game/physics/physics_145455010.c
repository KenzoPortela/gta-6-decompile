#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145455010.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/system/system_140fb0050.h"
#include "americas/src/sub_story/game/physics/physics_14388acf0.h"

void *sub_145455010(struct s_145455010_0 *a1)
{
    struct s_145455010_32 *v1;
    int32_t v2;
    struct s_145455010_33 *v3;
    void *v4, *v12, *v13, *v16;
    uint64_t v5, v6, v18, v22;
    uint32_t v7, v8, v11, v14, v24;
    uint16_t v9, v10, v19, v23;
    float v15, v17, v20, v21, v25;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[72];

    v1 = (struct s_145455010_32 *)a1->f0x78_64;
    v2 = (uint32_t)sub_145455200(v1->f0x8_32, v1->f0x30_64, local_88);
    if (__builtin_expect(!!(v2 < 1), 1)) {
        return (void *)a1 + 16;
    }
    v3 = (struct s_145455010_33 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x38_64;
        v5 = 0;
        v6 = 8;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint16_u *)(local_a8 + (v5 << 1) + 32);
            if (__builtin_expect(!!((*(uint8_t *)(v4 + ((uint64_t)v9 << 2) + 1) & 0x10) != 0), 0)) {
                v10 = *(uint16_u *)(v1->f0xf0_64 + v6);
                v11 = v10;
                v7 = v9 == 0 ? (uint32_t)v10 : v7;
                v8 = v8 + v10;
            } else {
                v11 = 0;
            }
            *(uint32_u *)(local_a8 + (v5 << 2) + 64) = v11;
            v5 = v5 + 1;
            v6 = v6 + 360;
        } while ((uint32_t)v2 != v5);
        v12 = (void *)a1->f0x130_64;
        v13 = (void *)a1 + 48;
        if (v3 != NULL) {
            v14 = a1->f0x20_32;
            v15 = a1->f0x24_f32;
            v16 = (void *)v3->f0x38_64;
            v17 = 1.0f / (float)(int32_t)(v8 - v7);
            v18 = 0;
            do {
                v19 = *(uint16_u *)(local_a8 + (v18 << 1) + 32);
                if ((*(uint8_t *)(v16 + ((uint64_t)v19 << 2) + 1) & 0x10) != 0) {
                    if (v19 == 0) {
                        *(uint32_u *)(v13 + (v18 << 2)) = v14;
                        goto continue_14545518e;
                    }
                    v20 = v15 * (float)*(int32_u *)(local_a8 + (v18 << 2) + 64) * v17;
                } else {
                    if ((*(uint8_t *)(v12 + v19) & 7) == 5) {
                        *(uint32_u *)(v13 + (v18 << 2)) = 0;
                        goto continue_14545518e;
                    }
                    v21 = *(float_u *)(v13 + (v18 << 2));
                    if (v21 != 0.0f) {
                        v20 = as_f32(as_u32(v21) | 0x80000000);
                    } else {
                        v20 = *(float_u *)(g_146180f58 + ((uint64_t)(v19 == 0) << 2));
                    }
                }
                *(float_u *)(v13 + (v18 << 2)) = v20;
            continue_14545518e:
                v18 = v18 + 1;
            } while ((uint32_t)v2 != v18);
            return (void *)a1 + 16;
        }
    } else {
        memset(local_68, 0, (uint64_t)(uint32_t)v2 << 2);
        v12 = (void *)a1->f0x130_64;
        v13 = (void *)a1 + 48;
    }
    v22 = 0;
    do {
        v23 = *(uint16_u *)(local_a8 + (v22 << 1) + 32);
        if (__builtin_expect(!!((*(uint8_t *)(v12 + v23) & 7) == 5), 1)) {
            v24 = 0;
            goto continue_b8;
        }
        v25 = *(float_u *)(v13 + (v22 << 2));
        if (v25 != 0.0f) {
            v24 = as_u32(v25) | 0x80000000;
        } else {
            v24 = *(uint32_u *)(g_146180f58 + ((uint64_t)(v23 == 0) << 2));
        }
    continue_b8:
        *(uint32_u *)(v13 + (v22 << 2)) = v24;
        v22 = v22 + 1;
    } while ((uint32_t)v2 != v22);
    return (void *)a1 + 16;
}

int32_t sub_145455200(uint32_t a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint16_t v4;

    if (a1 != 0) {
        v1 = a2 + 16;
        v2 = 0;
        v3 = 0;
        for (;;) {
            if ((*(uint8_t *)(v1 - 16) & 4) == 0) goto continue_b2;
            v4 = *(uint16_u *)v1;
            if (v4 <= 15) {
                *(uint16_u *)(a3 + ((uint64_t)v4 << 1)) = v3;
                v2 = v2 + 1;
            }
        continue_b2:
            v3 = v3 + 1;
            if (a1 == v3) {
                return v2;
            }
            v1 = v1 + 22;
        }
    }
    return 0;
}
