#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b47a50.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/system/system_1456e0e00.h"
#include "americas/src/sub_story/game/network/network_1458dfdc0.h"
#include "americas/src/sub_story/game/task/ai_145a67e40.h"
#include "americas/src/sub_story/game/streaming/streaming_145aafc30.h"
#include "americas/src/sub_story/game/animation/animation_145b40ea0.h"
#include "americas/src/sub_story/game/animation/animation_145bdd850.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"

void sub_145b47a50(void)
{
    struct s_141b8e670_1 *v1;
    struct s_141b8e670_1 *v2;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0;
    *(ptr_u *)&local_38[8] = (void *)sub_145a67e40;
    *(uint128_u *)&local_38[16] = 0;
    sub_141c86590(local_38, 0x86c60c95, 0);
    *(uint64_u *)local_58 = 0;
    *(ptr_u *)&local_58[8] = (void *)sub_145bdd850;
    *(uint128_u *)&local_58[16] = 0;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_58, 0x6a093c78, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    *(uint64_u *)local_78 = 0;
    *(ptr_u *)&local_78[8] = (void *)sub_145b40ea0;
    *(uint128_u *)&local_78[16] = 0;
    sub_141c86590(local_78, 0xa03187fc, 0);
    *(uint64_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = (void *)sub_1456e0e00;
    *(uint128_u *)&local_98[16] = 0;
    v2 = (struct s_141b8e670_1 *)sub_141c86590(local_98, 0xce520be7, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v2);
    *(uint64_u *)local_b8 = 0;
    *(ptr_u *)&local_b8[8] = (void *)sub_1458dfdc0;
    *(uint128_u *)&local_b8[16] = 0;
    sub_141c86590(local_b8, 0x3b4a5c67, 0);
    *(uint64_u *)local_d8 = 0;
    *(ptr_u *)&local_d8[8] = (void *)sub_145aafc30;
    *(uint128_u *)&local_d8[16] = 0;
    sub_141c86590(local_d8, 0xd5e9ea68, 0);
    return;
}
