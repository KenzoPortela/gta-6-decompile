#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142228210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/peds/peds_1401bc910.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_140614030.h"
#include "americas/src/sub_story/game/system/system_14067e4c0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/scene/scene_140961250.h"
#include "americas/src/sub_story/game/network/network_140a1c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/network/network_141a3f7f0.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_141a760b0.h"
#include "americas/src/sub_story/game/network/network_141f67470.h"
#include "americas/src/sub_story/game/network/network_141f68380.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/system/system_142213be0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/system/system_14221ad50.h"
#include "americas/src/sub_story/game/task/ai_142238b90.h"
#include "americas/src/sub_story/game/task/ai_142238ba0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/system/system_14254fef0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/network/network_143dba5e0.h"
#include "americas/src/sub_story/game/system/system_143e0a680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/network/network_144f8dc40.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456a55d0.h"
#include "americas/src/sub_story/game/network/network_145879ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88500.h"

void sub_142228210(uint64_t a1, struct s_142213be0_0 *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[60];
    uint8_t local_c[12];

    *(uint64_u *)&local_48[48] = 0x1c166819136516fa;
    *(uint32_u *)&local_48[55] = 0xfa036b1c;
    *(uint8_t *)&local_48[59] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 60) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 11);
    sub_142213c20(a2, local_c, "=========", a1, "=========");
    if (*(uint8_t *)&local_48[59] == 1) {
        v4 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_48 + v4 + 71) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return;
}

void sub_142228290(struct s_142213be0_0 *a1)
{
    uint64_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v15, v17, v18, v20, v22, v23, v25, v27, v28, v30,
        v32, v33, v34, v35, v36, v38, v39, v41, v42, v43, v45, v46, v48, v50, v51, v53, v55, v56, v58,
        v60, v61;
    uint8_t v2, v7, v11, v16, v21, v26, v31, v40, v44, v49, v54, v59;
    uint32_t v5, v14, v19, v24, v29, v37, v47, v52, v57, v62;
    uint8_t local_a8[51];
    uint8_t local_75;
    uint8_t local_74[12];
    uint8_t local_68[32];
    uint64_t local_48;

    sub_142228a40(a1);
    *(uint64_u *)&local_a8[40] = 0x4e48574f4b483f46;
    *(uint32_u *)&local_a8[47] = 0x351474e;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    local_75 = 1;
    v1 = 0;
    v2 = 7;
    do {
        v3 = (uint64_t)local_a8 + v1;
        *(uint8_t *)(v3 + 52) = *(uint8_t *)(v3 + 40) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 11);
    local_48 = (uint64_t)local_74;
    sub_144dac8f0(local_68, &local_48, 32);
    if (local_75 == 1) {
        v4 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_a8 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    sub_142228210(local_68, a1);
    v5 = atomic_cas32((uint64_t)&g_147450e48, 0, 1);
    if (-v5 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_142228c00(a1);
        *(uint32_u *)&g_147450e48 = 0;
    }
    *(uint64_u *)local_68 = 0xb5bcb68caebdb2b5;
    *(uint16_u *)&local_68[8] = 0x71bf;
    *(uint8_t *)&local_68[10] = 1;
    v6 = 0;
    v7 = 152;
    do {
        v8 = (uint64_t)local_a8 + v6;
        *(uint8_t *)(v8 + 75) = *(uint8_t *)(v8 + 64) + v7;
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v6 != 10);
    sub_142228210(&local_68[11], a1);
    if (*(uint8_t *)&local_68[10] == 1) {
        v9 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_a8 + v9 + 85) = 0;
            v9 = v9 + 1;
        } while (v9 != 0);
    }
    sub_142228fd0(a1);
    *(uint64_u *)&local_a8[40] = 0xe633332c3534292c;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_a8[48] = 1;
    v10 = 0;
    v11 = 33;
    do {
        v12 = (uint64_t)local_a8 + v10;
        *(uint8_t *)(v12 + 49) = *(uint8_t *)(v12 + 40) + v11;
        v10 = v10 + 1;
        v11 = v11 - 1;
    } while (v10 != 8);
    local_48 = (uint64_t)&local_a8[49];
    sub_144dac8f0(local_68, &local_48, 32);
    if (*(uint8_t *)&local_a8[48] == 1) {
        v13 = 0;
        do {
            *(uint8_t *)(local_a8 + v13 + 49) = 0;
            v13 = v13 + 1;
        } while (v13 != 8);
    }
    sub_142228210(local_68, a1);
    v14 = atomic_cas32((uint64_t)&g_147450d50, 0, 1);
    if (-v14 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_14222a1c0(a1);
        *(uint32_u *)&g_147450d50 = 0;
    }
    *(uint64_u *)&local_a8[40] = 0xf6ece9f8f1ecf0e2;
    *(uint16_u *)&local_a8[48] = 0xaaee;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_a8[50] = 1;
    v15 = 0;
    v16 = 95;
    do {
        v17 = (uint64_t)local_a8 + v15;
        *(uint8_t *)(v17 + 51) = *(uint8_t *)(v17 + 40) + v16;
        v15 = v15 + 1;
        v16 = v16 - 1;
    } while (v15 != 10);
    local_48 = (uint64_t)&local_75;
    sub_144dac8f0(local_68, &local_48, 32);
    if (*(uint8_t *)&local_a8[50] == 1) {
        v18 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_a8 + v18 + 61) = 0;
            v18 = v18 + 1;
        } while (v18 != 0);
    }
    sub_142228210(local_68, a1);
    v19 = atomic_cas32((uint64_t)&g_147447ce8, 0, 1);
    if (-v19 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_14222a450(a1);
        *(uint32_u *)&g_147447ce8 = 0;
    }
    *(uint32_u *)&local_a8[43] = 0xa0f3eee6;
    *(uint32_u *)&local_a8[40] = 0xe6eedeed;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_a8[47] = 1;
    v20 = 0xfffffffffffffff9;
    v21 = 102;
    do {
        v22 = (uint64_t)local_a8 + v20;
        *(uint8_t *)(v22 + 55) = *(uint8_t *)(v22 + 47) + v21;
        v20 = v20 + 1;
        v21 = v21 - 1;
    } while (v20 != 0);
    local_48 = (uint64_t)&local_a8[48];
    sub_144dac8f0(local_68, &local_48, 32);
    if (*(uint8_t *)&local_a8[47] == 1) {
        v23 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(local_a8 + v23 + 55) = 0;
            v23 = v23 + 1;
        } while (v23 != 0);
    }
    sub_142228210(local_68, a1);
    v24 = atomic_cas32((uint64_t)&g_147447d00, 0, 1);
    if (-v24 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_14222a4c0(a1);
        *(uint32_u *)&g_147447d00 = 0;
    }
    *(uint32_u *)&local_a8[43] = 0x31827487;
    *(uint32_u *)&local_a8[40] = 0x876e787b;
    *(uint8_t *)&local_a8[47] = 1;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v25 = 0xfffffffffffffff9;
    v26 = 213;
    do {
        v27 = (uint64_t)local_a8 + v25;
        *(uint8_t *)(v27 + 55) = *(uint8_t *)(v27 + 47) + v26;
        v25 = v25 + 1;
        v26 = v26 - 1;
    } while (v25 != 0);
    local_48 = (uint64_t)&local_a8[48];
    sub_144dac8f0(local_68, &local_48, 32);
    if (*(uint8_t *)&local_a8[47] == 1) {
        v28 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(local_a8 + v28 + 55) = 0;
            v28 = v28 + 1;
        } while (v28 != 0);
    }
    sub_142228210(local_68, a1);
    v29 = atomic_cas32((uint64_t)&g_147446520, 0, 1);
    if (-v29 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_14222ae20(a1);
        *(uint32_u *)&g_147446520 = 0;
    }
    *(uint16_u *)&local_68[4] = 0x65b7;
    *(uint32_u *)local_68 = 0xafb1b0b0;
    *(uint8_t *)&local_68[6] = 1;
    v30 = 0;
    v31 = 160;
    do {
        v32 = (uint64_t)local_a8 + v30;
        *(uint8_t *)(v32 + 71) = *(uint8_t *)(v32 + 64) + v31;
        v30 = v30 + 1;
        v31 = v31 - 1;
    } while (v30 != 6);
    sub_142228210(&local_68[7], a1);
    if (*(uint8_t *)&local_68[6] == 1) {
        v33 = 0xfffffffffffffffa;
        do {
            *(uint8_t *)(local_a8 + v33 + 77) = 0;
            v33 = v33 + 1;
        } while (v33 != 0);
    }
    v34 = 0;
    do {
        v35 = v34 << 3;
        v36 = *(uint32_u *)(g_1474465f0 + v35);
        v37 = *(uint32_u *)(g_1474465f4 + v35);
        v38 = *(uint64_u *)(g_1462e7210 + v35);
        *(uint64_u *)&local_68[6] = 0x535cb5757eb2726c;
        *(uint64_u *)local_68 = 0x726c85bd6e687466;
        *(uint8_t *)&local_68[14] = 1;
        v39 = 0;
        v40 = 186;
        do {
            v41 = (uint64_t)local_a8 + v39;
            *(uint8_t *)(v41 + 79) = *(uint8_t *)(v41 + 64) + v40;
            v39 = v39 + 1;
            v40 = v40 - 1;
        } while (v39 != 14);
        sub_142213c20(a1, &local_68[15], v38, v36, v37);
        if (*(uint8_t *)&local_68[14] != 1) goto continue_142228763;
        v42 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_a8 + v42 + 93) = 0;
            v42 = v42 + 1;
        } while (v42 != 0);
    continue_142228763:
        v34 = v34 + 1;
    } while (v34 != 15);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[40] = 0x39292933;
    *(uint16_u *)&local_a8[44] = 487;
    v43 = 0;
    v44 = 29;
    do {
        v45 = (uint64_t)local_a8 + v43;
        *(uint8_t *)(v45 + 46) = *(uint8_t *)(v45 + 40) + v44;
        v43 = v43 + 1;
        v44 = v44 - 1;
    } while (v43 != 5);
    local_48 = (uint64_t)&local_a8[46];
    sub_144dac8f0(local_68, &local_48, 32);
    if (*(uint8_t *)&local_a8[45] == 1) {
        v46 = 0xfffffffffffffffb;
        do {
            *(uint8_t *)(local_a8 + v46 + 51) = 0;
            v46 = v46 + 1;
        } while (v46 != 0);
    }
    sub_142228210(local_68, a1);
    v47 = atomic_cas32((uint64_t)&g_147446668, 0, 1);
    if (-v47 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_14222b5e0(a1);
        *(uint32_u *)&g_147446668 = 0;
    }
    *(uint64_u *)&local_a8[40] = 0xd1c2c8bec3c1bdcd;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a8[48] = 383;
    v48 = 0;
    v49 = 137;
    do {
        v50 = (uint64_t)local_a8 + v48;
        *(uint8_t *)(v50 + 50) = *(uint8_t *)(v50 + 40) + v49;
        v48 = v48 + 1;
        v49 = v49 - 1;
    } while (v48 != 9);
    local_48 = (uint64_t)&local_a8[50];
    sub_144dac8f0(local_68, &local_48, 32);
    if (*(uint8_t *)&local_a8[49] == 1) {
        v51 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_a8 + v51 + 59) = 0;
            v51 = v51 + 1;
        } while (v51 != 0);
    }
    sub_142228210(local_68, a1);
    v52 = atomic_cas32((uint64_t)&g_14744666c, 0, 1);
    if (-v52 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_14222b700(a1);
        *(uint32_u *)&g_14744666c = 0;
    }
    *(uint64_u *)&local_a8[40] = 0xc91319151c180810;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_a8[48] = 1;
    v53 = 0;
    v54 = 62;
    do {
        v55 = (uint64_t)local_a8 + v53;
        *(uint8_t *)(v55 + 49) = *(uint8_t *)(v55 + 40) + v54;
        v53 = v53 + 1;
        v54 = v54 - 1;
    } while (v53 != 8);
    local_48 = (uint64_t)&local_a8[49];
    sub_144dac8f0(local_68, &local_48, 32);
    if (*(uint8_t *)&local_a8[48] == 1) {
        v56 = 0;
        do {
            *(uint8_t *)(local_a8 + v56 + 49) = 0;
            v56 = v56 + 1;
        } while (v56 != 8);
    }
    sub_142228210(local_68, a1);
    v57 = atomic_cas32((uint64_t)&g_1474466a0, 0, 1);
    if (-v57 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_14222b880(a1);
        *(uint32_u *)&g_1474466a0 = 0;
    }
    *(uint16_u *)&local_a8[48] = 305;
    *(uint64_u *)&local_a8[40] = 0x7382777a7974786a;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v58 = 0;
    v59 = 215;
    do {
        v60 = (uint64_t)local_a8 + v58;
        *(uint8_t *)(v60 + 50) = *(uint8_t *)(v60 + 40) + v59;
        v58 = v58 + 1;
        v59 = v59 - 1;
    } while (v58 != 9);
    local_48 = (uint64_t)&local_a8[50];
    sub_144dac8f0(local_68, &local_48, 32);
    if (*(uint8_t *)&local_a8[49] == 1) {
        v61 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_a8 + v61 + 59) = 0;
            v61 = v61 + 1;
        } while (v61 != 0);
    }
    sub_142228210(local_68, a1);
    v62 = atomic_cas32((uint64_t)&g_147450ee0, 0, 1);
    if (-v62 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_14222b8f0(a1);
        *(uint32_u *)&g_147450ee0 = 0;
    }
    return;
}

void sub_142228a40(struct s_142213be0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v8, v10, v11, v12, v14, v16, v17;
    uint32_t v4;
    int8_t v7, v9, v15;
    v256_t v13;
    uint8_t local_b8[32];
    uint8_t local_98[13];
    uint8_t local_8b[19];
    uint8_t local_78[45];
    uint8_t local_4b[51];
    uint64_t local_18;

    *(uint64_u *)local_98 = 0x441a463d4b494e47;
    *(uint32_u *)&local_98[8] = 0xff4d434a;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[12] = 1;
    v1 = (uint64_t)local_98;
    v2 = 12;
    do {
        *(uint8_t *)(v1 + 13) = *(uint8_t *)v1 + (uint32_t)v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    local_18 = (uint64_t)local_8b;
    sub_144dac8f0(local_78, &local_18, 32);
    if (*(uint8_t *)&local_98[12] == 1) {
        v3 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_b8 + v3 + 57) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    sub_142228210(local_78, a1);
    v4 = atomic_cas32((uint64_t)&g_147446500, 0, 1);
    if (-v4 != 0) {
        sub_142213c20(a1, "[Warning] Cache is locked! Skipping!\n");
    } else {
        sub_14222c880(a1);
        *(uint32_u *)&g_147446500 = 0;
    }
    v5 = *(uint32_u *)&g_147bd24f8;
    *(uint64_u *)local_78 = 0xa0407fafd090ae8;
    *(uint64_u *)&local_78[16] = 0xacb50ecec8e11919;
    *(uint64_u *)&local_78[8] = 0x1708171205f1be04;
    *(uint8_t *)&local_78[24] = 1;
    v6 = 0;
    v7 = 107;
    do {
        v8 = (uint64_t)local_b8 + v6;
        v9 = *(uint8_t *)(v8 + 64) + v7;
        *(uint8_t *)(v8 + 89) = v9;
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v6 != 24);
    sub_142213c20(a1, &local_78[25], v5, v9);
    if (*(uint8_t *)&local_78[24] == 1) {
        v10 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_b8 + v10 + 113) = 0;
            v10 = v10 + 1;
        } while (v10 != 0);
    }
    v11 = sub_14067e510();
    v12 = sub_14067e520();
    v13 = *(v256_u *)&g_14618e2e8;
    *(v256_u *)&local_78[12] = *(v256_u *)&g_14618e2f4;
    *(v256_u *)local_78 = v13;
    *(uint8_t *)&local_78[44] = 1;
    v14 = 0;
    v15 = 125;
    do {
        v16 = (uint64_t)local_b8 + v14;
        *(uint8_t *)(v16 + 109) = *(uint8_t *)(v16 + 64) + v15;
        v14 = v14 + 1;
        v15 = v15 - 1;
    } while (v14 != 44);
    sub_142213c20(a1, local_4b, v12 >> 20, v11 >> 20);
    if (*(uint8_t *)&local_78[44] == 1) {
        v17 = 0xffffffffffffffd4;
        do {
            *(uint8_t *)(local_b8 + v17 + 153) = 0;
            v17 = v17 + 1;
        } while (v17 != 0);
    }
    return;
}

