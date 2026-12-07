#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b49de0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void class_146514390::vf11()
{
    struct s_140b49de0_32 *v1;
    struct s_140b49de0_34 *v2;
    struct s_140b49de0_35 *v3;
    void *v4;
    struct s_140b49de0_36 *v5;

    v1 = (struct s_140b49de0_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = (struct s_140b49de0_34 *)sub_14066f0d0(*(uint32_u *)(this->f0x18_64 + 156));
        if (v2 != NULL) {
            v3 = (struct s_140b49de0_35 *)v1->f0x8_64;
            sub_1400f9df0(((void *)(v1->f0x0_64)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0x2deefadd, this->f0xc_32, this->f0xfc_32);
            v4 = (void *)v2->f0x30_64;
            if (v4 != NULL) {
                v5 = (struct s_140b49de0_36 *)sub_144f124c0(v4, 0);
                sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0x5e6284d6, ((struct s_140034e90_1 *)(this->f0x108_64)), 1); return;
            }
        }
    }
    return;
}
