#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc20b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc21c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d600.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/task/ai_14162b780.h"
#include "americas/src/sub_story/game/system/system_14165fa50.h"
#include "americas/src/sub_story/game/renderer/renderer_141712b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf760.h"
#include "americas/src/sub_story/game/network/network_141c1ace0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2890.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfae80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f770.h"
#include "americas/src/sub_story/game/peds/peds_141d8e470.h"
#include "americas/src/sub_story/game/scene/scene_141dac680.h"
#include "americas/src/sub_story/game/network/network_141df7a90.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68770.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68830.h"
#include "americas/src/sub_story/game/network/network_141fb2210.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/system/system_142212f80.h"
#include "americas/src/sub_story/game/system/system_142213740.h"
#include "americas/src/sub_story/game/system/system_142213940.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_142357400.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb210.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb380.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb640.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_14293ece0.h"
#include "americas/src/sub_story/game/physics/physics_14293ee20.h"
#include "americas/src/sub_story/game/script/script_14293f1b0.h"
#include "americas/src/sub_story/game/script/script_14293f1e0.h"
#include "americas/src/sub_story/game/script/script_14293f270.h"
#include "americas/src/sub_story/game/script/script_14293f370.h"
#include "americas/src/sub_story/game/system/system_143d973f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/physics/physics_144ec7c70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455dffc8.h"
#include "americas/src/sub_story/game/network/network_1455e0044.h"
#include "americas/src/sub_story/game/network/network_1455e02d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd4b0.h"
#include "americas/src/sub_story/game/text/text_14582a610.h"
#include "americas/src/sub_story/game/text/text_1458937d0.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f200.h"
#include "americas/src/sub_story/game/network/network_145b2aec0.h"
#include "americas/src/sub_story/game/animation/animation_145b56d10.h"
#include "americas/src/sub_story/game/text/text_145c90c20.h"

uint64_t sub_142236690(struct s_142236690_0 *a1)
{
    uint64_t v1;
    struct s_142236690_32 *v2;
    struct s_142358900_0 *v3;
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_1423c1ab0(local_18);
    v1 = VCALL(a1, 0)(a1, local_18);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_142236690_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return v1;
    }
    sub_142357400(local_14);
    v1 = VCALL(v2, 0)(v2, local_14);
    if ((uint8_t)v1 != 0) {
        v1 = v2->f0x8_64;
        if (v1 == *(uint64_u *)&g_147453540 && v2->f0x10_32 == 0xbecd815a) {
            sub_144ec8b40();
            v3 = (struct s_142358900_0 *)sub_1453d54b0();
            v1 = sub_142359a70(v3, *(uint64_u *)&g_147453540);
            *(uint64_u *)&g_147453540 = 0;
        }
    }
    return v1;
}

void sub_142236720(void)
{
    struct s_142358900_0 *v1;
    uint64_t v2;

    if ((uint8_t)sub_140118b50() == 0) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_142358900_0 *)sub_1453d54b0();
    v2 = *(uint64_u *)&g_147453540;
    if (v2 != 0) {
        sub_142359a70(v1, v2);
    }
    *(uint64_u *)&g_147453540 = sub_142358dc0(v1, 0x1393cfb0, 0x4064ecc0, 1, 0, 0x9e2894f1);
    sub_14220f1e0(0xff46dbe5, 0x4064ecc0); return;
}

