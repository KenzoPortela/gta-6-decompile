#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/CLEAR.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1404ff8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_1406284c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/camera/camera_1407ecc90.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d60.h"
#include "americas/src/sub_story/game/audio/audio_140aed9c0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412810b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/control/control_1413940c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/scene/scene_141793150.h"
#include "americas/src/sub_story/game/scene/scene_141883900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/script/script_141df4ef0.h"
#include "americas/src/sub_story/game/audio/audio_141fbfbc0.h"
#include "americas/src/sub_story/game/audio/audio_141fbfc30.h"
#include "americas/src/sub_story/game/audio/audio_141fc0030.h"
#include "americas/src/sub_story/game/audio/audio_141fc0f70.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

void sub_145bfca10(void)
{
    *(uint64_u *)&g_147bc8d28 = sub_14520aef0(0xb77a4e4d);
    sub_140e12db0(&g_147bc8d30, 0x85d2e42, 0.005f);
    sub_140e12db0(&g_147bc8dbc, 0x2714c81d, 3000.0f);
    sub_145271bd0(&g_147bd0610, 0x7fdf00d2);
    sub_145bfcab0();
    sub_145bfcc60();
    sub_145bfcef0();
    sub_141df4ef0();
    sub_145bfcbe0();
    sub_145bfcb60();
    sub_1400fd6e0(&g_147bc8dd0);
    sub_145bfcb00();
    sub_140522430(&g_147bc8dd0); return;
}

void sub_145bfcab0(void)
{
    sub_141c9f780(&g_147bc8d40, 0x2ce0d26e);
    sub_141c9f780(&g_147bc8d58, 0x82dc82cc);
    sub_141c9f780(&g_147bc8d70, 0x6da1cb71);
    sub_141c9f780(&g_147bc8d88, 0x95c1b14f); return;
}

void sub_145bfcb00(void)
{
    uint32_t v1;
    struct s_1403c9020_0 *v2;
    uint64_t v3, v4, v5;

    v1 = *(uint32_u *)&g_147bc8e04;
    if (v1 == 0) {
        (void)(atomic_xchg32((uint64_t)&g_147bc8e04, 0));
        return;
    }
    v2 = (struct s_1403c9020_0 *)&g_147bc8f40;
    v3 = (uint64_t)v1 * 480;
    for (;;) {
        sub_1403c9020(v2);
        if (*(uint16_u *)((void *)v2 - 62) != 0) {
            v4 = *(uint64_u *)((void *)v2 - 72);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v2 = (void *)v2 + 480;
        v5 = v3 - 480;
        if (v3 == 480) break;
        v3 = v5;
    }
    (void)(atomic_xchg32((uint64_t)&g_147bc8e04, 0));
    return;
}

void sub_145bfcb60(void)
{
    struct s_145bfcb60_32 *v1;
    struct s_145bfcb60_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bfcb60_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x66065fd1, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 4016);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bd0b90 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bfcbe0(void)
{
    struct s_145bfcbe0_32 *v1;
    uint64_t v2, v4;
    struct s_145bfcbe0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8b8f67d8, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 216), 216);
    v3 = (struct s_145bfcbe0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 704);
    }
    v4 = local_18;
    *(ptr_u *)&g_147bc85c8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145bfcc60(void)
{
    sub_145bfcd80();
    *(uint32_u *)&g_147bc8400 = 0;
    *(uint64_u *)&g_147bc8408 = 0;
    *(uint32_u *)&g_147bc8418 = 0;
    *(uint64_u *)&g_147bc8420 = 0;
    *(uint32_u *)&g_147bc8430 = 0;
    *(uint64_u *)&g_147bc8438 = 0;
    *(uint32_u *)&g_147bc8448 = 0;
    *(uint64_u *)&g_147bc8450 = 0;
    *(uint32_u *)&g_147bc8460 = 0;
    *(uint64_u *)&g_147bc8468 = 0;
    *(uint32_u *)&g_147bc8478 = 0;
    *(uint64_u *)&g_147bc8480 = 0;
    *(uint32_u *)&g_147bc8490 = 0;
    *(uint64_u *)&g_147bc8498 = 0;
    *(uint32_u *)&g_147bc84a8 = 0;
    *(uint64_u *)&g_147bc84b0 = 0;
    sub_140e12db0(&g_147bc84c0, 0x9837e0c9, 30.0f);
    sub_140e12db0(&g_147bc84d0, 0x4ad532ff, 1.0f);
    sub_140e12db0(&g_147bc84e0, 0x7d5dbb31, 1500.0f);
    sub_140e12db0(&g_147bc84f0, 0x676f0747, 0.5f);
    sub_140e12db0(&g_147bc8500, 0x583dcc5c, 0.45f);
    sub_140e12db0(&g_147bc8510, 0x37c888c7, 0.6f);
    sub_145bfcdd0(); return;
}

