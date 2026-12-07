#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411712c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/audio/audio_140986280.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_14346a870.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t class_14640cc30::vf30()
{
    sub_1411712f0(this);
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 488)));
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void sub_1411712f0(struct class_14640cc30 *a1)
{
    sub_141171300(a1); return;
}

void sub_141171300(struct class_14640cc30 *a1)
{
    struct s_141171300_32 *v1;
    uint64_t v2;

    v1 = (struct s_141171300_32 *)a1->f0x208_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_140986280(((struct s_140030170_0 *)(v2 + 8144)), ((uint64_t)(sub_14346a870)), ((char *)((void *)a1)) + 520);
        }
        *(uint128_u *)&a1->f0x208_64 = 0;
    }
    return;
}
