#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145836750.h"
#include "americas/src/sub_story/game/script/script_1428ad3e0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/audio/audio_1458367e0.h"

int32_t class_1462fb3d0::vf2(uint64_t x1)
{
    return sub_145836760(((struct s_1428ad640_0 *)(((char *)((void *)this)) + 216)));
}

int32_t sub_145836760(struct s_145836760_0 *a1)
{
    sub_1458367a0(((struct class_146187d60 *)(a1->f0x10_64)));
    a1->f0x10_64 = 0;
    sub_1458367a0(((struct class_146187d60 *)(a1->f0x0_64)));
    a1->f0x0_64 = 0;
    sub_1458367a0(((struct class_146187d60 *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    return sub_1458367e0();
}
