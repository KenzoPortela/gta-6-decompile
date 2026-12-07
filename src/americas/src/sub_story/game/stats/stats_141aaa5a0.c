#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/control/control_14139b040.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/task/ai_1416a2c40.h"
#include "americas/src/sub_story/game/audio/audio_141a19cb0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a54d0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a2b0.h"
#include "americas/src/sub_story/game/peds/peds_143997ea0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a290d0.h"

void sub_141aaa5a0(struct s_141aaa5a0_0 *a1, uint8_t a2)
{
    struct s_141aaa5a0_32 *v1;
    void *v2;
    uint32_t v3, v10;
    uint16_t v4;
    struct s_141aaa5a0_33 *v5, *v7;
    uint64_t v6, v9;
    int64_t v8;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_141aaa5a0_32 *)sub_144e59150(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)v1->f0x58_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint16_u *)&g_1478aba18;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_1478aba10;
    v6 = v4;
    v7 = v5;
    v8 = v4;
    do {
        v6 = v6 >> 1;
        v9 = v6 * 2376;
        if (*(uint32_u *)((void *)v7 + v9) < v3) {
            v7 = (void *)v7 + 2376 + v9;
            v6 = ~v6 + v8;
        }
        v8 = v6;
    } while (v8 > 0);
    if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 2376 || v7->f0x0_32 != v3) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141aaa730)(v3, 72)   != 0) {
        sub_141aaa6d0(v3);
    }
    sub_141aaa7a0(&local_30, v3, 0);
    sub_141143180(&local_2c, v3, local_30);
    sub_141aaa820(v3, local_2c);
    sub_141143180(&local_34, v3, 0x3db5f65a);
    sub_141aaa8e0(v3, local_34);
    sub_141aaaa10(a1, a2);
    v10 = v7->f0x934_32;
    if ((uint16_t)v10 != 0xffff) {
        sub_141ad8a70(v10);
        v7->f0x934_32 = *(uint32_u *)&g_1498f7828;
    }
    return;
}

void sub_141aaa6d0(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_14;

    if ((uint8_t)sub_1427717f0(a1) != 0) {
        sub_141aaa7a0(&local_14, a1, 0);
        v1 = local_14;
        sub_1427718b0(a1, v1, 1, 0);
        sub_142771980(a1, v1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        sub_142771bd0(a1, 0);
    }
    return;
}

int8_t sub_141aaa730(uint32_t a1)
{
    uint16_t v1;
    struct s_141aaa730_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v4 = (void *)v4 + 2376 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        return v4->f0x929_8;
    }
    return 0;
}

