#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408e6580.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a520.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void *sub_1408e6580(struct s_1408e6580_0 *a1)
{
    if ((uint8_t)sub_1408e65d0(a1->f0x10_64) != 0) {
        return (void *)a1->f0x38_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ddb170(a1->f0x30_16) != 0), 1)) {
        return (void *)a1->f0x38_64;
    }
    if ((uint8_t)sub_1408e65d0(a1->f0x28_64) == 0) {
        if ((uint8_t)sub_144ddb170(a1->f0x34_16) == 0) {
            return NULL;
        }
    }
    return (void *)a1->f0x40_64;
}

int8_t sub_1408e65d0(struct s_1408e65d0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else if (a1->f0x1c_32 != 0) {
        v1 = 1;
    } else {
        v1 = a1->f0x44_32 != 0;
    }
    return v1;
}