void sub_1422367a0(void)
{
    struct s_1428cb210_0 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v11, v12, v14, v15, v16, v17, v19, v20, v21, v23, v24;
    uint8_t v6, v10, v13, v18, v22;
    uint8_t local_158[52];
    uint8_t local_124[12];
    uint8_t local_118[256];

    sub_143d97af0();
    sub_1428cb050();
    if (__builtin_expect(!!(*(uint8_t *)&g_1478d5690 == 0), 0)) {
        v1 = (struct s_1428cb210_0 *)&g_1474533e0;
        v2 = (uint64_t)"G://settings/";
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v4 = 0;
    } else {
        *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_118, ((void *)("%ssettings/")), &g_1478d5690);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5eb0 + 208))(&g_1478f5eb0, local_118);
        v1 = (struct s_1428cb210_0 *)&g_1474533e0;
        v2 = (uint64_t)local_118;
        v3 = 0;
        v4 = (uint64_t)&g_1478f5eb0;
    }
    sub_1428cb210(v1, ((void *)(v2)), v3, v4);
    *(uint64_u *)local_118 = 0x6a5d635d67665663;
    *(uint32_u *)&local_118[7] = 0xfa28326a;
    *(uint8_t *)&local_118[11] = 1;
    v5 = 0;
    v6 = 16;
    do {
        v7 = (uint64_t)local_158 + v5;
        *(uint8_t *)(v7 + 76) = *(uint8_t *)(v7 + 64) + v6;
        v5 = v5 + 1;
        v6 = v6 - 1;
    } while (v5 != 11);
    sub_141fb2210(((struct class_1462fc810 *)(&g_1474533e0)), &local_118[12]);
    if (*(uint8_t *)&local_118[11] == 1) {
        v8 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_158 + v8 + 87) = 0;
            v8 = v8 + 1;
        } while (v8 != 0);
    }
    sub_142236a40();
    *(uint64_u *)local_118 = 0xcac7c8c8d8d1cdc3;
    *(uint32_u *)&local_118[8] = 0x6b99ced0;
    *(uint8_t *)&local_118[12] = 1;
    v9 = 0;
    v10 = 160;
    do {
        v11 = (uint64_t)local_158 + v9;
        *(uint8_t *)(v11 + 77) = *(uint8_t *)(v11 + 64) + v10;
        v9 = v9 + 1;
        v10 = v10 - 1;
    } while (v9 != 12);
    *(uint64_u *)&local_158[40] = 0xe1d3ddd0e0d9d5cb;
    *(uint32_u *)&local_158[47] = 0x72a0e3e1;
    *(uint8_t *)&local_158[51] = 1;
    v12 = 0;
    v13 = 152;
    do {
        v14 = (uint64_t)local_158 + v12;
        *(uint8_t *)(v14 + 52) = *(uint8_t *)(v14 + 40) + v13;
        v12 = v12 + 1;
        v13 = v13 - 1;
    } while (v12 != 11);
    sub_1428cafc0(((uint64_t)(local_124)), ((uint64_t)(&local_118[13])));
    if (*(uint8_t *)&local_158[51] == 1) {
        v15 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_158 + v15 + 63) = 0;
            v15 = v15 + 1;
        } while (v15 != 0);
    }
    if (*(uint8_t *)&local_118[12] == 1) {
        v16 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_158 + v16 + 89) = 0;
            v16 = v16 + 1;
        } while (v16 != 0);
    }
    *(uint64_u *)local_118 = 0x7c86b9b9b6b5b6a9;
    *(uint16_u *)&local_118[8] = 334;
    v17 = 0;
    v18 = 186;
    do {
        v19 = (uint64_t)local_158 + v17;
        *(uint8_t *)(v19 + 74) = *(uint8_t *)(v19 + 64) + v18;
        v17 = v17 + 1;
        v18 = v18 - 1;
    } while (v17 != 9);
    sub_1428cb210(((struct class_1462fc810 *)(&g_1474531b0)), &local_118[10], 1, 0);
    if (*(uint8_t *)&local_118[9] == 1) {
        v20 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_158 + v20 + 83) = 0;
            v20 = v20 + 1;
        } while (v20 != 0);
    }
    *(uint64_u *)local_118 = 0xf2ece9eaebf2e5ea;
    *(uint32_u *)&local_118[8] = 0x8ebcc6f0;
    *(uint8_t *)&local_118[12] = 1;
    v21 = 0;
    v22 = 125;
    do {
        v23 = (uint64_t)local_158 + v21;
        *(uint8_t *)(v23 + 77) = *(uint8_t *)(v23 + 64) + v22;
        v21 = v21 + 1;
        v22 = v22 - 1;
    } while (v21 != 12);
    sub_141fb2210(((struct class_1462fc810 *)(&g_1474531b0)), &local_118[13]);
    if (*(uint8_t *)&local_118[12] == 1) {
        v24 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_158 + v24 + 89) = 0;
            v24 = v24 + 1;
        } while (v24 != 0);
    }
    return;
}

void sub_142236a40(void)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[58];
    uint8_t local_1e[30];

    *(uint64_u *)&local_58[41] = 0x17132515fcdc121e;
    *(uint64_u *)&local_58[49] = 0xbb20292ae5172915;
    *(uint64_u *)&local_58[32] = 0xedd8e2160f091904;
    *(uint64_u *)&local_58[40] = 0x132515fcdc121e1a;
    *(uint8_t *)&local_58[57] = 1;
    v1 = 0;
    v2 = 93;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 58) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 25);
    sub_141df7a90(((uint64_t)(local_1e)));
    if (*(uint8_t *)&local_58[57] == 1) {
        v4 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_58 + v4 + 83) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return;
}