void sub_142228c00(struct s_142213be0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint8_t local_98[66];
    uint8_t local_56[30];

    v1 = *(uint64_u *)&g_147450e58;
    v2 = *(uint64_u *)&g_147450e50;
    *(uint16_u *)&local_98[64] = 358;
    *(uint64_u *)&local_98[48] = 0x696a127f79622473;
    *(uint64_u *)&local_98[56] = 0x6f1157542845702b;
    v3 = 0;
    do {
        v4 = (uint64_t)local_98 + v3;
        *(uint8_t *)(v4 + 66) = (uint8_t)(v3 + 86) ^ *(uint8_t *)(v4 + 48);
        v3 = v3 + 1;
    } while (v3 != 17);
    sub_142213c20(a1, local_56, sub_14221ad50(0), v2, v1);
    if (*(uint8_t *)&local_98[65] == 1) {
        v5 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_98 + v5 + 83) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    v6 = *(uint64_u *)&g_147450e68;
    v7 = *(uint64_u *)&g_147450e60;
    *(uint64_u *)&local_98[48] = 0x696a127f79622473;
    *(uint64_u *)&local_98[56] = 0x6f1157542845702b;
    *(uint16_u *)&local_98[64] = 358;
    v8 = 0;
    do {
        v9 = (uint64_t)local_98 + v8;
        *(uint8_t *)(v9 + 66) = (uint8_t)(v8 + 86) ^ *(uint8_t *)(v9 + 48);
        v8 = v8 + 1;
    } while (v8 != 17);
    sub_142213c20(a1, local_56, sub_14221ad50(1), v7, v6);
    if (*(uint8_t *)&local_98[65] == 1) {
        v10 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_98 + v10 + 83) = 0;
            v10 = v10 + 1;
        } while (v10 != 0);
    }
    v11 = *(uint64_u *)&g_147450e78;
    v12 = *(uint64_u *)&g_147450e70;
    *(uint64_u *)&local_98[48] = 0x696a127f79622473;
    *(uint64_u *)&local_98[56] = 0x6f1157542845702b;
    *(uint16_u *)&local_98[64] = 358;
    v13 = 0;
    do {
        v14 = (uint64_t)local_98 + v13;
        *(uint8_t *)(v14 + 66) = (uint8_t)(v13 + 86) ^ *(uint8_t *)(v14 + 48);
        v13 = v13 + 1;
    } while (v13 != 17);
    sub_142213c20(a1, local_56, sub_14221ad50(2), v12, v11);
    if (*(uint8_t *)&local_98[65] == 1) {
        v15 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_98 + v15 + 83) = 0;
            v15 = v15 + 1;
        } while (v15 != 0);
    }
    v16 = *(uint64_u *)&g_147450e88;
    v17 = *(uint64_u *)&g_147450e80;
    *(uint64_u *)&local_98[48] = 0x696a127f79622473;
    *(uint64_u *)&local_98[56] = 0x6f1157542845702b;
    *(uint16_u *)&local_98[64] = 358;
    v18 = 0;
    do {
        v19 = (uint64_t)local_98 + v18;
        *(uint8_t *)(v19 + 66) = (uint8_t)(v18 + 86) ^ *(uint8_t *)(v19 + 48);
        v18 = v18 + 1;
    } while (v18 != 17);
    sub_142213c20(a1, local_56, sub_14221ad50(3), v17, v16);
    if (*(uint8_t *)&local_98[65] == 1) {
        v20 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_98 + v20 + 83) = 0;
            v20 = v20 + 1;
        } while (v20 != 0);
    }
    v21 = *(uint64_u *)&g_147450e98;
    v22 = *(uint64_u *)&g_147450e90;
    *(uint64_u *)&local_98[48] = 0x696a127f79622473;
    *(uint64_u *)&local_98[56] = 0x6f1157542845702b;
    *(uint16_u *)&local_98[64] = 358;
    v23 = 0;
    do {
        v24 = (uint64_t)local_98 + v23;
        *(uint8_t *)(v24 + 66) = (uint8_t)(v23 + 86) ^ *(uint8_t *)(v24 + 48);
        v23 = v23 + 1;
    } while (v23 != 17);
    sub_142213c20(a1, local_56, sub_14221ad50(4), v22, v21);
    if (*(uint8_t *)&local_98[65] == 1) {
        v25 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_98 + v25 + 83) = 0;
            v25 = v25 + 1;
        } while (v25 != 0);
    }
    v26 = *(uint64_u *)&g_147450ea8;
    v27 = *(uint64_u *)&g_147450ea0;
    *(uint64_u *)&local_98[48] = 0x696a127f79622473;
    *(uint64_u *)&local_98[56] = 0x6f1157542845702b;
    *(uint16_u *)&local_98[64] = 358;
    v28 = 0;
    do {
        v29 = (uint64_t)local_98 + v28;
        *(uint8_t *)(v29 + 66) = (uint8_t)(v28 + 86) ^ *(uint8_t *)(v29 + 48);
        v28 = v28 + 1;
    } while (v28 != 17);
    sub_142213c20(a1, local_56, sub_14221ad50(5), v27, v26);
    if (*(uint8_t *)&local_98[65] == 1) {
        v30 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_98 + v30 + 83) = 0;
            v30 = v30 + 1;
        } while (v30 != 0);
    }
    v31 = *(uint64_u *)&g_147450eb8;
    v32 = *(uint64_u *)&g_147450eb0;
    *(uint64_u *)&local_98[48] = 0x696a127f79622473;
    *(uint64_u *)&local_98[56] = 0x6f1157542845702b;
    *(uint16_u *)&local_98[64] = 358;
    v33 = 0;
    do {
        v34 = (uint64_t)local_98 + v33;
        *(uint8_t *)(v34 + 66) = (uint8_t)(v33 + 86) ^ *(uint8_t *)(v34 + 48);
        v33 = v33 + 1;
    } while (v33 != 17);
    sub_142213c20(a1, local_56, sub_14221ad50(6), v32, v31);
    if (*(uint8_t *)&local_98[65] == 1) {
        v35 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_98 + v35 + 83) = 0;
            v35 = v35 + 1;
        } while (v35 != 0);
    }
    v36 = *(uint64_u *)&g_147450ec8;
    v37 = *(uint64_u *)&g_147450ec0;
    *(uint64_u *)&local_98[48] = 0x696a127f79622473;
    *(uint64_u *)&local_98[56] = 0x6f1157542845702b;
    *(uint16_u *)&local_98[64] = 358;
    v38 = 0;
    do {
        v39 = (uint64_t)local_98 + v38;
        *(uint8_t *)(v39 + 66) = (uint8_t)(v38 + 86) ^ *(uint8_t *)(v39 + 48);
        v38 = v38 + 1;
    } while (v38 != 17);
    sub_142213c20(a1, local_56, sub_14221ad50(7), v37, v36);
    if (*(uint8_t *)&local_98[65] == 1) {
        v40 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_98 + v40 + 83) = 0;
            v40 = v40 + 1;
        } while (v40 != 0);
    }
    v41 = *(uint64_u *)&g_147450ed8;
    v42 = *(uint64_u *)&g_147450ed0;
    *(uint64_u *)&local_98[48] = 0x696a127f79622473;
    *(uint64_u *)&local_98[56] = 0x6f1157542845702b;
    *(uint16_u *)&local_98[64] = 358;
    v43 = 0;
    do {
        v44 = (uint64_t)local_98 + v43;
        *(uint8_t *)(v44 + 66) = (uint8_t)(v43 + 86) ^ *(uint8_t *)(v44 + 48);
        v43 = v43 + 1;
    } while (v43 != 17);
    sub_142213c20(a1, local_56, sub_14221ad50(8), v42, v41);
    if (*(uint8_t *)&local_98[65] == 1) {
        v45 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_98 + v45 + 83) = 0;
            v45 = v45 + 1;
        } while (v45 != 0);
    }
    return;
}

