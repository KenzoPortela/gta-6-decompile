#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145055290.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/animation/animation_1450550a0.h"
#include "americas/src/sub_story/game/animation/animation_1450551b0.h"
#include "americas/src/sub_story/game/animation/animation_145055550.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"
#include "americas/src/sub_story/game/network/network_145effb10.h"

void sub_145055290(void *a1, struct s_145055290_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_c[4];

    sub_145055310(((struct s_145055310_0 *)(((char *)(a1)) + 40)), ((struct s_140397780_0 *)(local_c)), a2->f0x8_64 >> 42, a3);
    if (*(uint8_t *)local_c != 1) {
        return;
    }
    v1 = a2->f0x8_64;
    v2 = v1 & 0xfc00000003ffffff;
    v3 = (v1 + 0x3fffc000000) & 0x3fffc000000;
    if (v3 != 0) {
        v2 = v2 | ((uint64_t)*(uint16_u *)&local_c[2] << 42);
    } else {
        v3 = 0x3fffc0000000000;
    }
    a2->f0x8_64 = v2 | v3;
    return;
}

void sub_145055310(struct s_145055310_0 *a1, struct s_145055310_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v7, *v9, *v11;
    uint32_t v2, v4, v5, v13;
    uint64_t v3, v12, v14, v15;
    uint16_t v6, v10;
    struct class_14633d530 *v8;
    struct s_145055550_0 *v16;

    if ((uint16_t)a3 != 0xffff && a1->f0x0_32 != 0) {
        v1 = (void *)a1->f0x18_64;
        v2 = (uint16_t)a3;
        v3 = (uint16_t)a3;
        if (*(uint64_u *)(((char *)(v1)) + (v2 << 4)) == a4) {
            v4 = 0xffffffff;
        } else {
            v5 = v3;
            for (;;) {
                v6 = *(uint16_u *)(((char *)(v1)) + (v3 << 4) + 8);
                if (v6 == 0xffff) goto L_b1;
                if (*(uint64_u *)(((char *)(v1)) + ((uint32_t)v6 << 4)) != a4) {
                    v3 = v6;
                    v5 = v6;
                } else {
                    v3 = v6;
                    v4 = v5;
                    break;
                }
            }
        }
        v7 = ((char *)(v1)) + ((uint32_t)v3 << 4);
        v8 = ((struct class_14633d530 *)(*(ptr_u *)v7));
        v9 = ((char *)(v7)) + 8;
        v10 = *(uint16_u *)v9;
        v11 = (void *)(uint64_t)v8->vt;
        v12 = *(uint64_u *)(((char *)(v11)) + 16);
        if (v12 != (uint64_t)sub_1450550a0) {
            ((fn_t)v12)(v8);
        } else {
            v13 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                v14 = *(uint64_u *)v11;
                if (v14 == (uint64_t)class_1465603f0__vf0) {
                    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v8))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
                } else if (v14 == (uint64_t)class_14633b810__deleting_dtor) {
                    ((struct class_14633b810 * (*)(FD_ANYARGS))class_14633b810__deleting_dtor)((struct class_14633b810 *)v8, 1, class_14633b810__deleting_dtor, sub_1450550a0);
                } else if (v14 != (uint64_t)class_14633d530__vf0) {
                    ((fn_t)v14)(v8, 1, class_14633d530__vf0, sub_1450550a0);
                } else {
                    v8->vt = ((struct class_14633d530_vtbl *)((void *)&g_14633d530));
                    v15 = v8->f0x48_64;
                    if (v15 != 0) {
                        sub_1450551b0(((struct s_1400716e0_0 *)(v15)), v8);
                    }
                    v16 = (struct s_145055550_0 *)v8->f0x40_64;
                    *(uint128_u *)&v8->f0x40_64 = 0;
                    if (v16 != NULL) {
                        sub_145055550(v16, v8);
                    }
                    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_1498fa968)), ((uint64_t)(v8))) == 0) {
                        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v8)));
                    } else {
                        sub_144eca860(((struct s_14033ded0_1 *)(&g_1498fa968)), v8);
                    }
                }
            }
        }
        if ((int32_t)v4 > -1) {
            *(uint16_u *)(a1->f0x18_64 + ((uint64_t)v4 << 4) + 8) = v10;
        }
        *(uint8_t *)(((char *)(v7)) + 10) = 1;
        *(uint16_u *)v9 = 0xffff;
        *(uint64_u *)v7 = a1->f0x8_64;
        a1->f0x8_64 = (uint32_t)v3;
        a1->f0x0_32 = a1->f0x0_32 - 1;
        a2->f0x0_8 = 1;
        a2->f0x2_16 = (uint32_t)v3 == v2 ? (uint32_t)v10 : a3;
        return;
    }
L_b1:
    a2->f0x0_8 = 0;
    a2->f0x2_16 = 0xffff;
    return;
}
