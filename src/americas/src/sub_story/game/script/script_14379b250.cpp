#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14379b250.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_14379b190.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fcdf20.h"

int8_t class_14650b610::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1;
    struct s_14379b250_33 *v2;
    int32_t v3;
    uint64_t v4;
    uint8_t v5;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_14379b250_33 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return 2;
    }
    v3 = v2->f0x50_32;
    if (v3 >= (int32_t)this->f0x10_32) {
        if (this->f0x14_8 != 1) {
            return 1;
        }
        v4 = sub_144fcdf20((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x288_8, v2->f0x2a0_8);
        v5 = 1;
        if ((uint8_t)v4 == 0) {
            return v5;
        }
    } else {
        v5 = v3;
    }
    return 2;
}
