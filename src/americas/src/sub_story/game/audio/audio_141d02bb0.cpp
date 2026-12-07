#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed2e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5a10.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/network/network_141471ab0.h"
#include "americas/src/sub_story/game/peds/peds_141656a30.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/network/network_141a48750.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/script/script_141c9eaf0.h"
#include "americas/src/sub_story/game/audio/audio_141d03830.h"
#include "americas/src/sub_story/game/vfx/vfx_144865530.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145a7a4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"

int32_t sub_141d02bb0(void)
{
    uint128_t v1, v2;
    v256_t v3, v4;
    struct s_141d02bb0_35 *v5;
    uint64_t v6, v7;

    sub_141d03a60();
    atexit(sub_144865530);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e71220)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e71258)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e71290)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e712c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e71300)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e71338)));
    atexit(sub_144865540);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e71348)));
    atexit(sub_144865550);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e71358)));
    atexit(sub_144865560);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e71368)));
    atexit(sub_144865570);
    *(uint64_u *)&g_149e71378 = 0;
    *(uint32_u *)&g_149e71380 = 0;
    atexit(sub_144865580);
    *(uint64_u *)&g_149e71388 = 0;
    *(uint64_u *)&g_149e71390 = 0xffffffff00000000;
    *(uint32_u *)&g_149e71398 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e713a4)));
    atexit(sub_1448655a0);
    *(uint32_u *)&g_149e713b8 = 0;
    *(uint64_u *)&g_149e713c0 = 0x1f47f;
    *(uint64_u *)&g_149e713c8 = 0x1f47f;
    *(uint32_u *)&g_149e713d0 = 0;
    *(uint64_u *)&g_149e713d8 = 0x1f47f;
    *(uint64_u *)&g_149e713e0 = 0x1f47f;
    *(uint32_u *)&g_149e713e8 = 0;
    *(uint64_u *)&g_149e713f0 = 0x1f47f;
    *(uint64_u *)&g_149e713f8 = 0x1f47f;
    *(uint32_u *)&g_149e71400 = 0;
    *(uint64_u *)&g_149e71408 = 0x1f47f;
    *(uint64_u *)&g_149e71410 = 0x1f47f;
    *(uint32_u *)&g_149e71418 = 0;
    *(uint64_u *)&g_149e71420 = 0x1f47f;
    *(uint64_u *)&g_149e71428 = 0x1f47f;
    *(uint8_t *)&g_149e71450 = 1;
    *(uint128_u *)&g_149e71c60 = 0;
    *(uint64_u *)&g_149e71430 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e71430)) + 8) = 0x7a245fc9;
    *(uint64_u *)&g_149e71440 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e71440)) + 8) = 0xdfcfd657;
    atexit(sub_1448655b0);
    *(uint32_u *)&g_149e71c70 = 0;
    *(uint64_u *)&g_149e71c78 = 127;
    *(uint64_u *)&g_149e71c80 = 127;
    *(uint128_u *)&g_149e71c40 = 0;
    atexit(sub_1448655f0);
    *(uint128_u *)&g_149e71c50 = 0;
    atexit(sub_144865630);
    *(uint128_u *)&g_149e71480 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144865670,   &v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1,   &v2);
    } else {
        v2 = __clobbered_xmm0;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_149e71d10 = 0;
    }
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    *(v256_u *)&g_149e71d94 = v4;
    *(v256_u *)&g_149e71d74 = v4;
    *(v256_u *)&g_149e71d54 = v4;
    *(v256_u *)&g_149e71d34 = v4;
    *(uint64_u *)&g_149e71fc0 = 0;
    atexit(sub_144865680);
    *(uint64_u *)&g_149e71ff0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_149e71ff0)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_149e72000 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_149e72000)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_149e72018 = 127;
    *(uint64_u *)&g_149e72010 = 0xffffffff00000000;
    *(uint32_u *)&g_149e72020 = 0;
    *(uint64_u *)&g_149e71490 = 0;
    *(uint32_u *)&g_149e71498 = 0;
    *(uint32_u *)&g_149e7202c = 1000;
    *(uint128_u *)&g_149e714a0 = 0;
    v5 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149e72050));
    if (v5 != NULL) {
        sub_145520620(((struct s_140003fc0_36 *)(&g_149e714a0)), v5->f0xc_32);
    }
    atexit(sub_1448656b0);
    sub_145a7a4d0();
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e727b8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e727f0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e72828)));
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149e72860))->ctor_19();
    *(ptr_u *)&g_149e72860 = (void *)&g_146683cb8;
    atexit(sub_1448656f0);
    *(uint128_u *)&g_149e728a8 = 0;
    atexit(sub_144865770);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e728c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e72900)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e71ca0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e71cd8)));
    v6 = 0;
    do {
        *(uint128_u *)(g_149e72938 + v6) = 0;
        sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)&g_149e72948)) + v6)));
        *(uint8_t *)(g_149e72970 + v6) = 0;
        v6 = v6 + 64;
    } while (v6 != 8192);
    *(uint64_u *)&g_149e74938 = 0;
    *(uint32_u *)&g_149e74940 = 0;
    *(uint64_u *)&g_149e74a20 = 0;
    *(uint64_u *)&g_149e74a28 = 0;
    *(uint32_u *)&g_149e74a30 = 0;
    *(uint64_u *)&g_149e74a38 = 0;
    *(uint32_u *)&g_149e74a40 = 0;
    *(uint64_u *)&g_149e74a48 = 0;
    *(uint32_u *)&g_149e74a50 = 0;
    *(uint64_u *)&g_149e74a58 = 0;
    *(uint32_u *)&g_149e74a60 = 0;
    *(uint64_u *)&g_149e74a68 = 0;
    *(uint32_u *)&g_149e74a70 = 0;
    *(uint64_u *)&g_149e74a78 = 0;
    *(uint32_u *)&g_149e74a80 = 0;
    *(uint64_u *)&g_149e74a88 = 0;
    *(uint32_u *)&g_149e74a90 = 0;
    *(uint64_u *)&g_149e74a98 = 0;
    *(uint32_u *)&g_149e74aa0 = 0;
    *(uint64_u *)&g_149e74aa8 = 0;
    *(uint32_u *)&g_149e74ab0 = 0;
    *(uint64_u *)&g_149e74ab8 = 0;
    *(uint32_u *)&g_149e74ac0 = 0;
    *(uint64_u *)&g_149e74ac8 = 0;
    *(uint32_u *)&g_149e74ad0 = 0;
    *(uint64_u *)&g_149e74ad8 = 0;
    *(uint32_u *)&g_149e74ae0 = 0;
    *(uint64_u *)&g_149e74ae8 = 0;
    *(uint32_u *)&g_149e74af0 = 0;
    *(uint64_u *)&g_149e74af8 = 0;
    *(uint32_u *)&g_149e74b00 = 0;
    *(uint64_u *)&g_149e74b08 = 0;
    *(uint32_u *)&g_149e74b10 = 0;
    *(uint64_u *)&g_149e74b18 = 0;
    *(uint32_u *)&g_149e74b20 = 0;
    *(uint128_u *)&g_149e74948 = 0;
    *(uint32_u *)&g_149e74958 = 0;
    *(uint128_u *)&g_149e74960 = 0;
    *(uint32_u *)&g_149e74970 = 0;
    *(uint128_u *)&g_149e74978 = 0;
    *(uint32_u *)&g_149e74988 = 0;
    *(uint128_u *)&g_149e74990 = 0;
    *(uint32_u *)&g_149e749a0 = 0;
    *(uint128_u *)&g_149e749a8 = 0;
    *(uint32_u *)&g_149e749b8 = 0;
    *(uint32_u *)&g_149e749d0 = 0;
    *(uint128_u *)&g_149e749c0 = 0;
    *(uint32_u *)&g_149e749e8 = 0;
    *(uint128_u *)&g_149e749d8 = 0;
    *(uint32_u *)&g_149e74a00 = 0;
    *(uint128_u *)&g_149e749f0 = 0;
    *(uint32_u *)&g_149e74a18 = 0;
    *(uint128_u *)&g_149e74a08 = 0;
    *(uint32_u *)&g_149e74b28 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e74b30)));
    atexit(sub_1448657b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e74b40)));
    atexit(sub_1448657c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e74b50)));
    atexit(sub_1448657d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e74b60)));
    atexit(sub_1448657e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e74b70)));
    atexit(sub_1448657f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e74b80)));
    atexit(sub_144865800);
    *(uint128_u *)&g_149e74b90 = 0;
    atexit(sub_144865810);
    *(uint32_u *)&g_149e74ba0 = 0;
    *(uint64_u *)&g_149e74ba8 = 0x1f47f;
    *(uint64_u *)&g_149e74bb0 = 0x1f47f;
    *(uint32_u *)&g_149e74bb8 = 0;
    *(uint64_u *)&g_149e74bc0 = 0x1f47f;
    *(uint64_u *)&g_149e74bc8 = 0x1f47f;
    *(uint32_u *)&g_149e74bd0 = 0;
    *(uint64_u *)&g_149e74bd8 = 0x1f47f;
    *(uint64_u *)&g_149e74be0 = 0x1f47f;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_149e74da0))->ctor();
    *(ptr_u *)&g_149e74da0 = (void *)&g_146683ce0;
    v7 = 240;
    do {
        sub_141d03830(((struct s_1403e1570_0 *)(((char *)((void *)&g_149e74da0)) + v7)));
        v7 = v7 + 752;
    } while (v7 != 0x178f0);
    *(uint64_u *)&g_149e8c6a0 = 127;
    *(uint64_u *)&g_149e8c698 = 0xffffffff00000000;
    *(uint32_u *)&g_149e8c6a8 = 0;
    *(uint32_u *)&g_149e8c6b4 = 1000;
    atexit(sub_144865850);
    *(uint64_u *)&g_149e8c6e0 = 0;
    *(uint64_u *)&g_149e8c6e8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e8c6f0 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8d7f0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8d828)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8d860)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8d898)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8d8d0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8d908)));
    *(uint32_u *)&g_149e8d940 = 0;
    *(uint64_u *)&g_149e8d948 = 127;
    *(uint64_u *)&g_149e8d950 = 127;
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149e8d958))->ctor_19();
    *(ptr_u *)&g_149e8d958 = (void *)&g_146683cb8;
    atexit(sub_1448658b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8d998)));
    atexit(sub_144865930);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8d9a8)));
    atexit(sub_144865940);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8d9b8)));
    atexit(sub_144865950);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8d9c8)));
    atexit(sub_144865960);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8d9d8)));
    atexit(sub_144865970);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8d9e8)));
    atexit(sub_144865980);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8d9f8)));
    atexit(sub_144865990);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da08)));
    atexit(sub_1448659a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da18)));
    atexit(sub_1448659b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da28)));
    atexit(sub_1448659c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da38)));
    atexit(sub_1448659d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da48)));
    atexit(sub_1448659e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da58)));
    atexit(sub_1448659f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da68)));
    atexit(sub_144865a00);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da78)));
    atexit(sub_144865a10);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da88)));
    atexit(sub_144865a20);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8da98)));
    atexit(sub_144865a30);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8daa8)));
    atexit(sub_144865a40);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dab8)));
    atexit(sub_144865a50);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dac8)));
    atexit(sub_144865a60);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dad8)));
    atexit(sub_144865a70);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dae8)));
    atexit(sub_144865a80);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8daf8)));
    atexit(sub_144865a90);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8db08)));
    atexit(sub_144865aa0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8db18)));
    atexit(sub_144865ab0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8db28)));
    atexit(sub_144865ac0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8db40)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8db50)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8db60)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8db70)));
    atexit(sub_144865ad0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8db80)));
    *(uint64_u *)&g_149e8dbb8 = 0;
    *(uint64_u *)&g_149e8dbc0 = 0xffffffff00000000;
    *(uint32_u *)&g_149e8dbc8 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8dbd0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dc08)));
    atexit(sub_144865b10);
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149e8dc18))->ctor_19();
    *(ptr_u *)&g_149e8dc18 = (void *)&g_146683cb8;
    atexit(sub_144865b20);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dc58)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dc68)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dc78)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dc88)));
    atexit(sub_144865ba0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dc98)));
    atexit(sub_144865be0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dca8)));
    atexit(sub_144865bf0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dcb8)));
    atexit(sub_144865c00);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dcc8)));
    atexit(sub_144865c10);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dcd8)));
    atexit(sub_144865c20);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dd28)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dd38)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dd48)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dd58)));
    atexit(sub_144865c30);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8dd70)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dda8)));
    atexit(sub_144865c70);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8ddb8)));
    atexit(sub_144865c80);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8ddc8)));
    atexit(sub_144865c90);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8ddd8)));
    sub_1407cc710(&g_149e8de10);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e8de18)));
    *(uint32_u *)&g_149e8de50 = 0;
    *(uint64_u *)&g_149e8de58 = 127;
    *(uint64_u *)&g_149e8de60 = 127;
    *(uint64_u *)&g_149e8de68 = 0xffffffffffffffff;
    *(uint8_t *)&g_149e8de70 = 0;
    *(uint32_u *)&g_149e8de78 = 0;
    *(uint64_u *)&g_149e8de80 = 127;
    *(uint64_u *)&g_149e8de88 = 127;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8de90)));
    atexit(sub_144865ca0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e8dea0)));
    atexit(sub_144865cb0);
    *(uint64_u *)&g_149e8df30 = 0;
    *(v256_u *)&g_149e8def0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e8df10 = v256(0, 0, 0, 0);
    memset(&g_149e8df38, 0, 384);
    *(uint64_u *)&g_149e8e0b8 = 3;
    return atexit(sub_144865cc0);
}
