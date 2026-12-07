#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd110.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_14042de00.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_14047ebe0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed5b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14050b860.h"
#include "americas/src/sub_story/game/text/text_14050c420.h"
#include "americas/src/sub_story/game/scene/scene_140638690.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db010.h"
#include "americas/src/sub_story/game/stats/stats_141995150.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/weapons/weapons_141b4e3d0.h"
#include "americas/src/sub_story/game/system/system_141b4e450.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3540.h"
#include "americas/src/sub_story/game/audio/audio_1422d3e40.h"
#include "americas/src/sub_story/game/control/control_1422d4040.h"
#include "americas/src/sub_story/game/control/control_1422d4540.h"
#include "americas/src/sub_story/game/control/control_1422d4bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/text/text_145268570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145a742a0.h"

void sub_1422d6620(struct s_1422d6620_0 *a1)
{
    void *v1, *v4, *v6, *v8, *v14, *v17;
    uint64_t v2, v3, v7, v9, v15, v16, v18;
    uint32_t v5;
    uint8_t v10;
    uint16_t v11, v19, v20;
    uint32_t v12, v13;
    uint8_t local_158[48];
    uint8_t local_128[240];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint16_u *)&local_128[32] = 0;
    }
    *(uint8_t *)local_128 = 0;
    *(uint32_u *)&local_158[44] = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint16_u *)&local_128[72] = 0;
    }
    *(uint8_t *)&local_128[40] = 0;
    *(uint32_u *)&local_128[36] = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint16_u *)&local_128[112] = 0;
    }
    *(uint8_t *)&local_128[80] = 0;
    *(uint32_u *)&local_128[76] = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint16_u *)&local_128[152] = 0;
    }
    *(uint8_t *)&local_128[120] = 0;
    *(uint32_u *)&local_128[116] = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint16_u *)&local_128[192] = 0;
    }
    *(uint8_t *)&local_128[160] = 0;
    *(uint32_u *)&local_128[156] = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint16_u *)&local_128[232] = 0;
    }
    *(uint8_t *)&local_128[200] = 0;
    *(uint32_u *)&local_128[196] = 0xffffffff;
    v4 = ((char *)((void *)a1)) + 3360;
    v5 = a1->f0xe10_32;
    *(uint32_u *)&local_128[236] = v5;
    if (v5 != 0) {
        v6 = ((char *)(v4)) + (int64_t)v5 * 40;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            v9 = (uint64_t)local_158 + v7;
            *(uint32_u *)(v9 + 76) = *(uint32_u *)(((char *)(v8)) + 32);
            *(v256_u *)(v9 + 44) = *(v256_u *)v8;
            *(uint16_u *)(v9 + 80) = *(uint16_u *)(((char *)(v8)) + 36);
            v7 = v7 + 40;
        } while ((uint64_t)v8 + 40 != (uint64_t)v6);
    }
    a1->f0xe10_32 = 0;
    v10 = a1->f0xd02_8;
    v11 = a1->f0xd00_16;
    if (((v11 != 0) & (v10 != 0)) != 1) {
        v12 = a1->f0xd04_32;
        if (v12 != 0) {
            sub_1422d6960(v12, ((struct s_140253c20_33 *)(v4)));
        }
    } else {
        sub_1422d6900(v11, v10, ((struct s_140253c20_33 *)(v4)));
    }
    v13 = a1->f0xe10_32;
    if (v13 != *(uint32_u *)&local_128[236]) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
        return;
    }
    if (v13 == 0) {
        return;
    }
    v14 = ((char *)((void *)a1)) + 3364;
    v15 = 0;
    v16 = 1;
    for (;;) {
        v17 = ((char *)(v4)) + v15;
        v18 = (uint64_t)local_158 + v15;
        if (*(uint32_u *)v17 != *(uint32_u *)(v18 + 44)) {
            a1->f0x124_8 = a1->f0x124_8 | 2;
            return;
        }
        if ((uint32_t)strcmp(((char *)(v14)) + v15, local_128 + v15) != 0) {
            a1->f0x124_8 = a1->f0x124_8 | 2;
            return;
        }
        v19 = *(uint16_u *)(((char *)(v17)) + 36);
        v20 = *(uint16_u *)(v18 + 80);
        if (v19 != v20) break;
        if (v16 < v13) {
            v15 = v15 + 40;
            v16 = v16 + 1;
        } else {
            break;
        }
    }
    if (v19 == v20) {
        return;
    }
    a1->f0x124_8 = a1->f0x124_8 | 2;
    return;
}

void sub_1422d6900(uint16_t a1, uint8_t a2, struct s_1422d7000_3 *a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;
    uint8_t local_34[4];
    uint8_t local_30[16];
    uint8_t local_20[16];

    *(uint16_u *)local_34 = a1;
    *(uint8_t *)&local_34[2] = a2;
    *(uint8_t *)&local_34[3] = 0;
    sub_14050c420(&g_14ab778d0, ((struct s_140045f20_0 *)(local_30)), ((struct s_140143bb0_42 *)(local_34)));
    v1 = *(uint64_u *)&local_30[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_30;
        *(ptr_u *)local_20 = v2;
        *(uint64_u *)&local_20[8] = v1;
        v3 = atomic_add32((uint64_t)v2, 1);
        sub_1422d6f20(((struct s_140045f20_0 *)(local_20)), a3);
        v4 = atomic_add32((uint64_t)v2, 0xffffffff);
    }
    return;
}

void sub_1422d6960(uint32_t a1, struct s_1422d6ab0_1 *a2)
{
    uint64_t v1, v3, v4, v13, v14;
    void *v2, *v6, *v7, *v8, *v11, *v15, *v16;
    uint32_t v5, v9, v10, v12, v17;
    uint8_t local_e4[4];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[128];

    v1 = ((uint64_t)(sub_1441cc760(((struct class_1465b4a10 *)(&g_14ab77b90)), a1)));
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 28);
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    *(uint64_u *)local_d0 = 8;
    *(ptr_u *)&local_d0[8] = local_c0;
    v3 = 0;
    do {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_e4)), *(uint32_u *)(v1 + (v3 << 2) + 4));
        sub_14050c420(&g_14ab778d0, ((struct s_140045f20_0 *)(local_e0)), ((struct s_140143bb0_42 *)(local_e4)));
        v4 = *(uint64_u *)&local_e0[8];
        if (v4 == 0) goto continue_b7;
        v6 = *(ptr_u *)&local_d0[8];
        v5 = *(uint32_u *)&local_d0[4];
        *(uint32_u *)&local_d0[4] = v5 + 1;
        v7 = *(ptr_u *)local_e0;
        if (v6 != NULL) {
            v8 = ((char *)(v6)) + ((uint64_t)v5 << 4);
            *(ptr_u *)v8 = v7;
            *(uint64_u *)(((char *)(v8)) + 8) = v4;
            v9 = atomic_add32((uint64_t)v7, 1);
        }
        v10 = atomic_add32((uint64_t)v7, 0xffffffff);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)v2);
    sub_1422d6ab0(((struct s_1400095e0_32 *)(local_d0)), a2);
    v11 = *(ptr_u *)&local_d0[8];
    v12 = *(uint32_u *)&local_d0[4];
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 4;
        v14 = 0;
        do {
            v15 = ((char *)(v11)) + v14;
            if (*(uint64_u *)(((char *)(v15)) + 8) != 0) {
                v16 = *(ptr_u *)v15;
                v17 = atomic_add32((uint64_t)v16, 0xffffffff);
            }
            v14 = v14 + 16;
            *(uint128_u *)v15 = 0;
        } while (v13 != v14);
        v11 = *(ptr_u *)&local_d0[8];
    }
    *(uint32_u *)&local_d0[4] = 0;
    if (__builtin_expect(!!((void *)local_c0 != v11 && v11 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    return;
}

void sub_1422d6ab0(struct s_1422d6ab0_0 *a1, struct s_1422d6ab0_1 *a2)
{
    uint32_t v1, v2, v6, v10, v14, v16, v17, v20, v22, v23, v24, v27, v29, v30, v31, v34, v36, v37, v38,
        v41, v46;
    void *v3, *v4, *v7, *v8, *v11, *v12, *v18, *v25, *v32, *v40, *v42, *v44;
    uint64_t v5, v9, v13, v15, v19, v21, v26, v28, v33, v35, v43, v45;
    int32_t v39;
    uint8_t local_a0[16];
    uint8_t local_8c[8];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[12];
    uint8_t local_44[12];

    v1 = a2->f0xf0_32;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = *(ptr_u *)(((char *)(v3)) + 16);
        *(ptr_u *)local_60 = v4;
        v5 = *(uint64_u *)(((char *)(v3)) + 24);
        *(uint64_u *)&local_60[8] = v5;
        if (v5 != 0) {
            v6 = atomic_add32((uint64_t)v4, 1);
        }
        sub_1422d6d50(((struct s_140004550_1 *)(local_50)), ((struct s_1422d6d50_1 *)(local_60)));
        v7 = (void *)a1->f0x8_64;
        v8 = *(ptr_u *)v7;
        *(ptr_u *)local_70 = v8;
        v9 = *(uint64_u *)(((char *)(v7)) + 8);
        *(uint64_u *)&local_70[8] = v9;
        if (v9 != 0) {
            v10 = atomic_add32((uint64_t)v8, 1);
        }
        sub_1422d6d50(((struct s_140004550_1 *)(local_44)), ((struct s_1422d6d50_1 *)(local_70)));
        sub_1422d6e20(local_44, local_50, a2);
    } else if (v2 == 4) {
        v11 = (void *)a1->f0x8_64;
        v12 = *(ptr_u *)v11;
        *(ptr_u *)local_a0 = v12;
        v13 = *(uint64_u *)(((char *)(v11)) + 8);
        *(uint64_u *)&local_a0[8] = v13;
        if (v13 != 0) {
            v14 = atomic_add32((uint64_t)v12, 1);
        }
        sub_1422d6d50(((struct s_140004550_1 *)(local_8c)), ((struct s_1422d6d50_1 *)(local_a0)));
        v15 = sub_1422d6f00(*(uint32_u *)local_8c);
        v16 = *(uint32_u *)&local_8c[4];
        if (v16 == 0xf000) {
            v17 = v15;
        } else {
            v17 = (uint32_t)v15 | (uint32_t)sub_1422d6f00(v16);
        }
        v18 = *(ptr_u *)(((char *)(v11)) + 16);
        *(ptr_u *)local_a0 = v18;
        v19 = *(uint64_u *)(((char *)(v11)) + 24);
        *(uint64_u *)&local_a0[8] = v19;
        if (v19 != 0) {
            v20 = atomic_add32((uint64_t)v18, 1);
        }
        sub_1422d6d50(((struct s_140004550_1 *)(local_8c)), ((struct s_1422d6d50_1 *)(local_a0)));
        v21 = sub_1422d6f00(*(uint32_u *)local_8c);
        v22 = *(uint32_u *)&local_8c[4];
        v23 = (uint32_t)v21 | v17;
        if (v22 == 0xf000) {
            v24 = v23;
        } else {
            v24 = v23 | (uint32_t)sub_1422d6f00(v22);
        }
        v25 = *(ptr_u *)(((char *)(v11)) + 32);
        *(ptr_u *)local_a0 = v25;
        v26 = *(uint64_u *)(((char *)(v11)) + 40);
        *(uint64_u *)&local_a0[8] = v26;
        if (v26 != 0) {
            v27 = atomic_add32((uint64_t)v25, 1);
        }
        sub_1422d6d50(((struct s_140004550_1 *)(local_8c)), ((struct s_1422d6d50_1 *)(local_a0)));
        v28 = sub_1422d6f00(*(uint32_u *)local_8c);
        v29 = *(uint32_u *)&local_8c[4];
        v30 = (uint32_t)v28 | v24;
        if (v29 == 0xf000) {
            v31 = v30;
        } else {
            v31 = v30 | (uint32_t)sub_1422d6f00(v29);
        }
        v32 = *(ptr_u *)(((char *)(v11)) + 48);
        *(ptr_u *)local_a0 = v32;
        v33 = *(uint64_u *)(((char *)(v11)) + 56);
        *(uint64_u *)&local_a0[8] = v33;
        if (v33 != 0) {
            v34 = atomic_add32((uint64_t)v32, 1);
        }
        sub_1422d6d50(((struct s_140004550_1 *)(local_8c)), ((struct s_1422d6d50_1 *)(local_a0)));
        v35 = sub_1422d6f00(*(uint32_u *)local_8c);
        v36 = *(uint32_u *)&local_8c[4];
        v37 = (uint32_t)v35 | v31;
        if (v36 == 0xf000) {
            v38 = v37;
        } else {
            v38 = v37 | (uint32_t)sub_1422d6f00(v36);
        }
        if (v38 == 15) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v39 = a2->f0xf0_32;
            if (v39 <= 5) {
                a2->f0xf0_32 = v39 + 1;
                v40 = ((char *)((void *)a2)) + (int64_t)v39 * 40;
                *(uint32_u *)v40 = 9;
                *(uint8_t *)(((char *)(v40)) + 4) = 0;
                *(uint16_u *)(((char *)(v40)) + 36) = 0;
            }
        }
    } else if (v2 == 0) {
        return;
    }
    if (a2->f0xf0_32 != v1) {
        return;
    }
    v41 = a1->f0x4_32;
    if (v41 == 0) {
        return;
    }
    v42 = (void *)a1->f0x8_64;
    v43 = ((uint64_t)v41 << 4) + (uint64_t)v42;
    for (;;) {
        v44 = *(ptr_u *)v42;
        *(ptr_u *)local_80 = v44;
        v45 = *(uint64_u *)(((char *)(v42)) + 8);
        *(uint64_u *)&local_80[8] = v45;
        if (v45 != 0) {
            v46 = atomic_add32((uint64_t)v44, 1);
        }
        sub_1422d6f20(((struct s_140045f20_0 *)(local_80)), a2);
        v42 = ((char *)(v42)) + 16;
        if ((uint64_t)v42 == v43) {
            return;
        }
    }
}

