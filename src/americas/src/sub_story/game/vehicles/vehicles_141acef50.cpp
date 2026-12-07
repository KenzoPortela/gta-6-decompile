#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acef50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461d26f0::vf30()
{
    struct s_141acef50_32 *v1;
    uint64_t v2, v3, v5;
    struct s_141acefe0_1 *v4;

    v1 = (struct s_141acef50_32 *)this->f0x48_64;
    if (*(uint8_t *)(v1->f0x10_64 + 12) != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct s_14003ef50_0 *)(*(ptr_u *)(this->f0x70_64 + v3)));
            if (v4 != NULL) {
                sub_141acefe0(((struct class_146683730 *)(&g_14a9ecd60)), v4);
                *(uint64_u *)(this->f0x70_64 + v3) = 0;
                v1 = (struct s_141acef50_32 *)this->f0x48_64;
            }
            v2 = v2 + 1;
        } while (v2 < *(uint8_t *)(v1->f0x10_64 + 12));
    }
    this->f0x6c_32 = 0;
    v5 = this->f0x70_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    return;
}