int8_t class_1462fd890::sub_142236ab0()
{
    if (this == NULL) {
        sub_142236720();
    }
    return this != NULL;
}

struct s_1401bd1f0_0 *sub_142236ae0(struct s_142236ae0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v11;
    struct s_1403c9020_0 *v3, *v6;
    void *v9, *v10;
    struct s_1401bd1f0_0 *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_1403c9020_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_1403c9020_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = ((char *)((void *)v3)) + v8;
                if (v9 != NULL) {
                    v10 = ((char *)((void *)v6)) + v8;
                    *(uint128_u *)v10 = 0;
                    *(uint128_u *)v9 = *(uint128_u *)v10;
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            do {
                sub_1403c9020(v6);
                v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v12 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v2 << 4)));
    if (v3 != NULL) {
        sub_1401bd1f0(v12, 0, 0);
    }
    return v12;
}

struct s_141712b70_0 *sub_142236bc0(struct s_141712b70_0 *a1)
{
    sub_141712b70(a1, ((void *)("%ROOT%")), ((void *)("G:/")));
    sub_141f68770();
    sub_141712b70(a1, ((void *)("%PACKDATA%")), &g_1474539d5);
    sub_141712b70(a1, ((void *)("%PLATFORM%")), ((void *)("xbsx")));
    sub_141712b70(a1, ((void *)("%PROJECT%")), ((void *)("americas")));
    sub_141712b70(a1, ((void *)("//")), ((void *)(&g_146789896)));
    return a1;
}

