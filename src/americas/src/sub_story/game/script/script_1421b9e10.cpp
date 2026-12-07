#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_14021d000.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/network/network_140bc6430.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/scene/scene_140c17ef0.h"
#include "americas/src/sub_story/game/peds/peds_140c31d00.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/game/network/network_1412db1b0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_1412db6a0.h"
#include "americas/src/sub_story/game/network/network_1412db920.h"
#include "americas/src/sub_story/game/network/network_1412dc480.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33a90.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/audio/audio_141cbef70.h"
#include "americas/src/sub_story/game/audio/audio_141d02aa0.h"
#include "americas/src/sub_story/game/network/network_141d274c0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f940.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/task/ai_141f65bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2c60.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0f80.h"
#include "americas/src/sub_story/game/script/script_145ebed20.h"

int32_t sub_1421b9e10(void)
{
    uint64_t v1, v2, v3, v4, v7, v11;
    struct s_1421b9e10_39 *v5;
    uint8_t v6, v9;
    struct s_1421b9e10_44 *v8;
    struct s_1421b9e10_45 *v10;
    uint32_t v12, v13;
    float v14, v15;

    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499f7788))->ctor(10, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1499f7788 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1499f7788)));
    *(ptr_u *)&g_1499f7788 = (void *)&g_146186898;
    atexit(sub_1421bac50);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1492d79d0))->ctor(31, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1492d79d0 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1492d79d0)));
    *(ptr_u *)&g_1492d79d0 = (void *)&g_146186898;
    atexit(sub_1421bace0);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147127600 = 0;
    *(ptr_u *)&g_147127608 = (void *)sub_140004380;
    *(ptr_u *)&g_147127620 = (void *)sub_145aa2ba0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147127620;
    *(ptr_u *)&g_147127610 = (void *)sub_145aa2c10;
    *(ptr_u *)&g_147127628 = (void *)&g_147127610;
    *(uint64_u *)&g_147127618 = v1;
    *(ptr_u *)&g_147127630 = (void *)&g_1461868a0;
    *(uint64_u *)&g_147127638 = 0;
    *(uint32_u *)&g_147127640 = 0;
    atexit(sub_1421bad70);
    *(uint128_u *)&g_147127648 = 0;
    atexit(sub_1421bada0);
    *(uint64_u *)&g_1471276f8 = 0;
    *(uint64_u *)&g_147127708 = 0;
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147127718 = 0;
    *(uint64_u *)&g_147127748 = 0;
    *(uint64_u *)&g_147127758 = 0;
    *(uint64_u *)&g_147127728 = 0;
    *(uint64_u *)&g_147127738 = 0;
    *(uint8_t *)&g_1471277c7 = 0;
    *(uint128_u *)&g_147127660 = 0;
    *(uint32_u *)&g_1471276d8 = 0;
    *(uint32_u *)&g_1471276db = 0;
    *(uint128_u *)&g_1471277b0 = 0;
    *(uint32_u *)&g_1471277c0 = 0;
    *(ptr_u *)&g_147127700 = (void *)sub_140004380;
    *(ptr_u *)&g_147127778 = (void *)sub_145aa2c60;
    *(ptr_u *)&g_147127730 = (void *)sub_140004380;
    *(ptr_u *)&g_147127740 = (void *)sub_140004380;
    *(ptr_u *)&g_147127710 = (void *)sub_140004380;
    *(ptr_u *)&g_147127788 = (void *)sub_145aa2d90;
    *(ptr_u *)&g_147127790 = (void *)&g_147127778;
    *(ptr_u *)&g_147127720 = (void *)sub_140004380;
    *(ptr_u *)&g_147127750 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_147127798;
    *(ptr_u *)&g_147127760 = (void *)sub_140004380;
    *(ptr_u *)&g_147127768 = (void *)sub_145aa2cd0;
    *(uint64_u *)&g_147127770 = v2;
    *(ptr_u *)&g_147127780 = (void *)&g_147127768;
    *(ptr_u *)&g_147127798 = (void *)sub_145aa2d20;
    *(ptr_u *)&g_1471277a0 = (void *)&g_147127788;
    *(ptr_u *)&g_1471277a8 = (void *)&g_1461868f0;
    atexit(sub_1421badd0);
    sub_145ebed20(((struct s_1418d53f0_0 *)(&g_149eddc88)));
    atexit(sub_1421bae50);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1492d7a08))->ctor(28, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1492d7a08 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1492d7a08)));
    *(ptr_u *)&g_1492d7a08 = (void *)&g_146186898;
    atexit(sub_1421baef0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0f88))->ctor(29, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_148fe0f88 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_148fe0f88)));
    *(ptr_u *)&g_148fe0f88 = (void *)&g_146186898;
    atexit(sub_1421baf80);
    *(uint128_u *)&g_1471277c8 = 0;
    atexit(sub_1421bb010);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(v256_u *)&g_147127800 = v256(0, 0, 0, 0);
        *(v256_u *)&g_1471277e0 = v256(0, 0, 0, 0);
    }
    *(uint32_u *)&g_147127828 = 0;
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    v7 = 0;
    do {
        if (v6 == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v3;
        }
        if (v4 == 0) {
            *(v256_u *)(g_147127850 + v7) = v256(0, 0, 0, 0);
            *(v256_u *)(g_147127830 + v7) = v256(0, 0, 0, 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v3;
        }
        if (v4 == 0) {
            *(v256_u *)(g_147127890 + v7) = v256(0, 0, 0, 0);
            *(v256_u *)(g_147127870 + v7) = v256(0, 0, 0, 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v3;
        }
        if (v4 == 0) {
            *(v256_u *)(g_1471278d0 + v7) = v256(0, 0, 0, 0);
            *(v256_u *)(g_1471278b0 + v7) = v256(0, 0, 0, 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v3;
        }
        if (v4 == 0) {
            *(v256_u *)(g_147127910 + v7) = v256(0, 0, 0, 0);
            *(v256_u *)(g_1471278f0 + v7) = v256(0, 0, 0, 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v3;
        }
        if (v4 == 0) {
            *(v256_u *)(g_147127950 + v7) = v256(0, 0, 0, 0);
            *(v256_u *)(g_147127930 + v7) = v256(0, 0, 0, 0);
        }
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v9 = v8->f0x8_8;
        if (v9 == 0) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = *(uint64_u *)v3;
            v6 = v10->f0x8_8;
        } else {
            v6 = v9;
        }
        if (v4 == 0) {
            *(v256_u *)(g_147127990 + v7) = v256(0, 0, 0, 0);
            *(v256_u *)(g_147127970 + v7) = v256(0, 0, 0, 0);
        }
        v7 = v7 + 384;
    } while (v7 != 1920);
    if (v6 == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(v256_u *)&g_147127fd0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_147127fb0 = v256(0, 0, 0, 0);
    }
    *(uint128_u *)&g_1471287a8 = 0;
    atexit(sub_1421bb050);
    *(uint128_u *)&g_1471287b8 = 0;
    atexit(sub_1421bb090);
    *(uint128_u *)&g_1471287c8 = 0;
    atexit(sub_1421bb0d0);
    *(uint32_u *)&g_1471287e0 = 0xfffffff;
    atexit(sub_1421bb110);
    v11 = 0;
    do {
        *(uint128_u *)(g_14ab3ff08 + v11) = 0;
        *(uint32_u *)(g_14ab3ff18 + v11) = 0;
        v11 = v11 + 32;
    } while (v11 != 8192);
    *(uint32_u *)&g_14ab41f08 = 0;
    atexit(sub_1421bb120);
    *(uint8_t *)&g_147128817 = 0;
    *(uint32_u *)&g_147128810 = 0;
    *(uint128_u *)&g_147128800 = 0;
    atexit(sub_1421bb180);
    sub_145dc0f80();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147128848))->ctor(0xafbc8972);
    *(ptr_u *)&g_147128848 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147128878 = 1;
    v12 = *(uint32_u *)&g_147128854;
    if ((*(uint64_u *)&g_147128868 | *(uint64_u *)&g_147128858) == 0) {
        v13 = *(uint32_u *)&g_147128850;
    } else {
        v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147128870))(&g_147128858);
    }
    *(uint8_t *)&g_147128878 = (uint8_t)sub_1409d3e70(v13 + v12, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    atexit(sub_1421bb200);
    *(uint64_u *)&g_147128888 = 127;
    *(uint64_u *)&g_147128880 = 0xffffffff00000000;
    *(uint32_u *)&g_147128890 = 0;
    *(uint32_u *)&g_14712889c = 1000;
    *(uint64_u *)&g_1471288a8 = 127;
    *(uint64_u *)&g_1471288a0 = 0xffffffff00000000;
    *(uint32_u *)&g_1471288b0 = 0;
    *(uint32_u *)&g_1471288bc = 1000;
    *(uint128_u *)&g_1471288c0 = 0;
    atexit(sub_1421bb210);
    *(uint128_u *)&g_1471288d0 = 0;
    atexit(sub_1421bb350);
    *(uint128_u *)&g_147129070 = 0;
    *(uint64_u *)&g_1471288e0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128900 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128920 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128940 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128960 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128980 = 0x3fffff0fffffff;
    *(uint64_u *)&g_1471289a0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_1471289c0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_1471289e0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128a00 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128a20 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128a40 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128a60 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128a80 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128aa0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128ac0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128ae0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128b00 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128b20 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128b40 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128b60 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128b80 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128ba0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128bc0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128be0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128c00 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128c20 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128c40 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128c60 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128c80 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128ca0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128cc0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128ce0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128d00 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128d20 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128d40 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128d60 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128d80 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128da0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128dc0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128de0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128e00 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128e20 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128e40 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128e60 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128e80 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128ea0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128ec0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128ee0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128f00 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128f20 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128f40 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128f60 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128f80 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128fa0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128fc0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147128fe0 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147129000 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147129020 = 0x3fffff0fffffff;
    *(uint64_u *)&g_147129040 = 0x3fffff0fffffff;
    *(uint32_u *)&g_147129060 = 0;
    atexit(sub_1421bb380);
    *(uint128_u *)&g_147129080 = 0;
    atexit(sub_1421bb3c0);
    *(uint128_t *)&g_1471290d0 = 0;
    *(uint64_u *)&g_1471290f0 = 0;
    *(uint16_u *)&g_1471290f8 = 0;
    *(uint16_u *)&g_147129100 = 0;
    atexit(sub_1421bb400);
    *(uint64_u *)&g_147129108 = 0;
    *(uint32_u *)&g_147129110 = 0;
    *(uint128_u *)&g_147129118 = 0;
    atexit(sub_1421bb420);
    *(uint128_u *)&g_149588648 = 0;
    atexit(sub_1421bb450);
    v14 = *(float_u *)&g_146842f80;
    *(uint32_u *)&g_147129128 = 0;
    *(uint32_u *)&g_14712912c = 0x45610000;
    *(uint32_u *)&g_147129130 = 0x43c80000;
    *(uint32_u *)&g_14712913c = 0x40800000;
    *(uint32_u *)&g_147129168 = 0;
    *(uint32_u *)&g_147129134 = 0x42c80000;
    *(uint32_u *)&g_147129144 = 0x42c80000;
    *(uint32_u *)&g_147129148 = 0x3f800000;
    *(uint32_u *)&g_14712914c = 0x3f800000;
    *(uint32_u *)&g_147129150 = 0x3f800000;
    *(float_u *)&g_147129138 = v14 * v14;
    v15 = *(float_u *)&g_146842f84;
    *(float_u *)&g_147129140 = v15 * v15;
    *(uint64_u *)&g_147129170 = 127;
    *(uint64_u *)&g_147129178 = 127;
    *(uint32_u *)&g_147129180 = 0;
    *(uint64_u *)&g_147129188 = 127;
    *(uint64_u *)&g_147129190 = 127;
    *(v256_u *)&g_147129198 = v256(0, 0, 0, 0);
    atexit(sub_1421bb490);
    *(uint32_u *)&g_1471291b8 = 0;
    *(uint64_u *)&g_1471291c0 = 127;
    *(uint64_u *)&g_1471291c8 = 127;
    *(uint32_u *)&g_1471291d0 = 0;
    *(uint64_u *)&g_1471291d8 = 127;
    *(uint64_u *)&g_1471291e0 = 127;
    *(v256_u *)&g_1471291e8 = v256(0, 0, 0, 0);
    atexit(sub_1421bb9b0);
    *(uint32_u *)&g_147129208 = 0;
    *(uint64_u *)&g_147129210 = 127;
    *(uint64_u *)&g_147129218 = 127;
    *(uint32_u *)&g_147129220 = 0;
    *(uint64_u *)&g_147129228 = 127;
    *(uint64_u *)&g_147129230 = 127;
    *(v256_u *)&g_147129238 = v256(0, 0, 0, 0);
    atexit(sub_1421bbee0);
    *(uint32_u *)&g_147129258 = 0;
    *(uint64_u *)&g_147129260 = 127;
    *(uint64_u *)&g_147129268 = 127;
    *(uint32_u *)&g_147129270 = 0;
    *(uint64_u *)&g_147129278 = 127;
    *(uint64_u *)&g_147129280 = 127;
    *(v256_u *)&g_147129288 = v256(0, 0, 0, 0);
    atexit(sub_1421bc3e0);
    *(uint32_u *)&g_1471292a8 = 0;
    *(uint64_u *)&g_1471292b0 = 127;
    *(uint64_u *)&g_1471292b8 = 127;
    *(uint32_u *)&g_1471292c0 = 0;
    *(uint64_u *)&g_1471292c8 = 127;
    *(uint64_u *)&g_1471292d0 = 127;
    *(v256_u *)&g_1471292d8 = v256(0, 0, 0, 0);
    atexit(sub_1421bc8d0);
    *(uint128_u *)&g_1471293a8 = 0;
    *(ptr_u *)&g_147129308 = (void *)&g_146186950;
    *(uint64_u *)&g_147129310 = 0x4200000042;
    *(uint64_u *)&g_147129318 = 0x3f4000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147129318)) + 8) = 0x3ba3d70a3ba3d70a;
    *(uint64_u *)&g_147129328 = 0x3f8000003f800000;
    *(uint32_u *)&g_147129330 = 200;
    *(uint64_u *)&g_147129334 = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)&g_147129334)) + 8) = 0x3ccccccd3d4ccccd;
    *(uint64_u *)&g_147129344 = 0;
    *(uint32_u *)&g_14712934c = 0;
    *(uint64_u *)&g_147129378 = 0;
    *(uint64_u *)&g_147129380 = 0x3f000000;
    *(uint16_u *)&g_147129388 = 256;
    *(uint64_u *)&g_14712938c = 0x200000014;
    *(uint64_u *)&g_147129398 = 0;
    *(uint64_u *)&g_1471293a0 = 0x1900000032;
    atexit(sub_1421bce20);
    *(uint64_u *)&g_1471293d8 = 512;
    atexit(sub_1421bd040);
    *(uint64_u *)&g_14712b3e0 = 64;
    return atexit(sub_1421bd050);
}