void sub_141aaa7a0(void *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v7;
    int64_t v6;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_1478aba10;
    v4 = v1;
    v5 = v3;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 2376;
        if (*(uint32_u *)(v5 + v7) < a2) {
            v5 = v5 + 2376 + v7;
            v4 = ~v4 + v6;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v1 * 2376 || *(uint32_u *)v5 != a2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v5 + ((uint64_t)a3 << 2) + 32);
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_141aaa820(uint32_t a1, uint32_t a2)
{
    struct s_141aaa820_32 *v1;
    uint16_t v2;
    struct s_141aaa820_33 *v3, *v5;
    uint64_t v4, v7, v10;
    int64_t v6;
    uint32_t v8;
    void *v9;
    struct s_141aaa820_34 *v11;

    v1 = (struct s_141aaa820_32 *)sub_141143140(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint16_u *)&g_1478aba18;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1478aba10;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 2376;
        if (*(uint32_u *)((void *)v5 + v7) < a1) {
            v5 = (void *)v5 + 2376 + v7;
            v4 = ~v4 + v6;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 2376 || v5->f0x0_32 != a1) {
        return;
    }
    v8 = v1->f0x4_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v1->f0x8_64;
    v10 = (uint64_t)v8 << 3;
    do {
        v11 = (struct s_141aaa820_34 *)sub_140065fb0(0, *(uint32_u *)v9);
        if (v11 != NULL && v11->f0x18_32 == 0x9925c067) {
            v5->f0x40_8 = *(uint32_u *)(v9 + 4) == 0x1465a09b;
            return;
        }
        v9 = v9 + 8;
        v10 = v10 - 8;
    } while (v10 != 0);
    return;
}

uint64_t sub_141aaa8e0(uint32_t a1, uint32_t a2)
{
    struct s_141aaa8e0_32 *v1;
    uint16_t v2;
    struct s_141aaa8e0_33 *v3, *v5;
    uint64_t v4, v7, v10, v11;
    int64_t v6;
    uint32_t v8, v14, v15;
    void *v9, *v13;
    uint8_t v12;

    v1 = (struct s_141aaa8e0_32 *)sub_141143140(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint16_u *)&g_1478aba18;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)&g_1478aba10;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 2376;
        if (*(uint32_u *)((void *)v5 + v7) < a1) {
            v5 = (void *)v5 + 2376 + v7;
            v4 = ~v4 + v6;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 2376 || v5->f0x0_32 != a1) {
        return (uint64_t)v1;
    }
    v8 = v1->f0x4_32;
    if (v8 == 0) {
        *(uint128_u *)&v5->f0x30_32 = 0;
        return sub_141ad8ab0(a2, 0xa9b16c2e, 0);
    }
    v9 = (void *)v1->f0x8_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    v12 = 0;
    do {
        v13 = v9 + v11;
        v14 = *(uint32_u *)v13;
        v1 = (struct s_141aaa8e0_32 *)sub_140065fb0(0, v14);
        if (v1 == NULL || *(uint32_u *)((void *)v1 + 24) != 0xd45cc3ce) goto continue_b17;
        if (v5->f0x30_32 != v14) {
            v5->f0x30_64 = *(uint64_u *)v13;
        } else {
            v12 = 1;
            v15 = v5->f0x34_32;
            if (v15 == *(uint32_u *)(v13 + 4)) {
                v1 = (struct s_141aaa8e0_32 *)(uint64_t)v15;
                goto continue_b17;
            }
        }
        v1 = (struct s_141aaa8e0_32 *)(uint64_t)(uint32_t)sub_1427c2f60(a1);
        v5->f0x38_64 = (uint64_t)v1;
        v12 = 1;
    continue_b17:
        v11 = v11 + 8;
    } while (v10 != v11);
    if ((v12 & 1) != 0) {
        return (uint64_t)v1;
    }
    *(uint128_u *)&v5->f0x30_32 = 0;
    return sub_141ad8ab0(a2, 0xa9b16c2e, 0);
}

