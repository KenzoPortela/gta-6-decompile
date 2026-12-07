#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014740.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"

int8_t sub_142014740(uint32_t a1)
{
    struct s_142014740_32 *v1;

    v1 = (struct s_142014740_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v1->f0xf45_8, 0) != 0) {
            return 1;
        }
    }
    return sub_144f8be40(a1, 0, 0);
}