void sub_1422d6d50(struct s_1422d6d50_0 *a1, struct s_1422d6d50_1 *a2)
{
    struct s_1422d6d50_33 *v1;
    struct s_1422d6d50_34 *v2;
    struct s_1422d6d50_35 *v3;
    void *v4;
    uint32_t v5;

    v1 = (struct s_1422d6d50_33 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_1422d6d50_34 *)v1->f0x10_64;
        if (__builtin_expect(!!(v2 != NULL && v2->f0x4_32 != 0), 0)) {
            v3 = (struct s_1422d6d50_35 *)v2->f0x8_64;
            a1->f0x0_64 = v3->f0x0_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a1->f0x8_8 = v3->f0x8_8;
            goto L_b6;
        }
    }
    a1->f0x0_64 = 0xf0000000f000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_8 = 0;
    }
L_b6:
    if (a2->f0x8_64 != 0) {
        v4 = (void *)a2->f0x0_64;
        v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    }
    *(uint128_u *)a2 = 0;
    return;
}

void sub_1422d6e20(void *a1, void *a2, struct s_1422d6e20_2 *a3)
{
    uint64_t v1, v2, v3;
    int32_t v4;
    void *v5;

    v1 = *(uint64_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)a1;
    }
    v3 = sub_1422d70d0((uint32_t)v2, v2 >> 32, (uint32_t)v1, (uint32_t)(v1 >> 32));
    if ((uint32_t)v3 == -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (uint32_t)v3;
    }
    v4 = a3->f0xf0_32;
    if (v4 <= 5) {
        a3->f0xf0_32 = v4 + 1;
        v5 = ((char *)((void *)a3)) + (int64_t)v4 * 40;
        *(uint32_u *)v5 = v3;
        *(uint8_t *)(((char *)(v5)) + 4) = 0;
        *(uint16_u *)(((char *)(v5)) + 36) = 0;
    }
    return;
}

int32_t sub_1422d6f00(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 0x3000;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1461a8d9c + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_1422d6f20(struct s_1422d6f20_0 *a1, struct s_1422d7000_3 *a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v5;
    uint8_t local_38[16];
    uint8_t local_24[12];

    v1 = (void *)a1->f0x0_64;
    *(ptr_u *)local_38 = v1;
    v2 = a1->f0x8_64;
    *(uint64_u *)&local_38[8] = v2;
    if (v2 != 0) {
        v3 = atomic_add32((uint64_t)v1, 1);
    }
    sub_1422d6d50(((struct s_140004550_1 *)(local_24)), ((struct s_1422d6d50_1 *)(local_38)));
    sub_1422d6f80(((struct s_1400601e0_33 *)(local_24)), a2);
    if (a1->f0x8_64 != 0) {
        v4 = (void *)a1->f0x0_64;
        v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    }
    *(uint128_u *)a1 = 0;
    return;
}

void sub_1422d6f80(struct s_1422d6f80_0 *a1, struct s_1422d7000_3 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x8_8;
    v2 = a1->f0x4_32;
    v3 = (uint32_t)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!(((v2 != 0xf000) | ((v1 & 2) >> 1)) == 0), 0)) {
        v4 = (v3 & 0xffffffffffffff00) | (v1 & 1);
    } else {
        v4 = 0;
    }
    sub_1422d7000(a1->f0x0_32, ((v1 & 3) == 0) & (v2 == 0xf000), v4, a2);
    v5 = a1->f0x4_32;
    if (__builtin_expect(!!(v5 != 0xf000), 1)) {
        sub_1422d7000(v5, 0, 0, a2);
    }
    return;
}

void sub_1422d7000(uint64_t a1, uint8_t a2, uint8_t a3, struct s_1422d7000_3 *a4)
{
    uint32_t v1, v4;
    void *v2, *v6;
    uint64_t v3;
    int32_t v5;

    if (((uint32_t)a1 & 0xf000) != 0x3000) {
        return;
    }
    if ((((a3 | a2) ^ 1) | (((uint32_t)a1 & 0xffff3ffc) != 0x3010)) != 0) {
        v1 = (uint32_t)a1 - 0x3000;
        if (v1 > 19) {
            return;
        }
        v2 = (void *)&g_14619d170;
        v3 = v1;
    } else {
        v2 = (void *)&g_14619d150;
        v3 = (uint32_t)(a2 + (a1 << 1) - 0x6020);
    }
    v4 = *(uint32_u *)(((char *)(v2)) + (v3 << 2));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a4->f0xf0_32;
    if (v5 > 5) {
        return;
    }
    a4->f0xf0_32 = v5 + 1;
    v6 = ((char *)((void *)a4)) + (int64_t)v5 * 40;
    *(uint32_u *)v6 = v4;
    *(uint8_t *)(((char *)(v6)) + 4) = 0;
    *(uint16_u *)(((char *)(v6)) + 36) = 0;
    return;
}

int32_t sub_1422d70d0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5;

    if (((a3 ^ a1) & 0xf000) != 0) {
        return 0xffffffff;
    }
    if (((a3 ^ 0x3010) | (a1 ^ 0x3011)) == 0 || ((a3 ^ 0x3011) | (a1 ^ 0x3010)) == 0) {
        return 17;
    }
    if (((a3 ^ 0x3012) | (a1 ^ 0x3013)) == 0 || ((a3 ^ 0x3013) | (a1 ^ 0x3012)) == 0) {
        return 26;
    }
    v1 = (uint32_t)sub_1422d6f00(a1);
    if (a2 == 0xf000) {
        v2 = v1;
    } else {
        v2 = v1 | (uint32_t)sub_1422d6f00(a2);
    }
    v3 = (uint32_t)sub_1422d6f00(a3) | v2;
    if (a4 == 0xf000) {
        v4 = v3;
    } else {
        v4 = v3 | (uint32_t)sub_1422d6f00(a4);
    }
    if (v4 == 6) {
        v5 = 11;
    } else if (v4 == 15) {
        v5 = 9;
    } else if (v4 != 9) {
        v5 = 0xffffffff;
    } else {
        v5 = 10;
    }
    return v5;
}

void sub_1422d71d0(struct s_1422d71d0_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x8a_16 != 0) {
        v1 = a1->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 168); return;
}

int32_t sub_1422d7220(void)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1474f7398;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = atomic_add32((uint64_t)&g_1474f7398, 0x80000000);
        if (v3 == 0) {
            v2 = v3;
        } else {
            v2 = sub_1401784d0(((void *)(*(uint64_u *)&g_1474f73a0)));
        }
        *(uint32_u *)&g_1474f7398 = 0;
    }
    return v2;
}

void sub_1422d7260(uint32_t a1)
{
    struct class_14619ce68 *v1;

    if (__builtin_expect(!!(a1 == 1), 0)) {
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422d7330();
        v1 = ((struct class_14619ce68 *)(*(ptr_u *)&g_149e25800));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_149e25800 = 0;
    } else if (a1 == 8) {
        sub_1422d72b0(); return;
    }
    return;
}

uint64_t sub_1422d72b0(void)
{
    struct s_140b1e6d0_0 *v1;
    uint64_t v2;
    uint8_t local_b0[12];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[57];

    sub_144ec8b40();
    v1 = (struct s_140b1e6d0_0 *)sub_1406faeb0();
    sub_1401bd110(((struct s_1401bd110_0 *)(local_b0)));
    sub_14079e350(((struct s_140008d40_0 *)(local_78)), ((void *)(&g_14678a350)));
    *(uint8_t *)&local_58[56] = *(uint8_t *)&local_58[56] | 1;
    *(uint32_u *)&local_b0[8] = 0xffffffff;
    sub_140b1e6d0(v1, 1, ((struct s_140b1e6d0_2 *)(local_b0)), 1);
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_78,   &v2);
    return v2;
}

void class_14619ce68::sub_1422d7330()
{
    void *v1;
    struct class_146194cc0 *v2;

    if (this->f0xf8_64 != 0) {
        v1 = ((char *)((void *)this)) + 240;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_t *)v1 = 0;
    }
    return;
}

int8_t sub_1422d7380(void)
{
    sub_145a742a0(2);
    return 1;
}

void *class_14619ce68::sub_1422d73a0()
{
    return (void *)(this->f0xf20_8 == 0 ? 0 : (this->f0x200_32 == 0 ? 0 : (uint64_t)this + 3440));
}

void class_14619ce68::sub_1422d73c0(uint32_t a2)
{
    uint32_t v1, v7;
    void *v2;
    struct s_1422d73c0_32 *v3, *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1422d73c0_33 *v6;

    v1 = this->f0xf70_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(this->f0xf68_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_1422d73c0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_1422d73c0_32 *)v3->f0x120_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 288;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x120_64;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v3)) + 248)));
    v5 = (struct s_1450cb0e0_0 *)v3->f0x80_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)v3)) + 128);
    }
    v3->f0x80_64 = 0;
    v6 = (struct s_1422d73c0_33 *)v3->f0x30_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 3)(v6, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
    this->f0xf78_32 = this->f0xf78_32 - 1;
    return;
}

void class_14619ce68::sub_1422d7490()
{
    this->f0xe0_64 = this->f0xe0_64 | 0x100000001000;
    return;
}

void class_14619ce68::sub_1422d74b0(uint8_t a2)
{
    uint128_t v1;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    this->f0xd8_64 = (uint128_t)this->f0xd8_64 | v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

int8_t sub_1422d74e0(uint8_t a1)
{
    return a1 > 15;
}

int8_t sub_1422d74f0(struct s_1422d74f0_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;
    bool v5;

    v1 = *(uint32_u *)(a1->f0x8_64 + 16);
    if (v1 < 1) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = *(uint8_t *)(((char *)((void *)a1)) + ((uint32_t)(v3 + 8) >> 3) + 16) & (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7));
        v5 = v4 != 0;
        if (v4 == 0) break;
        if (v2 != (uint32_t)v3) {
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    return v5;
}

uint64_t sub_1422d7540(uint64_t a1, uint64_t a2)
{
    int32_t v1, v2;

    if ((uint8_t)a2 != 0) {
        v1 = 39;
    } else {
        if ((uint8_t)a1 == 0) {
            return 0;
        }
        a2 = (uint32_t)a1;
        v1 = 31;
    }
    v2 = (v1 - clz32((uint32_t)(uint8_t)a2)) & 0xfffffffc;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 12);
}

void sub_1422d7570(struct s_1422d7570_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;

    v1 = a1->f0x8_64 + 16;
    if (*(int32_u *)v1 >= 1) {
        v2 = 0;
        do {
            sub_14042d750(a1, v2, a2);
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < *(int32_u *)v1);
    }
    return;
}

void sub_1422d75b0(struct s_1422d75b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;

    v1 = a1->f0x8_64 + 16;
    if (*(int32_u *)v1 >= 1) {
        v2 = 0;
        do {
            sub_1422d4040(a1, v2, ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + (v2 >> 3) + 16) >> (v2 & 7)) & 1);
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < *(int32_u *)v1);
    }
    return;
}

void sub_1422d7600(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 + 12;
    v2 = (uint64_t)a1 + (v1 >> 3) + 16;
    *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7));
    return;
}

void sub_1422d7620(struct s_1422d7620_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;

    v1 = a1->f0x8_64 + 16;
    if (*(int32_u *)v1 >= 1) {
        v2 = 0;
        do {
            sub_1422d7600(a1, v2);
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < *(int32_u *)v1);
    }
    return;
}

