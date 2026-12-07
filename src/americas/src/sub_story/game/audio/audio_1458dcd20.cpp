#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dcd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

int8_t class_146216120::vf109(struct s_1400016d0_33 *a2, struct s_141187ca0_2 *a3)
{
    uint64_t v1;

    sub_141187ca0(((struct class_146209880 *)(this)), a2, a3);
    v1 = sub_1458dcd60(this->f0x10_32, ((struct s_1458dcd60_1 *)(this->f0xb0_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        a3->f0xbe_8 = 1;
    }
    return v1;
}

int8_t sub_1458dcd60(uint32_t a1, struct s_1458dcd60_1 *a2)
{
    struct s_1458dcd60_32 *v1;

    if (__builtin_expect(!!(a1 != 45 || a2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((a2->f0xd0_32 & 0x7ff) == 137), 0)) {
        v1 = (struct s_1458dcd60_32 *)a2->f0x5c0_64;
        if (v1 != NULL) {
            return (v1->f0xbc_8 & 0x10) == 0;
        }
    }
    return 0;
}