void sub_142228fd0(struct s_142213be0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v26, v27,
        v28, v29, v31, v32, v34, v35, v37, v38, v39, v41, v42, v44, v45, v47, v48, v50, v51, v52, v54,
        v55, v57, v59, v60, v61, v62, v64, v66, v67, v69, v70, v71, v73, v74, v75, v77, v78, v80, v81,
        v82, v83, v84, v85, v86, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v135, v136, v137,
        v140, v141, v142, v143, v144, v145, v146, v147, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v160, v162, v163, v164, v165, v166, v167, v170, v171, v172;
    uint8_t v2, v6, v9, v12, v16, v21, v25, v30, v36, v43, v49, v56, v63, v65, v68, v72, v76, v87, v89,
        v105;
    void *v10, *v58;
    int8_t v33, v40, v46, v53;
    bool v79;
    uint128_t v133, v138;
    float v134, v139;
    v256_t v148, v169;
    uint32_t v159, v161, v168;
    uint8_t local_248[48];
    uint8_t local_218[34];
    uint8_t local_1f6;
    uint8_t local_1f5[41];
    uint32_t local_1cc;
    uint8_t local_1c8[24];
    uint8_t local_1b0[10];
    uint8_t local_1a6[14];
    uint8_t local_198[32];
    uint8_t local_178[224];
    uint8_t local_98[26];
    uint8_t local_7e[14];
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_62[2];
    uint8_t local_60[40];

    sub_141f67470(local_62);
    *(uint64_u *)&local_198[6] = 0xb0b921d2cce50ef2;
    *(uint64_u *)local_198 = 0xef20c0c18060cf6;
    *(uint8_t *)&local_198[14] = 1;
    v1 = 0;
    v2 = 93;
    do {
        v3 = (uint64_t)local_248 + v1;
        *(uint8_t *)(v3 + 191) = *(uint8_t *)(v3 + 176) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    sub_142213c20(a1, &local_198[15], local_60);
    if (*(uint8_t *)&local_198[14] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_248 + v4 + 205) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    *(uint64_u *)local_198 = 0x6ea040410fe04ee;
    *(uint16_u *)&local_198[8] = 419;
    v5 = 0;
    v6 = 101;
    do {
        v7 = (uint64_t)local_248 + v5;
        *(uint8_t *)(v7 + 186) = *(uint8_t *)(v7 + 176) + v6;
        v5 = v5 + 1;
        v6 = v6 - 1;
    } while (v5 != 9);
    sub_1422154e0(&local_198[10], local_60);
    if (*(uint8_t *)&local_198[9] == 1) {
        v8 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_248 + v8 + 195) = 0;
            v8 = v8 + 1;
        } while (v8 != 0);
    }
    v9 = 255;
    if (__builtin_expect(!!((uint8_t)sub_143dba5e0() != 0), 0)) {
        v9 = (uint8_t)sub_1456a55d0();
    }
    v10 = (void *)sub_141a760b0(v9);
    if (v10 == NULL) {
        *(uint64_u *)local_218 = 0xf25f675e5c585a60;
        *(uint8_t *)&local_218[8] = 1;
        v11 = 0;
        v12 = 21;
        do {
            v13 = (uint64_t)local_248 + v11;
            *(uint8_t *)(v13 + 57) = *(uint8_t *)(v13 + 48) + v12;
            v11 = v11 + 1;
            v12 = v12 - 1;
        } while (v11 != 8);
        *(ptr_u *)local_1b0 = &local_218[9];
        sub_144dac8f0(local_198, local_1b0, 64);
        if (*(uint8_t *)&local_218[8] == 1) {
            v14 = 0;
            do {
                *(uint8_t *)(local_248 + v14 + 57) = 0;
                v14 = v14 + 1;
            } while (v14 != 8);
        }
        *(uint64_u *)local_218 = 0x453c12ec30372a0f;
        *(uint64_u *)&local_218[8] = 0x4b443a4141414339;
        *(uint64_u *)&local_218[14] = 0xdde64efff9124b44;
        *(uint8_t *)&local_218[22] = 1;
        v15 = 0;
        v16 = 56;
        do {
            v17 = (uint64_t)local_248 + v15;
            *(uint8_t *)(v17 + 71) = *(uint8_t *)(v17 + 48) + v16;
            v15 = v15 + 1;
            v16 = v16 - 1;
        } while (v15 != 22);
        sub_142213c20(a1, &local_218[23], local_198,   &v18);
        if (*(uint8_t *)&local_218[22] == 1) {
            v19 = 0xffffffffffffffea;
            for (;;) {
                *(uint8_t *)(local_248 + v19 + 93) = 0;
                v18 = v19 + 1;
                if (v19 != -1) {
                    v19 = v18;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)&local_218[16] = 336;
        *(uint64_u *)local_218 = 0xbdb48a64a8afa287;
        *(uint64_u *)&local_218[8] = 0xc3bcb2b9b9b9bbb1;
        v20 = 0;
        v21 = 192;
        do {
            v22 = (uint64_t)local_248 + v20;
            *(uint8_t *)(v22 + 66) = *(uint8_t *)(v22 + 48) + v21;
            v20 = v20 + 1;
            v21 = v21 - 1;
        } while (v20 != 17);
        sub_1422154e0(&local_218[18], local_198);
        if (__builtin_expect(!!(*(uint8_t *)&local_218[17] == 1), 0)) {
            v23 = 0xffffffffffffffef;
            do {
                *(uint8_t *)(local_248 + v23 + 83) = 0;
                v23 = v23 + 1;
            } while (v23 != 0);
        }
    } else {
        *(uint64_u *)local_198 = 0x544b21fb3f46391e;
        *(uint64_u *)&local_198[8] = 0x5a53495050505248;
        *(uint64_u *)&local_198[14] = 0xecf55d0e08215a53;
        *(uint8_t *)&local_198[22] = 1;
        v24 = 0;
        v25 = 41;
        do {
            v26 = (uint64_t)local_248 + v24;
            *(uint8_t *)(v26 + 199) = *(uint8_t *)(v26 + 176) + v25;
            v24 = v24 + 1;
            v25 = v25 - 1;
        } while (v24 != 22);
        sub_142213c20(a1, &local_198[23], v10,   &v27);
        if (*(uint8_t *)&local_198[22] == 1) {
            v28 = 0xffffffffffffffea;
            for (;;) {
                *(uint8_t *)(local_248 + v28 + 221) = 0;
                v27 = v28 + 1;
                if (v28 != -1) {
                    v28 = v27;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)&local_198[16] = 301;
        *(uint64_u *)local_198 = 0x9a916741858c7f64;
        *(uint64_u *)&local_198[8] = 0xa0998f969696988e;
        v29 = 0;
        v30 = 227;
        do {
            v31 = (uint64_t)local_248 + v29;
            *(uint8_t *)(v31 + 194) = *(uint8_t *)(v31 + 176) + v30;
            v29 = v29 + 1;
            v30 = v30 - 1;
        } while (v29 != 17);
        sub_1422154e0(&local_198[18], v10);
        if (*(uint8_t *)&local_198[17] == 1) {
            v32 = 0xffffffffffffffef;
            do {
                *(uint8_t *)(local_248 + v32 + 211) = 0;
                v32 = v32 + 1;
            } while (v32 != 0);
        }
    }
    v33 = *(uint8_t *)&g_147134ee7;
    v34 = *(uint64_u *)&g_147134ed8;
    *(uint16_u *)&local_198[16] = 387;
    *(uint64_u *)local_198 = 0xdde8c497dbe2d5ba;
    *(uint64_u *)&local_198[8] = 0x8cf4a59fb8e2e8dc;
    v35 = 0;
    v36 = 141;
    for (;;) {
        v37 = (uint64_t)local_248 + v35;
        *(uint8_t *)(v37 + 194) = *(uint8_t *)(v37 + 176) + v36;
        v38 = v35 + 1;
        if (v35 != 16) {
            v35 = v38;
            v36 = v36 - 1;
        } else {
            break;
        }
    }
    sub_142213c20(a1, &local_198[18], v33 < 0 ? (uint64_t)&g_147134ed8 : (v34 == 0 ? (uint64_t)&g_14678d1bb : v34), v38);
    if (*(uint8_t *)&local_198[17] == 1) {
        v39 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_248 + v39 + 211) = 0;
            v39 = v39 + 1;
        } while (v39 != 0);
    }
    v40 = *(uint8_t *)&g_147134ee7;
    v41 = *(uint64_u *)&g_147134ed8;
    *(uint64_u *)local_198 = 0xd4dfbb8ed2d9ccb1;
    *(uint32_u *)&local_198[8] = 0x75d9dfd3;
    *(uint8_t *)&local_198[12] = 1;
    v42 = 0;
    v43 = 150;
    do {
        v44 = (uint64_t)local_248 + v42;
        *(uint8_t *)(v44 + 189) = *(uint8_t *)(v44 + 176) + v43;
        v42 = v42 + 1;
        v43 = v43 - 1;
    } while (v42 != 12);
    sub_1422154e0(&local_198[13], v40 < 0 ? (uint64_t)&g_147134ed8 : (v41 == 0 ? (uint64_t)&g_14678d1bb : v41));
    if (*(uint8_t *)&local_198[12] == 1) {
        v45 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_248 + v45 + 201) = 0;
            v45 = v45 + 1;
        } while (v45 != 0);
    }
    v46 = *(uint8_t *)&g_147134ef7;
    v47 = *(uint64_u *)&g_147134ee8;
    *(uint64_u *)&local_198[6] = 0xb5be26d7d1ea04f9;
    *(uint64_u *)local_198 = 0x4f900cc10170aef;
    *(uint8_t *)&local_198[14] = 1;
    v48 = 0;
    v49 = 88;
    for (;;) {
        v50 = (uint64_t)local_248 + v48;
        *(uint8_t *)(v50 + 191) = *(uint8_t *)(v50 + 176) + v49;
        v51 = v48 + 1;
        if (v48 != 13) {
            v48 = v51;
            v49 = v49 - 1;
        } else {
            break;
        }
    }
    sub_142213c20(a1, &local_198[15], v46 < 0 ? (uint64_t)&g_147134ee8 : (v47 == 0 ? (uint64_t)&g_14678d1bb : v47), v51);
    if (*(uint8_t *)&local_198[14] == 1) {
        v52 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_248 + v52 + 205) = 0;
            v52 = v52 + 1;
        } while (v52 != 0);
    }
    v53 = *(uint8_t *)&g_147134ef7;
    v54 = *(uint64_u *)&g_147134ee8;
    *(uint64_u *)local_198 = 0xf2e7eebafe05f8dd;
    *(uint16_u *)&local_198[8] = 414;
    v55 = 0;
    v56 = 106;
    do {
        v57 = (uint64_t)local_248 + v55;
        *(uint8_t *)(v57 + 186) = *(uint8_t *)(v57 + 176) + v56;
        v55 = v55 + 1;
        v56 = v56 - 1;
    } while (v55 != 9);
    v58 = (void *)(v53 < 0 ? (uint64_t)&g_147134ee8 : (v54 != 0 ? v54 : (uint64_t)&g_14678d1bb));
    sub_1422154e0(&local_198[10], v58);
    if (*(uint8_t *)&local_198[9] == 1) {
        v59 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_248 + v59 + 195) = 0;
            v59 = v59 + 1;
        } while (v59 != 0);
    }
    *(uint32_u *)&local_1c8[20] = 0;
    v60 = sub_1455dd264();
    if ((uint32_t)v60 == 0) {
        v61 = *(uint32_u *)&local_1c8[20];
        *(uint32_u *)local_218 = 0x21e0d7cb;
        *(uint16_u *)&local_218[4] = 426;
        v62 = 0;
        v63 = 90;
        do {
            v64 = (uint64_t)local_248 + v62;
            v65 = *(uint8_t *)(v64 + 48) + v63;
            *(uint8_t *)(v64 + 54) = v65;
            v62 = v62 + 1;
            v63 = v63 - 1;
        } while (v62 != 5);
        sub_145534890(local_198, &local_218[6], v61, v65);
        if (*(uint8_t *)&local_218[5] == 1) {
            v66 = 0xfffffffffffffffb;
            do {
                *(uint8_t *)(local_248 + v66 + 59) = 0;
                v66 = v66 + 1;
            } while (v66 != 0);
        }
    } else {
        *(uint64_u *)local_218 = 0x95020a01fffbfd03;
        *(uint8_t *)&local_218[8] = 1;
        v67 = 0;
        v68 = 114;
        do {
            v69 = (uint64_t)local_248 + v67;
            *(uint8_t *)(v69 + 57) = *(uint8_t *)(v69 + 48) + v68;
            v67 = v67 + 1;
            v68 = v68 - 1;
        } while (v67 != 8);
        *(ptr_u *)local_1b0 = &local_218[9];
        sub_144dac8f0(local_198, local_1b0, 64);
        if (*(uint8_t *)&local_218[8] == 1) {
            v70 = 0;
            do {
                *(uint8_t *)(local_248 + v70 + 57) = 0;
                v70 = v70 + 1;
            } while (v70 != 8);
        }
    }
    *(uint64_u *)&local_218[5] = 0x10a72231d363f43;
    *(uint64_u *)local_218 = 0x363f435e646b5f49;
    *(uint8_t *)&local_218[13] = 1;
    v71 = 0;
    v72 = 11;
    do {
        v73 = (uint64_t)local_248 + v71;
        *(uint8_t *)(v73 + 62) = *(uint8_t *)(v73 + 48) + v72;
        v71 = v71 + 1;
        v72 = v72 - 1;
    } while (v71 != 13);
    sub_142213c20(a1, &local_218[14], local_198);
    if (*(uint8_t *)&local_218[13] == 1) {
        v74 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_248 + v74 + 75) = 0;
            v74 = v74 + 1;
        } while (v74 != 0);
    }
    *(uint64_u *)local_218 = 0x428589a4aab1a58f;
    *(uint8_t *)&local_218[8] = 1;
    v75 = 0;
    v76 = 197;
    do {
        v77 = (uint64_t)local_248 + v75;
        *(uint8_t *)(v77 + 57) = *(uint8_t *)(v77 + 48) + v76;
        v75 = v75 + 1;
        v76 = v76 - 1;
    } while (v75 != 8);
    sub_1422154e0(&local_218[9], local_198);
    if (*(uint8_t *)&local_218[8] == 1) {
        v78 = 0;
        do {
            *(uint8_t *)(local_248 + v78 + 57) = 0;
            v78 = v78 + 1;
        } while (v78 != 8);
    }
    v79 = (uint8_t)sub_140075140() == 0;
    if (v79) {
        *(uint64_u *)&local_98[16] = 0xe11b10121f1a1438;
        *(uint16_u *)&local_98[24] = 385;
        v80 = 0xfffffffffffffff7;
        for (;;) {
            v81 = (uint64_t)local_248 + v80;
            *(uint8_t *)(v81 + 467) = (uint8_t)(v80 - 126) ^ *(uint8_t *)(v81 + 457);
            v82 = v80 + 1;
            if (v80 != -1) {
                v80 = v82;
            } else {
                v83 = (uint64_t)local_7e;
                break;
            }
        }
    } else {
        *(uint64_u *)local_1b0 = 0xc7c0d0d8c4cdc2e0;
        *(uint16_u *)&local_1b0[8] = 436;
        v84 = 0xfffffffffffffff7;
        for (;;) {
            v85 = (uint64_t)local_248 + v84;
            *(uint8_t *)(v85 + 171) = (uint8_t)(v84 - 75) ^ *(uint8_t *)(v85 + 161);
            v82 = v84 + 1;
            if (v84 != -1) {
                v84 = v82;
            } else {
                break;
            }
        }
        v83 = (uint64_t)local_1a6;
    }
    *(uint16_u *)&local_218[16] = 504;
    *(uint64_u *)local_218 = 0x430e52585a58582b;
    *(uint64_u *)&local_218[8] = 0x1691a142d576169;
    v86 = 0;
    v87 = 24;
    do {
        v88 = (uint64_t)local_248 + v86;
        v89 = *(uint8_t *)(v88 + 48) + v87;
        *(uint8_t *)(v88 + 66) = v89;
        v86 = v86 + 1;
        v87 = v87 - 1;
    } while (v86 != 17);
    sub_142213c20(a1, &local_218[18], v83, v89);
    if (*(uint8_t *)&local_218[17] == 1) {
        v90 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_248 + v90 + 83) = 0;
            v90 = v90 + 1;
        } while (v90 != 0);
    }
    if (__builtin_expect(!!(v79), 0)) {
        if (*(uint8_t *)&local_98[25] != 0) {
            v91 = 10;
            do {
                *(uint8_t *)(local_248 + v91 + 448) = 0;
                v91 = v91 + 1;
            } while (v91 != 19);
        }
    } else if (*(uint8_t *)&local_1b0[9] == 1) {
        v92 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_248 + v92 + 171) = 0;
            v92 = v92 + 1;
        } while (v92 != 0);
    }
    *(uint64_u *)local_98 = 0;
    if ((uint32_t)sub_1455deaf4(16)   != 0 || *(uint64_u *)local_98 == 0) {
        *(uint64_u *)local_218 = 0x5d322c3537333923;
        *(uint8_t *)&local_218[8] = 1;
        v93 = 0;
        do {
            v94 = (uint64_t)local_248 + v93;
            *(uint8_t *)(v94 + 57) = (uint8_t)(v93 + 86) ^ *(uint8_t *)(v94 + 48);
            v93 = v93 + 1;
        } while (v93 != 8);
        *(ptr_u *)local_1c8 = &local_218[9];
        sub_144dac8f0(local_198, local_1c8, 64);
        if (*(uint8_t *)&local_218[8] == 1) {
            v95 = 0;
            do {
                *(uint8_t *)(local_248 + v95 + 57) = 0;
                v95 = v95 + 1;
            } while (v95 != 8);
        }
    }
    *(uint64_u *)&local_218[5] = 0xd4d9a1f4f0f5b6a2;
    *(uint64_u *)local_218 = 0xf5b6a2aeafa4a89b;
    *(uint8_t *)&local_218[13] = 1;
    v96 = 0;
    do {
        v97 = (uint64_t)local_248 + v96;
        *(uint8_t *)(v97 + 62) = (uint8_t)(v96 - 56) ^ *(uint8_t *)(v97 + 48);
        v96 = v96 + 1;
    } while (v96 != 13);
    sub_142213c20(a1, &local_218[14], local_198);
    if (*(uint8_t *)&local_218[13] == 1) {
        v98 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_248 + v98 + 75) = 0;
            v98 = v98 + 1;
        } while (v98 != 0);
    }
    *(uint64_u *)local_218 = 0x1a617775727b7540;
    *(uint8_t *)&local_218[8] = 1;
    v99 = 0;
    do {
        v100 = (uint64_t)local_248 + v99;
        *(uint8_t *)(v100 + 57) = (uint8_t)(v99 + 19) ^ *(uint8_t *)(v100 + 48);
        v99 = v99 + 1;
    } while (v99 != 8);
    sub_1422154e0(&local_218[9], local_198);
    if (*(uint8_t *)&local_218[8] == 1) {
        v101 = 0;
        do {
            *(uint8_t *)(local_248 + v101 + 57) = 0;
            v101 = v101 + 1;
        } while (v101 != 8);
    }
    *(uint32_u *)local_218 = 0x90958bad;
    *(uint16_u *)&local_218[4] = 483;
    v102 = 0;
    do {
        v103 = (uint64_t)local_248 + v102;
        *(uint8_t *)(v103 + 54) = (uint8_t)(v102 - 33) ^ *(uint8_t *)(v103 + 48);
        v102 = v102 + 1;
    } while (v102 != 5);
    v104 = _strnicmp(local_198, &local_218[6], 4);
    if ((uint32_t)v104 == 0) {
        v105 = 1;
    } else {
        *(uint32_u *)local_1c8 = 0x38212d30;
        *(uint16_u *)&local_1c8[4] = 332;
        v106 = 0;
        do {
            v107 = (uint64_t)local_248 + v106;
            *(uint8_t *)(v107 + 134) = (uint8_t)(v106 + 72) ^ *(uint8_t *)(v107 + 128);
            v106 = v106 + 1;
        } while (v106 != 5);
        v108 = _strnicmp(local_198, &local_1c8[6], 4);
        v105 = (uint32_t)v108 == 0;
        if (*(uint8_t *)&local_1c8[5] == 1) {
            v109 = 0xfffffffffffffffb;
            do {
                *(uint8_t *)(local_248 + v109 + 139) = 0;
                v109 = v109 + 1;
            } while (v109 != 0);
        }
    }
    if (*(uint8_t *)&local_218[5] == 1) {
        v110 = 0xfffffffffffffffb;
        do {
            *(uint8_t *)(local_248 + v110 + 59) = 0;
            v110 = v110 + 1;
        } while (v110 != 0);
    }
    if (__builtin_expect(!!(v105 != 0), 0)) {
        local_70 = 8;
        sub_1455dd13c(39);
        *(uint64_u *)&local_218[7] = 0xf1fa9ccbcdd6afa3;
        *(uint64_u *)local_218 = 0xa38c8488958b8ba0;
        *(uint8_t *)&local_218[15] = 1;
        v111 = 16;
        do {
            v112 = (uint64_t)local_248 + v111;
            *(uint8_t *)(v112 + 48) = (uint8_t)(v111 - 45) ^ *(uint8_t *)(v112 + 32);
            v111 = v111 + 1;
        } while (v111 != 31);
        sub_142213c20(a1, &local_218[16], local_198);
        if (__builtin_expect(!!(*(uint8_t *)&local_218[15] == 1), 0)) {
            v113 = 0xfffffffffffffff1;
            do {
                *(uint8_t *)(local_248 + v113 + 79) = 0;
                v113 = v113 + 1;
            } while (v113 != 0);
        }
        sub_144f1fb40(&local_1cc);
        if (__builtin_expect(!!((uint8_t)sub_145b88500(&local_1cc) != 0), 0)) {
            sub_145879ea0(local_1cc, local_1c8);
            *(uint64_u *)local_218 = 0xffe4b8bfa9afb68b;
            *(uint32_u *)&local_218[8] = 0xe3e892c5;
            *(uint8_t *)&local_218[12] = 1;
            v114 = 0;
            do {
                v115 = (uint64_t)local_248 + v114;
                *(uint8_t *)(v115 + 61) = (uint8_t)(v114 - 40) ^ *(uint8_t *)(v115 + 48);
                v114 = v114 + 1;
            } while (v114 != 12);
            sub_142213c20(a1, &local_218[13], &local_1c8[2]);
            if (*(uint8_t *)&local_218[12] == 1) {
                v116 = 0xfffffffffffffff4;
                do {
                    *(uint8_t *)(local_248 + v116 + 73) = 0;
                    v116 = v116 + 1;
                } while (v116 != 0);
            }
            sub_145879ea0(local_1cc, local_218);
            *(uint32_u *)&local_1c8[3] = 0x4e282f39;
            *(uint32_u *)local_1c8 = 0x393f261b;
            *(uint8_t *)&local_1c8[7] = 1;
            v117 = 8;
            do {
                v118 = (uint64_t)local_248 + v117;
                *(uint8_t *)(v118 + 128) = (uint8_t)(v117 + 64) ^ *(uint8_t *)(v118 + 120);
                v117 = v117 + 1;
            } while (v117 != 15);
            sub_1422154e0(&local_1c8[8], &local_218[2]);
            if (*(uint8_t *)&local_1c8[7] == 1) {
                v119 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(local_248 + v119 + 143) = 0;
                    v119 = v119 + 1;
                } while (v119 != 0);
            }
        }
        *(uint32_u *)&local_218[3] = 0xbc8a94cb;
        *(uint32_u *)local_218 = 0xcbccdcc4;
        *(uint8_t *)&local_218[7] = 1;
        v120 = 8;
        do {
            v121 = (uint64_t)local_248 + v120;
            *(uint8_t *)(v121 + 48) = (uint8_t)(v120 - 82) ^ *(uint8_t *)(v121 + 40);
            v120 = v120 + 1;
        } while (v120 != 15);
        v122 = _stricmp(local_198, &local_218[8]);
        if (*(uint8_t *)&local_218[7] == 1) {
            v123 = 0xfffffffffffffff9;
            do {
                *(uint8_t *)(local_248 + v123 + 63) = 0;
                v123 = v123 + 1;
            } while (v123 != 0);
        }
        if ((uint32_t)v122 != 0) {
            if ((uint8_t)sub_141a50e30(&local_1cc, 0) != 0) {
                sub_145879ea0(local_1cc, local_1c8);
                *(uint64_u *)local_218 = 0xd67232636362d12;
                *(uint64_u *)&local_218[8] = 0x50453d686c713e31;
                *(uint8_t *)&local_218[16] = 1;
                v124 = 0;
                do {
                    v125 = (uint64_t)local_248 + v124;
                    *(uint8_t *)(v125 + 65) = (uint8_t)(v124 + 65) ^ *(uint8_t *)(v125 + 48);
                    v124 = v124 + 1;
                } while (v124 != 16);
                sub_142213c20(a1, &local_218[17], &local_1c8[2]);
                if (*(uint8_t *)&local_218[16] == 1) {
                    v126 = 0;
                    do {
                        *(uint8_t *)(local_248 + v126 + 65) = 0;
                        v126 = v126 + 1;
                    } while (v126 != 16);
                }
                sub_145879ea0(local_1cc, local_1c8);
                *(uint64_u *)local_218 = 0x503476716365605d;
                *(uint32_u *)&local_218[7] = 0x18636e50;
                *(uint8_t *)&local_218[11] = 1;
                v127 = 0;
                do {
                    v128 = (uint64_t)local_248 + v127;
                    *(uint8_t *)(v128 + 60) = (uint8_t)(v127 + 14) ^ *(uint8_t *)(v128 + 48);
                    v127 = v127 + 1;
                } while (v127 != 11);
                sub_1422154e0(&local_218[12], &local_1c8[2]);
                if (*(uint8_t *)&local_218[11] == 1) {
                    v129 = 0xfffffffffffffff5;
                    do {
                        *(uint8_t *)(local_248 + v129 + 71) = 0;
                        v129 = v129 + 1;
                    } while (v129 != 0);
                }
            }
        }
    }
    *(uint64_u *)&local_198[5] = 0x9085fda8acb1e4e6;
    *(uint64_u *)local_198 = 0xb1e4e6e1f4f4e0d2;
    *(uint8_t *)&local_198[13] = 1;
    v130 = 0;
    do {
        v131 = (uint64_t)local_248 + v130;
        *(uint8_t *)(v131 + 190) = (uint8_t)(v130 - 124) ^ *(uint8_t *)(v131 + 176);
        v130 = v130 + 1;
    } while (v130 != 13);
    sub_142213c20(a1, &local_198[14], &g_14983d4b0);
    if (*(uint8_t *)&local_198[13] == 1) {
        v132 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_248 + v132 + 203) = 0;
            v132 = v132 + 1;
        } while (v132 != 0);
    }
    sub_144f2b0e0(local_1c8);
    sub_1451fccf0(local_98);
    v134 = *(float_u *)&local_1c8[4];
    v133 = *(uint128_t *)local_1c8;
    *(uint64_u *)&local_198[15] = 0x80c074c0c14071c;
    *(uint64_u *)&local_198[23] = 0x353e0d5414100348;
    *(uint64_u *)local_198 = 0x4e3d7d697f747954;
    *(uint64_u *)&local_198[8] = 0x1c4b4b4a56485370;
    *(uint8_t *)&local_198[31] = 1;
    v135 = 32;
    do {
        v136 = (uint64_t)local_248 + v135;
        *(uint8_t *)(v136 + 176) = (uint8_t)(v135 - 9) ^ *(uint8_t *)(v136 + 144);
        v135 = v135 + 1;
    } while (v135 != 63);
    sub_142213c20(a1, local_178, (double)as_f32((uint32_t)v133), (double)v134, (double)as_f32((uint32_t)v_shuffle64x2(v133, v133, 1, 2)));
    if (*(uint8_t *)&local_198[31] == 1) {
        v137 = 0xffffffffffffffe1;
        do {
            *(uint8_t *)(local_248 + v137 + 239) = 0;
            v137 = v137 + 1;
        } while (v137 != 0);
    }
    v139 = *(float_u *)&local_98[4];
    v138 = *(uint128_t *)local_98;
    *(uint64_u *)&local_198[12] = 0x96929dd68a928d96;
    *(uint64_u *)&local_198[20] = 0xbbb087de929699d2;
    *(uint64_u *)local_198 = 0xe186c4d6c6cfc0e3;
    *(uint64_u *)&local_198[8] = 0x8a928d96dfc4c6da;
    *(uint8_t *)&local_198[28] = 1;
    v140 = 0;
    do {
        v141 = (uint64_t)local_248 + v140;
        *(uint8_t *)(v141 + 205) = (uint8_t)(v140 - 96) ^ *(uint8_t *)(v141 + 176);
        v140 = v140 + 1;
    } while (v140 != 28);
    sub_142213c20(a1, &local_198[29], (double)as_f32((uint32_t)v138), (double)v139, (double)as_f32((uint32_t)v_shuffle64x2(v138, v138, 1, 2)));
    if (*(uint8_t *)&local_198[28] == 1) {
        v142 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_248 + v142 + 233) = 0;
            v142 = v142 + 1;
        } while (v142 != 0);
    }
    v143 = *(uint32_u *)&g_14ab5cdd4;
    v144 = *(uint32_u *)&g_14ab5cdd0;
    *(uint32_u *)&local_198[16] = 0x1f143478;
    *(uint64_u *)local_198 = 0x7e7b45306a636c4b;
    *(uint64_u *)&local_198[8] = 0x3e207d3d3f362f71;
    *(uint8_t *)&local_198[20] = 1;
    v145 = 0;
    do {
        v146 = (uint64_t)local_248 + v145;
        *(uint8_t *)(v146 + 197) = (uint8_t)(v145 + 12) ^ *(uint8_t *)(v146 + 176);
        v145 = v145 + 1;
    } while (v145 != 20);
    sub_142213c20(a1, &local_198[21], v144, v143);
    if (*(uint8_t *)&local_198[20] == 1) {
        v147 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_248 + v147 + 217) = 0;
            v147 = v147 + 1;
        } while (v147 != 0);
    }
    if ((uint8_t)sub_142238b90() == 0) {
        v148 = *(v256_u *)&g_14618e3f8;
        *(uint16_u *)&local_218[32] = 396;
        *(v256_u *)local_218 = v148;
        v149 = 0;
        do {
            v150 = (uint64_t)local_248 + v149;
            *(uint8_t *)(v150 + 82) = (uint8_t)(v149 + 108) ^ *(uint8_t *)(v150 + 48);
            v149 = v149 + 1;
        } while (v149 != 33);
        local_70 = (uint64_t)&local_1f6;
        sub_144dac8f0(local_198, &local_70, 256);
        if (*(uint8_t *)&local_218[33] == 1) {
            v151 = 0xffffffffffffffdf;
            do {
                *(uint8_t *)(local_248 + v151 + 115) = 0;
                v151 = v151 + 1;
            } while (v151 != 0);
        }
        *(uint32_u *)local_218 = 0x1dfadf8;
        v152 = 4;
        do {
            v153 = (uint64_t)local_248 + v152;
            *(uint8_t *)(v153 + 48) = (uint8_t)(v152 - 39) ^ *(uint8_t *)(v153 + 44);
            v152 = v152 + 1;
        } while (v152 != 7);
        sub_142213c20(a1, &local_218[4], local_198);
        if (*(uint8_t *)&local_218[3] == 1) {
            v154 = 0xfffffffffffffffd;
            do {
                *(uint8_t *)(local_248 + v154 + 55) = 0;
                v154 = v154 + 1;
            } while (v154 != 0);
        }
    } else {
        sub_142217620(&local_68);
        sub_1403df4b0(local_218, local_68);
        v155 = sub_142238ba0(*(uint32_u *)local_218);
        *(uint64_u *)local_198 = 0xacffb3b8a8a8a38a;
        *(uint64_u *)&local_198[8] = 0xd282818491848c80;
        *(uint64_u *)&local_198[13] = 0xede698cfc9d28281;
        *(uint8_t *)&local_198[21] = 1;
        v156 = 0;
        do {
            v157 = (uint64_t)local_248 + v156;
            *(uint8_t *)(v157 + 198) = (uint8_t)(v156 - 39) ^ *(uint8_t *)(v157 + 176);
            v156 = v156 + 1;
        } while (v156 != 21);
        sub_142213c20(a1, &local_198[22], v155);
        if (*(uint8_t *)&local_198[21] == 1) {
            v158 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_248 + v158 + 219) = 0;
                v158 = v158 + 1;
            } while (v158 != 0);
        }
    }
    v159 = (uint32_t)sub_142483ce0(local_198);
    if (v159 >= 2) {
        v160 = 1;
        do {
            v161 = *(uint32_u *)(local_248 + (v160 << 2) + 176);
            if (v161 == 0) goto continue_b178;
            if (__builtin_expect(!!(v160 != 1), 1)) {
                *(uint16_u *)&local_218[16] = 439;
                *(uint64_u *)local_218 = 0xdbfc8cc8c4d0dbe6;
                *(uint64_u *)&local_218[8] = 0xbccd919388d4c5ca;
                v162 = 0;
                do {
                    v163 = (uint64_t)local_248 + v162;
                    *(uint8_t *)(v163 + 66) = (uint8_t)(v162 - 89) ^ *(uint8_t *)(v163 + 48);
                    v162 = v162 + 1;
                } while (v162 != 17);
                sub_142213c20(a1, &local_218[18], v161);
                if (*(uint8_t *)&local_218[17] != 1) goto continue_b178;
                v164 = 0xffffffffffffffef;
                do {
                    *(uint8_t *)(local_248 + v164 + 83) = 0;
                    v164 = v164 + 1;
                } while (v164 != 0);
            } else {
                *(uint64_u *)&local_218[7] = 0xd8ddaef0f4e9b7a4;
                *(uint64_u *)local_218 = 0xa4b5ba9fed948d8d;
                *(uint8_t *)&local_218[15] = 1;
                v165 = 16;
                do {
                    v166 = (uint64_t)local_248 + v165;
                    *(uint8_t *)(v166 + 48) = (uint8_t)(v165 - 70) ^ *(uint8_t *)(v166 + 32);
                    v165 = v165 + 1;
                } while (v165 != 31);
                sub_142213c20(a1, &local_218[16], v161);
                if (*(uint8_t *)&local_218[15] != 1) goto continue_b178;
                v167 = 0xfffffffffffffff1;
                do {
                    *(uint8_t *)(local_248 + v167 + 79) = 0;
                    v167 = v167 + 1;
                } while (v167 != 0);
            }
        continue_b178:
            v160 = v160 + 1;
        } while (v160 != v159);
    }
    v168 = (uint32_t)sub_142483da0();
    if (v168 == 0) {
        return;
    }
    v169 = *(v256_u *)&g_14618e42a;
    *(uint16_u *)&local_218[32] = 0x656e;
    *(v256_u *)local_218 = v169;
    local_1f6 = 1;
    v170 = 0;
    do {
        v171 = (uint64_t)local_248 + v170;
        *(uint8_t *)(v171 + 83) = (uint8_t)(v170 + 68) ^ *(uint8_t *)(v171 + 48);
        v170 = v170 + 1;
    } while (v170 != 34);
    sub_142213c20(a1, local_1f5, v168);
    if (local_1f6 == 1) {
        v172 = 0xffffffffffffffde;
        do {
            *(uint8_t *)(local_248 + v172 + 117) = 0;
            v172 = v172 + 1;
        } while (v172 != 0);
    }
    return;
}

