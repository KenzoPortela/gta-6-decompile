#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142409ca0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

uint64_t sub_142409ca0(struct class_1466309d0 *a1, struct s_142409ca0_1 *a2, void *a3)
{
    uint32_t local_1c;

    local_1c = 0;
    sub_1454bfbc0(a2, a2->f0x164_32, &local_1c);
    return sub_140ca6170(*(uint64_u *)(a1->f0x48_64 + 16), local_1c, a3);
}