void sub_141aaaa10(struct s_141aaaa10_0 *a1, uint64_t a2)
{
    uint64_t v1, v7, v10, v12, v21, v22, v24, v28, v32, v33, v35, v44, v45, v46, v48, v49, v52, v53, v54,
        v56, v57, v58, v65, v66;
    struct s_141aaaa10_32 *v2;
    uint32_t v3, v11, v13, v16, v19, v20, v26, v30, v31, v37, v40, v41, v42, v50, v60, v62, v64;
    void *v4, *v23, *v25, *v27, *v34, *v36, *v38;
    uint16_t v5;
    struct s_141aaaa10_33 *v6, *v8;
    int64_t v9;
    struct s_14139b400_1 *v14;
    uint8_t v15;
    struct s_141aaaa10_34 *v17;
    struct s_141aaaa10_35 *v18;
    struct s_141aaaa10_36 *v29;
    struct s_1451a42f0_0 *v39;
    struct s_140aeb590_16 *v43;
    struct s_141aab1b0_0 *v47;
    struct s_140aeb590_16 *v51;
    struct s_141aab1b0_0 *v55;
    bool v59;
    v256_t v61;
    struct s_141aab390_0 *v63;
    uint8_t local_17d;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[4];
    uint8_t local_16c[12];
    uint8_t local_160[40];
    uint8_t local_138[16];
    uint8_t local_128[40];
    uint8_t local_100[8];
    uint8_t local_f8[40];
    uint8_t local_c8[104];
    uint8_t local_60[8];

    v1 = sub_14139b210();
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = (struct s_141aaaa10_32 *)sub_144e59150(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (void *)v2->f0x58_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)v4;
        }
    }
    v5 = *(uint16_u *)&g_1478aba18;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_1478aba10;
    v7 = v5;
    v8 = v6;
    v9 = v5;
    do {
        v7 = v7 >> 1;
        v10 = v7 * 2376;
        if (*(uint32_u *)((void *)v8 + v10) < v3) {
            v7 = ~v7 + v9;
            v8 = (void *)v8 + 2376 + v10;
        }
        v9 = v7;
    } while (v9 > 0);
    if (__builtin_expect(!!((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v5 * 2376 || v8->f0x0_32 != v3), 0)) {
        return;
    }
    local_17c = v3;
    *(uint128_t *)local_128 = 0;
    *(uint128_t *)local_138 = 0;
    if (v8->f0x92c_16 == 0xffff) {
        local_174 = 0;
    } else {
        v11 = v8->f0x930_32;
        if (__builtin_expect(!!((uint16_t)v11 == 0xffff), 0)) {
            sub_141ad8d40(local_c8, local_f8, 1);
            sub_141d4ee70((void *)v8 + 2352, local_c8);
            v12 = v8->f0x930_32;
        } else {
            v12 = v11;
        }
        sub_141aab2b0(v12);
        sub_141ad8a60(a1, v8->f0x930_32);
        sub_141aab580(v8->f0x92c_32, v8->f0x930_32, local_128, local_138);
        sub_141aab700(local_c8, a1, v8->f0x930_32, v3);
        local_174 = *(uint32_u *)local_c8;
    }
    sub_140644b10(local_100, 2);
    sub_140644ef0();
    v13 = *(uint32_u *)&g_1478aba34;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1478aba38;
        *(ptr_u *)&local_128[32] = (void *)v14 + (uint64_t)v13 * 12;
        v15 = a2;
        do {
            sub_14139b400(local_16c, v14);
            sub_140019da0(*(uint32_u *)&local_16c[8], local_c8);
            v16 = *(uint32_u *)local_c8;
            if (v16 == 0) goto continue_b57;
            v17 = (struct s_141aaaa10_34 *)sub_144f61f30(v16);
            if (v17 == NULL || v17->f0x344_8 == 7) goto continue_b57;
            sub_140019da0(*(uint32_u *)&local_16c[8], local_160);
            v18 = (struct s_141aaaa10_35 *)sub_144f61f30(*(uint32_u *)local_160);
            *(uint64_u *)local_f8 = 0x6f8be3816e08d605;
            v19 = v18->f0x248_32;
            if (v19 != 0) {
                v20 = v19 - 1;
                v21 = v18->f0x250_64;
                v22 = v20 & 0x6e08d605;
                v23 = (void *)(v21 + (v22 << 4));
                v24 = *(uint64_u *)v23;
                if (v24 != 0 && v24 != 0x6f8be3816e08d605) {
                    v25 = (void *)(v21 + 16);
                    do {
                        v22 = (uint32_t)(((v22 << 4) + (uint64_t)v25 - v21) >> 4) & v20;
                        v23 = (void *)(v21 + (v22 << 4));
                        v24 = *(uint64_u *)v23;
                    } while (v24 != 0x6f8be3816e08d605 && v24 != 0);
                }
                if (v24 != 0) {
                    v26 = ((uint64_t)v23 - v21) >> 4;
                    for (;;) {
                        if (v19 == v26) break;
                        v27 = (void *)(v21 + ((uint64_t)v26 << 4));
                        if (*(uint64_u *)v27 == 0) goto continue_141aaac9e;
                        if (v26 == v19) break;
                        if (*(uint64_u *)(v27 + 8) != 0) goto L_b36;
                        goto continue_b57;
                    continue_141aaac9e:
                        v26 = v26 + 1;
                    }
                }
            }
            v28 = sub_140c275f0(v18->f0x270_64, 0x6f8be3816e08d605);
            if (v28 == 0) goto continue_b57;
            sub_140c27880((void *)v18 + 584, local_c8, local_f8);
            if (*(uint8_t *)&local_c8[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_c8 + ((uint64_t)*(uint32_u *)&local_c8[12] << 4) + 8) = v28;
            }
        L_b36:
            sub_140019da0(*(uint32_u *)&local_16c[8], local_160);
            v29 = (struct s_141aaaa10_36 *)sub_144f61f30(*(uint32_u *)local_160);
            *(uint64_u *)local_f8 = 0x5d0cb4de76e6d067;
            v30 = v29->f0x248_32;
            if (v30 != 0) {
                v31 = v30 - 1;
                v32 = v29->f0x250_64;
                v33 = v31 & 0x76e6d067;
                v34 = (void *)(v32 + (v33 << 4));
                v35 = *(uint64_u *)v34;
                if (v35 != 0 && v35 != 0x5d0cb4de76e6d067) {
                    v36 = (void *)(v32 + 16);
                    do {
                        v33 = (uint32_t)(((v33 << 4) + (uint64_t)v36 - v32) >> 4) & v31;
                        v34 = (void *)(v32 + (v33 << 4));
                        v35 = *(uint64_u *)v34;
                    } while (v35 != 0x5d0cb4de76e6d067 && v35 != 0);
                }
                if (v35 != 0) {
                    v37 = ((uint64_t)v34 - v32) >> 4;
                    for (;;) {
                        if (v30 == v37) break;
                        v38 = (void *)(v32 + ((uint64_t)v37 << 4));
                        if (*(uint64_u *)v38 == 0) goto continue_141aaadb9;
                        if (v37 == v30) break;
                        v39 = *(ptr_u *)(v38 + 8);
                        if (v39 != NULL) goto L_b52;
                        goto continue_b57;
                    continue_141aaadb9:
                        v37 = v37 + 1;
                    }
                }
            }
            v39 = (struct s_1451a42f0_0 *)sub_140c275f0(v29->f0x270_64, 0x5d0cb4de76e6d067);
            if (v39 == NULL) goto continue_b57;
            sub_140c27880((void *)v29 + 584, local_c8, local_f8);
            if (*(uint8_t *)&local_c8[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_c8 + ((uint64_t)*(uint32_u *)&local_c8[12] << 4) + 8) = v39;
            }
        L_b52:
            v40 = local_17c;
            v41 = local_174;
            v42 = *(uint32_u *)&local_128[4];
            local_178 = 0xffffffff;
            *(uint32_u *)local_160 = v40;
            *(uint32_u *)&local_160[4] = v41;
            *(uint8_t *)&local_160[8] = v15;
            *(uint128_u *)&local_160[16] = 0;
            *(uint32_u *)&local_160[31] = 0;
            *(uint32_u *)local_170 = ((uint64_t)&local_160[16] & 0xffffffffffffff00) | 1;
            if (v42 != 0) {
                local_17d = v15;
                v43 = (struct s_140aeb590_16 *)sub_140aeb590(v42, 0, v39);
                v44 = *(uint64_u *)&g_14abce178;
                *(ptr_u *)&local_160[16] = v43;
                if (__builtin_expect(!!(v44 <= (uint64_t)v43 && v44 + 0x1fffff >= (uint64_t)v43), 1)) {
                    v45 = *(uint64_u *)&g_14abce1e8;
                    v46 = (uint64_t)&local_160[16] - v45;
                    if (__builtin_expect(!!(((v46 > 0xffffff) | ((uint64_t)&local_160[16] < v45)) == 0), 0)) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v46 >> 9)) = 1;
                    }
                }
                v47 = *(ptr_u *)&local_128[8];
                v48 = 0;
                do {
                    *(uint128_t *)local_c8 = 0;
                    sub_141aab1b0(v47, a1, local_c8);
                    sub_1453c7f30(*(uint64_u *)&local_160[16], (uint32_t)v48, local_c8);
                    v48 = v48 + 1;
                    v47 = (void *)v47 + 8;
                } while (v42 != v48);
                v49 = *(uint64_u *)&local_160[16];
                v15 = local_17d;
                if (v49 != 0) {
                    local_178 = (uint32_t)sub_145171ec0(v49);
                    *(uint32_u *)local_170 = 0;
                }
            }
            v50 = *(uint32_u *)&local_138[4];
            if (v50 != 0) {
                local_17d = v15;
                v51 = (struct s_140aeb590_16 *)sub_140aeb590(v50, 0, v39);
                v52 = *(uint64_u *)&g_14abce178;
                *(ptr_u *)&local_160[24] = v51;
                if (__builtin_expect(!!(v52 <= (uint64_t)v51 && v52 + 0x1fffff >= (uint64_t)v51), 1)) {
                    v53 = *(uint64_u *)&g_14abce1e8;
                    v54 = (uint64_t)&local_160[24] - v53;
                    if (__builtin_expect(!!(((v54 > 0xffffff) | ((uint64_t)&local_160[24] < v53)) == 0), 0)) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v54 >> 9)) = 1;
                    }
                }
                v55 = *(ptr_u *)&local_138[8];
                v56 = v50 + (v50 == 0);
                *(ptr_u *)&local_128[24] = v55;
                v57 = 0;
                do {
                    *(uint128_t *)local_c8 = 0;
                    sub_141aab1b0(v55, a1, local_c8);
                    sub_1453c7f30(*(uint64_u *)&local_160[24], (uint32_t)v57, local_c8);
                    v57 = v57 + 1;
                    v55 = (void *)v55 + 8;
                } while (v56 != v57);
                sub_141aab8c0(local_17c, local_160, v50, *(uint64_u *)&local_128[24]);
                v15 = local_17d;
            }
            v58 = *(uint64_u *)&local_160[24];
            v59 = v58 != 0;
            if (__builtin_expect(!!(v59), 0)) {
                v60 = (uint32_t)sub_145171ec0(v58);
            } else {
                v60 = 0xffffffff;
            }
            v61 = *(v256_u *)local_160;
            v62 = *(uint32_u *)&local_16c[4];
            *(uint64_u *)&local_f8[32] = *(uint64_u *)&local_160[32];
            *(v256_u *)local_f8 = v61;
            sub_140644b10(local_60, v62);
            v63 = (struct s_141aab390_0 *)sub_144f61f30(*(uint32_u *)&local_16c[8]);
            v64 = *(uint32_u *)local_16c;
            *(uint128_u *)&local_c8[80] = 0;
            *(uint64_u *)&local_c8[96] = 0;
            sub_141aab390(v63, v64, local_c8, local_f8);
            sub_140644920(local_60);
            if (v59) {
                sub_145171ef0(v60);
            }
            if (*(uint8_t *)local_170 == 0) {
                sub_145171ef0(local_178);
            }
        continue_b57:
            sub_14139b230(local_16c);
            v14 = (void *)v14 + 12;
        } while ((uint64_t)v14 != *(uint64_u *)&local_128[32]);
    }
    sub_141aab320(local_17c);
    sub_140645130();
    sub_140644920(local_100);
    v65 = *(uint64_u *)&local_138[8];
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    v66 = *(uint64_u *)&local_128[8];
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    return;
}

