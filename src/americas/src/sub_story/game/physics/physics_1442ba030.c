#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442ba030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/task/ai_1417385f0.h"
#include "americas/src/sub_story/game/animation/animation_1420c01d0.h"
#include "americas/src/sub_story/game/animation/animation_1420c0360.h"
#include "americas/src/sub_story/game/network/network_143677320.h"
#include "americas/src/sub_story/game/physics/physics_1442b85f0.h"

void sub_1442ba030(struct s_1442ba030_0 *a1, struct s_1436782b0_1 *a2, void *a3, void *a4)
{
    bool v1, v2;
    void *v3, *v4, *v7, *v8;
    struct s_1442ba030_32 *v5;
    struct s_1442ba030_33 *v6;
    uint8_t local_69[1];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a3 == NULL;
    if (!v1) {
        *(uint64_u *)a3 = 0;
    }
    v2 = a4 == NULL;
    if (!v2) {
        *(uint64_u *)a4 = 0;
    }
    v3 = (void *)a1->f0x60_64;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v4 = (void *)sub_1436782b0(v3, a2, local_68);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442ba030_32 *)sub_1420c0360(v4);
    if (v5 == NULL) {
        v6 = (struct s_1442ba030_33 *)sub_1420c01d0(v4);
        if (v6 == NULL) {
            return;
        }
        if (!v2) {
            *(uint64_u *)a4 = sub_1417385f0(v6->f0x8_32, v6->f0xc_32);
        }
        if (v1) {
            return;
        }
        v7 = (void *)a1->f0x60_64;
        *(ptr_u *)local_48 = local_69;
        *(ptr_u *)&local_48[8] = (void *)sub_1442b9da0;
        *(ptr_u *)&local_48[16] = (void *)sub_140004380;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        v8 = (void *)sub_1436782b0(v7, a2, local_48);
        if (v8 == NULL) {
            return;
        }
        v5 = (struct s_1442ba030_32 *)sub_1420c0360(v8);
        if (v5 == NULL) {
            return;
        }
    } else if (v1) {
        return;
    }
    *(uint64_u *)a3 = sub_1400fd510(v5->f0x8_32, v5->f0xc_32);
    return;
}