void sub_145bfcd80(void)
{
    sub_14132ad80(&g_147bc83e0, 0xf5e522c0);
    sub_14132ad80(&g_148009230, 0x2e7561b2);
    sub_141c9f780(&g_147bc8520, 0x1897936d);
    sub_141c9f780(&g_147bc8538, 0x392f0bd4); return;
}

void sub_145bfcdd0(void)
{
    uint32_t local_1c;
    uint128_t local_18;

    local_18 = 0;
    if ((uint8_t)sub_145171e80(sub_144ddb100(0), 0xeb7d151b, &local_18) != 0) {
        sub_145171d80(&local_18, &local_1c);
        *(uint32_u *)&g_147c30994 = local_1c;
    }
    *(uint64_u *)&g_147c30998 = sub_144e7e0f0(sub_144ddb100(0), 0x87bff09a, 31);
    if ((uint8_t)sub_145171e80(sub_144ddb100(0), 0x3bb8f4d1, &local_18) != 0) {
        sub_145171d80(&local_18, &local_1c);
        *(uint32_u *)&g_147c3098c = local_1c;
    }
    if ((uint8_t)sub_145171e80(sub_144ddb100(0), 0xee4f0a81, &local_18) != 0) {
        sub_145171d80(&local_18, &local_1c);
        *(uint32_u *)&g_147c30990 = local_1c;
    }
    if ((uint8_t)sub_145171e80(sub_144ddb100(0), 0xd3273578, &local_18) != 0) {
        sub_145171d80(&local_18, &local_1c);
    }
    sub_140e12db0(&g_147bd11a0, 0xff02301, -33.0f); return;
}