void sub_142236c50(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1474539d4 == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1474539e1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142236c80(uint64_t a1)
{
    if (a1 != 0) {
        sub_1428cb640(((void *)(a1))); return;
    }
    return;
}

void sub_142236c90(void)
{
    struct s_142236e00_0 *v1;
    struct s_145a3f200_0 *v2;
    struct class_146195668 *v3;
    struct s_142236c90_32 *v4;
    struct s_14293f1e0_0 *v5;
    uint64_t v6;
    uint8_t v7;
    struct s_142236c90_33 *v8;
    struct s_142236c90_34 *v9;

    *(uint32_u *)&g_1474530b0 = 0x2f3a47;
    *(ptr_u *)&g_1468929b0 = (void *)sub_144ec7c90;
    sub_14162b780(((struct s_14162b780_0 *)(sub_140643cd0())), ((uint64_t)(&g_1474530b0)));
    sub_145b56d10();
    if (__builtin_expect(!!(*(uint64_u *)&g_147453e58 == 0), 0)) {
        v1 = (struct s_142236e00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
        sub_14582a610(v1);
        *(ptr_u *)&g_147453e58 = v1;
        sub_142236e00(v1);
    }
    v2 = ((struct class_146195668 *)(*(ptr_u *)&g_147f00510));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct class_146195668 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(704, 8);
        ((struct class_146195668 *)(v3))->ctor();
        v3->vt = ((struct class_146195668_vtbl *)((void *)&g_146195668));
        *(ptr_u *)&g_147f00510 = v3;
        ((struct class_146195668 *)(v3))->sub_145b2aec0();
        v2 = ((struct class_146195668 *)(*(ptr_u *)&g_147f00510));
    }
    sub_14293f370();
    ((struct class_146195668 *)(v2))->sub_14293ee20();
    v4 = ((struct s_142236c90_32 *)(*(ptr_u *)&g_147f00510));
    v5 = (struct s_14293f1e0_0 *)v4->f0x2b0_64;
    v6 = sub_14293f1e0(v5);
    v7 = 1;
    if ((uint8_t)v6 == 0) {
        *(uint8_t *)&g_14684841e = v7;
        sub_1422367a0(); return;
    }
    if ((uint8_t)sub_14293f270(((struct class_1463012d0 *)(v4->f0x2a0_64)), v5) == 0) {
        v7 = 0;
    } else {
        v8 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
        if ((uint8_t)sub_141d4f770(((void *)(v8->f0x2a0_64)), ((struct s_140106fd0_42 *)(v8->f0x2b0_64)), ((void *)(&g_1463011e4))) != 0) {
            v9 = ((struct s_142236c90_34 *)(*(ptr_u *)&g_147f00510));
            v7 = (uint8_t)sub_141cfae80(((struct class_1463012d0 *)(v9->f0x2a0_64)), v9->f0x2b0_64, ((uint64_t)(&g_1463011e4)));
        }
    }
    *(uint8_t *)&g_14684841e = v7;
    sub_1422367a0(); return;
}

void sub_142236e00(struct s_142236e00_0 *a1)
{
    struct s_14056eb30_0 *v1;
    uint8_t v2, v4, v10, v14, v27, v29, v32, v33;
    uint64_t v3, v5, v6, v7, v9, v11, v13, v15, v38, v39;
    struct s_140715f40_0 *v8;
    struct s_140704900_0 *v12;
    struct s_142236e00_33 *v16, *v19, *v23;
    void *v17, *v26, *v28;
    uint32_t v18, v20, v21, v22, v24, v30, v34, v35, v36, v37;
    struct s_142236e00_35 *v25;
    bool v31;
    uint8_t local_d8[52];
    uint8_t local_a4[31];
    uint8_t local_85[29];
    uint8_t local_68[32];

    *(uint64_u *)&local_d8[40] = 0x9030204fcf3f0fe;
    *(uint32_u *)&local_d8[47] = 0x98c6d009;
    *(uint8_t *)&local_d8[51] = 0;
    sub_145c90c20();
    sub_141f68770();
    *(uint16_u *)&local_a4[28] = 0xb71d;
    *(uint64_u *)&local_a4[12] = 0x150f0c0d140b0816;
    *(uint64_u *)&local_a4[20] = 0x1e1a212114dfe913;
    *(uint8_t *)&local_a4[30] = 0;
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, &g_1474539f6, ((void *)(&g_14678d1bb))) != 0) {
        v2 = 114;
        *(uint8_t *)&local_d8[51] = 1;
        v3 = 0xfffffffffffffff5;
        v4 = v2;
        do {
            v5 = (uint64_t)local_d8 + v3;
            *(uint8_t *)(v5 + 63) = *(uint8_t *)(v5 + 51) + v4;
            v3 = v3 + 1;
            v4 = v4 - 1;
        } while (v3 != 0);
        sub_1422371f0(a1, ((uint64_t)(&g_1478f5eb0)), local_a4);
        if (*(uint8_t *)&local_d8[51] == 0) {
            *(uint8_t *)&local_d8[51] = 1;
            v6 = 0xfffffffffffffff5;
            do {
                v7 = (uint64_t)local_d8 + v6;
                *(uint8_t *)(v7 + 63) = *(uint8_t *)(v7 + 51) + v2;
                v6 = v6 + 1;
                v2 = v2 - 1;
            } while (v6 != 0);
        }
        sub_141d8e470();
        sub_1422371f0(a1, ((uint64_t)(&g_1478f5e80)), local_a4);
        v8 = (struct s_140715f40_0 *)sub_140643cd0();
        if (*(uint8_t *)&local_d8[51] == 0) {
            *(uint8_t *)&local_d8[51] = 1;
            v9 = 0xfffffffffffffff5;
            v10 = 114;
            do {
                v11 = (uint64_t)local_d8 + v9;
                *(uint8_t *)(v11 + 63) = *(uint8_t *)(v11 + 51) + v10;
                v9 = v9 + 1;
                v10 = v10 - 1;
            } while (v9 != 0);
        }
        sub_140715f40(v8, local_a4);
        sub_1422372c0(a1);
        v12 = (struct s_140704900_0 *)sub_140643cd0();
        sub_140704900(v12);
        if (a1->f0x0_64 == 0) {
            if (*(uint8_t *)&local_a4[30] == 0) {
                *(uint8_t *)&local_a4[30] = 1;
                v13 = 0xffffffffffffffee;
                v14 = 90;
                do {
                    v15 = (uint64_t)local_d8 + v13;
                    *(uint8_t *)(v15 + 101) = *(uint8_t *)(v15 + 82) + v14;
                    v13 = v13 + 1;
                    v14 = v14 - 1;
                } while (v13 != 0);
            }
            if ((uint8_t)sub_142237480(a1, ((struct s_140059e60_0 *)(local_85))) != 0) {
                v16 = (struct s_142236e00_33 *)a1->f0x0_64;
                v17 = (void *)v16->f0x38_64;
                if (v17 != NULL) {
                    sub_142213940(v17);
                    v16 = (struct s_142236e00_33 *)a1->f0x0_64;
                }
                v18 = *(uint32_u *)&g_147453dbc;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v19 = v16;
                } else {
                    sub_1455db994();
                    v19 = (struct s_142236e00_33 *)a1->f0x0_64;
                }
                v20 = v16->f0x0_32;
                v21 = v19->f0x4_32;
                if ((uint8_t)sub_142237720() == 0) {
                    v22 = v21;
                } else {
                    v23 = (struct s_142236e00_33 *)a1->f0x0_64;
                    v24 = v23->f0x4c_32;
                    if (v24 == 0) {
                        v22 = v21;
                    } else {
                        v25 = (struct s_142236e00_35 *)v23->f0x50_64;
                        v26 = ((char *)((void *)v25)) + (uint64_t)v24 * 24;
                        *(ptr_u *)&local_85[21] = v26;
                        v27 = v24;
                        do {
                            *(uint32_u *)&g_1474539c0 = v25->f0x8_32;
                            *(uint32_u *)&g_1474539c4 = v25->f0xc_32;
                            v28 = (void *)v25->f0x10_64;
                            if (v28 != NULL && *(uint8_t *)v28 != 0) {
                                *(v256_u *)local_68 = v256(0, 0, 0, 0);
                                v29 = *(uint8_t *)v28;
                                v27 = v29;
                                if (v29 == 0) goto continue_b37;
                                v30 = 0;
                                for (;;) {
                                    if (v27 != 0) {
                                        if (v27 != 124) {
                                            if (v30 <= 30) {
                                                *(uint8_t *)(local_d8 + v30 + 112) = v27;
                                                v30 = v30 + 1;
                                            }
                                            v28 = ((char *)(v28)) + 1;
                                            v27 = *(uint8_t *)v28;
                                            continue;
                                        }
                                    }
                                    *(uint8_t *)(local_d8 + v30 + 112) = 0;
                                    v31 = v27 == 124;
                                    v32 = *(uint8_t *)local_68;
                                    if (v32 == 33) {
                                        if ((uint8_t)sub_142237750(&local_68[1]) == 0) break;
                                    } else {
                                        if (v32 == 0) break;
                                        if ((uint8_t)sub_142237750(local_68) != 0) break;
                                    }
                                    v28 = ((char *)(v28)) + v31;
                                    v33 = *(uint8_t *)v28;
                                    v27 = v33;
                                    if (v33 == 0) {
                                        v26 = *(ptr_u *)&local_85[21];
                                        goto continue_b37;
                                    }
                                    v30 = 0;
                                }
                            }
                            v34 = v25->f0x4_32;
                            v20 = v25->f0x0_32;
                            v22 = v34 != 0 ? v34 : v21;
                            goto L_b40;
                        continue_b37:
                            v25 = ((struct s_1400c1000_0 *)(((char *)((void *)v25)) + 24));
                        } while (v25 != v26);
                        v22 = v21;
                    }
                }
            L_b40:
                if (((uint8_t)v20 & 0x20) == 0) {
                    v35 = v18;
                } else {
                    v36 = v22 - 1;
                    if (__builtin_expect(!!(v36 > 6), 0)) {
                        v37 = 2;
                    } else {
                        switch ((uint64_t)v36) {
                        case 0:
                            if ((uint8_t)sub_1422138b0() != 0) {
                                v37 = 1;
                            } else if ((uint8_t)sub_1422137a0() != 0) {
                                v37 = 2;
                            } else {
                                v37 = 2 - (uint32_t)(uint8_t)sub_142213760();
                            }
                            break;
                        case 1:
                            v37 = 1;
                            break;
                        case 2:
                            v37 = 2;
                            break;
                        case 3:
                            v37 = 4;
                            break;
                        case 4:
                            v37 = 8;
                            break;
                        case 5:
                            v37 = 16;
                            break;
                        case 6:
                            v37 = 32;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    v35 = (v18 & 0xffffffc0) | v37;
                }
                sub_142213030((uint32_t)(((v20 << 5) & 0xf0000) + ((uint64_t)(v20 & 0x380) << 1)) | v35);
            }
        }
    }
    if ((uint8_t)sub_140006170(a1->f0xc_32) == 0) {
        __trap("bp");
    }
    if (*(uint8_t *)&local_a4[30] == 1) {
        v38 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(local_d8 + v38 + 101) = 0;
            v38 = v38 + 1;
        } while (v38 != 0);
    }
    if (*(uint8_t *)&local_d8[51] == 1) {
        v39 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_d8 + v39 + 63) = 0;
            v39 = v39 + 1;
        } while (v39 != 0);
    }
    return;
}

