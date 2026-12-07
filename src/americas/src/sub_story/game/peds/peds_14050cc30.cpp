#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"

uint64_t class_146669180::vf67()
{
    uint32_t v1, v4, v5, v6;
    void *v2;
    struct s_14050cc30_32 *v3;
    uint64_t v7;

    v1 = this->f0x1cc_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        if (this->f0x68_32 != 0) {
            v2 = (void *)this->f0x20_64;
            if (v2 != NULL) {
                return VCALL(v2, 67)(v2, 0);
            }
        }
        return 0;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) <= 0x1ffff) {
        v6 = v3->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = v3->f0x0_64;
            if (v7 != 0) {
                return v7 + v4 * v3->f0x8_32;
            }
        }
    }
    if (this->f0x68_32 != 0) {
        v2 = (void *)this->f0x20_64;
        if (v2 != NULL) {
            return VCALL(v2, 67)(v2, 0);
        }
    }
    return 0;
}
