#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459bf990.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/task/ai_1403adf10.h"
#include "americas/src/sub_story/game/task/ai_1403adf20.h"
#include "americas/src/sub_story/game/task/ai_1403adf30.h"
#include "americas/src/sub_story/game/task/ai_140554900.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/control/control_140bd9a80.h"
#include "americas/src/sub_story/game/audio/audio_140e107c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141197440.h"
#include "americas/src/sub_story/game/peds/peds_1416569d0.h"
#include "americas/src/sub_story/game/animation/animation_141715210.h"
#include "americas/src/sub_story/game/task/ai_1419d0f60.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/scene/scene_141da6470.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/audio/audio_1457c2930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457caca0.h"

void sub_1459bf990(void)
{
    sub_1459bf9b0();
    sub_1459bffb0();
    sub_1459bfce0();
    sub_1459bfb20(); return;
}

void sub_1459bf9b0(void)
{
    sub_1459bfa90();
    sub_1459bf9f0();
    sub_1459bfa00();
    sub_1459bfa10();
    sub_1459bfa20();
    sub_1459bfa30();
    sub_1459bfa40();
    sub_1459bfa50();
    sub_1459bfa60();
    sub_1459bfa70();
    sub_1459bfa80(); return;
}

void sub_1459bf9f0(void)
{
    sub_1457caca0(&g_149fedd98); return;
}

void sub_1459bfa00(void)
{
    sub_1457caca0(&g_149fedd70); return;
}

void sub_1459bfa10(void)
{
    sub_1457caca0(&g_149fedec0); return;
}

void sub_1459bfa20(void)
{
    sub_1457caca0(&g_149fedee0); return;
}

void sub_1459bfa30(void)
{
    sub_1457caca0(&g_149fedd28); return;
}

void sub_1459bfa40(void)
{
    sub_1457caca0(&g_149fedd48); return;
}

void sub_1459bfa50(void)
{
    sub_1457caca0(&g_149fedd80); return;
}

void sub_1459bfa60(void)
{
    sub_1457caca0(&g_149fedd38); return;
}

void sub_1459bfa70(void)
{
    sub_1457caca0(&g_149feded0); return;
}

void sub_1459bfa80(void)
{
    sub_1457caca0(&g_149fedd58); return;
}

void sub_1459bfa90(void)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149fec098;
    if (*(uint8_t *)&g_149fec0a8 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149fec0a0 == 0 ? (uint64_t)0 : 80;
        v2 = (void *)sub_144d9c140(8, 80);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1);
        }
        *(uint8_t *)&g_149fec0a8 = 1;
        *(ptr_u *)&g_149fec098 = v2;
    }
    *(uint8_t *)&g_149fec0a0 = 1;
    *(v256_u *)(v2 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    return;
}

void sub_1459bfb20(void)
{
    struct s_1459bfb20_32 *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149fee528;
    if (*(uint8_t *)&g_149fee538 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149fee530 == 0 ? (uint64_t)0 : 104;
        v2 = (struct s_1459bfb20_32 *)sub_144d9c140(8, 104);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1);
        }
        *(uint8_t *)&g_149fee538 = 1;
        *(ptr_u *)&g_149fee528 = v2;
    }
    *(uint8_t *)&g_149fee530 = 1;
    v2->f0x60_64 = 0;
    *(v256_u *)((void *)v2 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v2 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1459bfc10();
    sub_1459bfc20();
    sub_1459bfc30();
    sub_1459bfc40();
    sub_1459bfc50();
    sub_1459bfc60();
    sub_1459bfc70();
    sub_1459bfc80();
    sub_1459bfc90();
    sub_1459bfca0();
    sub_1459bfcb0();
    sub_1459bfcc0();
    sub_1459bfcd0(); return;
}

void sub_1459bfc10(void)
{
    sub_1457c2930(&g_149aaeb80); return;
}

void sub_1459bfc20(void)
{
    sub_1457c2930(&g_149aaeb98); return;
}

