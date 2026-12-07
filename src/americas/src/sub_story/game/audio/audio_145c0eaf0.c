#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0eaf0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/physics/physics_141e0bac0.h"
#include "americas/src/sub_story/game/audio/audio_141f8b860.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/audio/audio_14259c0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14415cf70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c0eaf0(void)
{
    *(uint64_u *)&g_149aa5420 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_149aa5420 + 8) = 0x3ca3d70a3dcccccd;
    *(uint64_u *)&g_149aa5430 = 0x3d4ccccd;
    *(uint16_u *)&g_149aa5438 = 257;
    *(uint32_u *)&g_149aa543c = 0;
    *(uint32_u *)&g_149aa543f = 0;
    return;
}

void sub_145c0eb30(void)
{
    *(uint64_u *)&g_14ab468c0 = 0;
    *(uint32_u *)&g_14ab468c8 = 0;
    *(uint64_u *)&g_14ab468d0 = 0;
    *(uint32_u *)&g_14ab468d8 = 0;
    *(uint64_u *)&g_14ab468e0 = 0;
    *(uint32_u *)&g_14ab468e8 = 0;
    *(uint64_u *)&g_14ab468f0 = 0;
    *(uint32_u *)&g_14ab468f8 = 0;
    *(uint64_u *)&g_14ab46930 = 0;
    *(uint32_u *)&g_14ab46938 = 0;
    *(uint64_u *)&g_14ab46948 = 0;
    *(uint32_u *)&g_14ab46950 = 0;
    *(v256_u *)&g_14ab46908 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14ab46928 = 0;
    *(uint8_t *)&g_14ab46940 = 1;
    *(uint64_u *)&g_14ab46958 = 0;
    *(uint32_u *)&g_14ab46960 = 0;
    *(uint64_u *)&g_14ab46968 = 0;
    *(uint32_u *)&g_14ab46970 = 0;
    *(uint64_u *)&g_14ab46988 = 0;
    *(uint128_u *)&g_14ab46978 = 0;
    *(ptr_u *)&g_14ab46990 = "pH";
    *(uint64_u *)&g_14ab469c0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab469c0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab469d0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab469d0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46a30 = "pH";
    *(uint64_u *)&g_14ab46a60 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab46a60 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab46a70 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab46a70 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46ad0 = "pH";
    *(uint64_u *)&g_14ab46b00 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab46b00 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab46b10 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab46b10 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46b70 = "pH";
    *(uint64_u *)&g_14ab46ba0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab46ba0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab46bb0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab46bb0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46c10 = "pH";
    *(uint64_u *)&g_14ab46c40 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab46c40 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab46c50 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab46c50 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46cb0 = "pH";
    *(uint64_u *)&g_14ab46ce0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab46ce0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab46cf0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab46cf0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46d50 = "pH";
    *(uint64_u *)&g_14ab46d80 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab46d80 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab46d90 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab46d90 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46df0 = "pH";
    *(uint64_u *)&g_14ab46e20 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab46e20 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab46e30 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab46e30 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46e90 = "pH";
    *(uint64_u *)&g_14ab46ec0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab46ec0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab46ed0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab46ed0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46f30 = "pH";
    *(uint64_u *)&g_14ab46f60 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab46f60 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab46f70 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab46f70 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab46fd0 = "pH";
    *(uint64_u *)&g_14ab47000 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47000 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47010 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47010 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47070 = "pH";
    *(uint64_u *)&g_14ab470a0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab470a0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab470b0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab470b0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47110 = "pH";
    *(uint64_u *)&g_14ab47140 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47140 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47150 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47150 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab471b0 = "pH";
    *(uint64_u *)&g_14ab471e0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab471e0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab471f0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab471f0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47250 = "pH";
    *(uint64_u *)&g_14ab47280 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47280 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47290 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47290 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab472f0 = "pH";
    *(uint64_u *)&g_14ab47320 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47320 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47330 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47330 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47390 = "pH";
    *(uint64_u *)&g_14ab473c0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab473c0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab473d0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab473d0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47430 = "pH";
    *(uint64_u *)&g_14ab47460 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47460 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47470 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47470 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab474d0 = "pH";
    *(uint64_u *)&g_14ab47500 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47500 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47510 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47510 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47570 = "pH";
    *(uint64_u *)&g_14ab475a0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab475a0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab475b0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab475b0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47610 = "pH";
    *(uint64_u *)&g_14ab47640 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47640 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47650 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47650 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab476b0 = "pH";
    *(uint64_u *)&g_14ab476e0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab476e0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab476f0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab476f0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47750 = "pH";
    *(uint64_u *)&g_14ab47780 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47780 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47790 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47790 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab477f0 = "pH";
    *(uint64_u *)&g_14ab47820 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47820 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47830 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47830 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47890 = "pH";
    *(uint64_u *)&g_14ab478c0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab478c0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab478d0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab478d0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47930 = "pH";
    *(uint64_u *)&g_14ab47960 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47960 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47970 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47970 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab479d0 = "pH";
    *(uint64_u *)&g_14ab47a00 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47a00 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47a10 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47a10 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47a70 = "pH";
    *(uint64_u *)&g_14ab47aa0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47aa0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47ab0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47ab0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47b10 = "pH";
    *(uint64_u *)&g_14ab47b40 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47b40 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47b50 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47b50 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47bb0 = "pH";
    *(uint64_u *)&g_14ab47be0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47be0 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47bf0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47bf0 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47c50 = "pH";
    *(uint64_u *)&g_14ab47c80 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47c80 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47c90 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47c90 + 8) = 0xff7fffffff7fffff;
    *(ptr_u *)&g_14ab47cf0 = "pH";
    *(uint64_u *)&g_14ab47d20 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14ab47d20 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14ab47d30 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_14ab47d30 + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)&g_14ab47d90 = 0;
    *(uint64_u *)&g_14ab47da0 = 0;
    *(uint32_u *)&g_14ab47da8 = 0;
    *(uint32_u *)&g_14ab47eb0 = 0;
    *(uint64_u *)&g_14ab47eb8 = 0;
    *(uint32_u *)&g_14ab47ec0 = 0;
    *(uint64_u *)&g_14ab47ec8 = 0;
    *(uint32_u *)&g_14ab47ed0 = 0;
    *(uint32_u *)&g_14ab47f48 = 0;
    *(uint128_u *)&g_14ab47f38 = 0;
    sub_145c0ef10(); return;
}

void sub_145c0ef10(void)
{
    uint64_t v1;
    struct s_14415d3a0_0 *v2;

    v1 = *(uint64_u *)&g_14ab47f40;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab47f40 = 0;
    *(uint32_u *)&g_14ab47f48 = 0;
    *(uint8_t *)&g_14ab47f50 = 0;
    v2 = *(ptr_u *)&g_14ab47f38;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14415d3a0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        *(uint64_u *)&g_14ab47f38 = 0;
    }
    return;
}
