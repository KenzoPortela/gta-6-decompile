#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de7e70.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/system/system_140018780.h"
#include "americas/src/sub_story/game/system/system_1400187b0.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"

void class_1461884e0::vf2(void *a2)
{
    int64_t v1;
    struct class_1462fc060 *v2;
    uint64_t v3, v4, v5;

    if (a2 == NULL) {
        return;
    }
    if ((int32_t)this->f0x24_32 < 1) {
        __trap("bp");
    }
    v1 = 0;
    do {
        v2 = ((struct class_1462fc060 *)(*(ptr_u *)(((char *)((void *)this)) + (v1 << 3) + 40)));
        v3 = (uint64_t)v2->vt->vf25;
        if (v3 != (uint64_t)class_1462fc060__vf25) {
            v4 = ((fn_t)v3)(v2, a2);
        } else {
            v4 = class_1462fc060__vf25(v2, a2);
        }
        if ((uint8_t)v4 == 0) goto continue_144de7ee6;
        v5 = (uint64_t)v2->vt->vf2__purecall;
        if (v5 != (uint64_t)class_1462fc060__vf2) {
            ((fn_t)v5)(v2, a2); return;
        }
        class_1462fc060__vf2(v2, a2); return;
    continue_144de7ee6:
        v1 = v1 + 1;
    } while (v1 < (int32_t)this->f0x24_32);
    __trap("bp");
}

void class_1462fc060__vf2(struct class_1462fc060 *self, void *a2)
{
    if ((uint8_t)sub_140018780(self->f0x1290_64, ((void *)(self->f0x1298_64)), a2) == 0) {
        ((struct class_146187fe0 *)((struct class_146187fe0 *)self))->vf2(a2); return;
    }
    return;
}