void sub_14222a1c0(struct s_142213be0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v19, v20, v21, v23, v26,
        v27, v28;
    uint32_t v15, v22;
    int16_t v17, v24;
    v256_t v18, v25;
    uint8_t local_118[70];
    uint8_t local_d2;
    uint8_t local_d1[138];
    uint8_t local_47[39];

    v1 = *(uint32_u *)&g_147450d58;
    v2 = *(uint32_u *)&g_147450d54;
    *(v256_u *)&local_118[32] = *(v256_u *)&g_14618e6b9;
    *(uint64_u *)&local_118[61] = 0x121b4d7a2b374a50;
    *(uint8_t *)&local_118[69] = 1;
    v3 = 0;
    do {
        v4 = (uint64_t)local_118 + v3;
        *(uint8_t *)(v4 + 70) = (uint8_t)(v3 - 18) ^ *(uint8_t *)(v4 + 32);
        v3 = v3 + 1;
    } while (v3 != 37);
    sub_142213c20(a1, &local_d2, v2, v1);
    if (*(uint8_t *)&local_118[69] == 1) {
        v5 = 0xffffffffffffffdb;
        do {
            *(uint8_t *)(local_118 + v5 + 107) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    v6 = *(uint32_u *)&g_147450d64;
    v7 = *(uint32_u *)&g_147450d60;
    *(v256_u *)&local_118[32] = *(v256_u *)&g_14618e6de;
    *(uint64_u *)&local_118[62] = 0x7b70240d524c332f;
    local_d2 = 1;
    v8 = 0;
    do {
        v9 = (uint64_t)local_118 + v8;
        *(uint8_t *)(v9 + 71) = (uint8_t)(v8 + 86) ^ *(uint8_t *)(v9 + 32);
        v8 = v8 + 1;
    } while (v8 != 38);
    sub_142213c20(a1, local_d1, v7, v6);
    if (local_d2 == 1) {
        v10 = 0xffffffffffffffda;
        do {
            *(uint8_t *)(local_118 + v10 + 109) = 0;
            v10 = v10 + 1;
        } while (v10 != 0);
    }
    v11 = *(uint32_u *)&g_147450d5c;
    *(uint64_u *)&local_118[43] = 0xd3c8949d8ea0cd82;
    *(uint64_u *)&local_118[51] = 0xfbf081c0c7d38dc4;
    *(uint64_u *)&local_118[32] = 0x9b8eabc5909083ad;
    *(uint64_u *)&local_118[40] = 0x9d8ea0cd8284839a;
    *(uint8_t *)&local_118[59] = 1;
    v12 = 0;
    do {
        v13 = (uint64_t)local_118 + v12;
        *(uint8_t *)(v13 + 60) = (uint8_t)(v12 - 31) ^ *(uint8_t *)(v13 + 32);
        v12 = v12 + 1;
    } while (v12 != 27);
    sub_142213c20(a1, &local_118[60], v11);
    if (*(uint8_t *)&local_118[59] == 1) {
        v14 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_118 + v14 + 87) = 0;
            v14 = v14 + 1;
        } while (v14 != 0);
    }
    v15 = *(uint32_u *)&g_147450d70;
    v16 = *(uint64_u *)&g_147450d68;
    v17 = (uint16_t)v15 < 127 ? v15 : 127;
    memcpy(&local_118[34], &g_147450d72, v17);
    v18 = *(v256_u *)&g_14618e71f;
    *(uint8_t *)(local_118 + v17 + 34) = 0;
    *(uint16_u *)&local_118[32] = v17;
    *(v256_u *)&local_d1[105] = v18;
    *(uint8_t *)&local_d1[137] = 1;
    v19 = 0;
    do {
        v20 = (uint64_t)local_118 + v19;
        *(uint8_t *)(v20 + 209) = (uint8_t)(v19 - 33) ^ *(uint8_t *)(v20 + 176);
        v19 = v19 + 1;
    } while (v19 != 32);
    sub_142213c20(a1, local_47, &local_118[34], v16, v17);
    if (*(uint8_t *)&local_d1[137] == 1) {
        v21 = 0;
        do {
            *(uint8_t *)(local_118 + v21 + 209) = 0;
            v21 = v21 + 1;
        } while (v21 != 32);
    }
    v22 = *(uint32_u *)&g_147450e00;
    v23 = *(uint64_u *)&g_147450df8;
    v24 = (uint16_t)v22 < 63 ? v22 : 63;
    memcpy(&local_d1[107], &g_147450e02, v24);
    v25 = *(v256_u *)&g_14618e73f;
    *(uint8_t *)(local_118 + v24 + 178) = 0;
    *(uint16_u *)&local_d1[105] = v24;
    *(uint16_u *)&local_118[64] = 418;
    *(v256_u *)&local_118[32] = v25;
    v26 = 0;
    do {
        v27 = (uint64_t)local_118 + v26;
        *(uint8_t *)(v27 + 66) = (uint8_t)(v26 - 126) ^ *(uint8_t *)(v27 + 32);
        v26 = v26 + 1;
    } while (v26 != 33);
    sub_142213c20(a1, &local_118[66], &local_d1[107], v23);
    if (*(uint8_t *)&local_118[65] == 1) {
        v28 = 0xffffffffffffffdf;
        do {
            *(uint8_t *)(local_118 + v28 + 99) = 0;
            v28 = v28 + 1;
        } while (v28 != 0);
    }
    return;
}

