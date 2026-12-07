#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573ee70.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"

int8_t sub_14573ee70(struct s_14573ee70_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 1;
    } else {
        v1 = a1->f0x60_32 != 1;
    }
    return (v1 | a2) & 1;
}