void sub_1422d7650(struct s_1422d7650_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;

    v1 = a1->f0x8_64 + 16;
    if (*(int32_u *)v1 >= 1) {
        v2 = 0;
        do {
            sub_14042d720(a1, v2, 1);
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < *(int32_u *)v1);
    }
    return;
}

uint32_t sub_1422d7690(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 616);
    return v2 < 4 ? v2 : 4;
}

int32_t sub_1422d76c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 3) {
        v1 = *(uint32_u *)&g_1474f7434;
    } else if (a1 == 2) {
        v1 = *(uint32_u *)&g_1474f7430;
    } else {
        if (a1 != 1) {
            return 1;
        }
        v1 = *(uint32_u *)&g_1474f742c;
    }
    return v1 + 1;
}

int32_t class_1461a5080::vf7(void *a2)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint32_t v4, v6;
    uint128_t v5;

    v1 = this->f0x11_8;
    v2 = sub_145268520(v1);
    v3 = this->f0x10_8;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_1422d7540(v3, v1) != 0) {
            return 0;
        }
        v4 = *(uint32_u *)a2;
        if (this->f0x20_32 == 0) {
            this->f0x20_32 = v4;
        }
        if (v4 >= this->f0x28_32) {
            sub_1422d7620(((struct s_1422d7620_0 *)(this)));
            v5 = 0;
        } else {
            sub_14042d5d0(((struct class_14619ce70 *)(this)), 1);
            sub_1422d75b0(this);
            v6 = this->f0x20_32;
            v5 = insert128(0x3f800000, as_u32(1.0f - (float)(int64_t)(uint64_t)(*(uint32_u *)a2 - v6) / (float)(int64_t)(uint64_t)(this->f0x28_32 - v6)), 0, 32);
        }
        sub_14042d580(((struct s_14042d1d0_0 *)(this)), v5);
    } else if ((uint8_t)sub_145268570(v3, v1) != 0) {
        sub_14042d5d0(((struct class_14619ce70 *)(this)), 1);
    }
    return 0;
}

void class_1461a5080::vf8(uint64_t a2, uint32_t a3, uint8_t a4)
{
    this->f0x20_32 = 0;
    sub_14042d580(((struct s_14042d1d0_0 *)(this)), 1.0f);
    if (a4 != 0) {
        this->f0x28_32 = a3 + this->f0x24_32;
    }
    return;
}

int32_t class_1461a5080::vf10(struct s_1422d77e0_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint32_t local_14;

    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(this,   &v1);
    a2->f0x10_32 = v1;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_14, 0x41dd2eaf);
    v2 = local_14;
    a2->f0x2c_32 = v2;
    a2->f0xc_8 = 7;
    return v2;
}

int32_t class_1461a52c0::vf7(void *a2)
{
    uint32_t v1, v2, v3, v4;

    sub_14042d5d0(((struct class_14619ce70 *)(this)), 1);
    if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(this))) == 0) {
        v1 = (uint32_t)(this->f0x14_f32 > 0.0f) << 1;
        sub_14042d580(((struct s_14042d1d0_0 *)(this)), 0.0f);
        this->f0x28_32 = 0;
    } else {
        v2 = this->f0x28_32;
        v3 = *(uint32_u *)a2;
        if (v2 != 0) {
            v4 = v2;
        } else {
            this->f0x28_32 = v3;
            v4 = v3;
        }
        v1 = v3 - v4 < this->f0x2c_32 ? (uint32_t)(0.0f == this->f0x14_f32) : 2;
        sub_14042d580(((struct s_14042d1d0_0 *)(this)), 1.0f);
    }
    return v1;
}

void class_1461a52c0::vf8()
{
    this->f0x28_32 = 0;
    sub_14042d580(((struct s_14042d1d0_0 *)(this)), 0.0f); return;
}

int32_t class_1461a52c0::vf10(struct s_1422d77e0_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint32_t local_14;

    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(this,   &v1);
    a2->f0x10_32 = v1;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_14, 0x41dd2eaf);
    v2 = local_14;
    a2->f0x2c_32 = v2;
    a2->f0xc_8 = 2;
    return v2;
}

int32_t sub_1422d7920(struct s_1422d7920_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1->f0x38_32 == 0) {
        v1 = 0;
    } else {
        v2 = sub_1401af8a0();
        v3 = a1->f0x38_32;
        v1 = v3 > (uint32_t)v2 ? v3 : (uint32_t)v2;
    }
    return v1;
}

int8_t sub_1422d7950(uint32_t a1)
{
    uint32_t v1;
    struct s_1422d7950_32 *v2;
    uint8_t v3;
    bool v4;

    v1 = *(uint32_u *)&g_1474f7448;
    if (v1 != 0) {
        v2 = ((struct s_1422d7950_32 *)(*(ptr_u *)(*(uint64_u *)&g_1474f7440 + ((uint64_t)(a1 % v1) << 3))));
        v3 = 0;
        for (;;) {
            if (v2 == NULL) {
                return v3;
            }
            v4 = v2->f0x0_32 == a1;
            v3 = v4;
            if (v4) {
                return v3;
            }
            v2 = (struct s_1422d7950_32 *)v2->f0x18_64;
        }
    }
    return 0;
}

__regs_t sub_1422d7990(struct s_1422d7990_0 *a1, uint8_t a2)
{
    struct class_146194cc0 *v1;
    uint32_t v2;
    struct s_1422d7990_33 *v3;
    float v4, v6, v7;
    uint128_t v5;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 620);
    if (v2 == 0) {
        return __tailcall(sub_14111fbd0(a1));
    }
    if (a2 == 0) {
        v3 = (struct s_1422d7990_33 *)a1->f0x8_64;
        if ((v3->f0x99_8 & 0x20) != 0) {
            sub_14111fbd0(a1);
        }
        v4 = a1->f0x2c_f32;
        if (!(v4 > 0.0f)) {
            v5 = (uint128_t)as_u32(v4);
        } else {
            sub_1422d7570(a1, 1);
            ((void (*)(FD_ANYARGS))sub_1422d7650)(a1,   &v3);
            v6 = f32_max_x86(a1->f0x2c_f32 - *(float_u *)&g_14ab5d01c, 0.0f);
            a1->f0x2c_f32 = v6;
            v5 = (uint128_t)as_u32(v6);
        }
    } else {
        v7 = *(float_u *)&g_14ab5d01c;
        a1->f0x2c_f32 = f32_fma(v7, (float)(int64_t)(uint64_t)v2, a1->f0x2c_f32);
        v3 = (struct s_1422d7990_33 *)(uint64_t)v2;
        v5 = (uint128_t)as_u32(v7);
    }
    return __regs(  (uint64_t)v3,   v5);
}

int32_t sub_1422d7a50(struct s_1422d7a50_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10;
    struct s_1422d7a50_32 *v7;
    uint8_t v8;
    uint64_t v9;
    float v11, v12, v13;
    uint128_t v14;

    v1 = a2 - a1->f0x28_32;
    if (a4 == 0) {
        a1->f0x50_32 = 3;
    }
    v2 = a1->f0x44_32 + a1->f0x40_32;
    v3 = v2 < 100 ? v2 : 100;
    if (v1 >= v2) {
        a1->f0x50_32 = 2;
        a1->f0x34_32 = a2;
        a1->f0x30_32 = a2 - v3;
        v4 = 1;
    } else {
        v5 = v2 - v3;
        v6 = v1 - v5;
        if (v1 < v5) {
            return 0;
        }
        v7 = (struct s_1422d7a50_32 *)a1->f0x8_64;
        if ((uint8_t)sub_1422d7f70(v7->f0x90_64) != 0) {
            v8 = 1;
            v9 = sub_1401af8a0();
        } else if ((uint8_t)sub_1422d7f40(v7, a3) == 0) {
            v9 = 0;
            v8 = 0;
        } else {
            v8 = 1;
            v9 = sub_1401af8a0();
        }
        v10 = a1->f0x3c_32;
        v11 = (float)(int64_t)(uint64_t)(v10 > (uint32_t)v9 ? v10 : (uint32_t)v9);
        v12 = (float)(int64_t)(uint64_t)v6 - v11;
        if (!(0.0f > v12)) {
            v13 = (float)(int64_t)(uint64_t)(uint32_t)sub_1422d7920(a1) - v11;
            if (!(0.0f >= v13)) {
                sub_14042d580(a1, v12 / v13);
                sub_14042de00(a1, 1);
                return 0;
            }
            if (v8 == 0) {
                v14 = 0xbf800000;
            } else {
                v14 = 0;
            }
        } else if (v8 == 0) {
            v14 = 0xbf800000;
        } else {
            v14 = 0;
        }
        sub_14042d580(a1, v14);
        v4 = 0;
    }
    return v4;
}

int32_t sub_1422d7ba0(struct s_1422d7ba0_0 *a1, struct s_1422d7ba0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v7;
    struct s_1422d7ba0_32 *v3;
    uint8_t v4;
    uint64_t v5;
    float v8, v9, v10, v11;
    uint128_t v12, v13, v14;

    if (a3 == 0) {
        a1->f0x50_32 = 4;
        v1 = 6;
    } else {
        if (__builtin_expect(!!(a1->f0x38_32 != 0), 1)) {
            v2 = a2->f0x0_32 - a1->f0x30_32;
            if (v2 < (uint32_t)sub_1422d7920(a1)) {
                v3 = (struct s_1422d7ba0_32 *)a1->f0x8_64;
                if ((uint8_t)sub_1422d7f70(v3->f0x90_64) != 0) {
                    v4 = 1;
                    v5 = sub_1401af8a0();
                } else if ((uint8_t)sub_1422d7f40(v3, a2->f0x4_32) == 0) {
                    v5 = 0;
                    v4 = 0;
                } else {
                    v4 = 1;
                    v5 = sub_1401af8a0();
                }
                v6 = a1->f0x3c_32;
                v7 = a1->f0x30_32;
                v8 = (float)(int64_t)(uint64_t)(v6 > (uint32_t)v5 ? v6 : (uint32_t)v5);
                if (v7 == 0) {
                    v9 = 0.0f;
                } else {
                    v9 = (float)(int64_t)(uint64_t)(a2->f0x0_32 - v7);
                }
                v10 = v9 - v8;
                if (!(0.0f > v10)) {
                    v11 = (float)(int64_t)(uint64_t)(uint32_t)sub_1422d7920(a1) - v8;
                    if (!(0.0f >= v11)) {
                        sub_14042d580(a1, v10 / v11);
                        sub_14042de00(a1, 1);
                        a1->f0x34_32 = a2->f0x0_32;
                        return 0;
                    }
                    if (v4 != 0) {
                        v12 = 0;
                        sub_14042d580(a1, v12);
                        a1->f0x34_32 = a2->f0x0_32;
                        return 0;
                    }
                    v13 = 0xbf800000;
                } else {
                    if (__builtin_expect(!!(v4 == 0), 1)) {
                        v14 = 0xbf800000;
                        sub_14042d580(a1, v14);
                        a1->f0x34_32 = a2->f0x0_32;
                        return 0;
                    }
                    v13 = 0;
                }
                sub_14042d580(a1, v13);
                a1->f0x34_32 = a2->f0x0_32;
                return 0;
            }
        }
        sub_1422d3e40(a1, 1);
        sub_14042d580(a1, 1.0f);
        a1->f0x50_32 = 3;
        v1 = 2;
    }
    return v1;
}

int32_t sub_1422d7cf0(struct s_1422d7cf0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        a1->f0x30_64 = 0;
        a1->f0x50_32 = 0;
        a1->f0x10_16 = 0;
        sub_1413db010(a1);
        sub_14042de00(a1, 0);
        v1 = 0;
    } else {
        v1 = (uint32_t)a1->f0x48_8 << 1;
    }
    return v1;
}

