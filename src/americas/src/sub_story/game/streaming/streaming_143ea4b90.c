#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5aa0.h"
#include "americas/src/sub_story/game/peds/peds_143e9a5d0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_143ea4b90(uint8_t a1, void *a2, struct s_143ea4b90_2 *a3)
{
    struct s_143ea4b90_32 *v1;
    struct s_144fd5ee0_0 *v2;
    uint64_t v3, v7, v8;
    uint8_t v4, v6;
    uint32_t v5;
    uint8_t local_19;

    if (a1 != 0) {
        sub_143e9a5d0();
        if ((uint8_t)sub_142edc960() == 0) {
            return 0;
        }
    }
    if (sub_140604ec0(*(uint64_u *)&g_14a922bd8) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144fd5ee0_0 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144fd5ee0(v2);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    local_19 = *(uint8_t *)a2;
    v4 = a3->f0x6_8;
    if (v4 != 1) {
        v5 = a3->f0x0_32;
        v6 = (v5 == 0) & a3->f0x5_8;
        v7 = v5;
    } else {
        v6 = 0;
        v7 = a3->f0x0_32;
    }
    v8 = sub_142ee5aa0(a1, &local_19, v7, (v4 | v6) ^ 1, v6, a3->f0x4_8);
    return v8;
}
