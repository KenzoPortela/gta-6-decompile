#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573f5c0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/network/network_141b880e0.h"

int32_t class_146216120::vf37()
{
    struct s_14573f5c0_32 *v1;

    v1 = (struct s_14573f5c0_32 *)this->f0xb0_64;
    if (__builtin_expect(!!((v1->f0xd0_32 & 0x7ff) == 207), 0)) {
        return sub_141b880e0(v1->f0x480_8, v1->f0x498_32);
    }
    return 20;
}
