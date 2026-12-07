#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145821f50.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_14082a330.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/audio/audio_14181b110.h"
#include "americas/src/sub_story/game/audio/audio_14430b030.h"

uint64_t class_1465d4350::vf1(void *a2)
{
    struct class_1465c7690 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = (struct class_1465c7690 *)sub_1408e6090();
        if (v1 != NULL) {
            ((struct class_1465c7690 *)(v1))->ctor(this, a2);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_1465c7690 *class_1465c7690::ctor(struct class_1465d4350 *a2, void *a3)
{
    ((struct class_1465c7620 *)((struct class_1465c7620 *)this))->ctor_2(((struct class_1465c9020 *)(a2)), a3);
    this->vt = ((struct class_1465c7690_vtbl *)((void *)&g_1465c7690));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    return this;
}
