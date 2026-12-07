#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa0c60.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_146217c00__vf34(uint64_t a1, struct s_141fa0c60_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141fa0c60_32 *v2;
    struct s_141fa0c60_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return v1;
    }
    v2 = (struct s_141fa0c60_32 *)sub_1450f21c0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141fa0c60_33 *)v2->f0x28_64;
        if (v3 != NULL && v3->f0x156_8 == 1) {
            v1 = 0;
        }
    }
    return v1;
}
