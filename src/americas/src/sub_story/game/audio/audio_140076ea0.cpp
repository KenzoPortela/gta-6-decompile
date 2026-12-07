#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140076ea0.h"
#include "americas/src/sub_story/game/audio/audio_140072050.h"

int32_t class_14652c320::vf7()
{
    struct s_140076ea0_32 *v1;
    struct s_140076ea0_33 *v2;
    uint64_t v3;

    v1 = (struct s_140076ea0_32 *)this->f0x80_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140076ea0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v2->f0x88_8 == 0), 0)) {
        if (v2->f0x18_32 > 3) {
            return 0;
        }
        if (__builtin_expect(!!(v2->f0x89_8 != 0), 0)) {
            return 0;
        }
        v3 = 80;
    } else {
        v3 = 124;
    }
    return *(uint32_u *)(((char *)((void *)v2)) + v3);
}
