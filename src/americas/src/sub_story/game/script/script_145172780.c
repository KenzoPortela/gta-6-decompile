#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145172780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/script/script_1451728c0.h"

uint64_t sub_145172780(struct s_145172780_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v8, v12, v14;
    uint32_t v3, v4, v6, v7, v11;
    bool v5;
    struct s_145172780_32 *v9;
    uint16_t v10;
    void *v13;

    v1 = a1->f0x40_16;
    v2 = a1->f0x64_32;
    v3 = v1 / v2;
    v4 = v1 % v2;
    v5 = a2 < v4;
    v6 = (v5 ? a2 : v4) + v3 * a2;
    v7 = v3 + v6 + v5;
    if (v6 >= v7) {
        return v7;
    }
    v8 = v6;
    v9 = *(ptr_u *)&g_148012738;
    do {
        v10 = *(uint16_u *)(a1->f0x38_64 + (v8 << 1));
        v11 = ~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32;
        if (v11 != 0) {
            v12 = v11;
            goto continue_b6;
        }
        v13 = (void *)v9->f0x0_64;
        if (v13 == NULL) {
            v12 = v11;
            goto continue_b6;
        }
        v12 = sub_145172820(v13 + v9->f0x8_32 * v10);
        v9 = *(ptr_u *)&g_148012738;
        if ((uint8_t)v12 != 0) {
            v12 = a1->f0x18_64;
            v14 = v12 + ((uint32_t)v10 << 5) + 30;
            *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfe;
        }
    continue_b6:
        v8 = v8 + 1;
    } while (v8 < v7);
    return v12;
}

int32_t sub_145172820(struct s_145172820_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v4, v5, v6, v8, v9, v11;
    void *v2, *v7, *v10;
    uint32_t v3;

    v1 = sub_1451728c0(a1);
    v2 = (void *)a1->f0x20_64;
    v3 = a1->f0x1c_32;
    if ((uint32_t)v1 == -1) {
        v4 = (rbx & 0xffffffffffffff00) | 1;
        if (v3 == 0) {
            return v4;
        }
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v2 + v6);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 7))(v7)   != 0) {
                VCALL(v7, 5)(v7, 0);
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    } else {
        if (v3 != 0) {
            v8 = (uint64_t)v3 << 3;
            v9 = 0;
            v4 = (rbx & 0xffffffffffffff00) | 1;
            for (;;) {
                v10 = *(ptr_u *)(v2 + v9);
                VCALL(v10, 5)(v10, (uint32_t)v1);
                v11 = VCALL(v10, 10)(v10);
                v9 = v9 + 8;
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & ((uint8_t)v11 ^ 1));
                if (v8 == v9) {
                    return v4;
                }
            }
        }
        v4 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v4;
}
