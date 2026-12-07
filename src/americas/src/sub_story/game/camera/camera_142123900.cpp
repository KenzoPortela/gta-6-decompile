#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142123900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"

int32_t class_146685d60::vf59()
{
    uint64_t rsi;
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_142123900_32 *v3;

    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    this->vt->vf17(this);
                    rsi = (rsi & 0xffffffffffffff00) | 1;
                    return rsi;
                }
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this)   != 0) {
        v6 = this->vt->vf34(this);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 != 0) {
            return rsi;
        }
    }
    if ((this->f0x6e_8 & 0x40) != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    sub_140ce9900(((struct s_14023cbc0_0 *)(this->f0x48_64)), ((struct s_14023dde0_0 *)(this)), 0, 1, 0, 1, 0);
    rsi = 0;
    return rsi;
}
