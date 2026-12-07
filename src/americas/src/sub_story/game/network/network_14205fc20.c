#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14205fc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_14205fc20(struct s_14205fc20_0 *a1, struct s_14205fc20_1 *a2, uint32_t a3)
{
    struct s_14205fc20_32 *v1;
    struct s_14205fc20_33 *v2;
    uint32_t v3, v5, v7;
    struct s_144edb730_0 *v4;
    uint64_t v6;
    struct s_14205fc20_34 *v8;

    v1 = (struct s_14205fc20_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14205fc20_33 *)sub_145305110(v1->f0x8_64, a3);
    if (v2 != NULL && (v2->f0x35_8 & 0x10) != 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144edb730_0 *)sub_144fa1860(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_144edb730(v4, 153) != 0) {
            return 0;
        }
        v5 = a1->f0x9c_32;
    }
    v6 = sub_144e238f0(v5);
    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 == 0) {
        return v7;
    }
    v8 = (struct s_14205fc20_34 *)a2->f0x20_64;
    if ((uint8_t)sub_1401781c0(v8->f0x40c_32) != 0 || (int32_t)v8->f0x410_32 < 0) {
        return v7;
    }
    if ((uint8_t)sub_144da28f0(v5) == 0) {
        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(sub_140749860(a2->f0x9c_32, a3, 1) == 0);
        return v7;
    }
    return 0;
}
