#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143710270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/audio/audio_143710200.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fccb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143710270_32 *v1;
    uint8_t v2;
    uint8_t local_78[73];

    v1 = (struct s_143710270_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 != 2) {
        if (v2 != 3) {
            return 0;
        }
        v1 = (struct s_143710270_32 *)sub_1402096b0(v1, 0, 0, __noarg);
        if (v1 == NULL) {
            return 0;
        }
    }
    sub_14037d980(((struct s_14037d980_0 *)(local_78)));
    sub_14037e810(((struct s_14037d980_0 *)(local_78)), v1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((*(uint32_u *)&local_78[12] == this->f0x14_32) & *(uint8_t *)&local_78[72]);
}
