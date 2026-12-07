#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404ffca0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b450.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14308aad0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1404ffca0(struct s_1404ffca0_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_147bb9730;
    sub_1404ffcd0(a1);
    sub_1404ffd70(a1); return;
}

void sub_1404ffcd0(struct s_1404ffcd0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_14308aad0_0 *v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 156);
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v2) == 0) {
        return;
    }
    if ((uint8_t)sub_144da4370(a1->f0x20c_16) == 0) {
        return;
    }
    v3 = (void *)a1 + 464;
    if ((uint32_t)sub_1453085a0(v3) != 1) {
        if ((uint8_t)sub_14179b450(a1->f0x1d8_32, a1->f0x20e_8) == 0) {
            v4 = (struct s_14308aad0_0 *)sub_140d6b730(*(uint32_u *)v2, 0, 0);
            if (v4 == NULL) {
                return;
            }
            sub_14308aad0(v4); return;
        }
    }
    sub_14179b460(v3); return;
}

void sub_1404ffd70(struct s_1404ffd70_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    struct s_14308aad0_0 *v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144da4370(a1->f0x20c_16);
    v3 = (void *)a1 + 832;
    if ((uint8_t)v2 != 0) {
        sub_14179b460(v3); return;
    }
    if ((uint8_t)sub_144da4370(a1->f0x37c_16) == 0) {
        return;
    }
    if ((uint32_t)sub_1453085a0(v3) != 1) {
        if ((uint8_t)sub_14179b450(a1->f0x348_32, a1->f0x37e_8) == 0) {
            v4 = (struct s_14308aad0_0 *)sub_140d6b730(*(uint32_u *)(v1 + 156), 0, 0);
            if (v4 == NULL) {
                return;
            }
            sub_14308aad0(v4); return;
        }
    }
    sub_14179b460(v3); return;
}
