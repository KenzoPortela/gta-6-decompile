#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1410bce10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_140ba38d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38f0.h"
#include "americas/src/sub_story/game/network/network_140d369a0.h"
#include "americas/src/sub_story/game/network/network_140d36ac0.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcf30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

struct s_1410bce40_0 *sub_1410bce10(struct s_1410bce10_0 *a1)
{
    struct s_1410bce40_0 *v1;

    v1 = (struct s_1410bce40_0 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_14651e490 * (*)(FD_ANYARGS))sub_1410bce40)(v1);
}

__regs_t sub_1410bce40(struct s_1410bce40_0 *a1)
{
    uint128_t xmm0;
    struct s_1410bce40_32 *v1;
    uint64_t v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1410bcf30_0 *v11;
    struct s_1410bce40_33 *v12;

    v1 = (struct s_1410bce40_32 *)sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((v1->f0x10_8 & 4) == 0) {
        ((void (*)(FD_ANYARGS))sub_140d36ac0)(a1, a1->f0x998_8 & 1, 1,   &xmm0);
        v1 = (struct s_1410bce40_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
            v3 = (void *)v1 + v2;
            v4 = *(uint8_t *)(v3 + 24);
            if (v4 == 30) {
                v5 = *(uint8_t *)(v3 + 25);
                if (v5 != 30) {
                    v6 = v5;
                } else {
                    v7 = *(uint8_t *)(v3 + 26);
                    if (v7 != 30) {
                        v6 = v7;
                    } else {
                        v8 = *(uint8_t *)(v3 + 27);
                        if (v8 != 30) {
                            v6 = v8;
                        } else {
                            v9 = *(uint8_t *)(v3 + 28);
                            if (v9 != 30) {
                                v6 = v9;
                            } else {
                                v10 = *(uint8_t *)(v3 + 29);
                                if (v10 == 30) goto L_b5;
                                v6 = v10;
                            }
                        }
                    }
                }
            } else {
                v6 = v4;
            }
            v11 = *(ptr_u *)((void *)v1 + ((uint64_t)v6 << 3) + 160);
            if (v11 != NULL) {
                ((int8_t (*)(FD_ANYARGS))sub_1410bcf30)(v11, 0xd61fcc9d,   &xmm0,   &v1);
            }
        }
    }
L_b5:
    v12 = (struct s_1410bce40_33 *)a1->f0x9e0_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_140ba38e0(v12);
        v12->f0x48_64 = 0;
        v12->f0x50_32 = 0;
        sub_140ba38f0(v12);
        return __tailcall(sub_140ba38d0(v12));
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
