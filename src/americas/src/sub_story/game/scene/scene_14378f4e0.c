#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14378f4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t class_14650e480__vf5(uint64_t a1, struct s_14378f4e0_1 *a2)
{
    uint64_t rbx;
    struct s_14378f4e0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14378f4e0_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = sub_144da10f0(v1->f0x9c_32);
        if (v3 != 0) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(((uint32_t)sub_144e92640(v3 + 288, 40) == -1) + 1);
        }
    }
    return v2;
}
