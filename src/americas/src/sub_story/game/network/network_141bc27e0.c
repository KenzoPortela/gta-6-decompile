#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc27e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

void sub_141bc27e0(struct s_141bc27e0_0 *a1)
{
    struct s_141bc27e0_32 *v1;
    uint64_t v2;
    uint8_t local_f8[64];
    uint8_t local_b8[132];

    v1 = (struct s_141bc27e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x808_32 == 0) {
        sub_141bc28b0(v1, (void *)a1 + 2032); return;
    }
    sub_145071840(local_f8);
    sub_140afa170(local_b8, (void *)a1 + 2056, 2, local_f8, 0);
    sub_1411ca5b0(v1->f0x9c_32, (void *)a1 + 2032, local_b8);
    if (*(uint16_u *)&local_b8[130] != 0) {
        v2 = *(uint64_u *)&local_b8[120];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return;
}

int32_t sub_141bc28b0(struct s_141bc28e0_0 *a1, struct s_141bc28b0_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    local_14 = a2->f0x10_32;
    sub_141bc28e0(a1, &local_14);
    v1 = local_14;
    if (a2->f0x10_32 != v1) {
        a2->f0x10_32 = v1;
    }
    return v1;
}

void sub_141bc28e0(struct s_141bc28e0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_141bc28e0_32 *v2;
    struct s_141bc28e0_33 *v3;
    struct s_141bc28e0_34 *v4;
    struct s_141bc28e0_35 *v5;
    uint64_t v6;
    uint32_t local_fc;
    uint8_t local_f8[64];
    uint8_t local_b8[132];

    local_fc = 0xc6b2d84f;
    v1 = a1->f0x9c_32;
    v2 = (struct s_141bc28e0_32 *)sub_144ef6310(v1);
    if (v2 != NULL) {
        v3 = (struct s_141bc28e0_33 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            v4 = (struct s_141bc28e0_34 *)sub_144fcdfb0(v3->f0x88_32);
            if (v4 == NULL || v4->f0x2b58_32 != 1) goto L_b5;
            local_fc = (v4->f0xb270_8 & 0x10) == 0 ? (uint32_t)0xc5a594 : 0x9c042e61;
            goto L_b5;
        }
    }
    v5 = (struct s_141bc28e0_35 *)sub_144ef6110(v1);
    if (v5 != NULL) {
        if (sub_144f81f90(v5->f0x128_32) != 0) {
            local_fc = 0x9c042e61;
        }
    }
L_b5:
    sub_145071840(local_f8);
    sub_140afa170(local_b8, &local_fc, 2, local_f8, 0);
    sub_140afa120(a1->f0x9c_32, a2, local_b8);
    if (*(uint16_u *)&local_b8[130] != 0) {
        v6 = *(uint64_u *)&local_b8[120];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}
