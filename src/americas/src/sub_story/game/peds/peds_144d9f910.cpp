#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144d9f910.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"

int8_t class_1461884e0::vf25(void *a2)
{
    uint8_t v1;
    int64_t v2;
    struct class_1462fc060 *v3;
    uint64_t v4, v5;

    if ((int32_t)this->f0x24_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct class_1462fc060 *)(*(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 40)));
            v4 = (uint64_t)v3->vt->vf25;
            if (__builtin_expect(!!(v4 != (uint64_t)class_1462fc060__vf25), 0)) {
                v5 = ((fn_t)v4)(v3, a2);
            } else {
                v5 = class_1462fc060__vf25(v3, a2);
            }
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            v2 = v2 + 1;
        } while (v2 < (int32_t)this->f0x24_32);
        v1 = 0;
    }
    return v1;
}