void sub_141aab1b0(struct s_141aab1b0_0 *a1, struct s_141aab1b0_1 *a2, struct s_141aab1b0_2 *a3)
{
    struct s_141aab1b0_32 *v1;
    uint32_t v2, v12, v13;
    uint64_t v3, v5, v10, v11;
    struct s_141aab1b0_33 *v4;
    struct s_141aab1b0_34 *v6;
    uint16_t v7;
    void *v8;
    struct s_14333a2b0_3 *v9;

    a3->f0x0_32 = a1->f0x0_32;
    a3->f0x4_32 = a1->f0x4_32;
    v1 = (struct s_141aab1b0_32 *)sub_140065fb0(0, a1->f0x0_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32;
    }
    a3->f0x8_32 = v2;
    v3 = sub_1450ab0d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)(v3 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112);
    }
    v5 = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1->f0x0_32);
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x30_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v6->f0x28_64;
    if (v4 != NULL) {
        v9 = (struct s_14333a2b0_3 *)v4->f0x38_64;
        v10 = (uint32_t)v7 << 2;
        v11 = 0;
        do {
            v12 = *(uint32_u *)(v8 + v11);
            if ((uint8_t)sub_141aab280(v9, v12) != 0) {
                v13 = v12;
                a3->f0xc_32 = v13;
                return;
            }
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    v13 = *(uint32_u *)v8;
    a3->f0xc_32 = v13;
    return;
}

int32_t sub_141aab280(struct s_14333a2b0_3 *a1, uint32_t a2)
{
    return sub_14333a2b0(*(uint64_u *)&g_149df78e0, *(uint32_u *)(a1 != NULL ? (uint64_t)a1 + 8 : (uint64_t)&g_14671a1d0), a2, a1);
}

int32_t sub_141aab2b0(uint32_t a1)
{
    struct s_141aab2b0_32 *v1, *v3;
    uint32_t v2;
    uint8_t local_18[12];

    sub_140004b40(&g_147895ab8);
    v1 = (struct s_141aab2b0_32 *)sub_142772490(a1);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    if (v1->f0x7c_8 == 0) {
        if (v1->f0x0_32 != 0) {
            *(uint32_u *)&local_18[8] = v1->f0x8_32;
            *(uint64_u *)local_18 = v1->f0x0_64;
            if ((uint8_t)sub_145a290d0(local_18) != 0) {
                v2 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
            v3 = v1;
        } else {
            v3 = (struct s_141aab2b0_32 *)(uint64_t)a1;
        }
        v1->f0x7b_8 = 1;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v2 = 0;
    sub_144d9dab0(&g_147895ab8);
    return v2;
}

void sub_141aab320(uint32_t a1)
{
    uint16_t v1;
    struct s_141aab320_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v4 = (void *)v4 + 2376 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        v4->f0x938_64 = 0;
        v4->f0x940_32 = 0;
    }
    return;
}

void sub_141aab390(struct s_141aab390_0 *a1, uint32_t a2, struct s_141aab390_2 *a3, struct s_141aab390_3 *a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v4, v5, v6, v7;
    v256_t v3;
    uint8_t local_138[48];
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint32_t local_98;
    uint8_t local_78[40];
    uint8_t local_40[24];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    *(uint64_u *)&local_78[32] = a4->f0x20_64;
    *(v256_u *)local_78 = *(v256_u *)a4;
    sub_144f61f00(&local_98);
    if (__builtin_expect(!!(local_98 == a1->f0x348_32), 0)) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
                v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v2 = *(uint64_u *)(*(uint64_u *)(v1 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v1 + 5532)) & 0xffffffffffffff;
            } else {
                v2 = 0;
            }
            v3 = *(v256_u *)local_78;
            *(uint64_u *)local_138 = v2;
            v4 = *(uint64_u *)&local_78[32];
            *(ptr_u *)local_40 = local_138;
            *(ptr_u *)&local_40[8] = &local_98;
            *(uint64_u *)&local_138[40] = v4;
            *(uint64_u *)&local_40[16] = 0x400000006;
            *(v256_u *)&local_138[8] = v3;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40);
            }
            sub_140b7b6b0(local_40);
            goto L_b3;
        }
    }
    v6 = a3->f0x58_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        ((fn_t)v6)((uint64_t)local_f1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_f1[65] = a3->f0x50_64;
    *(uint64_u *)&local_f1[73] = v6;
    *(uint64_u *)&local_f1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_78, 5, 0, local_100);
