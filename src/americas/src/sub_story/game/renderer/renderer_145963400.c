#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/physics/physics_1406550e0.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab56b0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/system/system_141c82c30.h"
#include "americas/src/sub_story/game/animation/animation_141d5d7c0.h"
#include "americas/src/sub_story/game/network/network_141e00d70.h"
#include "americas/src/sub_story/game/system/system_141e205b0.h"
#include "americas/src/sub_story/game/system/system_141e20a70.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/scene/scene_141e3fba0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb2d20.h"
#include "americas/src/sub_story/game/system/system_1421b5e20.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/stats/stats_1422041f0.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a34f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3500.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3510.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3520.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3530.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/audio/audio_143f588a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1456e0e00.h"

void sub_145963400(void)
{
    uint8_t local_c[4];

    sub_145963570();
    sub_1459635b0();
    sub_1459635f0();
    sub_145963630();
    sub_145963670();
    sub_1459636b0();
    sub_1459636f0();
    sub_145963730();
    sub_145963770();
    sub_1459637b0();
    sub_1459637f0();
    sub_145963830();
    sub_145963870();
    sub_1459638b0();
    sub_141ab56b0(local_c, 0xa6d1346c);
    sub_144fefc00(&g_1471287e0, local_c);
    sub_144fefc30(local_c);
    sub_1459638f0();
    sub_145963540();
    sub_145963ac0();
    sub_1409617e0(1);
    sub_1456e0e70(1);
    sub_145963530();
    sub_145963a70(0, __noarg, __noarg);
    sub_141c82c30();
    sub_1459634c0(0xffff);
    return;
}

uint64_t sub_1459634c0(uint16_t a1)
{
    if (a1 == 0xffff) {
        return sub_141c82b20(0xffff);
    }
    sub_145963500(a1);
    sub_141c82b20(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_145963510)();
}

void sub_145963500(uint16_t a1)
{
    *(uint8_t *)&g_14ab731e4 = 1;
    *(uint16_u *)&g_146dd7c4c = a1;
    return;
}

void sub_145963510(void)
{
    if (*(uint8_t *)&g_14ab731e4 == 1) {
        *(uint8_t *)&g_14ab731e4 = 0;
    }
    return;
}

void sub_145963530(void)
{
    sub_1406550e0(1, 0); return;
}

void sub_145963540(void)
{
    sub_145963930();
    sub_145963970();
    sub_1459639b0();
    sub_1459639f0();
    sub_145963a30(); return;
}

void sub_145963570(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0xdb22b18);
    sub_144fefc00(&g_148004548, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459635b0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0xe0122065);
    sub_144fefc00(&g_1477bc240, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459635f0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0xd1b92c10);
    sub_144fefc00(&g_149930880, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963630(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x95334c8a);
    sub_144fefc00(&g_14713400c, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963670(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0xdcba70db);
    sub_144fefc00(&g_149265394, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459636b0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0xde31e32d);
    sub_144fefc00(&g_149090770, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459636f0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x22fe2712);
    sub_144fefc00(&g_1493f35e4, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963730(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x7af6efb0);
    sub_144fefc00(&g_149090774, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963770(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0xde0f899d);
    sub_144fefc00(&g_1493f3620, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459637b0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0xed2fcc94);
    sub_144fefc00(&g_1498f14f0, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459637f0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x1613dbd7);
    sub_144fefc00(&g_149975270, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963830(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0xf7972277);
    sub_144fefc00(&g_1493f3630, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963870(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x2eee4644);
    sub_144fefc00(&g_147bc4ff8, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459638b0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0xdd287ee5);
    sub_144fefc00(&g_147455e60, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459638f0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x279e5899);
    sub_144fefc00(&g_148efa140, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963930(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x14bebf49);
    sub_144fefc00(&g_1474f6b0c, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963970(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x28e64dfd);
    sub_144fefc00(&g_1474f6b10, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459639b0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x4f901e43);
    sub_144fefc00(&g_1474f6b08, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_1459639f0(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x3d090e1f);
    sub_144fefc00(&g_1474f6b14, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963a30(void)
{
    uint8_t local_c[4];

    sub_141ab56b0(local_c, 0x3486025c);
    sub_144fefc00(&g_1474f6b18, local_c);
    sub_144fefc30(local_c);
    return;
}

void sub_145963a70(uint8_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t local_14;

    sub_141d5d7c0(&local_14, 0x346347a77a5c99b1, (a3 & 0xffffffffffff0000) | 38);
    *(uint32_u *)&g_146bd1660 = local_14;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        sub_1459634c0(38); return;
    }
    return;
}

void sub_145963ac0(void)
{
    void *v1, *v5, *v7;
    uint128_t v2, v3;
    uint32_t v4, v6, v8, v9, v10, v11;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14ab42f18;
    v2 = *(uint32_u *)&g_14ab42f20;
    v3 = 0xfee7dfda875924c4 / v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v4 = *(uint32_u *)(v1 + ((uint64_t)(0xfee7dfda875924c4 % v2) << 2));
    if (v4 == -1) {
        return;
    }
    v5 = *(ptr_u *)&g_14ab42f08;
    v6 = v4;
    for (;;) {
        v7 = v5 + ((uint64_t)v6 << 4);
        if (*(uint64_u *)v7 == 0xfee7dfda875924c4) break;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 == -1) {
            return;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 8);
    if (v9 != -1) {
        v10 = v9 & 0x3fffff;
        if (v10 != 0x3fffff) {
            v11 = *(uint32_u *)&g_14ab42e94;
            sub_1451d0a60(&local_c, ((v11 & 0x3f) << 22) | v10, v11);
            sub_144fefc40(&g_1471275b0, local_c, (__clobbered_r8 & 0xffffffffffff0000) | 2);
        }
    }
    return;
}