void sub_14222a450(struct s_142213be0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_68[68];
    uint8_t local_24[36];

    v1 = *(uint64_u *)&g_147447cf0;
    v2 = *(uint32_u *)&g_147447cf8;
    *(v256_u *)&local_68[32] = *(v256_u *)&g_14618e760;
    *(uint32_u *)&local_68[63] = 0xded781ae;
    *(uint8_t *)&local_68[67] = 1;
    v3 = 0;
    do {
        v4 = (uint64_t)local_68 + v3;
        *(uint8_t *)(v4 + 68) = (uint8_t)(v3 - 68) ^ *(uint8_t *)(v4 + 32);
        v3 = v3 + 1;
    } while (v3 != 35);
    sub_142213c20(a1, local_24, v2, v1);
    if (*(uint8_t *)&local_68[67] == 1) {
        v5 = 0xffffffffffffffdd;
        do {
            *(uint8_t *)(local_68 + v5 + 103) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14222a4c0(struct s_142213be0_0 *a1)
{
    v256_t v1, v19, v32, v69, v82;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v59, v62, v63, v64, v66, v67, v68, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v81, v83, v84, v85, v86, v87, v88;
    int64_t v11, v55, v56;
    uint32_t v30, v40, v54, v57, v60, v61, v65, v80;
    struct s_14222a4c0_32 *v39;
    void *v58;
    uint8_t local_178[90];
    uint8_t local_11e[46];
    uint64_t local_f0;
    uint8_t local_e8[41];
    uint8_t local_bf[87];

    v1 = *(v256_u *)&g_14618e783;
    v2 = *(uint64_u *)&g_147448d10;
    v3 = *(uint32_u *)&g_147448d18;
    *(uint64_u *)&local_e8[32] = 0xe0d583a8e8ed93fc;
    *(v256_u *)local_e8 = v1;
    *(uint8_t *)&local_e8[40] = 1;
    v4 = 0;
    do {
        v5 = (uint64_t)local_178 + v4;
        *(uint8_t *)(v5 + 185) = (uint8_t)(v4 - 71) ^ *(uint8_t *)(v5 + 144);
        v4 = v4 + 1;
    } while (v4 != 40);
    sub_142213c20(a1, local_bf, v3, v2);
    if (*(uint8_t *)&local_e8[40] == 1) {
        v6 = 0xffffffffffffffd8;
        do {
            *(uint8_t *)(local_178 + v6 + 225) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    v7 = *(uint32_u *)&g_147448d08;
    *(v256_u *)local_e8 = *(v256_u *)&g_14618e7ab;
    *(uint64_u *)&local_e8[30] = 0x313a4b0b0d16584e;
    *(uint8_t *)&local_e8[38] = 1;
    v8 = 0;
    do {
        v9 = (uint64_t)local_178 + v8;
        *(uint8_t *)(v9 + 183) = (uint8_t)(v8 + 12) ^ *(uint8_t *)(v9 + 144);
        v8 = v8 + 1;
    } while (v8 != 38);
    sub_142213c20(a1, &local_e8[39], v7);
    if (*(uint8_t *)&local_e8[38] == 1) {
        v10 = 0xffffffffffffffda;
        do {
            *(uint8_t *)(local_178 + v10 + 221) = 0;
            v10 = v10 + 1;
        } while (v10 != 0);
    }
    if (*(int32_u *)&g_147448d08 >= 1) {
        v11 = 0;
        do {
            *(uint64_u *)&local_e8[12] = 0x3e57592178c7ced8;
            *(uint64_u *)&local_e8[20] = 0xc01577c3c314f20;
            *(uint64_u *)local_e8 = 0x9cd2ded5d9d3d2d1;
            *(uint64_u *)&local_e8[8] = 0x78c7ced884cbdad0;
            *(uint8_t *)&local_e8[28] = 1;
            v12 = v11 << 4;
            v13 = *(uint64_u *)(g_147447d10 + v12);
            v14 = *(uint32_u *)(g_147447d08 + v12);
            v15 = *(uint32_u *)(g_147447d0c + v12);
            v16 = 0;
            do {
                v17 = (uint64_t)local_178 + v16;
                *(uint8_t *)(v17 + 173) = (uint8_t)(v16 - 15) ^ *(uint8_t *)(v17 + 144);
                v16 = v16 + 1;
            } while (v16 != 28);
            sub_142213c20(a1, &local_e8[29], v14, v15, v13);
            if (*(uint8_t *)&local_e8[28] != 1) goto continue_14222a686;
            v18 = 0xffffffffffffffe4;
            do {
                *(uint8_t *)(local_178 + v18 + 201) = 0;
                v18 = v18 + 1;
            } while (v18 != 0);
        continue_14222a686:
            v11 = v11 + 1;
        } while (v11 < *(int32_u *)&g_147448d08);
    }
    if ((uint32_t)sub_144db6ef0(*(uint32_u *)&g_147450d3c) != 0) {
        v19 = *(v256_u *)&g_14618e7ed;
        *(uint16_u *)&local_178[80] = 470;
        *(v256_u *)&local_178[48] = v19;
        v20 = 0;
        do {
            v21 = (uint64_t)local_178 + v20;
            *(uint8_t *)(v21 + 82) = (uint8_t)(v20 - 74) ^ *(uint8_t *)(v21 + 48);
            v20 = v20 + 1;
        } while (v20 != 33);
        local_f0 = (uint64_t)&local_178[82];
        sub_144dac8f0(local_e8, &local_f0, 128);
        if (*(uint8_t *)&local_178[81] == 1) {
            v22 = 0xffffffffffffffdf;
            do {
                *(uint8_t *)(local_178 + v22 + 115) = 0;
                v22 = v22 + 1;
            } while (v22 != 0);
        }
        *(uint32_u *)&local_178[48] = 0x12a5a0d;
        v23 = 4;
        do {
            v24 = (uint64_t)local_178 + v23;
            *(uint8_t *)(v24 + 48) = (uint8_t)(v23 + 36) ^ *(uint8_t *)(v24 + 44);
            v23 = v23 + 1;
        } while (v23 != 7);
        sub_142213c20(a1, &local_178[52], local_e8);
        if (*(uint8_t *)&local_178[51] == 1) {
            v25 = 0xfffffffffffffffd;
            do {
                *(uint8_t *)(local_178 + v25 + 55) = 0;
                v25 = v25 + 1;
            } while (v25 != 0);
        }
        v26 = *(uint32_u *)&g_147450d48;
        *(uint64_u *)&local_178[48] = 0xbf83babda5b9a99a;
        *(uint64_u *)&local_178[56] = 0xb6b8bfa6a6b684b6;
        *(uint64_u *)&local_178[62] = 0xded7b8fefae3b6b8;
        *(uint8_t *)&local_178[70] = 1;
        v27 = 0;
        do {
            v28 = (uint64_t)local_178 + v27;
            *(uint8_t *)(v28 + 71) = (uint8_t)(v27 - 55) ^ *(uint8_t *)(v28 + 48);
            v27 = v27 + 1;
        } while (v27 != 22);
        sub_142213c20(a1, &local_178[71], v26);
        if (__builtin_expect(!!(*(uint8_t *)&local_178[70] == 1), 0)) {
            v29 = 0xffffffffffffffea;
            do {
                *(uint8_t *)(local_178 + v29 + 93) = 0;
                v29 = v29 + 1;
            } while (v29 != 0);
        }
        v30 = *(uint32_u *)&g_147450d3c;
        v31 = (uint32_t)(sub_144db6ef0(v30) + 1);
        sub_142213be0(a1, sub_1452d5b70(*(uint64_u *)&g_147450d20, v30), v31);
        v32 = *(v256_u *)&g_14618e824;
        *(v256_u *)&local_178[57] = *(v256_u *)&g_14618e82d;
        *(v256_u *)&local_178[48] = v32;
        *(uint8_t *)&local_178[89] = 1;
        v33 = 0;
        do {
            v34 = (uint64_t)local_178 + v33;
            *(uint8_t *)(v34 + 90) = (uint8_t)(v33 - 105) ^ *(uint8_t *)(v34 + 48);
            v33 = v33 + 1;
        } while (v33 != 41);
        local_f0 = (uint64_t)local_11e;
        sub_144dac8f0(local_e8, &local_f0, 128);
        if (__builtin_expect(!!(*(uint8_t *)&local_178[89] == 1), 0)) {
            v35 = 0xffffffffffffffd7;
            do {
                *(uint8_t *)(local_178 + v35 + 131) = 0;
                v35 = v35 + 1;
            } while (v35 != 0);
        }
        *(uint32_u *)&local_178[48] = 0x1a9db82;
        v36 = 4;
        do {
            v37 = (uint64_t)local_178 + v36;
            *(uint8_t *)(v37 + 48) = (uint8_t)(v36 - 93) ^ *(uint8_t *)(v37 + 44);
            v36 = v36 + 1;
        } while (v36 != 7);
        sub_142213c20(a1, &local_178[52], local_e8);
        if (*(uint8_t *)&local_178[51] == 1) {
            v38 = 0xfffffffffffffffd;
            do {
                *(uint8_t *)(local_178 + v38 + 55) = 0;
                v38 = v38 + 1;
            } while (v38 != 0);
        }
    }
    v39 = (struct s_14222a4c0_32 *)sub_143e0a680();
    v40 = 0;
    while (v39 != NULL) {
        if (v39->f0x400_32 == 0) goto continue_b84;
        if (v40 == 0) {
            *(uint64_u *)local_e8 = 0x100a140575696e6f;
            *(uint64_u *)&local_e8[8] = 0x24231e0c097c0f0a;
            *(uint64_u *)&local_e8[14] = 0x676c58595e422423;
            *(uint8_t *)&local_e8[22] = 1;
            v41 = 0;
            do {
                v42 = (uint64_t)local_178 + v41;
                *(uint8_t *)(v42 + 167) = (uint8_t)(v41 + 82) ^ *(uint8_t *)(v42 + 144);
                v41 = v41 + 1;
            } while (v41 != 22);
            *(uint32_u *)&local_178[48] = 0x1463661;
            v43 = 4;
            do {
                v44 = (uint64_t)local_178 + v43;
                *(uint8_t *)(v44 + 48) = (uint8_t)(v43 + 64) ^ *(uint8_t *)(v44 + 44);
                v43 = v43 + 1;
            } while (v43 != 7);
            sub_142213c20(a1, &local_178[52], &local_e8[23]);
            if (*(uint8_t *)&local_178[51] == 1) {
                v45 = 0xfffffffffffffffd;
                do {
                    *(uint8_t *)(local_178 + v45 + 55) = 0;
                    v45 = v45 + 1;
                } while (v45 != 0);
            }
            if (__builtin_expect(!!(*(uint8_t *)&local_e8[22] == 1), 0)) {
                v46 = 0xffffffffffffffea;
                do {
                    *(uint8_t *)(local_178 + v46 + 189) = 0;
                    v46 = v46 + 1;
                } while (v46 != 0);
            }
        } else {
            *(uint16_u *)&local_178[48] = 0x888d;
            *(uint8_t *)&local_178[50] = 1;
            *(uint8_t *)&local_178[51] = 10;
            *(uint8_t *)&local_178[52] = 0;
            *(uint32_u *)local_e8 = 0x1c3b1e4;
            v47 = 4;
            do {
                v48 = (uint64_t)local_178 + v47;
                *(uint8_t *)(v48 + 144) = (uint8_t)(v47 - 67) ^ *(uint8_t *)(v48 + 140);
                v47 = v47 + 1;
            } while (v47 != 7);
            sub_142213c20(a1, &local_e8[4], &local_178[51]);
            if (__builtin_expect(!!(*(uint8_t *)&local_e8[3] == 1), 0)) {
                v49 = 0xfffffffffffffffd;
                do {
                    *(uint8_t *)(local_178 + v49 + 151) = 0;
                    v49 = v49 + 1;
                } while (v49 != 0);
            }
            if (*(uint8_t *)&local_178[50] == 1) {
                *(uint8_t *)&local_178[51] = 0;
                *(uint8_t *)&local_178[52] = 0;
            }
        }
        v50 = v39->f0x408_32;
        *(uint64_u *)local_e8 = 0xf5c488d9dbbeb0a8;
        *(uint16_u *)&local_e8[8] = 256;
        v51 = 0;
        do {
            v52 = (uint64_t)local_178 + v51;
            *(uint8_t *)(v52 + 154) = (uint8_t)(v51 - 8) ^ *(uint8_t *)(v52 + 144);
            v51 = v51 + 1;
        } while (v51 != 9);
        sub_142213c20(a1, &local_e8[10], v50);
        if (*(uint8_t *)&local_e8[9] == 1) {
            v53 = 0xfffffffffffffff7;
            do {
                *(uint8_t *)(local_178 + v53 + 163) = 0;
                v53 = v53 + 1;
            } while (v53 != 0);
        }
        v54 = v39->f0x400_32;
        if ((int32_t)v54 >= 1) {
            v55 = v54 > 127 ? 128 : v54;
            for (;;) {
                v56 = v55 - 1;
                v57 = *(uint32_u *)&g_147448d10;
                v58 = (void *)v39 + ((uint64_t)(uint32_t)v56 << 3);
                v59 = *(uint32_u *)v58;
                v60 = *(uint32_u *)(v58 + 4);
                *(uint32_u *)&local_e8[16] = 0x8075064b;
                v61 = v57 << 16;
                *(uint64_u *)local_e8 = 0x44560a412b4f4e4d;
                *(uint64_u *)&local_e8[8] = 0x4c5e0249582a0e4d;
                *(uint8_t *)&local_e8[20] = 1;
                v62 = 0;
                do {
                    v63 = (uint64_t)local_178 + v62;
                    *(uint8_t *)(v63 + 165) = (uint8_t)(v62 + 109) ^ *(uint8_t *)(v63 + 144);
                    v62 = v62 + 1;
                } while (v62 != 20);
                sub_142213c20(a1, &local_e8[21], v59, ((v61 & 0xff0000) | (uint16_t)v57) ^ v60);
                if (*(uint8_t *)&local_e8[20] != 1) goto continue_14222ab48;
                v64 = 0xffffffffffffffec;
                do {
                    *(uint8_t *)(local_178 + v64 + 185) = 0;
                    v64 = v64 + 1;
                } while (v64 != 0);
            continue_14222ab48:
                if (__builtin_expect(!!(v55 > 1), 0)) {
                    v55 = v56;
                } else {
                    break;
                }
            }
        }
        v65 = v39->f0x404_32;
        v40 = v40 + 1;
        if (v65 == 0) goto continue_b84;
        *(uint64_u *)&local_e8[16] = 0x535824756f372f6c;
        *(uint64_u *)local_e8 = 0x352d61255c5f4f68;
        *(uint64_u *)&local_e8[8] = 0x2f2f3e272b203721;
        *(uint8_t *)&local_e8[24] = 1;
        v66 = 0;
        do {
            v67 = (uint64_t)local_178 + v66;
            *(uint8_t *)(v67 + 169) = (uint8_t)(v66 + 60) ^ *(uint8_t *)(v67 + 144);
            v66 = v66 + 1;
        } while (v66 != 24);
        sub_142213c20(a1, &local_e8[25], v65);
        if (*(uint8_t *)&local_e8[24] != 1) goto continue_b84;
        v68 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_178 + v68 + 193) = 0;
            v68 = v68 + 1;
        } while (v68 != 0);
    continue_b84:
        v39 = (struct s_14222a4c0_32 *)v39->f0x410_64;
    }
    if ((uint32_t)sub_144db6ef0(*(uint32_u *)&g_147450d3c) == 0) {
        return;
    }
    v69 = *(v256_u *)&g_14618e88f;
    *(uint16_u *)&local_178[80] = 406;
    *(v256_u *)&local_178[48] = v69;
    v70 = 0;
    do {
        v71 = (uint64_t)local_178 + v70;
        *(uint8_t *)(v71 + 82) = (uint8_t)(v70 + 118) ^ *(uint8_t *)(v71 + 48);
        v70 = v70 + 1;
    } while (v70 != 33);
    local_f0 = (uint64_t)&local_178[82];
    sub_144dac8f0(local_e8, &local_f0, 128);
    if (*(uint8_t *)&local_178[81] == 1) {
        v72 = 0xffffffffffffffdf;
        do {
            *(uint8_t *)(local_178 + v72 + 115) = 0;
            v72 = v72 + 1;
        } while (v72 != 0);
    }
    *(uint32_u *)&local_178[48] = 0x11b693c;
    v73 = 4;
    do {
        v74 = (uint64_t)local_178 + v73;
        *(uint8_t *)(v74 + 48) = (uint8_t)(v73 + 21) ^ *(uint8_t *)(v74 + 44);
        v73 = v73 + 1;
    } while (v73 != 7);
    sub_142213c20(a1, &local_178[52], local_e8);
    if (*(uint8_t *)&local_178[51] == 1) {
        v75 = 0xfffffffffffffffd;
        do {
            *(uint8_t *)(local_178 + v75 + 55) = 0;
            v75 = v75 + 1;
        } while (v75 != 0);
    }
    v76 = *(uint32_u *)&g_147450d48;
    *(uint64_u *)&local_178[48] = 0x8cae9590b6acbe8f;
    *(uint64_u *)&local_178[56] = 0x8585809b9583b383;
    *(uint64_u *)&local_178[62] = 0xf1fa8bcbcdd68585;
    *(uint8_t *)&local_178[70] = 1;
    v77 = 0;
    do {
        v78 = (uint64_t)local_178 + v77;
        *(uint8_t *)(v78 + 71) = (uint8_t)(v77 - 36) ^ *(uint8_t *)(v78 + 48);
        v77 = v77 + 1;
    } while (v77 != 22);
    sub_142213c20(a1, &local_178[71], v76);
    if (*(uint8_t *)&local_178[70] == 1) {
        v79 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_178 + v79 + 93) = 0;
            v79 = v79 + 1;
        } while (v79 != 0);
    }
    v80 = *(uint32_u *)&g_147450d3c;
    v81 = (uint32_t)(sub_144db6ef0(v80) + 1);
    sub_142213be0(a1, sub_1452d5b70(*(uint64_u *)&g_147450d20, v80), v81);
    v82 = *(v256_u *)&g_14618e8c6;
    *(v256_u *)&local_178[57] = *(v256_u *)&g_14618e8cf;
    *(v256_u *)&local_178[48] = v82;
    *(uint8_t *)&local_178[89] = 1;
    v83 = 0;
    do {
        v84 = (uint64_t)local_178 + v83;
        *(uint8_t *)(v84 + 90) = (uint8_t)(v83 - 87) ^ *(uint8_t *)(v84 + 48);
        v83 = v83 + 1;
    } while (v83 != 41);
    local_f0 = (uint64_t)local_11e;
    sub_144dac8f0(local_e8, &local_f0, 128);
    if (*(uint8_t *)&local_178[89] == 1) {
        v85 = 0xffffffffffffffd7;
        do {
            *(uint8_t *)(local_178 + v85 + 131) = 0;
            v85 = v85 + 1;
        } while (v85 != 0);
    }
    *(uint32_u *)&local_178[48] = 0x1e696c1;
    v86 = 4;
    do {
        v87 = (uint64_t)local_178 + v86;
        *(uint8_t *)(v87 + 48) = (uint8_t)(v86 - 32) ^ *(uint8_t *)(v87 + 44);
        v86 = v86 + 1;
    } while (v86 != 7);
    sub_142213c20(a1, &local_178[52], local_e8);
    if (*(uint8_t *)&local_178[51] == 1) {
        v88 = 0xfffffffffffffffd;
        do {
            *(uint8_t *)(local_178 + v88 + 55) = 0;
            v88 = v88 + 1;
        } while (v88 != 0);
    }
    return;
}

void sub_14222ae20(struct s_142213be0_0 *a1)
{
    uint128_t v1;
    float v2, v52, v53;
    v256_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v63, v65, v66,
        v67;
    uint32_t v13, v27, v62;
    int16_t v64;
    uint8_t local_f8[56];
    uint8_t local_c0[47];
    uint8_t local_91[41];
    uint8_t local_68[32];
    uint8_t local_48[40];

    v1 = *(uint128_t *)&g_147446540;
    v2 = *(float_u *)&g_147446544;
    v3 = *(v256_u *)&g_14618e4ae;
    v4 = *(uint64_u *)&g_147446530;
    *(uint16_u *)&local_c0[40] = 0x727b;
    *(v256_u *)&local_c0[8] = v3;
    *(uint8_t *)&local_c0[42] = 1;
    v5 = 0;
    do {
        v6 = (uint64_t)local_f8 + v5;
        *(uint8_t *)(v6 + 99) = (uint8_t)(v5 + 81) ^ *(uint8_t *)(v6 + 64);
        v5 = v5 + 1;
    } while (v5 != 34);
    sub_142213c20(a1, &local_c0[43], (double)as_f32((uint32_t)v1), (double)v2, (double)as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)), v4);
    if (*(uint8_t *)&local_c0[42] == 1) {
        v7 = 0xffffffffffffffde;
        do {
            *(uint8_t *)(local_f8 + v7 + 133) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    v8 = *(uint64_u *)&g_147446550;
    v9 = *(uint32_u *)&g_147446558;
    *(uint64_u *)&local_c0[20] = 0x4e272951144a4e57;
    *(uint64_u *)&local_c0[28] = 0x7c71270c4c413f50;
    *(uint64_u *)&local_c0[8] = 0x24470200100d0336;
    *(uint64_u *)&local_c0[16] = 0x144a4e57000e1c0c;
    *(uint8_t *)&local_c0[36] = 1;
    v10 = 0;
    do {
        v11 = (uint64_t)local_f8 + v10;
        *(uint8_t *)(v11 + 93) = (uint8_t)(v10 + 97) ^ *(uint8_t *)(v11 + 64);
        v10 = v10 + 1;
    } while (v10 != 28);
    sub_142213c20(a1, &local_c0[37], v9, v8);
    if (*(uint8_t *)&local_c0[36] == 1) {
        v12 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_f8 + v12 + 121) = 0;
            v12 = v12 + 1;
        } while (v12 != 0);
    }
    v13 = *(uint32_u *)&g_147446568;
    if (v13 == 2) {
        *(uint32_u *)&local_c0[8] = 0x3b425875;
        *(uint8_t *)&local_c0[12] = 1;
        v14 = 0;
        do {
            v15 = (uint64_t)local_f8 + v14;
            *(uint8_t *)(v15 + 69) = (uint8_t)(v14 + 56) ^ *(uint8_t *)(v15 + 64);
            v14 = v14 + 1;
        } while (v14 != 4);
        *(ptr_u *)local_c0 = &local_c0[13];
        sub_144dac8f0(local_68, local_c0, 32);
        if (*(uint8_t *)&local_c0[12] == 1) {
            v16 = 0;
            do {
                *(uint8_t *)(local_f8 + v16 + 69) = 0;
                v16 = v16 + 1;
            } while (v16 != 4);
        }
    } else if (v13 != 1) {
        *(uint32_u *)&local_c0[8] = 0xf4fee0c0;
        *(uint16_u *)&local_c0[12] = 402;
        v17 = 0;
        do {
            v18 = (uint64_t)local_f8 + v17;
            *(uint8_t *)(v18 + 70) = (uint8_t)(v17 - 114) ^ *(uint8_t *)(v18 + 64);
            v17 = v17 + 1;
        } while (v17 != 5);
        *(ptr_u *)local_c0 = &local_c0[14];
        sub_144dac8f0(local_68, local_c0, 32);
        if (*(uint8_t *)&local_c0[13] == 1) {
            v19 = 0xfffffffffffffffb;
            do {
                *(uint8_t *)(local_f8 + v19 + 75) = 0;
                v19 = v19 + 1;
            } while (v19 != 0);
        }
    } else {
        *(uint64_u *)&local_c0[8] = 0x60667672658d8cbc;
        *(uint16_u *)&local_c0[16] = 261;
        v20 = 0;
        do {
            v21 = (uint64_t)local_f8 + v20;
            *(uint8_t *)(v21 + 74) = (uint8_t)(v20 - 3) ^ *(uint8_t *)(v21 + 64);
            v20 = v20 + 1;
        } while (v20 != 9);
        *(ptr_u *)local_c0 = &local_c0[18];
        sub_144dac8f0(local_68, local_c0, 32);
        if (*(uint8_t *)&local_c0[17] == 1) {
            v22 = 0xfffffffffffffff7;
            do {
                *(uint8_t *)(local_f8 + v22 + 83) = 0;
                v22 = v22 + 1;
            } while (v22 != 0);
        }
    }
    v23 = *(uint64_u *)&g_147446560;
    *(uint64_u *)&local_c0[20] = 0x6e070971236a6e77;
    *(uint64_u *)&local_c0[28] = 0x5c51072c6c611f70;
    *(uint64_u *)&local_c0[8] = 0x1b67323621313000;
    *(uint64_u *)&local_c0[16] = 0x236a6e77293f2b3d;
    *(uint8_t *)&local_c0[36] = 1;
    v24 = 0;
    do {
        v25 = (uint64_t)local_f8 + v24;
        *(uint8_t *)(v25 + 93) = (uint8_t)(v24 + 65) ^ *(uint8_t *)(v25 + 64);
        v24 = v24 + 1;
    } while (v24 != 28);
    sub_142213c20(a1, &local_c0[37], local_68, v23);
    if (*(uint8_t *)&local_c0[36] == 1) {
        v26 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_f8 + v26 + 121) = 0;
            v26 = v26 + 1;
        } while (v26 != 0);
    }
    v27 = *(uint32_u *)&g_147446578;
    if (__builtin_expect(!!(v27 > 6), 0)) {
        *(uint64_u *)&local_c0[8] = 0x8ce5fde6e6ece8d0;
        *(uint8_t *)&local_c0[16] = 1;
        v28 = 0;
        do {
            v29 = (uint64_t)local_f8 + v28;
            *(uint8_t *)(v29 + 73) = (uint8_t)(v28 - 123) ^ *(uint8_t *)(v29 + 64);
            v28 = v28 + 1;
        } while (v28 != 8);
        *(ptr_u *)local_c0 = &local_c0[17];
        sub_144dac8f0(local_68, local_c0, 32);
        if (*(uint8_t *)&local_c0[16] == 1) {
            v30 = 0;
            do {
                *(uint8_t *)(local_f8 + v30 + 73) = 0;
                v30 = v30 + 1;
            } while (v30 != 8);
        }
    } else {
        switch ((uint64_t)v27) {
        case 0:
            *(uint64_u *)&local_c0[8] = 0xbac0d0c3dad4d1fb;
            *(uint8_t *)&local_c0[16] = 1;
            v31 = 0;
            do {
                v32 = (uint64_t)local_f8 + v31;
                *(uint8_t *)(v32 + 73) = (uint8_t)(v31 - 77) ^ *(uint8_t *)(v32 + 64);
                v31 = v31 + 1;
            } while (v31 != 8);
            *(ptr_u *)local_c0 = &local_c0[17];
            sub_144dac8f0(local_68, local_c0, 32);
            if (*(uint8_t *)&local_c0[16] == 1) {
                v33 = 0;
                do {
                    *(uint8_t *)(local_f8 + v33 + 73) = 0;
                    v33 = v33 + 1;
                } while (v33 != 8);
            }
            break;
        case 1:
            *(uint64_u *)&local_c0[8] = 0x2f4a485e5e404761;
            *(uint8_t *)&local_c0[16] = 1;
            v34 = 0;
            do {
                v35 = (uint64_t)local_f8 + v34;
                *(uint8_t *)(v35 + 73) = (uint8_t)(v34 + 40) ^ *(uint8_t *)(v35 + 64);
                v34 = v34 + 1;
            } while (v34 != 8);
            *(ptr_u *)local_c0 = &local_c0[17];
            sub_144dac8f0(local_68, local_c0, 32);
            if (*(uint8_t *)&local_c0[16] == 1) {
                v36 = 0;
                do {
                    *(uint8_t *)(local_f8 + v36 + 73) = 0;
                    v36 = v36 + 1;
                } while (v36 != 8);
            }
            break;
        case 2:
            *(uint16_u *)&local_c0[24] = 0xdbbe;
            *(uint64_u *)&local_c0[8] = 0xbdb1aca7b9a5b989;
            *(uint64_u *)&local_c0[16] = 0xbcaaa2bcbb9daabe;
            *(uint8_t *)&local_c0[26] = 1;
            v37 = 0;
            do {
                v38 = (uint64_t)local_f8 + v37;
                *(uint8_t *)(v38 + 83) = (uint8_t)(v37 - 54) ^ *(uint8_t *)(v38 + 64);
                v37 = v37 + 1;
            } while (v37 != 18);
            *(ptr_u *)local_c0 = &local_c0[27];
            sub_144dac8f0(local_68, local_c0, 32);
            if (*(uint8_t *)&local_c0[26] == 1) {
                v39 = 0xffffffffffffffee;
                do {
                    *(uint8_t *)(local_f8 + v39 + 101) = 0;
                    v39 = v39 + 1;
                } while (v39 != 0);
            }
            break;
        case 3:
            *(uint32_u *)&local_c0[11] = 0x62050531;
            *(uint32_u *)&local_c0[8] = 0x31293218;
            *(uint8_t *)&local_c0[15] = 1;
            v40 = 8;
            do {
                v41 = (uint64_t)local_f8 + v40;
                *(uint8_t *)(v41 + 64) = (uint8_t)(v40 + 84) ^ *(uint8_t *)(v41 + 56);
                v40 = v40 + 1;
            } while (v40 != 15);
            *(ptr_u *)local_c0 = &local_c0[16];
            sub_144dac8f0(local_68, local_c0, 32);
            if (*(uint8_t *)&local_c0[15] == 1) {
                v42 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(local_f8 + v42 + 79) = 0;
                    v42 = v42 + 1;
                } while (v42 != 0);
            }
            break;
        case 4:
            *(uint64_u *)&local_c0[8] = 0xa2888e818a8789ad;
            *(uint32_u *)&local_c0[15] = 0xf09b9ba2;
            *(uint8_t *)&local_c0[19] = 1;
            v43 = 0;
            do {
                v44 = (uint64_t)local_f8 + v43;
                *(uint8_t *)(v44 + 76) = (uint8_t)(v43 - 26) ^ *(uint8_t *)(v44 + 64);
                v43 = v43 + 1;
            } while (v43 != 11);
            *(ptr_u *)local_c0 = &local_c0[20];
            sub_144dac8f0(local_68, local_c0, 32);
            if (*(uint8_t *)&local_c0[19] == 1) {
                v45 = 0xfffffffffffffff5;
                do {
                    *(uint8_t *)(local_f8 + v45 + 87) = 0;
                    v45 = v45 + 1;
                } while (v45 != 0);
            }
            break;
        case 5:
            *(uint16_u *)&local_c0[12] = 0x5731;
            *(uint32_u *)&local_c0[8] = 0x3b3d2a16;
            *(uint8_t *)&local_c0[14] = 1;
            v46 = 0;
            do {
                v47 = (uint64_t)local_f8 + v46;
                *(uint8_t *)(v47 + 71) = (uint8_t)(v46 + 82) ^ *(uint8_t *)(v47 + 64);
                v46 = v46 + 1;
            } while (v46 != 6);
            *(ptr_u *)local_c0 = &local_c0[15];
            sub_144dac8f0(local_68, local_c0, 32);
            if (*(uint8_t *)&local_c0[14] == 1) {
                v48 = 0xfffffffffffffffa;
                do {
                    *(uint8_t *)(local_f8 + v48 + 77) = 0;
                    v48 = v48 + 1;
                } while (v48 != 0);
            }
            break;
        case 6:
            *(uint32_u *)&local_c0[8] = 0x3070020;
            *(uint16_u *)&local_c0[12] = 360;
            v49 = 0;
            do {
                v50 = (uint64_t)local_f8 + v49;
                *(uint8_t *)(v50 + 70) = (uint8_t)(v49 + 100) ^ *(uint8_t *)(v50 + 64);
                v49 = v49 + 1;
            } while (v49 != 5);
            *(ptr_u *)local_c0 = &local_c0[14];
            sub_144dac8f0(local_68, local_c0, 32);
            if (*(uint8_t *)&local_c0[13] == 1) {
                v51 = 0xfffffffffffffffb;
                do {
                    *(uint8_t *)(local_f8 + v51 + 75) = 0;
                    v51 = v51 + 1;
                } while (v51 != 0);
            }
            break;
        default:
            __unreachable();
        }
    }
    v52 = *(float_u *)&g_147446598;
    v53 = *(float_u *)&g_147446588;
    v54 = *(uint64_u *)&g_147446580;
    *(v256_u *)&local_c0[8] = *(v256_u *)&g_14618e51a;
    *(uint64_u *)&local_c0[38] = 0x363f69460607790a;
    *(uint8_t *)&local_c0[46] = 1;
    v55 = 0;
    do {
        v56 = (uint64_t)local_f8 + v55;
        *(uint8_t *)(v56 + 103) = (uint8_t)(v55 + 17) ^ *(uint8_t *)(v56 + 64);
        v55 = v55 + 1;
    } while (v55 != 38);
    sub_142213c20(a1, local_91, (double)v53, (double)v52, v54);
    if (*(uint8_t *)&local_c0[46] == 1) {
        v57 = 0xffffffffffffffda;
        do {
            *(uint8_t *)(local_f8 + v57 + 141) = 0;
            v57 = v57 + 1;
        } while (v57 != 0);
    }
    v58 = *(uint64_u *)&g_147446570;
    *(uint64_u *)&local_c0[20] = 0x19767a006c3b3d26;
    *(uint64_u *)&local_c0[28] = 0x2b20745d13106c01;
    *(uint64_u *)&local_c0[8] = 0x44367d607f737458;
    *(uint64_u *)&local_c0[16] = 0x6c3b3d267e6e786c;
    *(uint8_t *)&local_c0[36] = 1;
    v59 = 0;
    do {
        v60 = (uint64_t)local_f8 + v59;
        *(uint8_t *)(v60 + 93) = (uint8_t)(v59 + 16) ^ *(uint8_t *)(v60 + 64);
        v59 = v59 + 1;
    } while (v59 != 28);
    sub_142213c20(a1, &local_c0[37], local_68, v58);
    if (*(uint8_t *)&local_c0[36] == 1) {
        v61 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_f8 + v61 + 121) = 0;
            v61 = v61 + 1;
        } while (v61 != 0);
    }
    v62 = *(uint32_u *)&g_1474465a8;
    v63 = *(uint64_u *)&g_1474465a0;
    v64 = (uint16_t)v62 < 63 ? v62 : 63;
    memcpy(&local_c0[10], &g_1474465aa, v64);
    *(uint8_t *)(local_f8 + v64 + 66) = 0;
    *(uint16_u *)&local_c0[8] = v64;
    *(uint64_u *)&local_68[15] = 0xafc0c8b2e2b5afb4;
    *(uint64_u *)&local_68[23] = 0x9d96c6efadaedeb3;
    *(uint64_u *)local_68 = 0xa6f1eae6f0f3f53c;
    *(uint64_u *)&local_68[8] = 0xb4e8e0e8e3e1edd1;
    *(uint8_t *)&local_68[31] = 1;
    v65 = 32;
    do {
        v66 = (uint64_t)local_f8 + v65;
        *(uint8_t *)(v66 + 144) = (uint8_t)(v65 + 95) ^ *(uint8_t *)(v66 + 112);
        v65 = v65 + 1;
    } while (v65 != 63);
    sub_142213c20(a1, local_48, &local_c0[10], v63);
    if (*(uint8_t *)&local_68[31] == 1) {
        v67 = 0xffffffffffffffe1;
        do {
            *(uint8_t *)(local_f8 + v67 + 207) = 0;
            v67 = v67 + 1;
        } while (v67 != 0);
    }
    return;
}