void sub_1459bfc30(void)
{
    sub_1457c2930(&g_149aaec00); return;
}

void sub_1459bfc40(void)
{
    sub_1457c2930(&g_149aaebe8); return;
}

void sub_1459bfc50(void)
{
    sub_1457c2930(&g_149aaebd0); return;
}

void sub_1459bfc60(void)
{
    sub_1457c2930(&g_149aaec18); return;
}

void sub_1459bfc70(void)
{
    sub_1457c2930(&g_149aaec30); return;
}

void sub_1459bfc80(void)
{
    sub_1457c2930(&g_149aaec48); return;
}

void sub_1459bfc90(void)
{
    sub_1457c2930(&g_149aaec60); return;
}

void sub_1459bfca0(void)
{
    sub_1457c2930(&g_149aaec78); return;
}

void sub_1459bfcb0(void)
{
    sub_1457c2930(&g_149aaeca8); return;
}

void sub_1459bfcc0(void)
{
    sub_1457c2930(&g_149aaec90); return;
}

void sub_1459bfcd0(void)
{
    sub_1457c2930(&g_149aaebb8); return;
}

void sub_1459bfce0(void)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149fee540;
    if (*(uint8_t *)&g_149fee550 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149fee548 == 0 ? (uint64_t)0 : 224;
        v2 = (void *)sub_144d9c140(8, 224);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1);
        }
        *(uint8_t *)&g_149fee550 = 1;
        *(ptr_u *)&g_149fee540 = v2;
    }
    *(uint8_t *)&g_149fee548 = 1;
    *(v256_u *)(v2 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1459bfe20();
    sub_1459bfe30();
    sub_1459bfe40();
    sub_1459bfe50();
    sub_1459bfe60();
    sub_1459bfe70();
    sub_1459bfe80();
    sub_1459bfe90();
    sub_1459bfea0();
    sub_1459bfeb0();
    sub_1459bfec0();
    sub_1459bfed0();
    sub_1459bfee0();
    sub_1459bfef0();
    sub_1459bff00();
    sub_1459bff10();
    sub_1459bff20();
    sub_1459bff30();
    sub_1459bff40();
    sub_1459bff50();
    sub_1459bff60();
    sub_1459bff70();
    sub_1459bff80();
    sub_1459bff90();
    sub_1459bffa0(); return;
}

void sub_1459bfe20(void)
{
    sub_1416569d0(&g_149aae958); return;
}

void sub_1459bfe30(void)
{
    sub_1416569d0(&g_149aae910); return;
}

void sub_1459bfe40(void)
{
    sub_1416569d0(&g_149aae928); return;
}

void sub_1459bfe50(void)
{
    sub_1416569d0(&g_149aae940); return;
}

void sub_1459bfe60(void)
{
    sub_1416569d0(&g_149aae970); return;
}

void sub_1459bfe70(void)
{
    sub_1416569d0(&g_149aae8f8); return;
}

void sub_1459bfe80(void)
{
    sub_1416569d0(&g_149aae988); return;
}

void sub_1459bfe90(void)
{
    sub_1416569d0(&g_149aae9a0); return;
}

void sub_1459bfea0(void)
{
    sub_1416569d0(&g_149aae9e8); return;
}

void sub_1459bfeb0(void)
{
    sub_1416569d0(&g_149aaeb50); return;
}

void sub_1459bfec0(void)
{
    sub_1416569d0(&g_149aaeb68); return;
}

void sub_1459bfed0(void)
{
    sub_1416569d0(&g_149aae9b8); return;
}

void sub_1459bfee0(void)
{
    sub_1416569d0(&g_149aae9d0); return;
}

void sub_1459bfef0(void)
{
    sub_1416569d0(&g_149aaeaf0); return;
}

void sub_1459bff00(void)
{
    sub_1416569d0(&g_149aaeb20); return;
}

void sub_1459bff10(void)
{
    sub_1416569d0(&g_149aaeb38); return;
}

