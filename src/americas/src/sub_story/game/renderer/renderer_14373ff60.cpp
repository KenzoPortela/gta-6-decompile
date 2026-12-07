#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373ff60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1465eddc0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373ff60_32 *v1;
    uint32_t v2;
    struct s_14373ff60_33 *v3;
    struct s_14373ff60_34 *v4;
    struct s_14373ff60_35 *v5;

    v1 = (struct s_14373ff60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14373ff60_33 *)sub_144e23bb0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) != 0) {
        v4 = (struct s_14373ff60_34 *)sub_144da10f0(v2);
        if (v4 != NULL) {
            v5 = (struct s_14373ff60_35 *)sub_145203960(((void *)(v4->f0x650_64)), ((void *)(v4->f0x660_64)), 125, 1);
            if (v5 != NULL) {
                return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x254_8);
            }
        }
    }
    return 0;
}