int32_t sub_1422d7d40(struct s_1422d7d40_0 *a1, struct s_1422d7d40_1 *a2, uint8_t a3)
{
    struct s_1422d7d40_32 *v1;
    uint32_t v2, v3, v5, v11, v12, v13, v18;
    uint64_t v4, v6, v9;
    float v7, v8, v14, v15, v16;
    uint8_t v10;
    uint128_t v17;

    if (!(a3 == 0)) {
        a1->f0x50_32 = 2;
        v18 = 5;
    } else {
        v1 = (struct s_1422d7d40_32 *)a1->f0x8_64;
        if ((v1->f0xf4_8 & 1) == 0) {
            if ((uint8_t)sub_144fbd300(v1->f0x90_64, 2) == 0) goto L_b23;
        }
        v2 = a2->f0x0_32 - a1->f0x34_32;
        v3 = a1->f0x30_32 + v2;
        a1->f0x30_32 = v3;
        if ((a1->f0x54_8 & 1) == 0) {
            v4 = v1->f0x90_64;
            v5 = v3;
        } else {
            v6 = sub_1422d7920(a1);
            v1 = (struct s_1422d7d40_32 *)a1->f0x8_64;
            v7 = (float)(int64_t)(uint64_t)(uint32_t)v6 * 0.001f;
            v8 = v7;
            v4 = v1->f0x90_64;
            if ((uint8_t)sub_144fbd300(v4, 42) == 0) {
                v8 = f32_min_x86(v7, *(float_u *)&g_1474f7420);
            }
            if (1e-6f >= v8) {
                v5 = a2->f0x0_32;
            } else {
                v5 = (uint32_t)f32_to_i64_trunc(v7 * (float)(int64_t)(uint64_t)v2 / v8 + 0.5f) + a1->f0x30_32;
            }
            a1->f0x30_32 = v5;
        }
        v9 = sub_1422d7f40(v1, a2->f0x4_32);
        v10 = (uint8_t)sub_1422d7f70(v4) | (uint8_t)v9;
        if (v10 != 1) {
            v11 = 0;
        } else {
            v11 = (uint32_t)sub_1401af8a0();
            v5 = a1->f0x30_32;
        }
        v12 = a1->f0x3c_32;
        v13 = v5 == 0 ? v5 : a2->f0x0_32 - v5;
        v14 = (float)(int64_t)(uint64_t)(v12 <= v11 ? v11 : v12);
        v15 = (float)(int64_t)(uint64_t)v13 - v14;
        if (!(0.0f > v15)) {
            v16 = (float)(int64_t)(uint64_t)(uint32_t)sub_1422d7920(a1) - v14;
            if (!(0.0f >= v16)) {
                sub_14042d580(a1, v15 / v16);
                sub_14042de00(a1, 1);
                goto L_b21;
            }
        }
        if (v10 == 0) {
            v17 = 0xbf800000;
        } else {
            v17 = 0;
        }
        sub_14042d580(a1, v17);
    L_b21:
        if (((uint8_t)v9 & (v13 < v11)) == 0 && a1->f0x30_32 < a2->f0x0_32) {
            v18 = 0;
            a1->f0x34_32 = a2->f0x0_32;
            return v18;
        }
    L_b23:
        a1->f0x50_32 = 3;
        a1->f0x30_32 = 0;
        sub_1413db010(a1);
        sub_1422d7cf0(a1, 0);
        v18 = 3;
    }
    a1->f0x34_32 = a2->f0x0_32;
    return v18;
}

int8_t sub_1422d7f40(struct s_1422d7f40_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if ((a1->f0x98_8 & 0x20) != 0) {
        v1 = 0;
    } else {
        if (((a2 != -1) & (uint8_t)((a2 & 2) >> 1)) == 0) {
            return sub_144fbd300(a1->f0x90_64, 43);
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_1422d7f70(uint64_t a1)
{
    if ((uint8_t)sub_144fbd300(a1, 20) == 0) {
        return sub_144fbd300(a1, 43);
    }
    return 1;
}

void *sub_1422d7fa0(uint32_t a1)
{
    uint32_t v1;
    struct s_1422d7fa0_32 *v2;
    void *v3;

    v1 = *(uint32_u *)&g_1474f7448;
    if (v1 == 0) {
        return (void *)&g_1474f7458;
    }
    v2 = ((struct s_1422d7fa0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1474f7440 + ((uint64_t)(a1 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) {
            v3 = (void *)&g_1474f7458;
            break;
        }
        if (v2->f0x0_32 == a1) {
            v3 = ((char *)((void *)v2)) + 8;
            break;
        }
        v2 = (struct s_1422d7fa0_32 *)v2->f0x18_64;
    }
    return v3;
}

int32_t class_1461a5320::vf7(struct s_140262ea0_33 *a2)
{
    uint128_t v1;
    uint32_t v2;

    sub_14042d5d0(((struct class_14619ce70 *)(this)), a2->f0xc_8);
    this->vt->vf11(this, a2);
    v1 = this->sub_1422d80a0(a2->f0x0_32, *(uint8_t *)(this->f0x8_64 + 244) & 1, __noarg);
    sub_14042d580(((struct s_14042d1d0_0 *)(this)), ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
    if (!(as_f32((uint32_t)v1) > 1.000001f)) {
        if (!(-1e-6f > as_f32((uint32_t)v1)) || (this->f0x18_8 & 1) == 0) {
            v2 = 0;
        } else {
            sub_1422d7620(((struct s_1422d7620_0 *)(this)));
            v2 = 4;
        }
    } else {
        sub_1422d3e40(((struct s_14042d1d0_0 *)(this)), 1);
        v2 = 2;
    }
    this->f0x2c_32 = a2->f0x0_32;
    return v2;
}

uint128_t class_1461a5320::sub_1422d80a0(uint32_t a2, uint8_t a3, uint128_t a4)
{
    int32_t v1, v3;
    bool v2;
    float v4, v5, v6, v8;
    uint128_t v7;

    v1 = this->f0x28_32;
    v2 = v1 != 0;
    if ((v2 | a3) == 0) {
        if ((this->f0x18_8 & 1) != 0) {
            return 0x3f800000;
        }
        return 0;
    }
    if (v2) {
        v3 = v1;
    } else {
        this->f0x28_32 = a2;
        v3 = a2;
    }
    v4 = this->f0x38_f32;
    v5 = (float)(int64_t)(uint64_t)v3;
    v6 = v4 - v5;
    if ((this->f0x18_8 & 1) == 0) {
        v7 = insert128(a4, as_u32((float)(int64_t)(uint64_t)a2), 0, 32);
    } else {
        v7 = (uint128_t)as_u32(v4 - (float)(int64_t)(uint64_t)(a2 - v3));
    }
    v8 = as_f32((uint32_t)v7) + this->f0x3c_f32;
    return v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 < v4), 0, 32), insert128(v7, as_u32((v8 - v5) / v6), 0, 32), u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd));
}

void class_1461a5320::vf8(void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v14, v15;
    float v3, v4, v7, v8, v9, v10, v12, v13;
    uint32_t v5, v6, v11;

    v1 = a5;
    this->f0x2c_32 = 0;
    if ((this->f0x18_8 & 1) != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    sub_14042d580(((struct s_14042d1d0_0 *)(this)), v2);
    if (v1 == 0) {
        v3 = this->f0x40_f32;
        if (v3 >= 0.0f) {
            v4 = this->f0x30_f32;
            v5 = *(uint32_u *)a2;
            if (__builtin_expect(!!((this->f0x18_8 & 1) != 0), 0)) {
                v3 = 1.0f - v3;
            }
            this->f0x28_32 = v5 - (uint32_t)f32_to_i64_trunc(v4 * v3);
        }
    } else {
        this->f0x40_32 = 0xbf800000;
    }
    if (a4 == 0) {
        v6 = this->f0x28_32;
        if (v6 == 0) {
            return;
        }
        v7 = this->f0x38_f32;
        v8 = (float)(int64_t)(uint64_t)v6;
        v9 = this->f0x3c_f32;
    } else {
        this->f0x3c_32 = 0;
        v10 = this->f0x30_f32;
        v11 = this->f0x28_32;
        if (v11 == 0) {
            this->f0x38_f32 = v10 + (float)(int64_t)(uint64_t)a3;
            return;
        }
        v8 = (float)(int64_t)(uint64_t)v11;
        v7 = v10 + v8;
        this->f0x38_f32 = v7;
        v9 = 0.0f;
    }
    v12 = ((float)(int64_t)(uint64_t)a3 - v8 + v9) / (v7 - v8);
    v13 = f32_min_x86(1.0f, v12);
    v14 = insert128(0x3f800000, as_u32(v13), 0, 32);
    if ((this->f0x18_8 & 1) == 0) {
        v15 = ~insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & v14;
    } else {
        v15 = v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - v13), 0, 32));
    }
    sub_14042d580(((struct s_14042d1d0_0 *)(this)), v15); return;
}

float class_1461a5320::vf11(void *a2)
{
    uint32_t v1, v3, v4;
    float v2, v5, v6, v7, v8, v9;

    v1 = *(uint32_u *)a2;
    v2 = (float)(int64_t)(uint64_t)v1;
    v3 = as_u32(v2);
    if (!(this->f0x38_f32 > v2)) {
        return as_f32(v3);
    }
    if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(this))) == 0) {
        return as_f32(v3);
    }
    v4 = this->f0x2c_32;
    v5 = this->f0x34_f32;
    v6 = this->f0x30_f32;
    v7 = (float)(int64_t)(uint64_t)(v4 == 0 ? v4 : v1 - v4);
    if (v5 >= 1e-6f) {
        v8 = f32_min_x86(1.0f, v7 / v5) * v6;
    } else {
        v8 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v5 <= v7) & (uint128_t)as_u32(v6)));
    }
    v9 = v8 - v7 + this->f0x3c_f32;
    this->f0x3c_f32 = v9;
    return v9;
}

uint64_t class_1461a5320::vf6(void *a2, uint64_t a3, uint128_t a4)
{
    return this->sub_1422d80a0(*(uint32_u *)a2, 1, a4);
}

void sub_1422d8310(struct s_1422d8310_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x28_32 = a4;
    a1->f0x30_f32 = (float)(int64_t)(uint64_t)a2;
    a1->f0x34_f32 = (float)(int64_t)(uint64_t)a3;
    return;
}

int8_t class_1461a5320__vf10(uint64_t a1, void *a2)
{
    void *v1;
    uint8_t v2, v3, v4;

    *(uint8_t *)(((char *)(a2)) + 12) = 1;
    v1 = ((char *)(a2)) + 48;
    v2 = *(uint8_t *)v1;
    if ((v2 & 8) == 0) {
        v3 = v2;
    } else {
        v4 = v2 | 4;
        *(uint8_t *)v1 = v4;
        v3 = v4;
    }
    return v3;
}

int32_t class_1461a5380::vf7(struct s_140262ea0_33 *a2)
{
    uint128_t v1, v3, v8;
    uint32_t v2, v9, v10, v11, v12, v13, v14;
    float v4, v7, v15;
    uint64_t v5;
    uint8_t v6;

    ((void (*)(FD_ANYARGS))sub_14042d5d0)(this, a2->f0xc_8,   &v1);
    if ((uint8_t)sub_145268520(this->f0x11_8) != 0) {
        return 0;
    }
    v2 = this->f0x30_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = insert128(v1, as_u32((float)(int64_t)(uint64_t)(a2->f0x0_32 - v2) * 0.001f), 0, 32);
    }
    v4 = this->f0x14_f32;
    v5 = sub_14042d540(((struct class_1461a5260 *)(this)));
    sub_1422d84d0(((struct class_14650ef70 *)(this)), (uint8_t)v5);
    v6 = (uint8_t)sub_14042d540(((struct class_1461a5260 *)(this)));
    if (v6 == 0) {
        v7 = f32_fma(-as_f32((uint32_t)v3), this->f0x2c_f32, v4);
        v8 = ~insert128(v3, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        if (!(this->f0x14_f32 > 1e-6f)) {
            if (__builtin_expect(!!(!(1e-6f > as_f32((uint32_t)v8)) || this->f0x35_8 == 0), 0)) {
                v9 = 0;
                goto L_b15;
            }
        } else if (!(1e-6f > as_f32((uint32_t)v8))) {
            v9 = 0;
            goto L_b15;
        }
        this->f0x3c_32 = 0;
        v9 = 3;
    L_b15:
        v10 = v9;
    } else {
        v11 = this->f0x3c_32;
        v12 = a2->f0x0_32;
        if (v11 != 0) {
            v13 = v11;
        } else {
            this->f0x3c_32 = v12;
            v13 = v12;
        }
        if (__builtin_expect(!!(v12 - v13 < this->f0x38_32), 1)) {
            v14 = 0;
            goto L_b17;
        }
        v15 = f32_min_x86(f32_fma(as_f32((uint32_t)v3), this->f0x28_f32, v4), 1.0f);
        v8 = insert128(v3, as_u32(v15), 0, 32);
        if (v15 >= 1.0f) {
            sub_14042d580(((struct s_14042d1d0_0 *)(this)), v15);
            sub_1422d3e40(((struct s_14042d1d0_0 *)(this)), 1);
            v14 = 2;
            goto L_b17;
        }
        v10 = (uint32_t)v_fcmp_olt32x4(0x358637bd, v8) & (uint32_t)v_fcmp_olt32x4((uint128_t)this->f0x14_32, 0x358637bd) & 1;
    }
    sub_14042d580(((struct s_14042d1d0_0 *)(this)), v8);
    v14 = v10;
L_b17:
    this->f0x30_32 = a2->f0x0_32;
    this->f0x35_8 = v6;
    return v14;
}

