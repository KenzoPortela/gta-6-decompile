#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317c840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void class_1463cf2e0::vf4(struct s_140001440_32 *a2)
{
    struct s_14317c840_33 *v1;
    uint64_t v2, v3, v4, v5;

    if (a2 == NULL) {
        return;
    }
    if (this->f0x20_32 == 0) {
        return;
    }
    v1 = ((struct s_140047d40_32 *)(*(ptr_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 2000)));
    if (v1 != NULL) {
        if (v1->f0x44_32 != 0) {
            v2 = this->f0x20_64;
            v3 = 88;
            v4 = 0;
            do {
                v5 = v1->f0x48_64 + v3;
                ((fn_t)*(uint64_u *)v5)((v5 - 65) & 0xfffffffffffffff0, a2, v2);
                v4 = v4 + 1;
                v3 = v3 + 112;
            } while (v4 < v1->f0x44_32);
        }
    }
    return;
}
