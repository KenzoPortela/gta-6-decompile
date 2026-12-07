#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe0e0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/system/system_14013e4d0.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"
#include "americas/src/sub_story/game/system/system_144f01090.h"

uint64_t class_1461884e0::vf9(void *a2)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4, v7, v8;
    struct class_146187fe0 *v5;
    void *v6;

    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = (uint64_t)this + (v2 << 3) + 40;
        v5 = ((struct class_146187fe0 *)(*(ptr_u *)v4));
        v6 = (void *)(uint64_t)v5->vt;
        v7 = *(uint64_u *)(((char *)(v6)) + 192);
        if (v7 != (uint64_t)class_146187fe0__vf24) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v7))(v5, a2)   != 0) {
                v5 = ((struct class_146187fe0 *)(*(ptr_u *)v4));
                v6 = (void *)(uint64_t)v5->vt;
                break;
            }
            v3 = this->f0x24_32;
        } else if ((uint8_t)class_146187fe0__vf24(v5, ((uint64_t)(a2))) != 0) break;
        v2 = v2 + 1;
        if (v2 >= v3) {
            return 0;
        }
    }
    v8 = *(uint64_u *)(((char *)(v6)) + 72);
    if (v8 != (uint64_t)class_1462fc060__vf9) {
        return ((fn_t)v8)(v5, a2);
    }
    return class_1462fc060__vf9((struct class_1462fc060 *)v5, a2);
}

uint64_t class_1462fc060__vf9(struct class_1462fc060 *self, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)class_146187fe0__vf24((struct class_146187fe0 *)self, ((uint64_t)(a2))) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = sub_144f01090(self->f0x1290_64, ((void *)(self->f0x1298_64)), a2);
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return ((struct class_146187fe0 *)((struct class_146187fe0 *)self))->vf9(a2);
        }
    }
    return v1;
}