__regs_t sub_1422d84d0(struct class_14650ef70 *a1, uint8_t a2)
{
    struct class_146194cc0 *v1;
    uint32_t v2;
    struct s_1422d84d0_33 *v3;
    float v4, v6, v7;
    uint128_t v5;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 620);
    if (v2 == 0) {
        return __tailcall(((struct class_14650ef70 *)(a1))->vf3());
    }
    if (a2 == 0) {
        v3 = (struct s_1422d84d0_33 *)a1->f0x8_64;
        if ((v3->f0x99_8 & 0x20) != 0) {
            ((struct class_14650ef70 *)(a1))->vf3();
        }
        v4 = a1->f0x40_f32;
        if (!(v4 > 0.0f)) {
            v5 = (uint128_t)as_u32(v4);
        } else {
            sub_1422d7570(a1, 1);
            ((void (*)(FD_ANYARGS))sub_1422d7650)(a1,   &v3);
            v6 = f32_max_x86(a1->f0x40_f32 - *(float_u *)&g_14ab5d01c, 0.0f);
            a1->f0x40_f32 = v6;
            v5 = (uint128_t)as_u32(v6);
        }
    } else {
        v7 = *(float_u *)&g_14ab5d01c;
        a1->f0x40_f32 = f32_fma(v7, (float)(int64_t)(uint64_t)v2, a1->f0x40_f32);
        v3 = (struct s_1422d84d0_33 *)(uint64_t)v2;
        v5 = (uint128_t)as_u32(v7);
    }
    return __regs(  (uint64_t)v3,   v5);
}

void class_1461a5380::vf10(struct s_1422d8590_1 *a2)
{
    uint128_t v1;

    a2->f0xc_8 = 1;
    if (this->f0x34_8 == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(this,   &v1);
        a2->f0x10_f32 = 1.0f - as_f32((uint32_t)v1);
    }
    return;
}

uint64_t class_1461a5380::vf8()
{
    this->f0x30_32 = 0;
    this->f0x3c_32 = 0;
    sub_14042d580(((struct s_14042d1d0_0 *)(this)), 0.0f);
    this->f0x35_8 = 0;
    return (__tailcall_value(uint64_t, (((struct class_14650ef70 *)((struct class_14650ef70 *)this))->vf3())));
}

int32_t sub_1422d85f0(struct s_1422d85f0_0 *a1, uint64_t a2)
{
    int32_t v1;

    if ((int32_t)a2 <= 3) {
        v1 = a1->f0x10_32;
        a2 = (uint32_t)((int32_t)(a2 + (uint32_t)v1 - 1) % v1);
    }
    return a2;
}

uint64_t sub_1422d8610(struct s_1422d8610_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)(*(uint32_u *)(a1->f0x8_64 + 16) == 0) << 2;
    a1->f0x40_32 = v1;
    return ((uint64_t (*)(FD_ANYARGS))sub_1422d8630)(a1, (uint8_t)v1);
}

void sub_1422d8630(struct s_1422d8630_0 *a1)
{
    a1->f0x44_64 = 0;
    return;
}

void sub_1422d8640(struct s_14042d5d0_0 *a1, struct s_1422d8640_1 *a2)
{
    sub_14042d5d0(a1, a2->f0xc_8);
    sub_1422d8670(((struct s_140189130_33 *)(a1)), a2); return;
}

__regs_t sub_1422d8670(struct s_1422d8670_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3, v5;
    float v4;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1422d86f0)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __tailcall(sub_1422d8630(((struct s_1404ed5b0_36 *)(a1))));
    }
    sub_1422d7570(((struct class_14650ef70 *)(a1)), 0);
    v3 = a1->f0x44_32;
    if (v3 != 0) {
        v4 = 1000.0f / *(float_u *)&g_1474f7438 + 0.5f;
        v2 = insert128(0x447a0000, as_u32(v4), 0, 32);
        if (__builtin_expect(!!(*(uint32_u *)a2 - v3 <= (uint32_t)f32_to_i64_trunc(v4)), 0)) {
            return __regs(  v3,   v2);
        }
    }
    sub_14042d750(a1, a1->f0x40_32, 1);
    sub_1422d8750(((struct s_14001cf20_0 *)(a1)));
    v5 = *(uint32_u *)a2;
    a1->f0x44_32 = v5;
    return __regs(  v5,   v2);
}

uint64_t sub_1422d86f0(struct s_1422d86f0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = sub_1422d7690();
    if ((uint32_t)v1 == 0) {
        v2 = 0;
    } else {
        if ((uint32_t)v1 == 4) {
            return sub_145268570(a1->f0x10_8, a1->f0x11_8);
        }
        if ((uint8_t)sub_1422d74e0(a1->f0x10_8) == 0) {
            v3 = a1->f0x48_32;
        } else {
            v4 = sub_1422d76c0((uint32_t)v1);
            v5 = (uint32_t)v4 + a1->f0x48_32;
            a1->f0x48_32 = v5;
            v3 = v5;
        }
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0);
    }
    return v2;
}

void sub_1422d8750(struct s_1422d8750_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x48_32;
    if (v1 != 0) {
        a1->f0x48_32 = v1 - 1;
    }
    return;
}

int8_t sub_1422d8760(struct s_1422d8760_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 53) == 0), 0)) {
        return ((int8_t (*)(FD_ANYARGS))sub_1422d74e0)(a1->f0x10_8, 53);
    }
    v1 = a1->f0x40_32 + 4;
    return ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + (v1 >> 3) + 16) >> (v1 & 7)) & 1;
}

void sub_1422d87b0(struct s_14042d540_0 *a1, struct s_1422d87b0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint32_t)sub_1422d7690() != 4 || *(uint8_t *)&g_1474f743c == 1), 1)) {
        v1 = sub_14042d540(a1);
        a2->f0x30_8 = (a2->f0x30_8 & 0xfe) | ((uint8_t)v1 ^ 1);
    } else {
        a2->f0x30_8 = a2->f0x30_8 & 0xfe;
    }
    return;
}

void sub_1422d8800(struct s_1422d8800_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v9;
    void *v6;
    uint64_t v7, v8;
    float v10;

    a1->f0x38_32 = 0;
    v1 = a1->f0x4c_32;
    v2 = a1->f0x2c_32;
    v3 = v1 != 0 ? v1 : 1000;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = (void *)a1->f0x30_64;
        if (v5 - *(uint32_u *)v6 <= v3) {
            v4 = v2;
        } else {
            if (__builtin_expect(!!(v2 == 1), 0)) {
                v7 = 1;
            } else {
                v7 = 1;
                while (v5 - *(uint32_u *)(((char *)(v6)) + (v7 << 2)) > v3) {
                    v7 = v7 + 1;
                    if (v2 == v7) {
                        v7 = v2;
                        break;
                    }
                }
            }
            v8 = (uint32_t)v7;
            memmove(v6, ((char *)(v6)) + (v8 << 2), (v2 - v8) << 2);
            v9 = a1->f0x2c_32 - (uint32_t)v7;
            a1->f0x2c_32 = v9;
            v4 = v9;
        }
    }
    v10 = (float)(int64_t)(uint64_t)v4 / ((float)(int64_t)(uint64_t)v3 * 0.001f);
    a1->f0x38_f32 = v10;
    if (!(0.01f > v10)) {
        if (2.0f >= v10) {
            a1->f0x3c_32 = 1;
        } else if (5.0f >= v10) {
            a1->f0x3c_32 = 2;
        } else {
            a1->f0x3c_32 = 3;
        }
    } else {
        a1->f0x3c_32 = 0;
    }
    return;
}

void sub_1422d8900(struct s_1422d8900_0 *a1)
{
    struct s_1422d8900_32 *v1;
    int32_t v2;
    uint32_t v3, v4;

    v1 = (struct s_1422d8900_32 *)a1->f0x8_64;
    if ((uint8_t)sub_144fbd300(v1->f0x90_64, 53) == 0) {
        return;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = 4;
    } else {
        v4 = a1->f0x40_32;
        if (v4 == 4) {
            v3 = 0;
        } else {
            v3 = (int32_t)(v4 + 1) % v2;
        }
    }
    a1->f0x40_32 = v3;
    return;
}

int32_t class_1461a5560::vf7(struct s_140088aa0_34 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v9;
    uint64_t v3, v8;
    void *v5;

    sub_1422d8640(((struct class_14619ce70 *)(this)), a2);
    if ((uint8_t)sub_1422d8760(((struct s_1422d7620_0 *)(this))) != 0) {
        sub_1422d8900(((struct s_1422d7620_0 *)(this)));
        v1 = *(uint32_u *)&g_14abbef40;
        this->f0x20_32 = v1;
        v2 = this->f0x2c_32;
        if (v2 != this->f0x28_32) {
            v3 = v2;
            v4 = v1;
            v5 = (void *)this->f0x30_64;
        } else {
            v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v7 = this->f0x2c_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(this->f0x30_64)), (uint64_t)v7 << 2);
            }
            v8 = this->f0x30_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            this->f0x30_64 = (uint64_t)v5;
            this->f0x28_32 = v6;
            v3 = this->f0x2c_32;
            v4 = this->f0x20_32;
        }
        this->f0x2c_32 = v3 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v3 << 2)) = v4;
    }
    sub_1422d8800(((struct s_1422d7620_0 *)(this)));
    v9 = (uint32_t)(uint8_t)sub_1422d8760(((struct s_1422d7620_0 *)(this))) << 1;
    return v9;
}

int32_t class_1461a5560::vf8()
{
    sub_1422d8610(((struct s_14042d1d0_0 *)(this)));
    sub_14042d580(((struct s_14042d1d0_0 *)(this)), -1.0f);
    this->f0x20_32 = 0;
    this->f0x2c_32 = 0;
    this->f0x38_32 = 0;
    return 0;
}

int8_t class_1461a5560::vf10(struct s_14047ebe0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint32_t local_24;

    sub_1422d87b0(((struct class_1461a5260 *)(this)), a2);
    v1 = sub_14042d540(((struct class_1461a5260 *)(this)));
    if ((uint32_t)sub_1422d7690() != 4) {
        a2->f0xc_8 = 0;
        v2 = 0xbf800000;
    } else if (*(uint8_t *)&g_1474f743d != 1) {
        a2->f0xc_8 = 0;
        v2 = 0xbf800000;
    } else {
        a2->f0xc_8 = 1;
        sub_144ec8b40();
        sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_24, 0x41dd2eaf);
        a2->f0x2c_32 = local_24;
        if ((uint8_t)v1 != 0) {
            v2 = 0x3f800000;
        } else {
            v2 = 0;
        }
    }
    a2->f0x10_32 = v2;
    v3 = (a2->f0x30_8 & 0xf7) | ((uint8_t)v1 << 3);
    a2->f0x30_8 = v3;
    v4 = (v3 & 0xfb) | (this->f0x50_8 << 2);
    a2->f0x30_8 = v4;
    return v4;
}

int32_t sub_1422d8af0(struct s_1422d8af0_0 *a1, struct s_1422d8af0_1 *a2)
{
    uint32_t v1, v8, v9, v11, v13, v14;
    uint8_t v2, v4;
    uint64_t v3, v5, v10, v15, v16;
    float v6;
    bool v7;
    void *v12;
    uint32_t local_2c;

    local_2c = 0;
    if (a1->f0x54_32 != 0) {
        v1 = 0;
    } else if (!(a1->f0x64_f32 > 0.0f)) {
        v1 = 0;
    } else {
        local_2c = 1;
        a1->f0x74_32 = a2->f0x0_32;
        v1 = 1;
    }
    v2 = a1->f0x11_8;
    v3 = sub_145268520(v2);
    v4 = a1->f0x10_8;
    if ((uint8_t)v3 == 0) {
        if ((uint8_t)sub_1422d7540(v4, v2) == 0) {
            sub_1422d8640(((struct class_14619ce70 *)(a1)), ((struct s_140088aa0_34 *)(a2)));
            if ((uint8_t)sub_1422d8760(a1) == 0) {
                v5 = __clobbered_r8;
            } else {
                v6 = a1->f0x64_f32;
                v7 = f32_unordered(v6, 0.0f);
                if (!f32_lessgreater(v6, 0.0f) && !v7) {
                    local_2c = 1;
                    a1->f0x74_32 = a2->f0x0_32;
                }
                sub_1422d8c80(a1, a1->f0x50_32);
                v8 = *(uint32_u *)&g_14abbef40;
                a1->f0x20_32 = v8;
                v9 = a1->f0x2c_32;
                if (v9 != a1->f0x28_32) {
                    v10 = v9;
                    v11 = v8;
                    v12 = (void *)a1->f0x30_64;
                    v5 = __clobbered_r8;
                } else {
                    v13 = (v9 > 1 ? v9 >> 1 : 1) + v9;
                    v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                    v14 = a1->f0x2c_32;
                    if (v14 == 0) {
                        v5 = v14;
                    } else {
                        memcpy(v12, ((void *)(a1->f0x30_64)), (uint64_t)v14 << 2);
                        v5 = __clobbered_r8;
                    }
                    v15 = a1->f0x30_64;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                        v5 = __clobbered_r8;
                    }
                    a1->f0x30_64 = (uint64_t)v12;
                    a1->f0x28_32 = v13;
                    v10 = a1->f0x2c_32;
                    v11 = a1->f0x20_32;
                }
                a1->f0x2c_32 = v10 + 1;
                *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v10 << 2)) = v11;
                ((void (*)(FD_ANYARGS))sub_1422d8900)(a1, __noarg);
            }
            v16 = sub_1422d8ce0(a1, a2, v5, __noarg);
            sub_141995150(&local_2c, (uint32_t)v16);
            v1 = local_2c;
            sub_1422d8800(a1);
            return v1;
        }
    }
    if ((uint8_t)sub_145268570(v4, v2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1422d74e0(v4) == 0), 1)) {
            sub_1422d8800(a1);
            return v1;
        }
    }
    sub_14042d5d0(((struct class_14619ce70 *)(a1)), 0);
    sub_1422d8800(a1);
    return v1;
}