struct class_146195668 *class_146195668::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_1422371f0(struct s_1422371f0_0 *a1, uint64_t a2, void *a3)
{
    struct class_1462fc810 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct class_1462fc810 *)sub_144f97130(280);
    ((struct class_1462fc810 *)(v1))->ctor();
    sub_1428cb210(v1, ((void *)(&g_14678d1bb)), 1, a2);
    sub_141fb2210(v1, a3);
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
        v4 = (void *)a1->f0x10_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xc_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x8_32 = v5;
        v3 = a1->f0xc_32;
    }
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return;
}

void sub_1422372c0(struct s_1422372c0_0 *a1)
{
    struct class_1462fd890 *v1;
    void *v2, *v5, *v14, *v17, *v18, *v21;
    uint32_t v3, v6, v7, v9, v12, v13;
    uint64_t v4, v8, v10, v11, v15, v16, v19, v20, v22;
    uint64_t local_40;

    sub_140fc21c0(&local_40, &g_1474539f6, 0);
    v1 = (struct class_1462fd890 *)local_40;
    v1->vt->vf1(v1, &local_40, 0, 0, 0, 0, 0);
    v2 = (void *)local_40;
    VCALL(v2, 119)(v2, &g_1474539d5);
    v3 = a1->f0xc_32;
    if (v3 != a1->f0x8_32) {
        v4 = v3;
        v5 = (void *)a1->f0x10_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0xc_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x10_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x10_64 = (uint64_t)v5;
        a1->f0x8_32 = v6;
        v4 = a1->f0xc_32;
    }
    a1->f0xc_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    v9 = a1->f0x1c_32;
    if (v9 != a1->f0x18_32) {
        v10 = v9;
        v11 = a1->f0x20_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = sub_144d9c140(8, (uint64_t)v12 << 3);
        v13 = a1->f0x1c_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x20_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                v17 = (void *)(v11 + v16);
                if (v17 != NULL) {
                    v18 = ((char *)(v14)) + v16;
                    v19 = *(uint64_u *)v18;
                    *(uint64_u *)v18 = 0;
                    *(uint64_u *)v17 = v19;
                }
                v16 = v16 + 8;
            } while (v15 != v16);
            v20 = 0;
            do {
                v21 = *(ptr_u *)(((char *)(v14)) + v20);
                if (v21 != NULL) {
                    VCALL(v21, 0)(v21, 1);
                }
                v20 = v20 + 8;
            } while (v15 != v20);
        }
        v22 = a1->f0x20_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x20_64 = v11;
        a1->f0x18_32 = v12;
        v10 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v10 + 1;
    if (v11 == 0) {
        v1->vt->vf0(v1, 1);
    } else {
        *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v1;
    }
    return;
}