void sub_1459bff20(void)
{
    sub_1416569d0(&g_149aaea90); return;
}

void sub_1459bff30(void)
{
    sub_1416569d0(&g_149aaeaa8); return;
}

void sub_1459bff40(void)
{
    sub_1416569d0(&g_149aaeac0); return;
}

void sub_1459bff50(void)
{
    sub_1416569d0(&g_149aaead8); return;
}

void sub_1459bff60(void)
{
    sub_1416569d0(&g_149aaea48); return;
}

void sub_1459bff70(void)
{
    sub_1416569d0(&g_149aaea00); return;
}

void sub_1459bff80(void)
{
    sub_1416569d0(&g_149aaea18); return;
}

void sub_1459bff90(void)
{
    sub_1416569d0(&g_149aaea30); return;
}

void sub_1459bffa0(void)
{
    sub_1416569d0(&g_149aaea60); return;
}

void sub_1459bffb0(void)
{
    void *v1, *v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_149febac8;
    if (*(uint16_u *)&g_149febad8 > 43) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_149febad0;
        v2 = (void *)sub_144d9c140(8, 352);
        memcpy(v2, v1, (uint32_t)v3 << 3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1);
        }
        *(uint16_u *)&g_149febad8 = 44;
        *(ptr_u *)&g_149febac8 = v2;
    }
    *(uint16_u *)&g_149febad0 = 44;
    memset(v2, 0, 352);
    sub_1459c0120();
    sub_1459c0130();
    sub_1459c0140();
    sub_1459c0150();
    sub_1459c0160();
    sub_1459c0170();
    sub_1459c0180();
    sub_1459c0390();
    sub_1459c0190();
    sub_1459c01a0();
    sub_1459c01b0();
    sub_1459c01c0();
    sub_1459c01d0();
    sub_1459c03b0();
    sub_1459c01e0();
    sub_1459c01f0();
    sub_1459c0200();
    sub_1459c0210();
    sub_1459c0220();
    sub_1459c0230();
    sub_1459c0240();
    sub_1459c0250();
    sub_1459c0260();
    sub_1459c0270();
    sub_1459c0280();
    sub_1459c0290();
    sub_1459c02a0();
    sub_1459c02b0();
    sub_1459c02c0();
    sub_1459c02d0();
    sub_1459c02e0();
    sub_1459c02f0();
    sub_1459c0300();
    sub_1459c0310();
    sub_1459c0320();
    sub_1459c0330();
    sub_1459c0340();
    sub_1459c0350();
    sub_1459c03d0();
    sub_1459c0360();
    sub_1459c0370();
    sub_1459c0380(); return;
}

void sub_1459c0120(void)
{
    sub_1419d0f60(&g_149fecc30); return;
}

void sub_1459c0130(void)
{
    sub_1419d0f60(&g_149fed180); return;
}

void sub_1459c0140(void)
{
    sub_1419d0f60(&g_149fec738); return;
}

void sub_1459c0150(void)
{
    sub_1419d0f60(&g_149fec808); return;
}

void sub_1459c0160(void)
{
    sub_1419d0f60(&g_149fec600); return;
}

void sub_1459c0170(void)
{
    sub_1419d0f60(&g_149fec6d0); return;
}

void sub_1459c0180(void)
{
    sub_1419d0f60(&g_149fec668); return;
}

void sub_1459c0190(void)
{
    sub_1419d0f60(&g_149fed118); return;
}

void sub_1459c01a0(void)
{
    sub_1419d0f60(&g_149fec458); return;
}

void sub_1459c01b0(void)
{
    sub_1419d0f60(&g_149fed040); return;
}

void sub_1459c01c0(void)
{
    sub_1419d0f60(&g_149fec870); return;
}

void sub_1459c01d0(void)
{
    sub_1419d0f60(&g_149fecea0); return;
}

void sub_1459c01e0(void)
{
    sub_1419d0f60(&g_149fece38); return;
}