void sub_145bfcef0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    void *v16;
    uint64_t local_a0;
    uint8_t local_98[64];

    sub_145271bd0(&g_147bc85d0, 0x98697731);
    sub_145271bd0(&g_147bc8608, 0x8e1539ec);
    sub_145271bd0(&g_147bc8640, 0xb695979c);
    sub_145271bd0(&g_147bc8678, 0x9fb0855d);
    sub_145271bd0(&g_147bc86b0, 0xef1c62c1);
    sub_145271bd0(&g_147bc86e8, 0x16e7ecaa);
    sub_145271bd0(&g_147bc8720, 0x958783e8);
    sub_145271bd0(&g_147bc87c8, 0x9bcc3be);
    sub_145271bd0(&g_147bc8758, 0xf284ba25);
    sub_145271bd0(&g_147bc8790, 0x68780037);
    sub_145271bd0(&g_147bc8800, 0x2ac9741f);
    sub_145271bd0(&g_147bc8838, 0x291663eb);
    sub_145271bd0(&g_147bc8870, 0x135291e6);
    sub_145271bd0(&g_147bc88a8, 0xc991e98f);
    sub_145271bd0(&g_147bc88e0, 0xcd6f1a79);
    sub_145271bd0(&g_147bc8918, 0xf59c80ae);
    sub_145271bd0(&g_147bc8950, 0x4542bcae);
    sub_145271bd0(&g_147bc8988, 0x6888a402);
    sub_145271bd0(&g_147bc89c0, 0x4c8b2aed);
    sub_145271bd0(&g_147bc89f8, 0xc09b6c57);
    sub_145271bd0(&g_147bc8b20, 0x4ffadd74);
    sub_145271bd0(&g_147bc8b58, 0x865d8415);
    sub_145534890(local_98, "SCRIPT_%s_VOL", "NORMAL");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v1);
    *(uint32_u *)&g_147bc8b90 = v1;
    sub_145534890(local_98, "AMB_%s_VOL", "NORMAL");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v2);
    *(uint32_u *)&g_147bc8ba4 = v2;
    sub_145534890(local_98, "PAIN_%s_VOL", "NORMAL");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v3);
    *(uint32_u *)&g_147bc8bb8 = v3;
    sub_145534890(local_98, "SCRIPT_%s_VOL", "CLEAR");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v4);
    *(uint32_u *)&g_147bc8b94 = v4;
    sub_145534890(local_98, "AMB_%s_VOL", "CLEAR");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v5);
    *(uint32_u *)&g_147bc8ba8 = v5;
    sub_145534890(local_98, "PAIN_%s_VOL", "CLEAR");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v6);
    *(uint32_u *)&g_147bc8bbc = v6;
    sub_145534890(local_98, "SCRIPT_%s_VOL", "CRITICAL");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v7);
    *(uint32_u *)&g_147bc8b98 = v7;
    sub_145534890(local_98, "AMB_%s_VOL", "CRITICAL");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v8);
    *(uint32_u *)&g_147bc8bac = v8;
    sub_145534890(local_98, "PAIN_%s_VOL", "CRITICAL");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v9);
    *(uint32_u *)&g_147bc8bc0 = v9;
    sub_145534890(local_98, "SCRIPT_%s_VOL", "LEAD_IN");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v10);
    *(uint32_u *)&g_147bc8b9c = v10;
    sub_145534890(local_98, "AMB_%s_VOL", "LEAD_IN");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v11);
    *(uint32_u *)&g_147bc8bb0 = v11;
    sub_145534890(local_98, "PAIN_%s_VOL", "LEAD_IN");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v12);
    *(uint32_u *)&g_147bc8bc4 = v12;
    sub_145534890(local_98, "SCRIPT_%s_VOL", "DEFAULT");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v13);
    *(uint32_u *)&g_147bc8ba0 = v13;
    sub_145534890(local_98, "AMB_%s_VOL", "DEFAULT");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v14);
    *(uint32_u *)&g_147bc8bb4 = v14;
    sub_145534890(local_98, "PAIN_%s_VOL", "DEFAULT");
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v15);
    *(uint32_u *)&g_147bc8bc8 = v15;
    v16 = (void *)&g_14631e070;
    v17 = 16;
    do {
        v18 = *(uint64_u *)v16;
        local_a0 = (uint64_t)v16;
        sub_145534890(local_98, "SCRIPT_%s_%s_VOL", v18, "NORMAL");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v19);
        *(uint32_u *)(g_147bc8a20 + v17) = v19;
        sub_145534890(local_98, "AMB_%s_%s_VOL", v18, "NORMAL");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v20);
        *(uint32_u *)(g_147bc8a70 + v17) = v20;
        sub_145534890(local_98, "PAIN_%s_%s_VOL", v18, "NORMAL");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v21);
        *(uint32_u *)(g_147bc8ac0 + v17) = v21;
        sub_145534890(local_98, "SCRIPT_%s_%s_VOL", v18, "CLEAR");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v22);
        *(uint32_u *)(g_147bc8a24 + v17) = v22;
        sub_145534890(local_98, "AMB_%s_%s_VOL", v18, "CLEAR");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v23);
        *(uint32_u *)(g_147bc8a74 + v17) = v23;
        sub_145534890(local_98, "PAIN_%s_%s_VOL", v18, "CLEAR");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v24);
        *(uint32_u *)(g_147bc8ac4 + v17) = v24;
        sub_145534890(local_98, "SCRIPT_%s_%s_VOL", v18, "CRITICAL");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v25);
        *(uint32_u *)(g_147bc8a28 + v17) = v25;
        sub_145534890(local_98, "AMB_%s_%s_VOL", v18, "CRITICAL");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v26);
        *(uint32_u *)(g_147bc8a78 + v17) = v26;
        sub_145534890(local_98, "PAIN_%s_%s_VOL", v18, "CRITICAL");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v27);
        *(uint32_u *)(g_147bc8ac8 + v17) = v27;
        sub_145534890(local_98, "SCRIPT_%s_%s_VOL", v18, "LEAD_IN");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v28);
        *(uint32_u *)(g_147bc8a2c + v17) = v28;
        sub_145534890(local_98, "AMB_%s_%s_VOL", v18, "LEAD_IN");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v29);
        *(uint32_u *)(g_147bc8a7c + v17) = v29;
        sub_145534890(local_98, "PAIN_%s_%s_VOL", v18, "LEAD_IN");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v30);
        *(uint32_u *)(g_147bc8acc + v17) = v30;
        sub_145534890(local_98, "SCRIPT_%s_%s_VOL", v18, "DEFAULT");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v31);
        *(uint32_u *)(g_147bc8a30 + v17) = v31;
        sub_145534890(local_98, "AMB_%s_%s_VOL", v18, "DEFAULT");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v32);
        *(uint32_u *)(g_147bc8a80 + v17) = v32;
        sub_145534890(local_98, "PAIN_%s_%s_VOL", v18, "DEFAULT");
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v33);
        *(uint32_u *)(g_147bc8ad0 + v17) = v33;
        v16 = (void *)(local_a0 + 8);
        v17 = v17 + 20;
    } while (v17 != 96);
    sub_140e12db0(&g_147bc8bcc, 0xe6f09082, -20.0f);
    sub_140e12db0(&g_147bc8bdc, 0x9e4ae835, 3.0f);
    sub_140e12db0(&g_147bc8bec, 0x70d6f3e3, 200.0f);
    sub_140e12db0(&g_147bc8bfc, 0xe452c60f, 200.0f);
    sub_140e12db0(&g_147bc8c0c, 0x6035d5ff, 0.5f);
    sub_140e12db0(&g_147bc8c1c, 0x522ce9, 1000.0f);
    sub_140e12db0(&g_147bc8c2c, 0x62fbff6d, -35.0f);
    sub_140e12db0(&g_147bc8c3c, 0x4574b72e, 200.0f);
    sub_140e12db0(&g_147bc8c4c, 0xba30d9f9, 300.0f);
    sub_140e12db0(&g_147bc8c5c, 0xb7d12b68, 750.0f);
    sub_140e12db0(&g_147bc8c8c, 0xe0f3a512, 1.0f);
    sub_140e12db0(&g_147bc8c6c, 0x1898478, 10.0f);
    sub_140e12db0(&g_147bc8c7c, 0x81f95954, 1.0f);
    sub_140e12db0(&g_147bc8c9c, 0x25d7df21, 1.0f);
    sub_140e12db0(&g_147bc8cac, 0xf2242454, 3000.0f);
    sub_140e12db0(&g_147bc8cbc, 0x58c3a3d9, 65.0f);
    sub_140e12db0(&g_147bc8ccc, 0xc29777c0, 135.0f);
    sub_140e12db0(&g_147bc8cdc, 0x3efcb7a2, 2.0f);
    sub_140e12db0(&g_147bc8cec, 0x5ef70bd9, 5.0f);
    return;
}
