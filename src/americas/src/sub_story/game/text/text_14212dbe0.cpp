#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14212dbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void class_14669d2f0::vf3()
{
    struct s_144ff7ca0_0 *v1;
    struct s_14212dbe0_32 *v2;
    struct s_1410eb190_16 *v3;

    v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
    v2 = (struct s_14212dbe0_32 *)this->f0x20_64;
    this->f0x1cc_f32 = v2->f0x110_f32 * 0.8f;
    if (v2->f0x15b_8 != 1) {
        v3 = (struct s_1410eb190_16 *)sub_141beae30(((struct s_1410eb190_0 *)(this)), ((struct s_140034e90_1 *)(sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))));
        this->f0x1c0_64 = (uint64_t)v3;
        sub_144ffb190(v1, 0xf186181b, v3, 1); return;
    }
    sub_144ff7ca0(v1, 0x15a0d07e); return;
}
