#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1458370f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_1401294f0.h"
#include "americas/src/sub_story/game/scene/scene_1401298b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vfx/GpuParticleSort.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3c50.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141af4540.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4560.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/camera/camera_144e73830.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fd6000.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/renderer/renderer_145200150.h"
#include "americas/src/sub_story/game/task/ai_14524c0b0.h"
#include "americas/src/sub_story/game/system/system_1455a6580.h"

void sub_1458370f0(void)
{
    sub_141af3ba0();
    sub_141af3c50();
    sub_141af3ff0();
    sub_145837190(); return;
}

void sub_145837110(void)
{
    struct s_1415e6800_0 *v1;

    v1 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v1);
    *(ptr_u *)&g_14a92d680 = v1;
    sub_141d20d40(v1, 0, 8192, 40, 0, 0);
    *(uint16_u *)&g_14a92d688 = (uint16_t)sub_141af4540(2, 0x7af81a3e);
    return;
}

void sub_145837190(void)
{
    *(uint16_u *)&g_14a92d5c0 = (uint16_t)sub_145837750(0x825f87e1);
    *(uint16_u *)&g_14a92d5c2 = (uint16_t)sub_141af4540(0, 0x729c6be0);
    *(uint16_u *)&g_14a92d5c4 = (uint16_t)sub_145837760();
    *(uint16_u *)&g_14a92d5c6 = (uint16_t)sub_145837750(0x3a49c013);
    *(uint16_u *)&g_14a92d5cc = (uint16_t)sub_141af4540(0, 0x34aa5337);
    *(uint16_u *)&g_14a92d5d0 = (uint16_t)sub_141af4540(0, 0x8b2d18c9);
    *(uint16_u *)&g_14a92d5c8 = (uint16_t)sub_141af4540(0, 0xf6067f3c);
    *(uint16_u *)&g_14a92d5ca = (uint16_t)sub_141af4540(0, 0xccf7a241);
    *(uint16_u *)&g_14a92d5d8 = (uint16_t)sub_141af4540(0, 0xac3f9779);
    *(uint16_u *)&g_14a92d5da = (uint16_t)sub_141af4540(0, 0x1e479af9);
    *(uint16_u *)&g_14a92d5dc = (uint16_t)sub_141af4540(0, 0x83d4d11b);
    *(uint16_u *)&g_14a92d5de = (uint16_t)sub_141af4540(0, 0xfafdfa23);
    *(uint16_u *)&g_14a92d5e0 = (uint16_t)sub_141af4540(0, 0xe11a4def);
    *(uint16_u *)&g_14a92d5ce = (uint16_t)sub_141af4540(0, 0x80d3d0a2);
    *(uint16_u *)&g_14a92d5d2 = (uint16_t)sub_141af4540(0, 0x46ab5234);
    *(uint16_u *)&g_14a92d5d4 = (uint16_t)sub_141af4540(0, 0x6d203bca);
    *(uint16_u *)&g_14a92d5d6 = (uint16_t)sub_141af4540(0, 0xc1cc6788);
    *(uint16_u *)&g_14a92d5e2 = (uint16_t)sub_141af4540(0, 0x5447c87f);
    *(uint16_u *)&g_14a92d5e4 = (uint16_t)sub_141af4540(0, 0x700958b9);
    *(uint16_u *)&g_14a92d5e6 = (uint16_t)sub_141af4540(0, 0x933be047);
    *(uint16_u *)&g_14a92d5ea = (uint16_t)sub_141af4560(0, 0xbb0f8a9);
    *(uint16_u *)&g_14a92d5ec = (uint16_t)sub_141af4560(0, 0x9ba50bd8);
    *(uint16_u *)&g_14a92d5ee = (uint16_t)sub_141af4560(0, 0xbf997577);
    *(uint16_u *)&g_14a92d5e8 = (uint16_t)sub_141af4560(0, 0x3edf4c6a);
    *(uint16_u *)&g_14a92d5f2 = (uint16_t)sub_141af4560(0, 0x14d70099);
    *(uint16_u *)&g_14a92d5f4 = (uint16_t)sub_141af4560(0, 0x33735c5b);
    *(uint16_u *)&g_14a92d5f6 = (uint16_t)sub_141af4560(0, 0x76492f6a);
    *(uint16_u *)&g_14a92d5fa = (uint16_t)sub_141af4560(0, 0xf4482553);
    *(uint16_u *)&g_14a92d5fc = (uint16_t)sub_141af4560(0, 0x4c182c95);
    *(uint16_u *)&g_14a92d5fe = (uint16_t)sub_141af4560(0, 0x451dc775);
    *(uint16_u *)&g_14a92d5f0 = (uint16_t)sub_141af4560(0, 0xa3c7570e);
    *(uint16_u *)&g_14a92d5f8 = (uint16_t)sub_141af4560(0, 0x71e5a60b);
    *(uint16_u *)&g_14a92d600 = (uint16_t)sub_141af4560(0, 0x4d62f4d4);
    *(uint16_u *)&g_14a92d602 = (uint16_t)sub_141af4560(0, 0xad3fa8e5);
    *(uint16_u *)&g_14a92d604 = (uint16_t)sub_141af4560(0, 0xe3bc8a07);
    *(uint16_u *)&g_14a92d606 = (uint16_t)sub_141af4540(2, 0x729c6be0);
    *(uint16_u *)&g_14a92d60c = (uint16_t)sub_145837750(0x3a49c013);
    *(uint16_u *)&g_14a92d618 = (uint16_t)sub_141af4540(2, 0xd60f6c6c);
    *(uint16_u *)&g_14a92d61a = (uint16_t)sub_141af4540(2, 0x577d02e4);
    *(uint16_u *)&g_14a92d61c = (uint16_t)sub_141af4540(2, 0x1445e2c7);
    *(uint16_u *)&g_14a92d616 = (uint16_t)sub_141af4540(2, 0xac3f9779);
    *(uint16_u *)&g_14a92d61e = (uint16_t)sub_141af4540(2, 0x83d4d11b);
    *(uint16_u *)&g_14a92d620 = (uint16_t)sub_141af4540(2, 0xfafdfa23);
    *(uint16_u *)&g_14a92d60e = (uint16_t)sub_141af4540(2, 0x5447c87f);
    *(uint16_u *)&g_14a92d610 = (uint16_t)sub_141af4540(2, 0x99f29f6b);
    *(uint16_u *)&g_14a92d612 = (uint16_t)sub_141af4540(2, 0xe1e1af4b);
    *(uint16_u *)&g_14a92d614 = (uint16_t)sub_141af4540(2, 0xccf7a241);
    *(uint16_u *)&g_14a92d608 = (uint16_t)sub_141af4560(2, 0xb1b42571);
    *(uint16_u *)&g_14a92d60a = (uint16_t)sub_141af4560(2, 0xa3c7570e);
    *(uint16_u *)&g_14a92d622 = (uint16_t)sub_141af4560(2, 0x4e89f87c);
    *(uint16_u *)&g_14a92d624 = (uint16_t)sub_141af4560(2, 0xe4a40735);
    *(uint16_u *)&g_14a92d626 = (uint16_t)sub_141af4560(2, 0x4c182c95);
    *(uint16_u *)&g_14a92d628 = (uint16_t)sub_141af4560(2, 0xef75cba6);
    *(uint16_u *)&g_14a92d62a = (uint16_t)sub_141af4540(2, 0x819c6843);
    *(uint16_u *)&g_14a92d62c = (uint16_t)sub_141af4540(2, 0x16e7cd5c);
    *(uint16_u *)&g_14a92d62e = (uint16_t)sub_141af4540(2, 0xab972b7d);
    *(uint16_u *)&g_14a92d630 = (uint16_t)sub_141af4540(1, 0x729c6be0);
    *(uint16_u *)&g_14a92d632 = (uint16_t)sub_145837750(0x3a49c013);
    *(uint16_u *)&g_14a92d634 = (uint16_t)sub_141af4540(1, 0x83d4d11b);
    *(uint16_u *)&g_14a92d636 = (uint16_t)sub_141af4540(1, 0xccf7a241);
    *(uint16_u *)&g_14a92d638 = (uint16_t)sub_141af4540(1, 0xac3f9779);
    *(uint16_u *)&g_14a92d63a = (uint16_t)sub_141af4540(1, 0x933be047);
    *(uint16_u *)&g_14a92d63c = (uint16_t)sub_141af4560(1, 0x235e260a);
    *(uint16_u *)&g_14a92d63e = (uint16_t)sub_141af4560(1, 0x451dc775);
    *(uint16_u *)&g_14a92d640 = (uint16_t)sub_141af4540(1, 0xe1d5502e);
    *(uint16_u *)&g_14a92d642 = (uint16_t)sub_141af4540(1, 0xfafdfa23);
    *(uint16_u *)&g_14a92d644 = (uint16_t)sub_141af4540(1, 0xbf34c81d);
    *(uint16_u *)&g_14a92d646 = (uint16_t)sub_141af4540(1, 0xd43cdcd);
    *(uint16_u *)&g_14a92d648 = (uint16_t)sub_141af4540(1, 0xd3b06c7d);
    *(uint16_u *)&g_14a92d64a = (uint16_t)sub_141af4540(3, 0x112405d2);
    *(uint16_u *)&g_14a92d64c = (uint16_t)sub_141af4560(3, 0xb3800679);
    *(uint16_u *)&g_14a92d64e = (uint16_t)sub_141af4540(3, 0xf6eca1a3);
    return;
}

int32_t sub_145837750(uint32_t a1)
{
    return sub_1408e8930(a1, 3);
}

int32_t sub_145837760(void)
{
    return sub_1408e8930(0x6cd4da25, 3);
}