int32_t sub_142237480(void *a1, struct s_140788ba0_0 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v11;
    uint8_t v5;
    struct s_14056eb30_0 *v6;
    struct s_140788ba0_0 *v7;
    struct s_142237480_40 *v8, *v9;
    uint32_t v10;
    uint32_t local_14c;
    uint8_t local_148[32];
    uint8_t local_128[256];

    v1 = *(ptr_u *)&g_14abcd240;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_148[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_148 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_148[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_148[24] = v4;
    }
    *(uint16_u *)&local_148[18] = *(uint16_u *)&local_148[18] | 0x404;
    *(ptr_u *)v2 = local_148;
    sub_144e4cc20(local_128, ((void *)("%s.%s")), a2, "dat");
    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (__builtin_expect(!!((uint8_t)sub_14056eb10(v6, local_128, ((void *)(&g_14678d1bb))) != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_14c = 8;
        v7 = (struct s_140788ba0_0 *)sub_1459fea40(local_128, 1, &local_14c, 0);
        if (v7 == NULL) {
            sub_142237860(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), local_128, a1);
            v7 = a2;
        } else {
            v8 = (struct s_142237480_40 *)sub_144f97130(88);
            v8->f0x0_64 = 0x100000000;
            *(v256_u *)(((char *)((void *)v8)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 56) = v256(0, 0, 0, 0);
            *(ptr_u *)a1 = v8;
            if ((uint8_t)sub_142237830(v7, v8) == 0) {
                v9 = ((struct s_140094bc0_1 *)(*(ptr_u *)a1));
                if (v9 != NULL) {
                    sub_14222fc30(((struct s_14222fc30_0 *)(v9)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 88);
                }
                *(uint64_u *)a1 = 0;
            }
            sub_140788ba0(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 240);
        }
        if (*(uint64_u *)a1 != 0) {
            v10 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    *(ptr_u *)local_148 = (void *)&g_14667d140;
    v11 = *(uint64_u *)&local_148[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v11;
    return v10;
}

int8_t sub_142237720(void)
{
    uint64_t v1;

    if ((uint8_t)sub_1455e0044() != 0) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1455dffc8)(33, &g_147453dc0);
        if ((int32_t)v1 > -1) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142237750(void *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_1474539c0;
    *(uint128_t *)local_18 = 0;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= 4), 1)) {
        switch ((uint64_t)v2) {
        case 0:
            *(uint32_u *)local_18 = 3;
            break;
        case 1:
            *(uint32_u *)local_18 = 2;
            *(uint32_u *)&local_18[8] = (uint32_t)strtoul(a1, 0, 0);
            v3 = sub_1422377e0(((uint64_t)(local_18)));
            return v3;
        case 2:
            break;
        case 3:
            *(uint32_u *)local_18 = 1;
            break;
        case 4:
            v4 = GetFileAttributesA(a1);
            return (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 != -1);
        default:
            __unreachable();
        }
        *(ptr_u *)&local_18[8] = a1;
        v3 = sub_1422377e0(((uint64_t)(local_18)));
        return v3;
    }
    return 0;
}

int8_t sub_1422377e0(uint64_t a1)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_4;

    local_4 = 0;
    if ((int32_t)sub_1455e02d0(((uint64_t)(&g_147453dc0)), 1, a1, ((uint64_t)(&local_4))) < 0) {
        v1 = 0;
    } else {
        v2 = local_4;
        if (*(uint32_u *)&g_1474539c4 == 0) {
            v1 = v2 == 0;
        } else {
            v1 = v2 != 3;
        }
    }
    return v1;
}

int32_t sub_142237830(void *a1, void *a2)
{
    sub_142237890(((uint64_t)(a2)));
    return sub_1422378b0(a1, ((uint64_t)(a2)));
}

void sub_142237860(struct s_140115800_0 *a1, void *a2, void *a3)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)&g_146848850;
    sub_1419cf760(a1, a2, ((void *)(&g_14678d1bb)), &local_8, ((uint64_t)(a3)));
    return;
}

void sub_142237890(uint64_t a1)
{
    sub_1411b37f0(sub_14222fba0(), ((void *)(a1))); return;
}

int32_t sub_1422378b0(void *a1, uint64_t a2)
{
    return sub_141cc2890(a1, sub_14222fba0(), a2);
}

void sub_1422378e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1474539f5 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_147453a03 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142237910(void)
{
    struct s_142237910_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6;
    struct class_146195668 *v7;
    struct class_146195668 *v8;
    struct s_142237a60_0 *v9;
    struct s_142237b10_0 *v10;

    v1 = ((struct s_140fc20d0_0 *)(*(ptr_u *)&g_147453510));
    v2 = *(uint32_u *)&g_14745350c;
    *(uint128_u *)&g_147453518 = 0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1428cb640(((void *)(v1->f0x8_64)));
            sub_1456dd4b0(v1);
            v1 = ((struct s_140fc20d0_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = ((struct s_140fc20d0_0 *)(*(ptr_u *)&g_147453510));
        v4 = *(uint32_u *)&g_14745350c;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 4;
            do {
                sub_1410f2cb0(v1);
                v1 = ((struct s_140fc20d0_0 *)(((char *)((void *)v1)) + 16));
                v5 = v5 - 16;
            } while (v5 != 0);
            v1 = ((struct s_140fc20d0_0 *)(*(ptr_u *)&g_147453510));
        }
    }
    *(uint32_u *)&g_14745350c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v6 = *(uint64_u *)&g_147453500;
    *(uint64_u *)&g_147453510 = 0;
    *(uint32_u *)&g_147453508 = 0;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_1428cb640(((void *)(v6)));
        sub_1456dd4b0(((struct s_140fc20d0_0 *)(&g_1474534f8)));
    }
    v7 = ((struct class_146195668 *)(*(ptr_u *)&g_147f00510));
    if (v7 != NULL) {
        ((struct class_146195668 *)(v7))->sub_14293ece0();
        v8 = ((struct class_146195668 *)(*(ptr_u *)&g_147f00510));
        if (v8 != NULL) {
            v8->vt->vf0_deleting_dtor(v8, 1);
        }
        *(uint64_u *)&g_147f00510 = 0;
    }
    v9 = ((struct s_142237a60_0 *)(*(ptr_u *)&g_147453e58));
    if (v9 != NULL) {
        sub_142237a60(v9);
        v10 = ((struct s_14128d6d0_0 *)(*(ptr_u *)&g_147453e58));
        if (v10 != NULL) {
            sub_142237b10(v10);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 40);
        }
        *(uint64_u *)&g_147453e58 = 0;
    }
    sub_1428cfb10();
    sub_1428cb380(); return;
}