void sub_1422d8c80(struct s_1422d8c80_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    if ((uint8_t)sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 0) != 0) {
        v1 = 0x3fc00000;
    } else {
        v1 = a1->f0x14_32;
    }
    v2 = as_f32((uint32_t)a2) + a1->f0x64_f32;
    a1->f0x64_32 = ~insert128(a2, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), v2)), 0, 32);
    return;
}

uint64_t sub_1422d8ce0(struct s_1422d8ce0_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    float v1, v12, v14, v15, v17;
    uint32_t v2, v9, v13;
    uint8_t v3, v5;
    uint64_t v4, v7;
    struct s_1422d8ce0_32 *v6;
    struct s_1422d8ce0_33 *v8;
    bool v10;
    uint128_t v11, v16;

    v1 = a1->f0x50_f32;
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        return 0;
    }
    v2 = *(uint32_u *)a2;
    if (!(0.0f > a1->f0x5c_f32) || v2 - a1->f0x74_32 < 1000 || a1->f0x3c_32 != 0) {
        v3 = 0;
    } else {
        v4 = sub_1422d8760(a1);
        v3 = (uint8_t)v4 ^ 1;
    }
    if (!(0.0f > a1->f0x60_f32)) {
        v5 = 0;
    } else {
        v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = ((uint64_t)(sub_1450dbe50(v6->f0x9c_32)));
            if (v7 == 0) {
                v5 = 0;
            } else {
                v8 = (struct s_1422d8ce0_33 *)sub_144df8430(((void *)(v7)));
                if (0.0f >= v8->f0x40_f32) {
                    v5 = 1;
                } else {
                    v5 = 0;
                }
            }
        }
    }
    v9 = a1->f0x54_32;
    v10 = v9 == 0;
    if (v10) {
        v11 = 0;
    } else {
        v11 = insert128(a4, as_u32((float)(int64_t)(uint64_t)(v2 - v9) * 0.001f), 0, 32);
    }
    if ((*(uint8_t *)(a1->f0x8_64 + 152) & 0x40) == 0) {
        v12 = 1.0f;
    } else {
        v12 = *(float_u *)&g_146df5b80;
    }
    v13 = a1->f0x64_32;
    sub_1422d8c80(a1, insert128(v11, as_u32(as_f32((uint32_t)v11) * *(float_u *)(((char *)((void *)a1)) + (v3 == 0 ? ((uint64_t)v5 << 3) + 88 : 92)) * v12), 0, 32));
    v14 = as_f32((uint32_t)sub_1422d8ec0(a1));
    if (!(v14 > 0.0f)) {
        v15 = a1->f0x64_f32;
        v16 = ~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
    } else {
        v17 = f32_fma(v14, as_f32((uint32_t)v11), a1->f0x14_f32);
        v16 = ~insert128(v11, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(f32_min_x86(a1->f0x64_f32, 1.0f), v17));
    }
    sub_14042d580(((struct s_14042d1d0_0 *)(a1)), v16);
    a1->f0x54_32 = *(uint32_u *)a2;
    if (!v10) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1422d8f10)(a1, v13)));
    }
    return 0;
}

float sub_1422d8ec0(struct s_1422d8ec0_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x70_f32;
    v2 = a1->f0x50_f32;
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), (uint128_t)*(uint32_u *)&g_1474f73e4));
    return f32_max_x86(f32_max_x86(v3, v3 + a1->f0x58_f32), 0.0f) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2 * 16.0f), u128(0x3f8000003f800000, 0x3f8000003f800000)));
}

void sub_1422d8f10(struct s_1422d8f10_0 *a1, float a2)
{
    float v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x14_f32;
    if (!(a2 > 0.0f) || (a1->f0x18_8 & 1) == 0 || !(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v2 = v1 + -1.0f;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            v3 = sub_145268520(a1->f0x11_8);
            v4 = sub_1422d85f0(((struct s_1422d7620_32 *)(a1->f0x8_64)), a1->f0x40_32);
            sub_1422d4040(a1, (uint32_t)v4, 1);
            if ((uint8_t)v3 == 0) {
                return;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1422d7540(a1->f0x10_8, a1->f0x11_8) == 0), 1)) {
            if ((uint8_t)sub_1422d8760(a1) != 0) {
                return;
            }
        }
    } else {
        sub_1422d7620(a1);
    }
    return;
}

int32_t sub_1422d8fe0(struct s_1422d8fe0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2;
    uint128_t v3;

    v1 = a5;
    sub_1422d8610(a1);
    a1->f0x54_32 = 0;
    if (v1 == 0) {
        v2 = a1->f0x6c_f32;
        if (v2 >= 0.0f) {
            v3 = (uint128_t)as_u32(v2);
        } else {
            v3 = a1->f0x68_32;
        }
    } else {
        a1->f0x6c_32 = 0xbf800000;
        v3 = a1->f0x68_32;
    }
    a1->f0x64_32 = v3;
    sub_14042d580(a1, v3);
    a1->f0x20_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x38_32 = 0;
    a1->f0x74_32 = 0;
    return 0;
}

uint64_t sub_1422d9040(struct s_1422d9040_0 *a1, struct s_1422d9040_1 *a2)
{
    uint128_t v1;
    struct s_1422fd830_0 *v2;
    uint64_t v3, v4, v5;
    uint8_t v6, v7;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_1422d87b0(((struct class_1461a5260 *)(a1)), a2);
    a2->f0xc_8 = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(a1,   &v1);
    a2->f0x10_32 = v1;
    if (!((a1->f0x18_8 & 1) == 0 || !(*(float_u *)&g_1474f73e8 >= as_f32((uint32_t)v1)))) {
        sub_144ec8b40();
        v2 = (struct s_1422fd830_0 *)sub_14047e780();
        v3 = (uint64_t)local_1c;
        v4 = 0x333fc632;
    } else {
        sub_144ec8b40();
        v2 = (struct s_1422fd830_0 *)sub_14047e780();
        v3 = (uint64_t)local_20;
        v4 = 0x41dd2eaf;
    }
    sub_14047e790(v2, ((void *)(v3)), v4);
    a2->f0x2c_32 = *(uint32_u *)v3;
    v5 = sub_1422d7540(a1->f0x10_8, a1->f0x11_8);
    v6 = a2->f0x30_8;
    if ((uint8_t)v5 != 0) {
        v7 = 32;
    } else {
        if ((v6 & 8) == 0) {
            return v5;
        }
        v7 = 4;
    }
    a2->f0x30_8 = v6 | v7;
    return v5;
}

void sub_1422d90e0(struct s_1422d90e0_0 *a1, float a2)
{
    float v1;
    uint64_t v2;

    if (!(1e-6f > f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2))) {
        v1 = a1->f0x24_f32;
        if (v1 * a2 >= 0.0f) {
            if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1))) {
                a1->f0x24_f32 = a2;
                return;
            }
        }
        v2 = a1->f0x8_64 + 244;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    }
    a1->f0x24_f32 = a2;
    return;
}

void sub_1422d9140(struct s_1422d9140_0 *a1, uint128_t a2)
{
    uint128_t v1;

    a1->f0x28_32 = a2;
    if (as_f32((uint32_t)a2) >= 1.0f) {
        v1 = insert128(a2, as_u32(as_f32((uint32_t)a2) - f32_round_floor(as_f32((uint32_t)a2))), 0, 32);
    } else {
        if (!(0.0f > as_f32((uint32_t)a2))) {
            sub_14042d580(((struct s_14042d1d0_0 *)(a1)), a2); return;
        }
        v1 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2) + f32_round_ceil(as_f32((uint32_t)a2))), 0, 32);
    }
    a1->f0x28_32 = v1;
    sub_14042d580(((struct s_14042d1d0_0 *)(a1)), v1); return;
}

int32_t class_1461a53e0::vf7(void *a2)
{
    uint32_t v1, v2;
    float v3;

    sub_14042d5d0(((struct class_14619ce70 *)(this)), 1);
    sub_1422d75b0(((struct class_1461a5080 *)(this)));
    v1 = this->f0x20_32;
    v2 = *(uint32_u *)a2;
    if (v1 == 0) {
        v3 = 0.0f;
    } else {
        v3 = (float)(int64_t)(uint64_t)(v2 - v1) * 0.001f;
    }
    this->f0x20_32 = v2;
    sub_1422d9140(this, f32_fma(v3, this->f0x24_f32, this->f0x28_f32));
    return 0;
}

void class_1461a53e0::vf8()
{
    this->f0x20_32 = 0;
    this->f0x28_32 = 0;
    sub_14042d580(((struct s_14042d1d0_0 *)(this)), 0.0f); return;
}

int8_t class_1461a53e0::vf10(struct s_1422d9210_1 *a2)
{
    uint128_t v1;
    uint8_t v2, v3;
    uint32_t local_1c;

    a2->f0xc_8 = 4 - (this->f0x2c_32 == 0);
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_1c, 0x41dd2eaf);
    a2->f0x2c_32 = local_1c;
    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(this,   &v1);
    a2->f0x10_32 = v1;
    v2 = a2->f0x30_8;
    v3 = this->f0x30_8 << 2;
    a2->f0x30_8 = (v2 & 0xfb) | v3;
    if ((v2 & 0x10) != 0) {
        a2->f0x20_32 = 0;
    }
    return v3;
}

int32_t class_1461a5440::vf7(struct s_140088aa0_34 *a2)
{
    sub_14042d5d0(((struct class_14619ce70 *)(this)), a2->f0xc_8);
    return 0;
}

uint64_t class_1461a5440::vf10(struct s_1422d92b0_1 *a2)
{
    uint128_t v1;
    float v2, v3, v4;
    struct s_1422fd830_0 *v5;
    uint64_t v6, v7, v8;
    uint32_t v9;
    uint8_t local_14[4];

    a2->f0xc_8 = 8;
    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(this,   &v1);
    a2->f0x10_32 = v1;
    v2 = this->f0x20_f32;
    a2->f0x14_f32 = v2;
    v3 = this->f0x24_f32;
    a2->f0x18_f32 = v3 + v3;
    v4 = this->f0x14_f32;
    if (!(v4 >= v3 + v2)) {
        if (v4 >= v2 - v3) {
            sub_144ec8b40();
            v5 = (struct s_1422fd830_0 *)sub_14047e780();
            v6 = (uint64_t)local_14;
            v7 = 0x96085f9c;
            goto L_b11;
        }
        if (*(uint8_t *)&g_1474f743f == 1 && this->f0x28_f32 >= v4) {
            if ((uint8_t)sub_145268570(this->f0x10_8, this->f0x11_8) == 0) goto L_1422d9370;
        }
        sub_144ec8b40();
        v5 = (struct s_1422fd830_0 *)sub_14047e780();
        v6 = (uint64_t)local_14;
        v7 = 0x41dd2eaf;
        goto L_b11;
    }
    v8 = sub_145268570(this->f0x10_8, this->f0x11_8);
    if ((uint8_t)v8 == 0) {
        if (*(uint8_t *)&g_1474f743e != 1) {
            return v8;
        }
    } else {
        a2->f0x30_8 = a2->f0x30_8 | 0x20;
    }
L_1422d9370:
    sub_144ec8b40();
    v5 = (struct s_1422fd830_0 *)sub_14047e780();
    v6 = (uint64_t)local_14;
    v7 = 0x333fc632;
L_b11:
    sub_14047e790(v5, ((void *)(v6)), v7);
    v9 = *(uint32_u *)v6;
    a2->f0x2c_32 = v9;
    return v9;
}