void sub_1459c01f0(void)
{
    sub_1419d0f60(&g_149fec4c0); return;
}

void sub_1459c0200(void)
{
    sub_1419d0f60(&g_149fec528); return;
}

void sub_1459c0210(void)
{
    sub_1419d0f60(&g_149fecbc8); return;
}

void sub_1459c0220(void)
{
    sub_1419d0f60(&g_149fecf08); return;
}

void sub_1459c0230(void)
{
    sub_1419d0f60(&g_149fedaf0); return;
}

void sub_1459c0240(void)
{
    sub_1419d0f60(&g_149fec9a8); return;
}

void sub_1459c0250(void)
{
    sub_1419d0f60(&g_149fec7a0); return;
}

void sub_1459c0260(void)
{
    sub_1419d0f60(&g_149fec940); return;
}

void sub_1459c0270(void)
{
    sub_1419d0f60(&g_149fecd00); return;
}

void sub_1459c0280(void)
{
    sub_1419d0f60(&g_149fecdd0); return;
}

void sub_1459c0290(void)
{
    sub_1419d0f60(&g_149fec8d8); return;
}

void sub_1459c02a0(void)
{
    sub_1419d0f60(&g_149fedef8); return;
}

void sub_1459c02b0(void)
{
    sub_1419d0f60(&g_149feda20); return;
}

void sub_1459c02c0(void)
{
    sub_1419d0f60(&g_149fedb68); return;
}

void sub_1459c02d0(void)
{
    sub_1419d0f60(&g_149fedbd0); return;
}

void sub_1459c02e0(void)
{
    sub_1419d0f60(&g_149fecb60); return;
}

void sub_1459c02f0(void)
{
    sub_1419d0f60(&g_149feda88); return;
}

void sub_1459c0300(void)
{
    sub_1419d0f60(&g_149fed1e8); return;
}

void sub_1459c0310(void)
{
    sub_1419d0f60(&g_149fed250); return;
}

void sub_1459c0320(void)
{
    sub_1419d0f60(&g_149fecaf8); return;
}

void sub_1459c0330(void)
{
    sub_1419d0f60(&g_149fecc98); return;
}

void sub_1459c0340(void)
{
    sub_1419d0f60(&g_149fecf70); return;
}

void sub_1459c0350(void)
{
    sub_1419d0f60(&g_149fecd68); return;
}

void sub_1459c0360(void)
{
    sub_1419d0f60(&g_149fecfd8); return;
}

void sub_1459c0370(void)
{
    sub_1419d0f60(&g_149fedc48); return;
}

void sub_1459c0380(void)
{
    sub_1419d0f60(&g_149fedcc0); return;
}

void sub_1459c0390(void)
{
    sub_1419d0f60(&g_149fec598);
    sub_1459c0440(); return;
}

void sub_1459c03b0(void)
{
    sub_1419d0f60(&g_149feca90);
    sub_1459c03f0(); return;
}

void sub_1459c03d0(void)
{
    sub_1419d0f60(&g_149fed998);
    sub_1459c0870(); return;
}

void sub_1459c03f0(void)
{
    uint128_t local_18;

    local_18 = u128(0x3f80000000000000, 0x0);
    sub_1408ca820(&g_149feca10, 2, -1.2217305f, 0.17453292f, 0x3f060a92, &local_18);
    return;
}