void sub_142237a60(struct s_142237a60_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;
    struct s_14222fc30_0 *v11;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x1c_32 = 0;
    v6 = a1->f0xc_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x10_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            sub_1428cb640(v10);
            VCALL(v10, 0)(v10, 1);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    a1->f0xc_32 = 0;
    v11 = (struct s_14222fc30_0 *)a1->f0x0_64;
    if (v11 != NULL) {
        sub_14222fc30(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 88);
        a1->f0x0_64 = 0;
    }
    return;
}

void sub_142237b10(struct s_142237b10_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_142237ba0(struct s_142237ba0_0 *a1)
{
    struct s_142237ba0_32 *v1;
    struct s_14293f1e0_0 *v2;
    uint64_t v3, v4, v8, v10, v11, v12;
    struct s_142237ba0_33 *v5;
    struct s_142237ba0_34 *v6;
    struct s_142237ba0_35 *v7;
    struct s_142237ba0_36 *v9;
    struct s_142237ba0_37 *v13;
    uint8_t local_38[32];

    v1 = ((struct s_142236c90_32 *)(*(ptr_u *)&g_147f00510));
    v2 = (struct s_14293f1e0_0 *)v1->f0x2b0_64;
    if ((uint8_t)sub_14293f1e0(v2) == 0) {
        *(uint8_t *)&g_14684841e = 1;
        return;
    }
    for (;;) {
        if ((uint8_t)sub_14293f270(((struct class_1463012d0 *)(v1->f0x2a0_64)), v2) != 0) break;
        v3 = a1->f0x8_64;
        if (v3 == 0) goto continue_b7;
        v4 = a1->f0x0_64;
        if (v4 == 0) {
            ((fn_t)v3)(v4);
        } else {
            ((fn_t)v3)(v4);
        }
    continue_b7:
        ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_1407dd440();
        Sleep(100);
        v1 = ((struct s_142236c90_32 *)(*(ptr_u *)&g_147f00510));
        v2 = (struct s_14293f1e0_0 *)v1->f0x2b0_64;
    }
    v5 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if ((uint8_t)sub_141d4f770(((void *)(v5->f0x2a0_64)), ((struct s_140106fd0_42 *)(v5->f0x2b0_64)), ((void *)(&g_1463011e4))) == 0) {
        *(uint8_t *)&g_14684841e = 1;
        return;
    }
    v6 = ((struct s_142236c90_34 *)(*(ptr_u *)&g_147f00510));
    if ((uint8_t)sub_141cfae80(((struct class_1463012d0 *)(v6->f0x2a0_64)), v6->f0x2b0_64, ((uint64_t)(&g_1463011e4)))   != 0) {
        *(uint8_t *)&g_14684841e = 1;
        return;
    }
    v7 = ((struct s_142236c90_34 *)(*(ptr_u *)&g_147f00510));
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    v8 = sub_14292cf50(((struct class_1463012d0 *)(v7->f0x2a0_64)), v7->f0x2b0_64, ((void *)(&g_1463011e4)), local_38);
    v9 = ((struct s_142236c90_34 *)(*(ptr_u *)&g_147f00510));
    v10 = sub_14293f1b0(((struct class_1463012d0 *)(v9->f0x2a0_64)), v9->f0x2b0_64, ((void *)(&g_1463011e4)));
    if ((uint8_t)v8 != 0) {
        while (((uint32_t)v10 & 0xfffffffc) == 4) {
            v11 = a1->f0x8_64;
            if (v11 == 0) goto continue_b17;
            v12 = a1->f0x0_64;
            if (v12 == 0) {
                ((fn_t)v11)(v12);
            } else {
                ((fn_t)v11)(v12);
            }
        continue_b17:
            ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_1407dd440();
            Sleep(100);
            v13 = ((struct s_142236c90_34 *)(*(ptr_u *)&g_147f00510));
            v10 = sub_14293f1b0(((struct class_1463012d0 *)(v13->f0x2a0_64)), v13->f0x2b0_64, ((void *)(&g_1463011e4)));
        }
        sub_1422367a0();
        v10 = (uint32_t)v10;
    }
    if ((uint32_t)v10 != 8) {
        return;
    }
    *(uint8_t *)&g_14684841e = 1;
    return;
}