struct class_14619ce70 *class_14619ce70::ctor(void *a2, struct s_1422d93a0_2 *a3)
{
    this->vt = ((struct class_14619ce70_vtbl *)((void *)&g_1461a4f80));
    this->f0x8_64 = (uint64_t)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_16 = 0;
    }
    this->f0x14_32 = 0;
    this->f0x18_8 = this->f0x18_8 & 0xfc;
    this->vt = ((struct class_14619ce70_vtbl *)((void *)&g_14619ce70));
    this->f0x20_64 = 0;
    if (__builtin_expect(!!(a3->f0xc40_64 != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422d4540(a3) != 0), 0)) {
            this->f0x20_64 = (uint64_t)a3;
            return this;
        }
    }
    a3 = NULL;
    this->f0x20_64 = (uint64_t)a3;
    return this;
}

int8_t class_14619ce70__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x718961e6) | (a2 == 0x47bd21ac);
}

void *class_14619ce70__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x47bd21ac;
    return a2;
}

struct class_1461a5080 *class_14619ce70::vf4()
{
    struct s_14047e7d0_0 *v1;

    v1 = (struct s_14047e7d0_0 *)sub_1422d9570(this);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_1461a5080 *)(sub_14047e7d0(v1)));
}

int32_t class_14619ce70::vf7(struct s_140088aa0_34 *a2)
{
    struct s_1422d94b0_32 *v1;
    float v2;

    sub_14042d5d0(this, a2->f0xc_8);
    v1 = (struct s_1422d94b0_32 *)sub_1422d9570(this);
    if (v1 != NULL) {
        VCALL(v1, 6)(v1, a2);
        v2 = v1->f0x14_f32;
        sub_14042d580(((struct s_14042d1d0_0 *)(this)), v2);
        if (v2 >= 1.0f) {
            sub_1422d3e40(((struct s_14042d1d0_0 *)(this)), 1);
        }
    }
    return 0;
}

int8_t class_14619ce70::vf10(struct s_14047e480_1 *a2)
{
    struct s_14047e690_0 *v1;
    uint8_t v2;

    v1 = (struct s_14047e690_0 *)sub_1422d9570(this);
    if (v1 != NULL) {
        sub_14047e690(v1, a2);
    }
    v2 = (uint8_t)sub_145268570(this->f0x10_8, this->f0x11_8) << 4;
    a2->f0x30_8 = (a2->f0x30_8 & 0xef) | v2;
    return v2;
}

void *sub_1422d9570(struct class_14619ce70 *a1)
{
    struct s_1422d9570_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1422d9570_32 *)sub_1422d95b0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0xc40_64;
        if (v2 != NULL) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x718961e6)   != 0 ? v2 : NULL;
            return v3;
        }
    }
    return NULL;
}

void *sub_1422d95b0(struct class_14619ce70 *a1)
{
    struct s_1422d95b0_32 *v1;

    v1 = (struct s_1422d95b0_32 *)a1->f0x20_64;
    if (v1 != NULL && v1->f0xc40_64 != 0) {
        if ((uint8_t)((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422d4540(v1) != 0) {
            return (void *)a1->f0x20_64;
        }
    }
    return NULL;
}

int8_t class_1461a56e0::vf10(struct s_14047eb80_1 *a2)
{
    uint128_t v1;
    uint8_t v2;
    uint32_t local_1c;

    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(this,   &v1);
    a2->f0x10_32 = v1;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_1c, 0x41dd2eaf);
    a2->f0x2c_32 = local_1c;
    a2->f0xc_8 = 1;
    v2 = this->f0x20_8 << 2;
    a2->f0x30_8 = (a2->f0x30_8 & 0xfb) | v2;
    return v2;
}

__regs_t class_1461a56e0::sub_1422d9650(uint8_t a2)
{
    struct class_146194cc0 *v1;
    struct s_1422d9650_32 *v2;
    uint32_t v3;
    struct s_1422d9650_33 *v4;
    float v5, v7, v8;
    uint128_t v6;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = (struct s_1422d9650_32 *)v1->vt->vf9(v1);
    if (this->f0x21_8 != 1) {
        return __tailcall(sub_1408a0d90(((struct class_14650ef70 *)(this))));
    }
    v3 = v2->f0x26c_32;
    if (v3 == 0) {
        return __tailcall(sub_1408a0d90(((struct class_14650ef70 *)(this))));
    }
    if (a2 == 0) {
        v4 = (struct s_1422d9650_33 *)this->f0x8_64;
        if ((v4->f0x99_8 & 0x20) != 0) {
            sub_1408a0d90(((struct class_14650ef70 *)(this)));
        }
        v5 = this->f0x24_f32;
        if (!(v5 > 0.0f)) {
            v6 = (uint128_t)as_u32(v5);
        } else {
            sub_1422d7570(((struct class_14650ef70 *)(this)), 1);
            ((void (*)(FD_ANYARGS))sub_1422d7650)(this,   &v4);
            v7 = f32_max_x86(this->f0x24_f32 - *(float_u *)&g_14ab5d01c, 0.0f);
            this->f0x24_f32 = v7;
            v6 = (uint128_t)as_u32(v7);
        }
    } else {
        v8 = *(float_u *)&g_14ab5d01c;
        this->f0x24_f32 = f32_fma(v8, (float)(int64_t)(uint64_t)v3, this->f0x24_f32);
        v4 = (struct s_1422d9650_33 *)(uint64_t)v3;
        v6 = (uint128_t)as_u32(v8);
    }
    return __regs(  (uint64_t)v4,   v6);
}

int32_t class_1461a56e0::vf7(struct s_140088aa0_34 *a2)
{
    uint64_t v1;

    sub_14042d5d0(((struct class_14619ce70 *)(this)), a2->f0xc_8);
    v1 = sub_14042d540(((struct class_1461a5260 *)(this)));
    this->sub_1422d9650((uint8_t)v1);
    return 0;
}

int32_t class_1461a5740::vf7(struct s_140088aa0_34 *a2)
{
    uint32_t v1;

    sub_1422d8640(((struct class_14619ce70 *)(this)), a2);
    v1 = (uint32_t)(uint8_t)sub_1422d8760(((struct s_1422d7620_0 *)(this))) << 1;
    return v1;
}

int8_t class_1461a5740::vf10(struct s_14047ebe0_1 *a2)
{
    uint128_t v1;
    uint8_t v2;
    uint32_t local_1c;

    sub_1422d87b0(((struct class_1461a5260 *)(this)), a2);
    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(this,   &v1);
    a2->f0x10_32 = v1;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_1c, 0x41dd2eaf);
    a2->f0x2c_32 = local_1c;
    a2->f0xc_8 = 1;
    v2 = this->f0x50_8 << 2;
    a2->f0x30_8 = (a2->f0x30_8 & 0xfb) | v2;
    return v2;
}

int32_t sub_1422d97d0(int32_t a1, struct s_141b4e4a0_1 *a2)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    void *v3;
    uint32_t v6, v7;
    uint8_t local_40[16];
    uint8_t local_2c[4];
    uint8_t local_28[16];

    v1 = (int64_t)a1 << 2;
    v2 = *(uint8_t *)(g_14ab7a322 + v1);
    *(uint16_u *)local_2c = *(uint16_u *)(g_14ab7a320 + v1);
    *(uint8_t *)&local_2c[2] = v2;
    *(uint8_t *)&local_2c[3] = 0;
    sub_14050c420(&g_14ab778d0, ((struct s_140045f20_0 *)(local_28)), ((struct s_140143bb0_42 *)(local_2c)));
    v3 = *(ptr_u *)local_28;
    v4 = *(uint64_u *)&local_28[8];
    *(ptr_u *)local_40 = v3;
    *(uint64_u *)&local_40[8] = v4;
    if (v4 == 0) {
        v5 = sub_141b4e450(((struct s_141b4e450_0 *)(local_40)), a2, 1);
    } else {
        v6 = atomic_add32((uint64_t)v3, 1);
        v5 = sub_141b4e450(((struct s_141b4e450_0 *)(local_40)), a2, 1);
        v7 = atomic_add32((uint64_t)v3, 0xffffffff);
    }
    return v5;
}

int32_t sub_1422d9860(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1422d6f00(a1);
    if (a2 == 0xf000) {
        v2 = v1;
    } else {
        v2 = v1 | (uint32_t)sub_1422d6f00(a2);
    }
    return v2 != 6 ? (uint32_t)-(int32_t)(v2 != 9) | 0xa : 11;
}

int32_t sub_1422d98a0(uint32_t a1, struct s_141b4e4a0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    uint8_t local_40[16];
    uint8_t local_2c[4];
    uint8_t local_28[16];

    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_2c)), a1);
    sub_14050c420(&g_14ab778d0, ((struct s_140045f20_0 *)(local_28)), ((struct s_140143bb0_42 *)(local_2c)));
    v1 = *(ptr_u *)local_28;
    v2 = *(uint64_u *)&local_28[8];
    *(ptr_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v2 == 0) {
        v3 = sub_141b4e450(((struct s_141b4e450_0 *)(local_40)), a2, 1);
    } else {
        v4 = atomic_add32((uint64_t)v1, 1);
        v3 = sub_141b4e450(((struct s_141b4e450_0 *)(local_40)), a2, 1);
        v5 = atomic_add32((uint64_t)v1, 0xffffffff);
    }
    return v3;
}

int32_t sub_1422d9920(struct s_1422d9920_0 *a1, struct s_1422d9920_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v14, v15, v21, v28;
    void *v2, *v5, *v6, *v7, *v12, *v16, *v17, *v19, *v23, *v24, *v27;
    uint32_t v4, v8, v9, v10, v13, v18, v20, v25;
    int32_t v11, v26;
    struct s_1422d9920_1 *v22;
    uint8_t local_e4[4];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[128];

    if (a3 != 0) {
        if ((int32_t)a1->f0x18_32 >= 2) {
            *(ptr_u *)&local_d0[8] = local_c0;
            v1 = 0;
            *(uint64_u *)local_d0 = 8;
            do {
                v2 = ((char *)((void *)a1)) + (v1 << 2);
                *(uint16_u *)local_e4 = *(uint16_u *)v2;
                *(uint8_t *)&local_e4[2] = *(uint8_t *)(((char *)(v2)) + 2);
                *(uint8_t *)&local_e4[3] = 0;
                sub_14050c420(&g_14ab778d0, ((struct s_140045f20_0 *)(local_e0)), ((struct s_140143bb0_42 *)(local_e4)));
                v3 = *(uint64_u *)&local_e0[8];
                if (v3 == 0) goto continue_b7;
                v5 = *(ptr_u *)&local_d0[8];
                v4 = *(uint32_u *)&local_d0[4];
                *(uint32_u *)&local_d0[4] = v4 + 1;
                v6 = *(ptr_u *)local_e0;
                if (v5 != NULL) {
                    v7 = ((char *)(v5)) + ((uint64_t)v4 << 4);
                    *(ptr_u *)v7 = v6;
                    *(uint64_u *)(((char *)(v7)) + 8) = v3;
                    v8 = atomic_add32((uint64_t)v6, 1);
                }
                v9 = atomic_add32((uint64_t)v6, 0xffffffff);
            continue_b7:
                v1 = v1 + 1;
            } while (v1 < a1->f0x18_32);
            v10 = (uint32_t)sub_1422d9b00(((struct s_1422d9b00_0 *)(local_d0)));
            if (v10 != -1) {
                v11 = a2->f0x18_32;
                a2->f0x18_32 = v11 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v11 << 2)) = v10;
                v12 = *(ptr_u *)&local_d0[8];
                a2->f0x2d_16 = 4095;
                v13 = *(uint32_u *)&local_d0[4];
                if (v13 != 0) {
                    v14 = (uint64_t)v13 << 4;
                    v15 = 0;
                    do {
                        v16 = ((char *)(v12)) + v15;
                        if (*(uint64_u *)(((char *)(v16)) + 8) != 0) {
                            v17 = *(ptr_u *)v16;
                            v18 = atomic_add32((uint64_t)v17, 0xffffffff);
                        }
                        v15 = v15 + 16;
                        *(uint128_u *)v16 = 0;
                    } while (v14 != v15);
                    v12 = *(ptr_u *)&local_d0[8];
                }
                *(uint32_u *)&local_d0[4] = 0;
                if ((void *)local_c0 != v12 && v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                return 1;
            }
            v19 = *(ptr_u *)&local_d0[8];
            v20 = *(uint32_u *)&local_d0[4];
            if (v20 != 0) {
                v21 = (uint64_t)v20 << 4;
                v22 = NULL;
                do {
                    v23 = ((char *)(v19)) + (uint64_t)v22;
                    if (*(uint64_u *)(((char *)(v23)) + 8) != 0) {
                        v24 = *(ptr_u *)v23;
                        v25 = atomic_add32((uint64_t)v24, 0xffffffff);
                    }
                    v22 = ((struct s_141b4e4a0_1 *)(((char *)((void *)v22)) + 16));
                    *(uint128_u *)v23 = 0;
                } while (v21 != (uint64_t)v22);
                v19 = *(ptr_u *)&local_d0[8];
            }
            *(uint32_u *)&local_d0[4] = 0;
            if (__builtin_expect(!!((void *)local_c0 != v19 && v19 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v19)));
            }
        }
    }
    v26 = a1->f0x18_32;
    if (v26 == 0) {
        return 0;
    }
    v27 = ((char *)((void *)a1)) + ((int64_t)v26 << 2);
    do {
        v28 = sub_141b4e3d0(a1->f0x0_16, a1->f0x2_8, a2, a3);
        a1 = ((struct s_142271cb0_0 *)(((char *)((void *)a1)) + 4));
    } while (a1 != v27);
    return v28;
}

