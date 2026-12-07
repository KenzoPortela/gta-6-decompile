#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7b80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/streaming/streaming_141c568d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c569a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56c90.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca00d0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7d10.h"

void sub_1459a7b80(struct s_1459a7b80_0 *a1, uint64_t a2)
{
    uint8_t v1;
    struct s_1459a7b80_32 *v2;

    if ((uint8_t)sub_141ca00d0(((struct s_141461cd0_37 *)(a1)), ((void *)(a2))) != 0) {
        return;
    }
    v1 = (uint8_t)a1->f0x15b0_16 & 6;
    if (v1 == 0 && *(int32_u *)&g_149e44c50 > a1->f0x14e8_8) {
        sub_142f226a0(a1, a2, __noarg, __noarg); return;
    }
    if (v1 == 0) {
        v2 = (struct s_1459a7b80_32 *)a1->f0x1408_64;
        if (v2 != NULL && v2->f0x2a48_64 == a2) {
            sub_142f226a0(a1, a2, __noarg, __noarg); return;
        }
    }
    if (*(int32_u *)&g_149e44c58 > a1->f0x1530_8) {
        sub_1459a7c30(a1, a2, __noarg, __noarg); return;
    }
    if (*(int32_u *)&g_149e44c54 <= a1->f0x1518_8) {
        return;
    }
    sub_142f22f20(a1, a2, __noarg, __noarg); return;
}

void sub_1459a7c30(struct s_1459a7c30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v4;
    uint8_t v3;
    uint8_t local_88[48];
    uint8_t local_58[50];

    if ((uint8_t)sub_141c568d0(a1, a2, (a3 & 0xffffffffffffff00) | 4, (a4 & 0xffffffffffffff00) | 1) != 0) {
        a1->f0x1440_8 = 1;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
        if ((int32_t)a1->f0x1b4_32 > 19) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
            return;
        }
        if (*(int32_u *)&g_149e44c58 > a1->f0x1530_8) {
            ((struct class_1463a4328 *)((struct class_1463a4328 *)local_88))->ctor_2(a2, 4);
            v1 = a1->f0x1b4_32;
            a1->f0x1b4_32 = v1 + 1;
            v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 104;
            ((struct class_1463a4328 *)((struct class_1463a4328 *)((uint64_t)v2 + 440)))->ctor();
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v2)) + 488)), ((struct s_1401b6170_1 *)(local_58)));
            v3 = *(uint8_t *)&local_58[40];
            v4 = ((char *)(v2)) + 528;
            if (*(uint8_t *)v4 != v3) {
                *(uint8_t *)v4 = v3;
            }
            *(uint16_u *)(((char *)(v2)) + 536) = *(uint16_u *)&local_58[48];
            a1->f0x1530_8 = a1->f0x1530_8 + 1;
            a1->f0x1440_8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
    }
    return;
}