void sub_14222b5e0(struct s_142213be0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v11, v13, v14, v15;
    v256_t v6, v10, v12;
    uint32_t v7, v8, v9;
    uint8_t local_178[206];
    uint8_t local_aa[122];

    v1 = sub_1401bc910(7);
    v2 = sub_1401bc910(9);
    v3 = sub_1401bc910(2);
    v4 = sub_1401bc910(0);
    v5 = sub_1401bc910(10);
    v6 = *(v256_u *)&g_14618e672;
    v7 = *(uint32_u *)&g_149099624;
    v8 = *(uint32_u *)&g_147446608;
    v9 = *(uint32_u *)&g_149099624;
    v10 = *(v256_u *)&g_14618e652;
    v11 = *(uint32_u *)&g_14744660c;
    *(v256_u *)&local_178[173] = *(v256_u *)&g_14618e67f;
    *(v256_u *)&local_178[160] = v6;
    *(v256_u *)&local_178[128] = v10;
    v12 = *(v256_u *)&g_14618e632;
    *(v256_u *)&local_178[96] = v12;
    *(uint8_t *)&local_178[205] = 1;
    v13 = 0;
    do {
        v14 = (uint64_t)local_178 + v13;
        *(uint8_t *)(v14 + 206) = (uint8_t)(v13 - 75) ^ *(uint8_t *)(v14 + 96);
        v13 = v13 + 1;
    } while (v13 != 109);
    sub_142213c20(a1, local_aa, v8, v11, v8 - v9, v7, (uint32_t)v5, (uint32_t)v4, (uint32_t)v3, (uint32_t)v2, (uint32_t)v1);
    if (*(uint8_t *)&local_178[205] == 1) {
        v15 = 0xffffffffffffff93;
        do {
            *(uint8_t *)(local_178 + v15 + 315) = 0;
            v15 = v15 + 1;
        } while (v15 != 0);
    }
    return;
}

void sub_14222b700(void *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v13, v14, v15;
    uint8_t local_248[152];
    uint8_t local_1af[184];
    uint8_t local_f7[191];

    *(uint64_u *)&local_f7[183] = rbx;
    *(ptr_u *)&local_248[144] = a1;
    v1 = *(uint32_u *)&g_147446680;
    v2 = *(uint32_u *)&g_147446688;
    v3 = *(uint32_u *)&g_147446698;
    v4 = *(uint32_u *)&g_147446694;
    v5 = *(uint32_u *)&g_14744668c;
    v6 = *(uint32_u *)&g_147446674;
    v7 = *(uint32_u *)&g_147446670;
    v8 = *(uint32_u *)&g_147446678;
    v9 = *(uint32_u *)&g_147446690;
    *(uint32_u *)&local_248[128] = *(uint32_u *)&g_147446684;
    v10 = *(uint32_u *)&g_14744667c;
    *(uint32_u *)&local_248[124] = v1;
    v11 = *(uint32_u *)&g_147446604;
    *(uint32_u *)&local_248[132] = v2;
    *(uint32_u *)&local_248[120] = v10;
    v12 = *(uint32_u *)&g_147446600;
    *(uint32_u *)&local_248[140] = v11;
    *(uint32_u *)&local_248[136] = v12;
    memcpy(local_1af, &g_14618e57b, 183);
    *(uint8_t *)&local_1af[183] = 1;
    v13 = 0;
    do {
        v14 = (uint64_t)local_248 + v13;
        *(uint8_t *)(v14 + 337) = (uint8_t)(v13 + 25) ^ *(uint8_t *)(v14 + 153);
        v13 = v13 + 1;
    } while (v13 != 183);
    sub_142213c20(*(uint64_u *)&local_248[144], local_f7, *(uint32_u *)&local_248[136], *(uint32_u *)&local_248[140], *(uint32_u *)&local_248[120], *(uint32_u *)&local_248[124], *(uint32_u *)&local_248[128], *(uint32_u *)&local_248[132], v9, v8, v7, v6, v5, v4, v3);
    if (*(uint8_t *)&local_1af[183] == 1) {
        v15 = 0xffffffffffffff49;
        do {
            *(uint8_t *)(local_248 + v15 + 520) = 0;
            v15 = v15 + 1;
        } while (v15 != 0);
    }
    return;
}

void sub_14222b880(struct s_142213be0_0 *a1)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4;
    uint8_t local_58[59];
    uint8_t local_1d[29];

    v1 = *(uint64_u *)&g_147447cd8;
    *(uint64_u *)&local_58[42] = 0x855795c4b7e407b;
    *(uint64_u *)&local_58[50] = 0x3a335c03007c1113;
    *(uint64_u *)&local_58[32] = 0x5a534348414f4775;
    *(uint64_u *)&local_58[40] = 0x795c4b7e407b0a50;
    *(uint8_t *)&local_58[58] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_58 + v2;
        v4 = (uint8_t)(v2 + 33) ^ *(uint8_t *)(v3 + 32);
        *(uint8_t *)(v3 + 59) = v4;
        v2 = v2 + 1;
    } while (v2 != 26);
    sub_142213c20(a1, local_1d, v1, v4);
    if (*(uint8_t *)&local_58[58] == 1) {
        v5 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_58 + v5 + 85) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14222b8f0(struct s_142213be0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51;
    struct s_14222b8f0_32 *v27;
    struct s_14222b8f0_33 *v28;
    struct s_14222b8f0_34 *v29;
    struct s_14222b8f0_35 *v30;
    struct s_14222b8f0_36 *v31;
    uint8_t local_108[32];
    uint8_t local_e8[52];
    uint8_t local_b4[44];
    uint8_t local_88[128];

    *(uint64_u *)&local_e8[16] = 0x5e5f7f0e4e5f4267;
    *(uint64_u *)&local_e8[24] = 0x4a5d50574661135e;
    *(uint32_u *)&local_e8[31] = 0x3c31004a;
    *(uint8_t *)&local_e8[35] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_108 + v1;
        *(uint8_t *)(v2 + 68) = (uint8_t)(v1 + 42) ^ *(uint8_t *)(v2 + 48);
        v1 = v1 + 1;
    } while (v1 != 19);
    *(ptr_u *)local_e8 = &local_e8[36];
    sub_144dac8f0(local_88, local_e8, 128);
    if (*(uint8_t *)&local_e8[35] == 1) {
        v3 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_108 + v3 + 87) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    *(uint32_u *)&local_e8[16] = 0x19be9bc;
    v4 = 4;
    do {
        v5 = (uint64_t)local_108 + v4;
        *(uint8_t *)(v5 + 48) = (uint8_t)(v4 - 107) ^ *(uint8_t *)(v5 + 44);
        v4 = v4 + 1;
    } while (v4 != 7);
    sub_142213c20(a1, &local_e8[20], local_88);
    if (*(uint8_t *)&local_e8[19] == 1) {
        v6 = 0xfffffffffffffffd;
        do {
            *(uint8_t *)(local_108 + v6 + 55) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    v7 = *(uint32_u *)&g_147450ee4;
    *(uint16_u *)&local_e8[32] = 367;
    *(uint64_u *)&local_e8[16] = 0x30f062c21414d7f;
    *(uint64_u *)&local_e8[24] = 0x6418494b501a1c04;
    v8 = 0;
    do {
        v9 = (uint64_t)local_108 + v8;
        *(uint8_t *)(v9 + 66) = (uint8_t)(v8 + 95) ^ *(uint8_t *)(v9 + 48);
        v8 = v8 + 1;
    } while (v8 != 17);
    sub_142213c20(a1, &local_e8[34], v7);
    if (*(uint8_t *)&local_e8[33] == 1) {
        v10 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_108 + v10 + 83) = 0;
            v10 = v10 + 1;
        } while (v10 != 0);
    }
    v11 = *(uint32_u *)&g_147450ee8;
    *(uint64_u *)&local_e8[16] = 0x796d75545b373b35;
    *(uint64_u *)&local_e8[24] = 0x1e50564245757c52;
    *(uint64_u *)&local_e8[29] = 0x29225203051e5056;
    *(uint8_t *)&local_e8[37] = 1;
    v12 = 0;
    do {
        v13 = (uint64_t)local_108 + v12;
        *(uint8_t *)(v13 + 70) = (uint8_t)(v12 + 21) ^ *(uint8_t *)(v13 + 48);
        v12 = v12 + 1;
    } while (v12 != 21);
    sub_142213c20(a1, &local_e8[38], v11);
    if (*(uint8_t *)&local_e8[37] == 1) {
        v14 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_108 + v14 + 91) = 0;
            v14 = v14 + 1;
        } while (v14 != 0);
    }
    v15 = *(uint32_u *)&g_147450eec;
    *(v256_u *)&local_e8[16] = *(v256_u *)&g_14618e939;
    *(uint32_u *)&local_e8[47] = 0x8982f2a3;
    *(uint8_t *)&local_e8[51] = 1;
    v16 = 0;
    do {
        v17 = (uint64_t)local_108 + v16;
        *(uint8_t *)(v17 + 84) = (uint8_t)(v16 + 103) ^ *(uint8_t *)(v17 + 48);
        v16 = v16 + 1;
    } while (v16 != 35);
    sub_142213c20(a1, local_b4, v15);
    if (*(uint8_t *)&local_e8[51] == 1) {
        v18 = 0xffffffffffffffdd;
        do {
            *(uint8_t *)(local_108 + v18 + 119) = 0;
            v18 = v18 + 1;
        } while (v18 != 0);
    }
    v19 = *(uint32_u *)&g_147450ef0;
    *(uint16_u *)&local_e8[32] = 393;
    *(uint64_u *)&local_e8[16] = 0xf01e1b2a3f5b5759;
    *(uint64_u *)&local_e8[24] = 0x82f2a3a5bef0ecee;
    v20 = 0;
    do {
        v21 = (uint64_t)local_108 + v20;
        *(uint8_t *)(v21 + 66) = (uint8_t)(v20 + 121) ^ *(uint8_t *)(v21 + 48);
        v20 = v20 + 1;
    } while (v20 != 17);
    sub_142213c20(a1, &local_e8[34], v19);
    if (*(uint8_t *)&local_e8[33] == 1) {
        v22 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_108 + v22 + 83) = 0;
            v22 = v22 + 1;
        } while (v22 != 0);
    }
    v23 = *(uint32_u *)&g_147450ef4;
    *(uint64_u *)&local_e8[28] = 0xf3ebfbfccff3f3e5;
    *(uint64_u *)&local_e8[36] = 0xa4a9d78480a5edf3;
    *(uint64_u *)&local_e8[16] = 0xd5ebebddcfaba7a9;
    *(uint64_u *)&local_e8[24] = 0xcff3f3e5e4fae7e0;
    *(uint8_t *)&local_e8[44] = 1;
    v24 = 0;
    do {
        v25 = (uint64_t)local_108 + v24;
        *(uint8_t *)(v25 + 77) = (uint8_t)(v24 - 119) ^ *(uint8_t *)(v25 + 48);
        v24 = v24 + 1;
    } while (v24 != 28);
    sub_142213c20(a1, &local_e8[45], v23);
    if (*(uint8_t *)&local_e8[44] == 1) {
        v26 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_108 + v26 + 105) = 0;
            v26 = v26 + 1;
        } while (v26 != 0);
    }
    if (*(uint8_t *)&g_147bb9f40 != 1) {
        return;
    }
    v27 = *(ptr_u *)&g_14abbe2e8;
    if (v27->f0xc_32 != v27->f0x10_32 && (v28 = *(uint64_u *)&g_149251b18, v28->f0xc_32 != v28->f0x10_32) && (v29 = *(uint64_u *)&g_1499aaf30, v29->f0xc_32 != v29->f0x10_32) && (v30 = *(uint64_u *)&g_14abbe940, v30->f0xc_32 != v30->f0x10_32)) {
        v31 = *(ptr_u *)&g_147647da0;
        if (v31->f0xc_32 != v31->f0x10_32) {
            return;
        }
    }
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 0;
    sub_142bf8dc0(local_e8);
    *(uint64_u *)&local_e8[16] = 0x275639a949fb3b8;
    *(uint8_t *)&local_e8[24] = 1;
    v32 = 0;
    do {
        v33 = (uint64_t)local_108 + v32;
        *(uint8_t *)(v33 + 57) = (uint8_t)(v32 - 5) ^ *(uint8_t *)(v33 + 48);
        v32 = v32 + 1;
    } while (v32 != 8);
    sub_14222be90(a1, local_e8);
    if (*(uint8_t *)&local_e8[24] == 1) {
        v34 = 0;
        do {
            *(uint8_t *)(local_108 + v34 + 57) = 0;
            v34 = v34 + 1;
        } while (v34 != 8);
    }
    if (*(uint16_u *)&local_e8[10] != 0) {
        v35 = *(uint64_u *)local_e8;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 0;
    sub_1431b1fe0(local_e8);
    *(uint64_u *)&local_e8[16] = 0x4649654c5e486b66;
    *(uint32_u *)&local_e8[24] = 0x305b4d48;
    *(uint8_t *)&local_e8[28] = 1;
    v36 = 0;
    do {
        v37 = (uint64_t)local_108 + v36;
        *(uint8_t *)(v37 + 61) = (uint8_t)(v36 + 37) ^ *(uint8_t *)(v37 + 48);
        v36 = v36 + 1;
    } while (v36 != 12);
    sub_14222be90(a1, local_e8);
    if (*(uint8_t *)&local_e8[28] == 1) {
        v38 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_108 + v38 + 73) = 0;
            v38 = v38 + 1;
        } while (v38 != 0);
    }
    if (*(uint16_u *)&local_e8[10] != 0) {
        v39 = *(uint64_u *)local_e8;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 0;
    sub_143ae4390(local_e8);
    *(uint64_u *)&local_e8[26] = 0xc2efc5c5c0dcc6cb;
    *(uint64_u *)&local_e8[34] = 0xb5c0ddd7dfdfdfc3;
    *(uint64_u *)&local_e8[16] = 0xe2d6c2c5f5fcd2df;
    *(uint64_u *)&local_e8[24] = 0xc5c5c0dcc6cbccca;
    *(uint8_t *)&local_e8[42] = 1;
    v40 = 0;
    do {
        v41 = (uint64_t)local_108 + v40;
        *(uint8_t *)(v41 + 75) = (uint8_t)(v40 - 100) ^ *(uint8_t *)(v41 + 48);
        v40 = v40 + 1;
    } while (v40 != 26);
    sub_14222be90(a1, local_e8);
    if (*(uint8_t *)&local_e8[42] == 1) {
        v42 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_108 + v42 + 101) = 0;
            v42 = v42 + 1;
        } while (v42 != 0);
    }
    if (*(uint16_u *)&local_e8[10] != 0) {
        v43 = *(uint64_u *)local_e8;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 0;
    sub_14254fef0(local_e8);
    *(uint64_u *)&local_e8[16] = 0x355a5c425055786d;
    *(uint8_t *)&local_e8[24] = 1;
    v44 = 0;
    do {
        v45 = (uint64_t)local_108 + v44;
        *(uint8_t *)(v45 + 57) = (uint8_t)(v44 + 46) ^ *(uint8_t *)(v45 + 48);
        v44 = v44 + 1;
    } while (v44 != 8);
    sub_14222be90(a1, local_e8);
    if (*(uint8_t *)&local_e8[24] == 1) {
        v46 = 0;
        do {
            *(uint8_t *)(local_108 + v46 + 57) = 0;
            v46 = v46 + 1;
        } while (v46 != 8);
    }
    if (*(uint16_u *)&local_e8[10] != 0) {
        v47 = *(uint64_u *)local_e8;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 0;
    sub_1425622a0(local_e8);
    *(uint64_u *)&local_e8[16] = 0x6c7172476565afbd;
    *(uint64_u *)&local_e8[24] = 0x7d6d6e5d6d6d7776;
    *(uint32_u *)&local_e8[31] = 0x1061617d;
    *(uint8_t *)&local_e8[35] = 1;
    v48 = 0;
    do {
        v49 = (uint64_t)local_108 + v48;
        *(uint8_t *)(v49 + 68) = (uint8_t)(v48 - 2) ^ *(uint8_t *)(v49 + 48);
        v48 = v48 + 1;
    } while (v48 != 19);
    sub_14222be90(a1, local_e8);
    if (*(uint8_t *)&local_e8[35] == 1) {
        v50 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_108 + v50 + 87) = 0;
            v50 = v50 + 1;
        } while (v50 != 0);
    }
    if (*(uint16_u *)&local_e8[10] != 0) {
        v51 = *(uint64_u *)local_e8;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    return;
}

