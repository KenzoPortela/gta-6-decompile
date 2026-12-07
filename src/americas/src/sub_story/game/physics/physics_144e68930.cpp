#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e68930.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"

uint64_t class_1461884e0::vf0(uint64_t a2, void *a3)
{
    uint64_t v1, v4;
    int64_t v2;
    struct class_1462fc060 *v3;

    if ((int32_t)this->f0x24_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct class_1462fc060 *)(*(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 40)));
            v4 = (uint64_t)v3->vt->vf0__purecall;
            if (__builtin_expect(!!(v4 != (uint64_t)class_1462fc060__vf0), 0)) {
                v1 = ((fn_t)v4)(v3, a2, a3);
            } else {
                v1 = class_1462fc060__vf0(v3, a2, a3);
            }
            if (__builtin_expect(!!(v1 != 0), 1)) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < (int32_t)this->f0x24_32);
        v1 = 0;
    }
    return v1;
}
