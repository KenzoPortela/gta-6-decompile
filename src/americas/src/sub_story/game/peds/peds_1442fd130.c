#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fd130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d050.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1442fd130(struct s_1442fd130_0 *a1)
{
    struct s_1442fd130_32 *v1;
    struct s_1442fd130_33 *v2;
    struct s_1442fd130_34 *v3;
    struct s_1402c5990_1 *v4;
    struct s_1442fd130_36 *v5;
    struct s_1442fd130_37 *v6;
    uint64_t local_28;

    v1 = (struct s_1442fd130_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_14078d050(v1->f0x9c_32, a1->f0x10_64, 0);
    v2 = (struct s_1442fd130_33 *)a1->f0x8_64;
    if (v2->f0x30_8 != 2) {
        return;
    }
    if (v2->f0xfa_8 != 4) {
        if (a1->f0x21_8 != 1) goto L_b14;
    } else {
        v2 = (struct s_1442fd130_33 *)sub_144de6230(v2->f0x9c_32);
        if (v2 == NULL) goto L_b14;
        if (v2->f0x30_8 != 2) goto L_b14;
    }
    v3 = (struct s_1442fd130_34 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 != NULL) {
        v4 = (struct s_1402c5990_1 *)v2->f0x38_64;
        if (v4 != NULL) {
            sub_1451986d0(v4, &local_28);
            sub_1412364d0(v3, local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
        if ((uint8_t)(v2->f0xfa_8 - 12) < 3) {
            v3->f0x226_8 = v3->f0x226_8 & 0xfb;
        } else if ((uint8_t)sub_144fc6490(*(uint32_u *)(v2->f0x20_64 + 92)) != 0) {
            v3->f0x226_8 = v3->f0x226_8 & 0xfb;
        }
    }
L_b14:
    if ((uint8_t)sub_140e364b0(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return;
    }
    v5 = (struct s_1442fd130_36 *)a1->f0x18_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1442fd130_37 *)v5->f0x28_64;
    if (v6 != NULL) {
        if (v6->f0x137_8 == 1 && a1->f0x20_8 == 0) {
            sub_140f7b380(v6, 1); return;
        }
    }
    return;
}
