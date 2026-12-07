#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e18e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"
#include "americas/src/sub_story/game/vfx/vfx_145ee3470.h"

int32_t sub_1452e18e0(struct s_1452e18e0_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    void *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v13;
    uint32_t v6, v10, v11, v12, v14;
    struct s_1452e18e0_32 *v9;
    struct s_1452e18e0_33 *v15;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!((uint8_t)sub_1452e1ab0(a1) == 0), 1)) {
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 96);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1456b1090), 0)) {
        v3 = ((fn_t)v2)(a1, sub_1456b1090);
        v1 = (void *)a1->f0x0_64;
        if ((uint8_t)v3 != 0) goto L_b6;
    }
    v4 = *(uint64_u *)(v1 + 88);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_145ee3470), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(a1, sub_145ee3470)   != 0) {
            return 0;
        }
        v1 = (void *)a1->f0x0_64;
    } else if ((a1->f0xda_8 & 8) != 0) {
        return 0;
    }
L_b6:
    v5 = *(uint64_u *)(v1 + 840);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_14369b620), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(a1)   != 0) {
            return 0;
        }
    } else if ((a1->f0xd9_8 & 3) != 0) {
        return 0;
    }
    v6 = a1->f0x58_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = v6;
    } else {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v8 = v6;
        } else {
            v10 = v6 >> 22;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            if (((v11 >> 17) & 0x3ff) != v10) {
                v8 = v10;
            } else {
                v12 = v9->f0x30_32;
                if ((v11 & v12) != v12) {
                    v8 = v12;
                } else {
                    v8 = v9->f0x0_64;
                    if (__builtin_expect(!!(v8 != 0), 1)) {
                        v8 = v8 + (uint32_t)v7 * v9->f0x8_32;
                        if (v8 == *(uint64_u *)&g_14ab56e38) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 149))(a1, v8)   == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145073680(a1) == 0) {
        return 0;
    }
    v13 = sub_140504510(a1);
    local_24 = 0;
    sub_1405044b0(a1, &local_28, &local_24);
    v14 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v13 != 0 || (local_24 == 2 && local_28 != 0)) {
        return v14;
    }
    v15 = (struct s_1452e18e0_33 *)a1->f0x1f0_64;
    if (v15 != NULL && (v15->f0xc7_8 & 1) != 0 && (uint8_t)a2 == 0) {
        return 0;
    }
    if (a1->f0x70_32 == 1) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    }
    if ((uint8_t)sub_1452e1ab0(a1) != 0) {
        return v14;
    }
    return 0;
}

int8_t sub_1452e1ab0(struct s_1452e1ab0_0 *a1)
{
    uint32_t v1, v3, v5;
    uint8_t v2;
    uint64_t v4;

    v1 = a1->f0x70_32;
    v2 = 1;
    if (v1 == 1) {
        return v2;
    }
    v3 = a1->f0xd8_32;
    if (__builtin_expect(!!(((v1 == 16) & (uint8_t)((v3 >> 14) & 1)) != 0), 1)) {
        return v2;
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 1112);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_14369b7e0), 0)) {
        v4 = ((fn_t)v4)(a1, v1, v3, sub_14369b7e0);
        if ((uint8_t)v4 == 0) {
            return 0;
        }
        v5 = a1->f0x70_32;
    } else {
        if (!((v3 >> 13) & 1)) {
            return 0;
        }
        v5 = v1;
    }
    return (v5 == 26) | (v5 == 23);
}
