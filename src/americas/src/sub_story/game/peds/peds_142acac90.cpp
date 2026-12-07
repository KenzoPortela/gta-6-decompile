#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142acac90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_142acac00.h"

int32_t class_14632f160::vf6()
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t v6;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)this->f0x18_64;
        v4 = ((uint64_t)v1 << 2) - 4;
        v5 = 0;
        for (;;) {
            v6 = (uint8_t)sub_142acace0(*(uint32_u *)(((char *)(v3)) + v5));
            if (v6 != 0) break;
            if (v4 != v5) {
                v5 = v5 + 4;
            } else {
                break;
            }
        }
        v2 = v6 ^ 1;
    }
    return v2;
}

int8_t sub_142acace0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v13;
    void *v2;
    uint64_t v6, v7, v8, v9;
    struct s_142acace0_32 *v10;
    bool v11, v14;
    uint8_t v12;

    v1 = *(uint32_u *)&g_14a922d08;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14a922d10;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = ((struct s_1400bf940_16 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
            v11 = v10->f0x58_32 == a1;
            v12 = v11;
            if (v11) {
                return v12;
            }
            if (v4 == v3) {
                v13 = v3;
                goto continue_b18;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b18;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b18:
            v9 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            if (v9 == v8) {
                return v12;
            }
            v4 = v13;
        }
    }
    return 0;
}
