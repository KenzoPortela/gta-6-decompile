#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1436538c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"

int8_t sub_1436538c0(struct s_1436538c0_0 *a1, struct s_1436538c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3;
    struct s_1436538c0_32 *v5;
    uint8_t local_41;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_40 = (uint64_t)a2;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0xfc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x100_64;
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            v5 = *(ptr_u *)v4;
            if (v5 != NULL && v5->f0x8_64 == a2->f0x8_64) {
                *(ptr_u *)v4 = a2;
                v6 = (void *)v5->f0x0_64;
                VTCALL(v6, 0)(v5, 1, v6, v2);
                return 1;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v7 = (void *)a1->f0x108_64;
    if (v7 != NULL) {
        *(ptr_u *)local_38 = &local_41;
        *(ptr_u *)&local_38[8] = &local_40;
        local_41 = 0;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_143653980;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        VCALL(v7, 6)(v7, local_28, sub_140004380, sub_1408d04c0);
        return local_41;
    }
    return 0;
}

int8_t sub_143653980(struct s_143653980_0 *a1, struct s_143653980_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = VCALL(a2, 5)(a2, 0xcb4d43a7);
    if ((uint8_t)v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v3 = sub_1436538c0(a2, *(uint64_u *)a1->f0x8_64);
        *(uint8_t *)a1->f0x0_64 = v3;
        v1 = (uint32_t)v1;
        v2 = (uint8_t)v3 ^ 1;
    }
    return (~(uint8_t)v1 | v2) & 1;
}
