#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e07b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_141c86af0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/weapons/weapons_145972620.h"

uint64_t class_1465cc220::vf12()
{
    struct s_145e07b40_32 *v1;
    uint32_t v2, v4;
    struct s_145e07b40_33 *v3;
    struct s_141c86af0_0 *v5;

    v1 = (struct s_145e07b40_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145e07b40_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_141c86af0_0 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x668_64)), 267);
        if (v5 == NULL) {
            v4 = v2;
        } else {
            sub_141c86af0(v5);
            v4 = v1->f0x9c_32;
        }
    }
    v1 = (struct s_145e07b40_32 *)sub_144e63d10(v4);
    if (v1 != NULL) {
        *(uint8_t *)(((char *)((void *)v1)) + 567) = *(uint8_t *)(((char *)((void *)v1)) + 567) | 0x10;
    }
    return (uint64_t)v1;
}
