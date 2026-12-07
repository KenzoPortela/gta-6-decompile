#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985d50.h"
#include "americas/src/sub_story/game/audio/audio_14067ad10.h"
#include "americas/src/sub_story/game/physics/physics_140c12640.h"

void class_146600110::vf55(void *a2, struct s_142985d50_2 *a3)
{
    uint64_t v1;
    struct s_142985d50_32 *v2;
    uint8_t v3;
    void *v4;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        v2 = (struct s_142985d50_32 *)a3->f0x8_64;
        v3 = v2->f0x1d_8 - 1;
        if (v3 <= 1) {
            v4 = (void *)((fn_t)v2->f0x34_64)(v1, v3);
            if (v4 != NULL) {
                this->f0x28_32 = (uint32_t)sub_140c12680(this->f0x28_32, v4);
            }
        }
    }
    return;
}