uint64_t sub_14222be90(struct s_142213be0_0 *a1, struct s_14222be90_1 *a2)
{
    uint16_t v1;
    struct s_14222c0a0_0 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_118[53];
    uint8_t local_e3[19];
    uint64_t local_d0;
    uint8_t local_c8[30];
    uint8_t local_aa[98];

    v1 = a2->f0x8_16;
    if (v1 >= 2) {
        v2 = (struct s_14222c0a0_0 *)a2->f0x0_64;
        sub_14222c0a0(v2, (void *)v2 + ((uint32_t)v1 << 4), v1);
    }
    *(uint64_u *)&local_c8[10] = 0x3f5b161c1c183b55;
    *(uint64_u *)&local_c8[18] = 0x8489b8f2f4110b12;
    *(uint64_u *)local_c8 = 0x1e1e1f3f4e1e4961;
    *(uint64_u *)&local_c8[8] = 0x161c1c183b555953;
    *(uint8_t *)&local_c8[26] = 1;
    v3 = 0;
    do {
        v4 = (uint64_t)local_118 + v3;
        *(uint8_t *)(v4 + 107) = (uint8_t)(v3 + 107) ^ *(uint8_t *)(v4 + 80);
        v3 = v3 + 1;
    } while (v3 != 26);
    sub_142213c20(a1, &local_c8[27]);
    if (*(uint8_t *)&local_c8[26] == 1) {
        v5 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_118 + v5 + 133) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    if (a2->f0x8_16 == 0) {
        *(uint64_u *)&local_118[40] = 0x76716dbad4ddd1db;
        *(uint32_u *)&local_118[48] = 0x60f2e7a;
        *(uint8_t *)&local_118[52] = 1;
        v6 = 0;
        do {
            v7 = (uint64_t)local_118 + v6;
            *(uint8_t *)(v7 + 53) = (uint8_t)(v6 - 5) ^ *(uint8_t *)(v7 + 40);
            v6 = v6 + 1;
        } while (v6 != 12);
        local_d0 = (uint64_t)local_e3;
        sub_144dac8f0(local_c8, &local_d0, 128);
        if (*(uint8_t *)&local_118[52] == 1) {
            v8 = 0xfffffffffffffff4;
            do {
                *(uint8_t *)(local_118 + v8 + 65) = 0;
                v8 = v8 + 1;
            } while (v8 != 0);
        }
        *(uint32_u *)&local_118[40] = 0x1701c4b;
        v9 = 4;
        do {
            v10 = (uint64_t)local_118 + v9;
            *(uint8_t *)(v10 + 40) = (uint8_t)(v9 + 106) ^ *(uint8_t *)(v10 + 36);
            v9 = v9 + 1;
        } while (v9 != 7);
        v11 = sub_142213c20(a1, &local_118[44], local_c8);
        if (*(uint8_t *)&local_118[43] == 1) {
            v12 = 0xfffffffffffffffd;
            for (;;) {
                *(uint8_t *)(local_118 + v12 + 47) = 0;
                v11 = v12 + 1;
                if (v12 != -1) {
                    v12 = v11;
                } else {
                    break;
                }
            }
        }
    } else {
        v13 = 0;
        do {
            v14 = a2->f0x0_64 + (v13 << 4);
            v15 = *(uint32_u *)(v14 + 8);
            v16 = *(uint64_u *)v14;
            *(uint64_u *)&local_c8[13] = 0xd1835550c474438;
            *(uint64_u *)&local_c8[21] = 0x80750b585c410e17;
            *(uint64_u *)local_c8 = 0x70f0d072a464844;
            *(uint64_u *)&local_c8[8] = 0x47443855175e4d56;
            *(uint8_t *)&local_c8[29] = 1;
            v17 = 0;
            do {
                v18 = (uint64_t)local_118 + v17;
                *(uint8_t *)(v18 + 110) = (uint8_t)(v17 + 100) ^ *(uint8_t *)(v18 + 80);
                v17 = v17 + 1;
            } while (v17 != 29);
            sub_142213c20(a1, local_aa, v16, v15);
            if (*(uint8_t *)&local_c8[29] != 1) goto continue_14222bfb6;
            v19 = 0xffffffffffffffe3;
            do {
                *(uint8_t *)(local_118 + v19 + 139) = 0;
                v19 = v19 + 1;
            } while (v19 != 0);
        continue_14222bfb6:
            v11 = a2->f0x8_16;
            v13 = v13 + 1;
        } while (v13 < v11);
    }
    return v11;
}

