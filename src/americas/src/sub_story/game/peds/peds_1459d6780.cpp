#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d6780.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a120.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44100.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef3f0.h"
#include "americas/src/sub_story/game/network/network_141dfb240.h"
#include "americas/src/sub_story/game/audio/audio_14484cef0.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"

void sub_1459d6780(void)
{
    *(uint64_u *)&g_14ab73c10 = 0;
    *(uint64_u *)&g_14ab73c18 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab73c20 = 0;
    *(uint64_u *)&g_14ab73c28 = 0;
    *(uint64_u *)&g_14ab73c30 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab73c38 = 0;
    ((struct class_146681b90 *)((struct class_146681b90 *)&g_14ab73c40))->ctor();
    ((struct class_146681b90 *)((struct class_146681b90 *)&g_14ab74cf0))->ctor();
    *(uint64_u *)&g_14ab75da0 = 0;
    *(uint64_u *)&g_14ab75da8 = 0x788f67d000000000;
    *(uint64_u *)&g_14ab75db0 = 0;
    *(uint32_u *)&g_14ab75db8 = 0x1ffff;
    *(uint64_u *)&g_14ab75dc0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14ab75dc0)) + 8) = 0;
    *(uint64_u *)&g_14ab75dd0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14ab75dd0)) + 8) = 0;
    *(uint64_u *)&g_14ab75de0 = 0;
    *(uint64_u *)(((char *)((void *)&g_14ab75de0)) + 8) = 0x3f800000;
    *(uint128_t *)&g_14ab75df0 = 0;
    *(uint64_u *)&g_14ab75e00 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14ab75e00)) + 8) = 0;
    *(uint64_u *)&g_14ab75e10 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14ab75e10)) + 8) = 0;
    *(uint64_u *)&g_14ab75e20 = 0;
    *(uint64_u *)(((char *)((void *)&g_14ab75e20)) + 8) = 0x3f800000;
    *(uint128_t *)&g_14ab75e30 = 0;
    *(uint64_u *)&g_14ab75e40 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14ab75e40)) + 8) = 0;
    *(uint64_u *)&g_14ab75e50 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14ab75e50)) + 8) = 0;
    *(uint64_u *)&g_14ab75e60 = 0;
    *(uint64_u *)(((char *)((void *)&g_14ab75e60)) + 8) = 0x3f800000;
    *(uint128_t *)&g_14ab75e70 = 0;
    *(uint64_u *)&g_14ab75e80 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14ab75e80)) + 8) = 0;
    *(uint64_u *)&g_14ab75e90 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14ab75e90)) + 8) = 0;
    *(uint64_u *)&g_14ab75ea0 = 0;
    *(uint64_u *)(((char *)((void *)&g_14ab75ea0)) + 8) = 0x3f800000;
    *(uint128_t *)&g_14ab75eb0 = 0;
    *(uint64_u *)&g_14ab75ec0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14ab75ec0)) + 8) = 0;
    *(uint64_u *)&g_14ab75ed0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14ab75ed0)) + 8) = 0;
    *(uint64_u *)&g_14ab75ee0 = 0;
    *(uint64_u *)(((char *)((void *)&g_14ab75ee0)) + 8) = 0x3f800000;
    *(uint32_u *)&g_14ab75f10 = 0;
    *(v256_u *)&g_14ab75ef0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab75f18 = 0;
    *(uint64_u *)(((char *)((void *)&g_14ab75f18)) + 8) = 0xccbebc2000000000;
    *(uint64_u *)&g_14ab75f28 = 0xffffff00000000;
    *(uint8_t *)&g_14ab75f30 = 0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab73c40 + 8))(&g_14ab73c40, u128(0xccbebc2000000000, 0x0), u128(0x3f800000, 0x0), 0.0);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab74cf0 + 8))(&g_14ab74cf0);
    *(uint32_u *)&g_14ab75da8 = 0;
    return;
}

struct class_146681b90 *class_146681b90::ctor()
{
    ((struct class_1461fedd8 *)((struct class_1461fedd8 *)this))->ctor();
    this->vt = ((struct class_146681b90_vtbl *)((void *)&g_146681b90));
    this->f0x10a0_64 = 0;
    return this;
}