int32_t sub_1422d9b00(struct s_1422d9b00_0 *a1)
{
    uint32_t v1, v5, v9, v13, v15, v16, v19, v21, v22, v23, v26, v28, v29, v30, v33, v35, v36, v37;
    struct s_1422d9b00_32 *v2, *v6, *v10;
    void *v3, *v7, *v11, *v17, *v24, *v31;
    uint64_t v4, v8, v12, v14, v18, v20, v25, v27, v32, v34;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_5c[8];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_2c[8];

    v1 = a1->f0x4_32;
    if (v1 != 4) {
        if (v1 != 2) {
            return 0xffffffff;
        }
        v2 = (struct s_1422d9b00_32 *)a1->f0x8_64;
        v3 = (void *)v2->f0x10_64;
        *(ptr_u *)local_40 = v3;
        v4 = v2->f0x18_64;
        *(uint64_u *)&local_40[8] = v4;
        if (v4 != 0) {
            v5 = atomic_add32((uint64_t)v3, 1);
        }
        sub_1422d6d50(((struct s_140004550_1 *)(local_5c)), ((struct s_1422d6d50_1 *)(local_40)));
        v6 = (struct s_1422d9b00_32 *)a1->f0x8_64;
        v7 = (void *)v6->f0x0_64;
        *(ptr_u *)local_50 = v7;
        v8 = v6->f0x8_64;
        *(uint64_u *)&local_50[8] = v8;
        if (v8 != 0) {
            v9 = atomic_add32((uint64_t)v7, 1);
        }
        sub_1422d6d50(((struct s_140004550_1 *)(local_2c)), ((struct s_1422d6d50_1 *)(local_50)));
        return sub_1422d70d0(*(uint32_u *)local_2c, *(uint32_u *)&local_2c[4], *(uint32_u *)local_5c, *(uint32_u *)&local_5c[4]);
    }
    v10 = (struct s_1422d9b00_32 *)a1->f0x8_64;
    v11 = (void *)v10->f0x0_64;
    *(ptr_u *)local_78 = v11;
    v12 = v10->f0x8_64;
    *(uint64_u *)&local_78[8] = v12;
    if (v12 != 0) {
        v13 = atomic_add32((uint64_t)v11, 1);
    }
    sub_1422d6d50(((struct s_140004550_1 *)(local_68)), ((struct s_1422d6d50_1 *)(local_78)));
    v14 = sub_1422d6f00(*(uint32_u *)local_68);
    v15 = *(uint32_u *)&local_68[4];
    if (v15 == 0xf000) {
        v16 = v14;
    } else {
        v16 = (uint32_t)v14 | (uint32_t)sub_1422d6f00(v15);
    }
    v17 = (void *)v10->f0x10_64;
    *(ptr_u *)local_78 = v17;
    v18 = v10->f0x18_64;
    *(uint64_u *)&local_78[8] = v18;
    if (v18 != 0) {
        v19 = atomic_add32((uint64_t)v17, 1);
    }
    sub_1422d6d50(((struct s_140004550_1 *)(local_68)), ((struct s_1422d6d50_1 *)(local_78)));
    v20 = sub_1422d6f00(*(uint32_u *)local_68);
    v21 = *(uint32_u *)&local_68[4];
    v22 = (uint32_t)v20 | v16;
    if (v21 == 0xf000) {
        v23 = v22;
    } else {
        v23 = v22 | (uint32_t)sub_1422d6f00(v21);
    }
    v24 = (void *)v10->f0x20_64;
    *(ptr_u *)local_78 = v24;
    v25 = v10->f0x28_64;
    *(uint64_u *)&local_78[8] = v25;
    if (v25 != 0) {
        v26 = atomic_add32((uint64_t)v24, 1);
    }
    sub_1422d6d50(((struct s_140004550_1 *)(local_68)), ((struct s_1422d6d50_1 *)(local_78)));
    v27 = sub_1422d6f00(*(uint32_u *)local_68);
    v28 = *(uint32_u *)&local_68[4];
    v29 = (uint32_t)v27 | v23;
    if (v28 == 0xf000) {
        v30 = v29;
    } else {
        v30 = v29 | (uint32_t)sub_1422d6f00(v28);
    }
    v31 = (void *)v10->f0x30_64;
    *(ptr_u *)local_78 = v31;
    v32 = v10->f0x38_64;
    *(uint64_u *)&local_78[8] = v32;
    if (v32 != 0) {
        v33 = atomic_add32((uint64_t)v31, 1);
    }
    sub_1422d6d50(((struct s_140004550_1 *)(local_68)), ((struct s_1422d6d50_1 *)(local_78)));
    v34 = sub_1422d6f00(*(uint32_u *)local_68);
    v35 = *(uint32_u *)&local_68[4];
    v36 = (uint32_t)v34 | v30;
    if (v35 == 0xf000) {
        v37 = v36;
    } else {
        v37 = v36 | (uint32_t)sub_1422d6f00(v35);
    }
    return (uint32_t)-(int32_t)(v37 != 15) | 9;
}

int32_t sub_1422d9ce0(struct s_1422d9ce0_0 *a1, struct s_1422d9ce0_1 *a2)
{
    uint32_t v1, v3;
    void *v2;

    sub_141b4e4a0(((struct s_1400095e0_32 *)(*(uint64_u *)(a1->f0x8_64 + 16))), a2, 1);
    v1 = a2->f0x18_32;
    if (a1->f0x8_64 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    }
    *(uint128_u *)a1 = 0;
    return v1;
}

int32_t sub_1422d9d20(uint32_t a1, struct s_1422d9dd0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7;
    void *v2;
    uint16_t v6;
    uint8_t local_78[44];
    uint8_t local_4c[3];
    uint8_t local_48[28];

    *(uint64_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    v1 = ((uint64_t)(sub_1441cc760(((struct class_1465b4a10 *)(&g_14ab77b90)), a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 28);
    if (*(uint32_u *)v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = v4 << 2;
            sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_4c)), *(uint32_u *)(v1 + v5 + 4));
            v6 = *(uint16_u *)local_4c;
            v4 = v4 + 1;
            v7 = (uint64_t)local_78 + v5;
            *(uint8_t *)(v7 + 50) = *(uint8_t *)&local_4c[2];
            *(uint16_u *)(v7 + 48) = v6;
            *(uint8_t *)(v7 + 51) = 0;
        } while (v4 < *(uint32_u *)v2);
        *(uint32_u *)&local_48[24] = v4;
        v3 = sub_1422d9dd0(((struct s_142271cb0_0 *)(local_48)), a2);
    }
    return v3;
}

int32_t sub_1422d9dd0(struct s_1422d9dd0_0 *a1, struct s_1422d9dd0_1 *a2)
{
    uint32_t v1, v5, v6, v10, v14, v15, v16, v18, v22, v24, v29;
    uint64_t v2, v3, v7, v9, v19, v21, v25, v26;
    void *v4, *v8, *v11, *v12, *v13, *v17, *v20, *v27, *v28;
    int32_t v23;
    uint8_t local_100[4];
    uint8_t local_fc[4];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[128];
    uint8_t local_48[16];

    v1 = a1->f0x18_32;
    if (v1 == 1) {
        *(uint16_u *)local_fc = a1->f0x0_16;
        *(uint8_t *)&local_fc[2] = a1->f0x2_8;
        *(uint8_t *)&local_fc[3] = 0;
        sub_14050c420(&g_14ab778d0, ((struct s_140045f20_0 *)(local_d8)), ((struct s_140143bb0_42 *)(local_fc)));
        v2 = *(uint64_u *)&local_d8[8];
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)local_d8;
            *(ptr_u *)local_48 = v4;
            *(uint64_u *)&local_48[8] = v2;
            v5 = atomic_add32((uint64_t)v4, 1);
            v3 = sub_1422d9ce0(((struct s_1422d9ce0_0 *)(local_48)), a2);
            v6 = atomic_add32((uint64_t)v4, 0xffffffff);
        }
    } else {
        if (v1 == 0) {
            return (uint64_t)v1;
        }
        *(ptr_u *)&local_d8[8] = local_c8;
        *(uint64_u *)local_d8 = 8;
        v7 = 0;
        do {
            v8 = ((char *)((void *)a1)) + (v7 << 2);
            *(uint16_u *)local_100 = *(uint16_u *)v8;
            *(uint8_t *)&local_100[2] = *(uint8_t *)(((char *)(v8)) + 2);
            *(uint8_t *)&local_100[3] = 0;
            sub_14050c420(&g_14ab778d0, ((struct s_140045f20_0 *)(local_e8)), ((struct s_140143bb0_42 *)(local_100)));
            v9 = *(uint64_u *)&local_e8[8];
            if (v9 == 0) goto continue_b7;
            v11 = *(ptr_u *)&local_d8[8];
            v10 = *(uint32_u *)&local_d8[4];
            *(uint32_u *)&local_d8[4] = v10 + 1;
            v12 = *(ptr_u *)local_e8;
            if (v11 != NULL) {
                v13 = ((char *)(v11)) + ((uint64_t)v10 << 4);
                *(ptr_u *)v13 = v12;
                *(uint64_u *)(((char *)(v13)) + 8) = v9;
                v14 = atomic_add32((uint64_t)v12, 1);
            }
            v15 = atomic_add32((uint64_t)v12, 0xffffffff);
        continue_b7:
            v7 = v7 + 1;
        } while (v7 < a1->f0x18_32);
        v16 = (uint32_t)sub_1422d9b00(((struct s_1422d9b00_0 *)(local_d8)));
        if (v16 == -1) {
            v17 = *(ptr_u *)&local_d8[8];
            v18 = *(uint32_u *)&local_d8[4];
            if (v18 == 0) {
                v3 = a2->f0x18_32;
                goto L_b23;
            }
            v19 = ((uint64_t)v18 << 4) + (uint64_t)v17;
            do {
                v20 = *(ptr_u *)v17;
                *(ptr_u *)local_f8 = v20;
                v21 = *(uint64_u *)(((char *)(v17)) + 8);
                *(uint64_u *)&local_f8[8] = v21;
                if (v21 != 0) {
                    v22 = atomic_add32((uint64_t)v20, 1);
                }
                sub_1422d9ce0(((struct s_1422d9ce0_0 *)(local_f8)), a2);
                v17 = ((char *)(v17)) + 16;
            } while ((uint64_t)v17 != v19);
        } else {
            v23 = a2->f0x18_32;
            a2->f0x18_32 = v23 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v23 << 2)) = v16;
            a2->f0x2d_16 = 4095;
        }
        v24 = *(uint32_u *)&local_d8[4];
        v3 = a2->f0x18_32;
        v17 = *(ptr_u *)&local_d8[8];
        if (v24 != 0) {
            v25 = (uint64_t)v24 << 4;
            v26 = 0;
            do {
                v27 = ((char *)(v17)) + v26;
                if (*(uint64_u *)(((char *)(v27)) + 8) != 0) {
                    v28 = *(ptr_u *)v27;
                    v29 = atomic_add32((uint64_t)v28, 0xffffffff);
                }
                v26 = v26 + 16;
                *(uint128_u *)v27 = 0;
            } while (v25 != v26);
            v17 = *(ptr_u *)&local_d8[8];
        }
    L_b23:
        *(uint32_u *)&local_d8[4] = 0;
        if (__builtin_expect(!!((void *)local_c8 != v17 && v17 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v17)));
            v3 = (uint32_t)v3;
        }
    }
    return v3;
}