void sub_1459c0440(void)
{
    struct s_1459c0440_32 *v1;
    uint32_t v2;

    v1 = (struct s_1459c0440_32 *)sub_144f97130(72);
    if (v1 != NULL) {
        sub_144f92480(v1);
    }
    sub_1403706f0(v1, 0xc68a48f6, 0x56da2e02, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x5fb2438b, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xc2dcb0df, 2);
    sub_1403706f0(v1, 0xc68a48f6, 0xcfea0a82, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8c50eb72, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xfb46d926, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8cc3f1b, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x9f82efda, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8b3f8df5, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xb33bfc65, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x97e7f95e, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xf7f7c27b, 0);
    sub_1403706f0(v1, 0xc68a48f6, 0x367a0ca7, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xf9ccfe8f, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x61db0feb, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8fe483ab, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x755279f8, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x327785df, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x7c283247, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8779ca7b, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xaf007df, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x393021b, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x7a87e37d, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x95e6247, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xfcb2fac4, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x46f33b05, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xefc4120f, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xd02d6d1d, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xea9925d2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x1bd08799, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x9c0826c, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x44fbbd5d, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x2c1b0685, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xee6a3d63, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xef452308, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x3dd3feb2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xed8e75d2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xaff7d166, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xf848c288, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xd9a03f60, 4);
    sub_1459c0810(&g_149fec590, v1);
    v2 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_14521d280(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72); return;
    }
    return;
}

void *sub_1459c0810(void *a1, struct s_1459c0810_1 *a2)
{
    struct s_1459c0810_1 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return a1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x20_32, 1);
        v1 = *(ptr_u *)a1;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
        if (v3 == 1) {
            sub_14521d280(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        }
    }
    *(ptr_u *)a1 = a2;
    return a1;
}

void sub_1459c0870(void)
{
    struct s_1459c0870_32 *v1;
    uint32_t v2;

    v1 = (struct s_1459c0870_32 *)sub_144f97130(72);
    if (v1 != NULL) {
        sub_144f92480(v1);
    }
    sub_1403706f0(v1, 0xc68a48f6, 0xa8096a03, 2);
    sub_1403706f0(v1, 0xc68a48f6, 0x21568e9e, 0);
    sub_1403706f0(v1, 0xc68a48f6, 0x5330be6c, 2);
    sub_1403706f0(v1, 0xc68a48f6, 0x5a57ec2c, 2);
    sub_1403706f0(v1, 0xc68a48f6, 0x2d658941, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x2fbf1b78, 0);
    sub_1403706f0(v1, 0xc68a48f6, 0xb54c7461, 0);
    sub_1403706f0(v1, 0xc68a48f6, 0x7e6d366e, 0);
    sub_1403706f0(v1, 0xc68a48f6, 0x495f692d, 0);
    sub_1403706f0(v1, 0xc68a48f6, 0x9b50ec17, 0);
    sub_1403706f0(v1, 0xc68a48f6, 0x5090277d, 0);
    sub_1403706f0(v1, 0xc68a48f6, 0x56da2e02, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x5fb2438b, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xc2dcb0df, 2);
    sub_1403706f0(v1, 0xc68a48f6, 0xcfea0a82, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8c50eb72, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xfb46d926, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8cc3f1b, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x9f82efda, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8b3f8df5, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xb33bfc65, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x97e7f95e, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xf7f7c27b, 0);
    sub_1403706f0(v1, 0xc68a48f6, 0x367a0ca7, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xf9ccfe8f, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x61db0feb, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8fe483ab, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x755279f8, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x327785df, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x7c283247, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8779ca7b, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xaf007df, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x393021b, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x7a87e37d, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x95e6247, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xfcb2fac4, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x46f33b05, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xefc4120f, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xd02d6d1d, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xea9925d2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x1bd08799, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x9c0826c, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x44fbbd5d, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x2c1b0685, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xee6a3d63, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xef452308, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x3dd3feb2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xed8e75d2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xaff7d166, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xf848c288, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xd9a03f60, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xf80fb208, 4);
    sub_1459c0d40(v1);
    v2 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_14521d280(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72); return;
    }
    return;
}

void sub_1459c0d40(struct s_1459c0d40_0 *a1)
{
    struct s_1459c0d40_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_149feda18;
    if ((void *)v1 == a1) {
        return;
    }
    if (a1 != NULL) {
        v2 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
        if (v3 == 1) {
            sub_14521d280(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        }
    }
    *(ptr_u *)&g_149feda18 = a1;
    return;
}