L_b3:
    v7 = a3->f0x60_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_141aab580(uint32_t a1, uint32_t a2, struct s_141aab580_2 *a3, struct s_141aab580_3 *a4)
{
    struct s_141aab580_32 *v1;
    struct s_141aab580_33 *v2;
    uint32_t v3, v6, v8, v11, v14, v17, v19, v22, v23, v25;
    void *v4, *v5, *v7, *v13, *v15, *v16, *v18, *v24;
    uint64_t v9, v10, v12, v20, v21, v26, v27;

    v1 = (struct s_141aab580_32 *)sub_141143140(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141aab580_33 *)sub_141143140(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x8_64;
        v5 = v4 + ((uint64_t)v3 << 3);
        do {
            v6 = v2->f0x4_32;
            if (v6 != 0) {
                v7 = (void *)v2->f0x8_64;
                v8 = *(uint32_u *)v4;
                v9 = (uint64_t)v6 << 3;
                v10 = 0;
                do {
                    if (*(uint32_u *)(v7 + v10) == v8) goto continue_b11;
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v11 = a4->f0x4_32;
            if (v11 != a4->f0x0_32) {
                v12 = v11;
            } else {
                sub_145822ad0(a4, (v11 < 2 ? 1 : v11 >> 1) + v11);
                v12 = a4->f0x4_32;
            }
            v13 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v12 + 1;
            *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = *(uint64_u *)v4;
        continue_b11:
            v4 = v4 + 8;
        } while (v4 != v5);
    }
    v14 = v2->f0x4_32;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)v2->f0x8_64;
    v16 = v15 + ((uint64_t)v14 << 3);
    do {
        v17 = v1->f0x4_32;
        if (v17 != 0) {
            v18 = (void *)v1->f0x8_64;
            v19 = *(uint32_u *)v15;
            v20 = (uint64_t)v17 << 3;
            v21 = 0;
            do {
                if (*(uint32_u *)(v18 + v21) == v19) goto continue_b21;
                v21 = v21 + 8;
            } while (v20 != v21);
        }
        v22 = a3->f0x4_32;
        if (__builtin_expect(!!(v22 == a3->f0x0_32), 0)) {
            v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
            v24 = (void *)sub_144d9c140(4, (uint64_t)v23 << 3);
            v25 = a3->f0x4_32;
            if (v25 != 0) {
                memcpy(v24, a3->f0x8_64, (uint64_t)v25 << 3);
            }
            v26 = a3->f0x8_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            a3->f0x8_64 = (uint64_t)v24;
            a3->f0x0_32 = v23;
            v27 = a3->f0x4_32;
        } else {
            v27 = v22;
            v24 = (void *)a3->f0x8_64;
        }
        a3->f0x4_32 = v27 + 1;
        *(uint64_u *)(v24 + ((uint64_t)(uint32_t)v27 << 3)) = *(uint64_u *)v15;
    continue_b21:
        v15 = v15 + 8;
    } while (v15 != v16);
    return;
}

void sub_141aab700(void *a1, struct s_141aab700_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v6, v13, v16, v18;
    struct s_141aab700_32 *v2;
    struct s_141aab700_33 *v4;
    void *v5, *v14, *v15, *v19;
    struct s_141aab700_34 *v7;
    uint64_t v8, v9, v20, v21;
    struct s_141aab700_36 *v10;
    struct s_141aab700_39 *v11;
    struct s_141aab700_37 *v12;
    struct s_141aab700_38 *v17;
    uint32_t local_44;
    uint64_t local_40;

    if ((uint16_t)a3 == 0xffff) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_141aab700_32 *)sub_1450a16e0(a2->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = v2->f0x154_32;
    if (v3 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((uint8_t)sub_140006170(v3) == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v4 = (struct s_141aab700_33 *)sub_143997ea0(v2->f0x158_64, 0);
    if ((v4->f0x8_8 & 0xf) != 3) {
        v5 = *(ptr_u *)*(uint64_u *)(sub_1405c79a0(v2) + 8);
        if (v5 == NULL) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        sub_14278a7c0(v5 + 120, &local_44);
        v6 = local_44;
    } else {
        v7 = (struct s_141aab700_34 *)sub_1427a54d0(v4->f0x4_32);
        if (v7 == NULL) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v8 = (uint64_t)v7->f0x4_32 - 1;
        do {
            if ((int32_t)v8 < 0) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            v9 = v7->f0x8_64 + (uint64_t)((uint32_t)v8 & 0x7fffffff) * 12;
            v8 = v8 - 1;
        } while ((*(uint8_t *)(v9 + 8) & 0xf) != 4);
        v6 = *(uint32_u *)v9;
    }
    if (v6 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v10 = (struct s_141aab700_36 *)sub_143e479a0(0, v6);
    if (v10 == NULL) {
        sub_141b90db0(&local_40, a4);
        v11 = (struct s_141aab700_39 *)sub_140dddf80(local_40, v6);
        if (v11 == NULL) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v10 = (struct s_141aab700_36 *)sub_143e479a0(0, v11->f0x4_32);
        if (v10 == NULL) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v12 = (struct s_141aab700_37 *)sub_141143140(a3);
    if (v12 == NULL) {
        v1 = v6;
        *(uint32_u *)a1 = v1;
        return;
    }
    v13 = v10->f0x3c_32;
    if (v13 == 0) {
        v1 = v6;
        *(uint32_u *)a1 = v1;
        return;
    }
    v14 = (void *)v10->f0x40_64;
    v15 = v14 + ((uint64_t)v13 << 3);
    do {
        v16 = *(uint32_u *)v14;
        v17 = (struct s_141aab700_38 *)sub_140065fb0(0, v16);
        if (v17 == NULL) goto continue_b19;
        if ((uint8_t)sub_1411d6060(v17->f0x18_32) != 0) goto continue_b19;
        v18 = v12->f0x4_32;
        if (v18 == 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v19 = (void *)v12->f0x8_64;
        v20 = (uint64_t)v18 << 3;
        v21 = 0;
        while (*(uint32_u *)(v19 + v21) != v16) {
            v21 = v21 + 8;
            if (v20 == v21) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
        }
    continue_b19:
        v14 = v14 + 8;
    } while (v14 != v15);
    v1 = v6;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_141aab8c0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint16_t v1;
    struct s_141aab8c0_32 *v2, *v4;
    uint64_t v3, v6, v8;
    int64_t v5;
    uint32_t v7, v9;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v4 = (void *)v4 + 2376 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376) {
        return;
    }
    if (((a3 == 0) | (v4->f0x0_32 != a1)) != 0) {
        return;
    }
    v7 = v4->f0x938_32;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(a4 + (v8 << 3));
        if (v9 != v7) {
            if (v9 != v4->f0x93c_32) {
                if (v9 == v4->f0x940_32) {
                    *(uint8_t *)(a2 + 34) = 1;
                }
            } else {
                *(uint8_t *)(a2 + 33) = 1;
            }
        } else {
            *(uint8_t *)(a2 + 32) = 1;
        }
        v8 = v8 + 1;
    } while (a3 != v8);
    return;
}
