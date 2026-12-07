#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145cbfdb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/physics/physics_141044460.h"
#include "americas/src/sub_story/game/network/network_141499ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458f3500.h"
#include "americas/src/sub_story/game/script/script_1459a37d0.h"
#include "americas/src/sub_story/game/peds/peds_1459e8e30.h"
#include "americas/src/sub_story/game/peds/peds_145a705a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa45e0.h"
#include "americas/src/sub_story/game/network/network_145abcc30.h"
#include "americas/src/sub_story/game/physics/physics_145cc03d0.h"
#include "americas/src/sub_story/game/physics/physics_145cc0430.h"
#include "americas/src/sub_story/game/physics/physics_145cc0480.h"

uint64_t sub_145cbfdb0(void)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_40[32];

    v1 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_149095bc4 = 0x40000000;
    *(uint32_u *)&g_149095bc0 = 0x42480000;
    *(uint32_u *)&g_149095bc8 = 0x3e99999a;
    *(uint32_u *)&g_1477aec14 = 0x459c3800;
    *(uint32_u *)&g_149095bbc = 0x3c23d70a;
    *(uint32_u *)&g_149095bd4 = 0x42800000;
    *(uint32_u *)&g_149095bcc = 0x3ba3d70a;
    *(uint32_u *)&g_149095bd0 = 0x3d23d70a;
    *(uint32_u *)&g_1477aeddc = 79;
    *(uint64_u *)&g_1477aec18 = 0;
    *(ptr_u *)&g_1477aec20 = (void *)sub_140004380;
    *(uint64_u *)&g_1477aec28 = 0;
    *(uint64_u *)&g_1477aec48 = 0;
    *(uint64_u *)&g_1477aec68 = 0;
    *(uint64_u *)&g_1477aec38 = 0;
    *(uint64_u *)&g_1477aec58 = 0;
    *(ptr_u *)&g_1477aec88 = (void *)sub_1458f35b0;
    *(ptr_u *)&g_1477aec40 = (void *)sub_14267f110;
    *(ptr_u *)&g_1477aec60 = (void *)sub_14267f110;
    *(uint64_u *)&g_1477aecd8 = 0;
    *(uint8_t *)&g_149095bb8 = 0;
    *(uint8_t *)&g_149095bd8 = 0;
    *(uint32_u *)&g_1477aed08 = 0;
    *(ptr_u *)&g_1477aec30 = (void *)sub_14267f0e0;
    *(ptr_u *)&g_1477aec50 = (void *)sub_14267f0e0;
    *(ptr_u *)&g_1477aec98 = (void *)sub_1458f3500;
    *(ptr_u *)&g_1477aeca0 = (void *)&g_1477aec88;
    *(ptr_u *)&g_1477aec70 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aece0 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aec78 = (void *)sub_1458f3600;
    *(uint64_u *)&g_1477aec80 = v1;
    *(ptr_u *)&g_1477aecf8 = (void *)sub_145a705a0;
    *(ptr_u *)&g_1477aeca8 = (void *)sub_145abccb0;
    *(ptr_u *)&g_1477aec90 = (void *)&g_1477aec78;
    *(ptr_u *)&g_1477aecb8 = (void *)sub_145abcc30;
    *(ptr_u *)&g_1477aecb0 = (void *)&g_1477aec98;
    *(ptr_u *)&g_1477aecc0 = (void *)&g_1477aeca8;
    *(ptr_u *)&g_1477aece8 = (void *)sub_145a705f0;
    *(ptr_u *)&g_1477aecf0 = (void *)&g_1477aecb8;
    *(ptr_u *)&g_1477aed00 = (void *)&g_1477aece8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477aecf8;
    *(uint64_u *)&g_1477aed10 = 127;
    *(uint64_u *)&g_1477aed18 = 127;
    *(ptr_u *)&g_1477aed28 = (void *)&g_1477aed30;
    *(uint64_u *)&g_1477aed20 = 32;
    atexit(sub_14267f150);
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    *(ptr_u *)&local_40[24] = (void *)sub_140644000;
    *(v256_u *)&g_149095b18 = *(v256_u *)local_40;
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    *(ptr_u *)&local_40[24] = (void *)sub_14095eb60;
    *(v256_u *)&g_149095b38 = *(v256_u *)local_40;
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    *(ptr_u *)&local_40[24] = (void *)sub_14095eb60;
    *(v256_u *)&g_149095b58 = *(v256_u *)local_40;
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    *(ptr_u *)&local_40[24] = (void *)sub_140644000;
    *(v256_u *)&g_149095b78 = *(v256_u *)local_40;
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    *(ptr_u *)&local_40[24] = (void *)sub_14095eb60;
    *(v256_u *)&g_149095b98 = *(v256_u *)local_40;
    *(uint64_u *)&g_1477aedb8 = 127;
    *(uint64_u *)&g_1477aedb0 = 0xffffffff00000000;
    *(uint32_u *)&g_1477aedc0 = 0;
    *(uint32_u *)&g_1477aedcc = 1000;
    atexit(sub_14267f1a0);
    v2 = *(uint32_u *)&g_1477aeddc;
    *(uint32_u *)&g_1477aede0 = 0;
    *(uint32_u *)&g_1477aedd8 = v2 + 1;
    *(uint64_u *)&g_1477aede8 = 127;
    *(uint64_u *)&g_1477aedf0 = 127;
    *(uint128_u *)&g_1477aedf8 = 0;
    atexit(sub_14267f1b0);
    *(uint32_u *)&g_1477aee08 = 0;
    *(uint64_u *)&g_1477aee10 = 127;
    *(uint64_u *)&g_1477aee18 = 127;
    *(uint32_u *)&g_1477aee20 = 0;
    *(uint64_u *)&g_1477aee28 = 127;
    *(uint64_u *)&g_1477aee30 = 127;
    *(uint8_t *)&g_1477aee38 = 0;
    *(uint32_u *)&g_1477aee40 = 0;
    *(uint64_u *)&g_1477aee48 = 127;
    *(uint64_u *)&g_1477aee50 = 127;
    *(uint32_u *)&g_1477aee58 = 0;
    *(uint64_u *)&g_1477aee60 = 127;
    *(uint64_u *)&g_1477aee68 = 127;
    *(uint8_t *)&g_1477aee70 = 0;
    *(uint32_u *)&g_1477aee78 = 0;
    *(uint64_u *)&g_1477aee80 = 127;
    *(uint64_u *)&g_1477aee88 = 127;
    *(uint64_u *)&g_1477aee90 = 0xffffffffffffffff;
    *(uint8_t *)&g_1477aee98 = 0;
    *(uint64_u *)&g_1477aeea8 = 127;
    *(uint64_u *)&g_1477aeea0 = 0xffffffff00000000;
    *(uint64_u *)&g_1477aeef8 = 0;
    *(uint64_u *)&g_1477aef18 = 0;
    *(uint64_u *)&g_1477aef08 = 0;
    *(uint64_u *)&g_1477aef78 = 0;
    *(uint64_u *)&g_1477aef28 = 0;
    *(uint64_u *)&g_1477aef38 = 0;
    *(uint64_u *)&g_1477aef48 = 0;
    *(uint64_u *)&g_1477aef58 = 0;
    *(uint64_u *)&g_1477aef68 = 0;
    *(uint32_u *)&g_1477aeeb0 = 0;
    *(uint32_u *)&g_1477aeebc = 1000;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477aeed8 = (void *)sub_1459a37d0;
    *(ptr_u *)&g_1477aef00 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aeec8 = (void *)sub_1459a3840;
    *(ptr_u *)&g_1477aeee8 = (void *)sub_145cc03d0;
    *(ptr_u *)&g_1477aef20 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aeee0 = (void *)&g_1477aeec8;
    *(ptr_u *)&g_1477aef10 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aef80 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aef98 = (void *)sub_1459e8f60;
    *(ptr_u *)&g_1477aef30 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aef40 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aef50 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aef60 = (void *)sub_140004380;
    *(ptr_u *)&g_1477aef70 = (void *)sub_140004380;
    *(uint64_u *)&g_1477aeed0 = v3;
    *(ptr_u *)&g_1477aef88 = (void *)sub_1459e8ef0;
    *(ptr_u *)&g_1477aef90 = (void *)&g_1477aeee8;
    *(ptr_u *)&g_1477aefa8 = (void *)sub_1459e9020;
    *(ptr_u *)&g_1477aeef0 = (void *)&g_1477aeed8;
    *(ptr_u *)&g_1477aefb0 = (void *)&g_1477aef98;
    *(ptr_u *)&g_1477aefb8 = (void *)sub_1459e8e30;
    *(ptr_u *)&g_1477aefd8 = (void *)sub_145cc0480;
    *(ptr_u *)&g_1477aefa0 = (void *)&g_1477aef88;
    *(ptr_u *)&g_1477aefc8 = (void *)sub_145cc0430;
    *(ptr_u *)&g_1477aefd0 = (void *)&g_1477aefb8;
    *(ptr_u *)&g_1477aefe8 = (void *)sub_145aa4650;
    *(ptr_u *)&g_1477aefc0 = (void *)&g_1477aefa8;
    *(ptr_u *)&g_1477aeff0 = (void *)&g_1477aefd8;
    *(ptr_u *)&g_1477aeff8 = (void *)sub_145aa45e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477aeff8;
    *(ptr_u *)&g_1477aefe0 = (void *)&g_1477aefc8;
    *(ptr_u *)&g_1477af000 = (void *)&g_1477aefe8;
    return (uint64_t)&g_1477aefd8;
}
