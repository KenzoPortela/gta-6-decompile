#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141a228a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/script/script_140aed2d0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/control/control_141a22b10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141a228a0(struct s_141a228a0_0 *a1, struct s_141a228a0_1 *a2)
{
    uint64_t r15;
    uint64_t rbp;
    uint64_t v1, v5, v7, v8, v9, v10, v11, v16;
    uint32_t v2, v12, v14, v15;
    uint16_t v3;
    void *v4;
    int32_t v6;
    struct s_141a228a0_35 *v13;

    v1 = sub_1408e7d50(a1->f0x184_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (rbp & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)(((char *)(sub_141111d50(((void *)(v1))))) + 4) > 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = a1->f0xf8_16;
    v4 = (void *)a1->f0xf0_64;
    v5 = sub_141a22b10(v4, v3, 0xf003d4);
    v6 = a2->f0x10_32;
    if (v6 >= 165) {
        if (v6 > 258) {
            if (v6 != 259) {
                if (v6 == 387) {
                    return (r15 & 0xffffffffffffff00) | ((a1->f0x220_8 & 2) >> 1);
                }
                if (v6 != 388) {
                    return 0;
                }
                return (r15 & 0xffffffffffffff00) | (a1->f0x220_8 & 1);
            }
            v7 = VCALL(a2, 62)(a2, __noarg, 0xf003d4);
            if (v7 != 0) {
                if (sub_1406e5ea0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, ((void *)(v7)), 0) != 0) {
                    return 0;
                }
            }
            v8 = VCALL(a2, 58)(a2);
            if (v8 == 0) {
                return (uint64_t)v2;
            }
            v4 = (void *)a1->f0xf0_64;
            v9 = a1->f0xf8_16;
        } else {
            if (v6 != 165) {
                return 0;
            }
            if ((uint8_t)sub_1400fbb70((struct class_14626b050 *)a2) == 0) {
                return 0;
            }
            v10 = ((uint64_t)(sub_140aed2d0(((struct class_14625ec90 *)(a2)))));
            if (v10 != 0) {
                if (sub_1406e5ea0(v4, v3, ((void *)(v10)), 0) != 0) {
                    return 0;
                }
            }
            v8 = ((uint64_t)(((struct class_14626b050 *)((struct class_14626b050 *)a2))->vf58()));
            if (v8 == 0) {
                return (uint64_t)v2;
            }
            v9 = v3;
        }
        if (sub_1406e5ea0(v4, v9, ((void *)(v8)), 0) == 0) {
            return 0;
        }
        return (uint64_t)v2;
    }
    v11 = v2;
    if (v6 == 160) {
        return v11;
    }
    if (v6 == 81) {
        v12 = a2->f0x130_32;
        if (v12 == 0x1ffff) {
            return 0;
        }
        v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
            v16 = v13->f0x0_64;
            if (v16 != 0) {
                v11 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (sub_1406e5ea0(v4, v3, ((void *)(v16 + v14 * v13->f0x8_32)), 0) != 0));
                return v11;
            }
        }
    } else if (v6 == 152) {
        return (v11 & 0xffffffffffffff00) | a2->f0x130_8;
    }
    return 0;
}
