#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc8350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/animation/animation_141b68330.h"

uint64_t class_146531d60::vf50(uint64_t a2, struct s_141188200_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_145cc8350_32 *v3;

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v3->f0x0_64 != 0) {
                v5 = sub_141188200(((struct class_14620c0a0 *)(this)), ((void *)(a2)), a3);
                v2 = (v5 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