void sub_14222c0a0(struct s_14222c0a0_0 *a1, struct s_14222c0a0_0 *a2, uint64_t a3)
{
    uint64_t v1, v12, v13, v19, v20, v28, v64, v66, v67, v69, v71, v76, v77, v82, v90, v92, v100;
    struct s_14222c0a0_0 *v2, *v5, *v9, *v45, *v46, *v47, *v52, *v56, *v60, *v81, *v96, *v97, *v101, *v102;
    void *v3, *v14, *v15, *v24, *v25, *v31, *v32, *v34, *v35, *v70, *v79, *v80, *v94, *v95;
    int64_t v4, v65, v68, v74, v75, v78, v85, v86, v87, v88, v89, v91, v93;
    uint32_t v6, v7, v16, v17, v23, v26, v33, v36, v40, v41, v48, v49, v53, v54, v72, v73, v83, v84, v98,
        v99;
    uint128_t v8, v10, v11, v18, v21, v22, v27, v29, v30, v37, v38, v39, v42, v43, v44, v51, v57, v58,
        v59, v61, v62, v63;
    bool v50, v55;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (__builtin_expect(!!(v4 < 41), 1)) {
                    v6 = v5->f0x8_32;
                    if (v6 <= a1->f0x8_32) {
                        v7 = v6;
                    } else {
                        v8 = *(uint128_u *)v5;
                        local_68 = v8;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v8;
                        v7 = v5->f0x8_32;
                    }
                    if (*(uint32_u *)((void *)a2 - 8) <= v7) {
                        v9 = v5;
                    } else {
                        v10 = *(uint128_u *)v3;
                        local_68 = v10;
                        *(uint128_u *)v5 = v10;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        if (v5->f0x8_32 <= a1->f0x8_32) {
                            v9 = v5;
                        } else {
                            v11 = *(uint128_u *)v5;
                            local_68 = v11;
                            *(uint128_u *)a1 = v11;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            v9 = v5;
                        }
                    }
                } else {
                    v12 = (uint64_t)(v4 + 1) >> 3;
                    v13 = v12 << 4;
                    v14 = (void *)a1 + v13;
                    v15 = v14 + 8;
                    v16 = *(uint32_u *)v15;
                    if (v16 <= a1->f0x8_32) {
                        v17 = v16;
                    } else {
                        v18 = *(uint128_u *)v14;
                        local_68 = v18;
                        *(uint128_u *)v14 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v18;
                        v17 = *(uint32_u *)v15;
                    }
                    v19 = v12 << 5;
                    v20 = v19 + (uint64_t)a1;
                    if (*(uint32_u *)(v20 + 8) > v17) {
                        v21 = *(uint128_u *)v20;
                        local_68 = v21;
                        *(uint128_u *)v14 = v21;
                        *(uint128_u *)v20 = *(uint128_u *)v14;
                        if (*(uint32_u *)v15 > a1->f0x8_32) {
                            v22 = *(uint128_u *)v14;
                            local_68 = v22;
                            *(uint128_u *)v14 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v22;
                        }
                    }
                    v23 = v5->f0x8_32;
                    v24 = (void *)v5 - v13;
                    v25 = v24 + 8;
                    if (v23 <= *(uint32_u *)v25) {
                        v26 = v23;
                    } else {
                        v27 = *(uint128_u *)v5;
                        local_68 = v27;
                        *(uint128_u *)v5 = *(uint128_u *)v24;
                        *(uint128_u *)v24 = v27;
                        v26 = v5->f0x8_32;
                    }
                    v28 = v13 + (uint64_t)v5;
                    if (*(uint32_u *)(v28 + 8) > v26) {
                        v29 = *(uint128_u *)v28;
                        local_68 = v29;
                        *(uint128_u *)v5 = v29;
                        *(uint128_u *)v28 = *(uint128_u *)v5;
                        if (v5->f0x8_32 > *(uint32_u *)v25) {
                            v30 = *(uint128_u *)v5;
                            local_68 = v30;
                            *(uint128_u *)v5 = *(uint128_u *)v24;
                            *(uint128_u *)v24 = v30;
                        }
                    }
                    v31 = v3 + (-v12 << 4);
                    v32 = v31 + 8;
                    v33 = *(uint32_u *)v32;
                    v34 = v3 - v19;
                    v35 = v34 + 8;
                    if (v33 <= *(uint32_u *)v35) {
                        v36 = v33;
                    } else {
                        v37 = *(uint128_u *)v31;
                        local_68 = v37;
                        *(uint128_u *)v31 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = v37;
                        v36 = *(uint32_u *)v32;
                    }
                    if (*(uint32_u *)((void *)a2 - 8) > v36) {
                        v38 = *(uint128_u *)v3;
                        local_68 = v38;
                        *(uint128_u *)v31 = v38;
                        *(uint128_u *)v3 = *(uint128_u *)v31;
                        if (*(uint32_u *)v32 > *(uint32_u *)v35) {
                            v39 = *(uint128_u *)v31;
                            local_68 = v39;
                            *(uint128_u *)v31 = *(uint128_u *)v34;
                            *(uint128_u *)v34 = v39;
                        }
                    }
                    v40 = v5->f0x8_32;
                    if (v40 <= *(uint32_u *)v15) {
                        v41 = v40;
                    } else {
                        v42 = *(uint128_u *)v5;
                        local_68 = v42;
                        *(uint128_u *)v5 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = v42;
                        v41 = v5->f0x8_32;
                    }
                    if (*(uint32_u *)v32 <= v41) {
                        v9 = v5;
                    } else {
                        v43 = *(uint128_u *)v31;
                        local_68 = v43;
                        *(uint128_u *)v5 = v43;
                        *(uint128_u *)v31 = *(uint128_u *)v5;
                        if (v5->f0x8_32 <= *(uint32_u *)v15) {
                            v9 = v5;
                        } else {
                            v44 = *(uint128_u *)v5;
                            local_68 = v44;
                            *(uint128_u *)v5 = *(uint128_u *)v14;
                            *(uint128_u *)v14 = v44;
                            v9 = v5;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    if (v9->f0x8_32 != *(uint32_u *)((void *)v9 - 8)) break;
                    v9 = (void *)v9 - 16;
                }
                v45 = (void *)v5 + 16;
                while ((uint64_t)v45 < (uint64_t)a2) {
                    if (v9->f0x8_32 != v45->f0x8_32) break;
                    v45 = (void *)v45 + 16;
                }
                v46 = v45;
                v47 = v9;
                for (;;) {
                    if ((uint64_t)v45 < (uint64_t)a2) {
                        v48 = v9->f0x8_32;
                        v49 = v45->f0x8_32;
                        v50 = v48 < v49;
                        if (v48 <= v49) {
                            if (v50) goto L_14222c49a;
                            if (v45 != v46) {
                                v51 = *(uint128_u *)v46;
                                local_68 = v51;
                                *(uint128_u *)v45 = v51;
                                *(uint128_u *)v46 = *(uint128_u *)v45;
                            }
                            v46 = (void *)v46 + 16;
                        }
                        v45 = (void *)v45 + 16;
                        continue;
                    }
                L_14222c49a:
                    if ((uint64_t)v47 <= (uint64_t)a1) {
                        v52 = v47;
                    } else {
                        do {
                            v53 = v9->f0x8_32;
                            v52 = (void *)v47 - 16;
                            v54 = *(uint32_u *)((void *)v47 - 8);
                            v55 = v54 < v53;
                            if (v54 <= v53) {
                                if (v55) {
                                    v52 = v47;
                                    goto L_b61;
                                }
                                v56 = (void *)v9 - 16;
                                if (v47 == v9) {
                                    v9 = v56;
                                } else {
                                    v57 = *(uint128_u *)v56;
                                    local_68 = v57;
                                    *(uint128_u *)v52 = v57;
                                    *(uint128_u *)v56 = *(uint128_u *)v52;
                                    v9 = v56;
                                }
                            }
                            v47 = v52;
                        } while ((uint64_t)v47 > (uint64_t)a1);
                    }
                L_b61:
                    if (v45 == a2 && v52 == a1) break;
                    if (v52 == a1) {
                        if (v46 != v45) {
                            v58 = *(uint128_u *)v9;
                            *(uint128_u *)v9 = *(uint128_u *)v46;
                            *(uint128_u *)v46 = v58;
                        }
                        v59 = *(uint128_u *)v9;
                        local_68 = v59;
                        *(uint128_u *)v9 = *(uint128_u *)v45;
                        *(uint128_u *)v45 = v59;
                        v45 = (void *)v45 + 16;
                        v9 = (void *)v9 + 16;
                        v46 = (void *)v46 + 16;
                        v47 = a1;
                    } else {
                        v47 = (void *)v52 - 16;
                        if (v45 == a2) {
                            v60 = (void *)v9 - 16;
                            if (v52 != v9) {
                                v61 = *(uint128_u *)v47;
                                *(uint128_u *)v60 = v61;
                                *(uint128_u *)v47 = *(uint128_u *)v60;
                            }
                            v62 = *(uint128_u *)v60;
                            local_68 = v62;
                            v46 = (void *)v46 - 16;
                            *(uint128_u *)v60 = *(uint128_u *)v46;
                            *(uint128_u *)v46 = v62;
                            v9 = v60;
                        } else {
                            v63 = *(uint128_u *)v45;
                            local_68 = v63;
                            *(uint128_u *)v47 = v63;
                            *(uint128_u *)v45 = *(uint128_u *)v47;
                            v45 = (void *)v45 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v46)) {
                    sub_14222c0a0(v46, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_14222c0a0(a1, v9, a3);
                    v2 = a2;
                    a1 = v46;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v64 = (v1 >> 4) - 1;
        v65 = v64 >> 1;
        v66 = (v64 << 4) + (uint64_t)a1;
        v67 = (v65 << 4) + (uint64_t)a1;
        v68 = v1 >> 5;
        for (;;) {
            v69 = v68 - 1;
            v70 = (void *)a1 + (v69 << 4);
            v71 = *(uint64_u *)v70;
            v72 = *(uint32_u *)(v70 + 8);
            v73 = *(uint32_u *)(v70 + 12);
            if (v68 > v65) {
                v74 = v69;
            } else {
                v75 = v69;
                do {
                    v76 = v75 << 1;
                    v77 = v76 + 2;
                    v74 = v76 + 1;
                    if (*(uint32_u *)((void *)a1 + (v77 << 4) + 8) <= *(uint32_u *)((void *)a1 + (v74 << 4) + 8)) {
                        v74 = v77;
                    }
                    *(uint128_u *)((void *)a1 + (v75 << 4)) = *(uint128_u *)((void *)a1 + (v74 << 4));
                    v75 = v74;
                } while (v75 < v65);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v74 == v65) {
                *(uint128_u *)v67 = *(uint128_u *)v66;
                v74 = v64;
            }
            if (v74 >= v68) {
                for (;;) {
                    v78 = (v74 - 1) >> 1;
                    v79 = (void *)a1 + (v78 << 4);
                    if (*(uint32_u *)(v79 + 8) <= v72) break;
                    *(uint128_u *)((void *)a1 + (v74 << 4)) = *(uint128_u *)v79;
                    if (v78 < v68) {
                        v74 = v78;
                        break;
                    }
                    v74 = v78;
                }
            }
            v80 = (void *)a1 + (v74 << 4);
            *(uint64_u *)v80 = v71;
            *(uint32_u *)(v80 + 8) = v72;
            *(uint32_u *)(v80 + 12) = v73;
            if (v68 > 1) {
                v68 = v69;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v81 = (void *)a2 - 16;
            v82 = v81->f0x0_64;
            v83 = *(uint32_u *)((void *)a2 - 8);
            v84 = *(uint32_u *)((void *)a2 - 4);
            *(uint128_u *)v81 = *(uint128_u *)a1;
            v85 = (uint64_t)v81 - (uint64_t)a1;
            v86 = (v85 >> 4) - 1;
            v87 = v86 >> 1;
            if (v87 < 1) {
                v88 = 0;
            } else {
                v89 = 0;
                do {
                    v90 = v89 << 1;
                    v91 = v90 + 2;
                    v88 = v90 + 1;
                    if (*(uint32_u *)((void *)a1 + (v91 << 4) + 8) <= *(uint32_u *)((void *)a1 + (v88 << 4) + 8)) {
                        v88 = v91;
                    }
                    *(uint128_u *)((void *)a1 + (v89 << 4)) = *(uint128_u *)((void *)a1 + (v88 << 4));
                    v89 = v88;
                } while (v89 < v87);
            }
            if (((uint8_t)v85 & 0x10) == 0 && v88 == v87) {
                *(uint128_u *)((void *)a1 + (v87 << 4)) = *(uint128_u *)((void *)a1 + (v86 << 4));
                v88 = v86;
            }
            if (v88 < 1) goto continue_b106;
            for (;;) {
                v92 = v88 - 1;
                v93 = v92 >> 1;
                v94 = (void *)a1 + (v93 << 4);
                if (*(uint32_u *)(v94 + 8) <= v83) break;
                *(uint128_u *)((void *)a1 + (v88 << 4)) = *(uint128_u *)v94;
                if (v92 <= 1) {
                    v88 = 0;
                    break;
                }
                v88 = v93;
            }
        continue_b106:
            v95 = (void *)a1 + (v88 << 4);
            *(uint64_u *)v95 = v82;
            *(uint32_u *)(v95 + 8) = v83;
            *(uint32_u *)(v95 + 12) = v84;
            if (v85 <= 16) {
                return;
            }
            a2 = v81;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v96 = a1;
    v97 = (void *)a1 + 16;
    for (;;) {
        v98 = v97->f0x8_32;
        v100 = v96->f0x10_64;
        v99 = v97->f0xc_32;
        if (__builtin_expect(!!(v98 <= a1->f0x8_32), 0)) {
            if (v98 <= *(uint32_u *)((void *)v97 - 8)) {
                v101 = v97;
            } else {
                v102 = v97;
                for (;;) {
                    v101 = (void *)v102 - 16;
                    *(uint128_u *)v102 = *(uint128_u *)v101;
                    if (v98 > *(uint32_u *)((void *)v102 - 24)) {
                        v102 = v101;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v97, (void *)v96 + 32);
            v101 = a1;
        }
        v101->f0x0_64 = v100;
        v101->f0x8_32 = v98;
        v101->f0xc_32 = v99;
        if ((void *)&v97->f0x10_64 != a2) {
            v96 = v97;
            v97 = (void *)v97 + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_14222c880(struct s_142213be0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v27;
    uint16_t v6;
    uint64_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v48, v49, v50, v51, v52, v53, v54;
    uint8_t v47;
    uint8_t local_e8[48];
    uint8_t local_b8[49];
    uint8_t local_87[43];
    uint8_t local_5c[4];
    uint8_t local_58[40];

    v1 = *(uint32_u *)&g_14a943788;
    v2 = v1 / 1000;
    v3 = v1 / 0x36ee80;
    v4 = v1 / 0xea60;
    v5 = mulhi_u32(v2, 0x4444445) * 60;
    v6 = v3 - ((v3 * 2731) >> 16) * 24;
    v7 = mulhi_u32(v4, 0x4444445) * 60;
    v8 = *(uint32_u *)&g_147446510 - 1;
    if (__builtin_expect(!!(v8 <= 5), 1)) {
        switch ((uint64_t)v8) {
        case 0:
            *(uint64_u *)&local_b8[16] = 0x462e60697f79705b;
            *(uint32_u *)&local_b8[24] = 0x1366787e;
            *(uint8_t *)&local_b8[28] = 1;
            v9 = 0;
            do {
                v10 = (uint64_t)local_e8 + v9;
                *(uint8_t *)(v10 + 77) = (uint8_t)(v9 + 8) ^ *(uint8_t *)(v10 + 64);
                v9 = v9 + 1;
            } while (v9 != 12);
            *(ptr_u *)local_b8 = &local_b8[29];
            sub_144dac8f0(local_58, local_b8, 32);
            if (*(uint8_t *)&local_b8[28] != 1) goto L_14222cb99;
            v11 = 0xfffffffffffffff4;
            for (;;) {
                *(uint8_t *)(local_e8 + v11 + 89) = 0;
                if (v11 == -1) goto L_14222cb99;
                v11 = v11 + 1;
            }
            break;
        case 1:
            *(uint64_u *)&local_b8[16] = 0xc6c0e48ccec7c8ef;
            *(uint16_u *)&local_b8[24] = 0xb1c4;
            *(uint8_t *)&local_b8[26] = 1;
            v12 = 0;
            do {
                v13 = (uint64_t)local_e8 + v12;
                *(uint8_t *)(v13 + 75) = (uint8_t)(v12 - 88) ^ *(uint8_t *)(v13 + 64);
                v12 = v12 + 1;
            } while (v12 != 10);
            *(ptr_u *)local_b8 = &local_b8[27];
            sub_144dac8f0(local_58, local_b8, 32);
            if (*(uint8_t *)&local_b8[26] != 1) goto L_14222cb99;
            v14 = 0xfffffffffffffff6;
            for (;;) {
                *(uint8_t *)(local_e8 + v14 + 85) = 0;
                if (v14 == -1) goto L_14222cb99;
                v14 = v14 + 1;
            }
            break;
        case 2:
            *(uint64_u *)&local_b8[21] = 0x1d7b757377766244;
            *(uint64_u *)&local_b8[16] = 0x76624435717e7356;
            *(uint8_t *)&local_b8[29] = 1;
            v15 = 0;
            do {
                v16 = (uint64_t)local_e8 + v15;
                *(uint8_t *)(v16 + 78) = (uint8_t)(v15 + 17) ^ *(uint8_t *)(v16 + 64);
                v15 = v15 + 1;
            } while (v15 != 13);
            *(ptr_u *)local_b8 = &local_b8[30];
            sub_144dac8f0(local_58, local_b8, 32);
            if (*(uint8_t *)&local_b8[29] != 1) goto L_14222cb99;
            v17 = 0xfffffffffffffff3;
            for (;;) {
                *(uint8_t *)(local_e8 + v17 + 91) = 0;
                if (v17 == -1) goto L_14222cb99;
                v17 = v17 + 1;
            }
            break;
        case 3:
            break;
        case 4:
            *(uint64_u *)&local_b8[22] = 0x8fe0fae3effefce0;
            *(uint64_u *)&local_b8[16] = 0xfce0d4a6e0e9e2c5;
            *(uint8_t *)&local_b8[30] = 1;
            v18 = 0;
            do {
                v19 = (uint64_t)local_e8 + v18;
                *(uint8_t *)(v19 + 79) = (uint8_t)(v18 - 126) ^ *(uint8_t *)(v19 + 64);
                v18 = v18 + 1;
            } while (v18 != 14);
            *(ptr_u *)local_b8 = &local_b8[31];
            sub_144dac8f0(local_58, local_b8, 32);
            if (*(uint8_t *)&local_b8[30] != 1) goto L_14222cb99;
            v20 = 0xfffffffffffffff2;
            for (;;) {
                *(uint8_t *)(local_e8 + v20 + 93) = 0;
                if (v20 == -1) goto L_14222cb99;
                v20 = v20 + 1;
            }
            break;
        case 5:
            *(uint64_u *)&local_b8[16] = 0x27531f14041c173e;
            *(uint64_u *)&local_b8[24] = 0x7c150d161c03031d;
            *(uint8_t *)&local_b8[32] = 1;
            v21 = 0;
            do {
                v22 = (uint64_t)local_e8 + v21;
                *(uint8_t *)(v22 + 81) = (uint8_t)(v21 + 109) ^ *(uint8_t *)(v22 + 64);
                v21 = v21 + 1;
            } while (v21 != 16);
            *(ptr_u *)local_b8 = &local_b8[33];
            sub_144dac8f0(local_58, local_b8, 32);
            if (*(uint8_t *)&local_b8[32] != 1) goto L_14222cb99;
            v23 = 0;
            for (;;) {
                *(uint8_t *)(local_e8 + v23 + 81) = 0;
                if (v23 == 15) goto L_14222cb99;
                v23 = v23 + 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    *(uint64_u *)&local_b8[16] = 0x432c362f51555369;
    *(uint8_t *)&local_b8[24] = 1;
    v24 = 0;
    do {
        v25 = (uint64_t)local_e8 + v24;
        *(uint8_t *)(v25 + 73) = (uint8_t)(v24 + 60) ^ *(uint8_t *)(v25 + 64);
        v24 = v24 + 1;
    } while (v24 != 8);
    *(ptr_u *)local_b8 = &local_b8[25];
    sub_144dac8f0(local_58, local_b8, 32);
    if (*(uint8_t *)&local_b8[24] == 1) {
        v26 = 0;
        do {
            *(uint8_t *)(local_e8 + v26 + 73) = 0;
            v26 = v26 + 1;
        } while (v26 != 8);
    }
L_14222cb99:
    v27 = v2 - v5;
    v28 = v4 - v7;
    *(v256_u *)&local_b8[16] = *(v256_u *)&g_14618e45c;
    *(uint8_t *)&local_b8[48] = 1;
    v29 = 0;
    do {
        v30 = (uint64_t)local_e8 + v29;
        *(uint8_t *)(v30 + 97) = (uint8_t)(v29 + 119) ^ *(uint8_t *)(v30 + 64);
        v29 = v29 + 1;
    } while (v29 != 32);
    sub_142213c20(a1, local_87, v6, v28, v27);
    if (*(uint8_t *)&local_b8[48] == 1) {
        v31 = 0;
        do {
            *(uint8_t *)(local_e8 + v31 + 97) = 0;
            v31 = v31 + 1;
        } while (v31 != 32);
    }
    v32 = sub_144e4ba80();
    *(uint64_u *)&local_b8[32] = 0x464f1936677b1464;
    *(uint64_u *)&local_b8[16] = 0x5b5c6013575c5168;
    *(uint64_u *)&local_b8[24] = 0x1e074c565b4d4b52;
    *(uint8_t *)&local_b8[40] = 1;
    v33 = 0;
    do {
        v34 = (uint64_t)local_e8 + v33;
        *(uint8_t *)(v34 + 89) = (uint8_t)(v33 + 47) ^ *(uint8_t *)(v34 + 64);
        v33 = v33 + 1;
    } while (v33 != 24);
    sub_142213c20(a1, &local_b8[41], (uint32_t)v32);
    if (*(uint8_t *)&local_b8[40] == 1) {
        v35 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_e8 + v35 + 113) = 0;
            v35 = v35 + 1;
        } while (v35 != 0);
    }
    v36 = *(uint64_u *)&g_147446508;
    *(uint64_u *)&local_b8[26] = 0x38555bdf8dd8dcc1;
    *(uint64_u *)&local_b8[34] = 0xa03557232334d26;
    *(uint64_u *)&local_b8[16] = 0x9983a5d5919e93b6;
    *(uint64_u *)&local_b8[24] = 0x5bdf8dd8dcc19f8d;
    *(uint8_t *)&local_b8[42] = 1;
    v37 = 0;
    do {
        v38 = (uint64_t)local_e8 + v37;
        *(uint8_t *)(v38 + 91) = (uint8_t)(v37 - 15) ^ *(uint8_t *)(v38 + 64);
        v37 = v37 + 1;
    } while (v37 != 26);
    sub_142213c20(a1, &local_b8[43], local_58, v36);
    if (*(uint8_t *)&local_b8[42] == 1) {
        v39 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_e8 + v39 + 117) = 0;
            v39 = v39 + 1;
        } while (v39 != 0);
    }
    v40 = *(uint32_u *)&g_14abbef44;
    *(uint64_u *)&local_b8[16] = 0xbfb9a2f2fbf4e6d5;
    *(uint32_u *)&local_b8[23] = 0x9d96ffbf;
    *(uint8_t *)&local_b8[27] = 1;
    v41 = 0;
    do {
        v42 = (uint64_t)local_e8 + v41;
        *(uint8_t *)(v42 + 76) = (uint8_t)(v41 - 109) ^ *(uint8_t *)(v42 + 64);
        v41 = v41 + 1;
    } while (v41 != 11);
    sub_142213c20(a1, &local_b8[28], v40);
    if (*(uint8_t *)&local_b8[27] == 1) {
        v43 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_e8 + v43 + 87) = 0;
            v43 = v43 + 1;
        } while (v43 != 0);
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1), 0)) {
            *(uint32_u *)&local_87[39] = 0x15a3616;
            v44 = 0xfffffffffffffffd;
            do {
                v45 = (uint64_t)local_e8 + v44;
                *(uint8_t *)(v45 + 143) = (uint8_t)(v44 + 91) ^ *(uint8_t *)(v45 + 139);
                v44 = v44 + 1;
            } while (v44 != 0);
            v46 = (uint64_t)local_5c;
            v47 = 0;
            goto L_b58;
        }
    }
    *(uint32_u *)local_b8 = 0x11636a57;
    *(uint8_t *)&local_b8[4] = 1;
    v48 = 0xfffffffffffffffc;
    do {
        v49 = (uint64_t)local_e8 + v48;
        *(uint8_t *)(v49 + 57) = (uint8_t)(v48 + 18) ^ *(uint8_t *)(v49 + 52);
        v48 = v48 + 1;
    } while (v48 != 0);
    v46 = (uint64_t)&local_b8[5];
    v47 = 1;
L_b58:
    *(uint64_u *)&local_b8[16] = 0x8398c5c5ecebfccc;
    *(uint32_u *)&local_b8[24] = 0xa7acd681;
    *(uint8_t *)&local_b8[28] = 1;
    v50 = 0;
    do {
        v51 = (uint64_t)local_e8 + v50;
        *(uint8_t *)(v51 + 77) = (uint8_t)(v50 - 100) ^ *(uint8_t *)(v51 + 64);
        v50 = v50 + 1;
    } while (v50 != 12);
    sub_142213c20(a1, &local_b8[29], v46);
    if (*(uint8_t *)&local_b8[28] == 1) {
        v52 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_e8 + v52 + 89) = 0;
            v52 = v52 + 1;
        } while (v52 != 0);
    }
    if (v47 == 0) {
        if (*(uint8_t *)&local_87[42] != 0) {
            v53 = 4;
            do {
                *(uint8_t *)(local_e8 + v53 + 136) = 0;
                v53 = v53 + 1;
            } while (v53 != 7);
        }
    } else if (*(uint8_t *)&local_b8[4] == 1) {
        v54 = 0;
        do {
            *(uint8_t *)(local_e8 + v54 + 53) = 0;
            v54 = v54 + 1;
        } while (v54 != 4);
    }
    return;
}

void sub_14222ce40(uint64_t a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint32_t v1, v3, v4;
    bool v2, v5;
    uint64_t v6;
    uint64_t local_210;
    uint32_t local_208;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    v1 = atomic_cas32((uint64_t)&g_147447d00, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_208 = 0;
            for (;;) {
                if (local_208 >= v3) break;
                local_208 = local_208 + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_147447d00, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v5 ? 0 : (uint64_t)v4) == 1);
    }
    local_210 = (uint64_t)shadow_2;
    v6 = sub_144e4cc60(&local_208, 512, a2, shadow_2);
    if ((int32_t)v6 >= 1) {
        sub_144f8dc40(&g_147450d20, &local_208, (uint32_t)v6);
    }
    *(uint32_u *)&g_147447d00 = 0;
    return;
}

void sub_14222cef0(void)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint32_t local_4;

    v1 = atomic_cas32((uint64_t)&g_147447d00, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_4 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_4 = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_147447d00, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    sub_1451c4230(&g_147450d20);
    *(uint32_u *)&g_147447d00 = 0;
    return;
}

void sub_14222cf60(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint32_t local_c;

    v1 = atomic_cas32((uint64_t)&g_147447ce8, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_147447ce8, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    if (*(uint32_u *)&g_147447cf8 != a1) {
        *(uint64_u *)&g_147447cf0 = (uint32_t)sub_144e4ba80();
        *(uint32_u *)&g_147447cf8 = a1;
    }
    *(uint32_u *)&g_147447ce8 = 0;
    return;
}

void sub_14222cfe0(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4;
    bool v2, v5;
    int32_t v6;
    void *v7;
    uint64_t v8;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    v1 = atomic_cas32((uint64_t)&g_147447d00, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            *(uint32_u *)&local_8[4] = 0;
            for (;;) {
                if (*(uint32_u *)&local_8[4] >= v3) break;
                *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_147447d00, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
        }
    }
    v6 = *(uint32_u *)&g_147448d08;
    if (v6 < 1) {
        *(uint32_u *)&g_147447d00 = 0;
        return;
    }
    v7 = (void *)g_147447d08;
    v8 = v6;
    while (*(uint32_u *)v7 != a1) {
        if (v8 == 1) {
            *(uint32_u *)&g_147447d00 = 0;
            return;
        }
        v7 = v7 + 16;
        v8 = v8 - 1;
    }
    *(uint128_u *)v7 = *(uint128_u *)(g_147447d08 + ((uint64_t)(uint32_t)(v6 - 1) << 4));
    *(uint32_u *)&g_147448d08 = *(uint32_u *)&g_147448d08 - 1;
    *(uint32_u *)&g_147447d00 = 0;
    return;
}

void sub_14222d090(struct s_142213be0_0 *a1)
{
    sub_142228290(a1); return;
}
