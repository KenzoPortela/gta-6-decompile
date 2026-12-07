#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/system/system_140ac0a20.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"

int32_t sub_145318110(struct s_144e98ae0_0 *a1, uint32_t a2)
{
    struct s_145318110_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_145318110_32 *)sub_144e98ae0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v3 = sub_145318170(v1->f0x78_64, a2);
        if ((uint32_t)v3 == 0xffff) {
            a1 = (struct s_144e98ae0_0 *)__clobbered_rcx;
            v2 = NULL;
        } else {
            v2 = (struct s_145318110_32 *)sub_14048f6d0(v1->f0x12c_32, v1->f0x130_64, (uint32_t)v3);
            a1 = (struct s_144e98ae0_0 *)__clobbered_rcx;
        }
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
