#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bbaf0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_14076bdc0.h"

int32_t sub_1453bbaf0(struct s_1453bbaf0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t local_14;

    if (a2 == -1) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    sub_14076bdc0(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 24) + 40), &local_14, a2);
    return sub_14006bb80(a1->f0x20_64, a1->f0x34_16, local_14);
}
