#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f0e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1404bf820.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f2620.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ac510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/network/network_14255a410.h"
#include "americas/src/sub_story/game/stats/stats_142639be0.h"
#include "americas/src/sub_story/game/script/script_142a1dfc0.h"
#include "americas/src/sub_story/game/audio/audio_142a20df0.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_1443a2400.h"
#include "americas/src/sub_story/game/network/network_14498f0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bd10.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145923980.h"

void *sub_1436f0e00(int32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    int32_t v7;

    v1 = *(uint16_u *)&g_14a9b3f40;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9b3f38;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == (uint32_t)a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void sub_1436f0e70(int32_t a1, uint32_t a2)
{
    uint16_t v1;
    struct s_1436f0e70_32 *v2, *v4;
    uint64_t v3, v5, v8, v11, v12, v19;
    void *v6, *v9, *v10;
    int32_t v7;
    uint32_t v13, v20;
    uint8_t v14, v15, v16, v17, v22, v23;
    struct s_14198c8a0_0 *v18;
    bool v21;
    uint8_t local_48[3];
    uint8_t local_44[4];
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint16_u *)&g_14a9b3f40;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1404bf820_0 *)(*(ptr_u *)&g_14a9b3f38));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1436f0e70_32 *)(v7 < a1 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    v8 = (uint32_t)v1 << 5;
    v9 = ((char *)((void *)v2)) + v8;
    if (v4 == v9 || v4->f0x0_32 != (uint32_t)a1) {
        return;
    }
    v10 = (void *)v4->f0x18_64;
    v11 = VCALL(v10, 1)(v10, 0x5fb136b9, v8, v9);
    v12 = VCALL(v10, 1)(v10, 0x5ae93154);
    if ((uint8_t)v11 == 0) {
        if ((uint8_t)v12 == 0) {
            return;
        }
        sub_1436f1140(&local_28, a2);
        v13 = local_28;
        *(uint16_u *)local_48 = 0;
        sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_44)), 0, v13, 1, ((uint64_t)(local_48)));
        sub_1436f1200(&local_2c);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_48)), local_2c);
        v14 = *(uint8_t *)&local_48[2];
        *(uint16_u *)local_44 = *(uint16_u *)local_48;
        *(uint8_t *)&local_44[2] = v14;
        *(uint8_t *)&local_44[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_44)), 0);
        sub_1436f1220(&local_30);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_48)), local_30);
        v15 = *(uint8_t *)&local_48[2];
        *(uint16_u *)local_44 = *(uint16_u *)local_48;
        *(uint8_t *)&local_44[2] = v15;
        *(uint8_t *)&local_44[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_44)), 0);
        sub_1436f1240(&local_34);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_48)), local_34);
        v16 = *(uint8_t *)&local_48[2];
        *(uint16_u *)local_44 = *(uint16_u *)local_48;
        *(uint8_t *)&local_44[2] = v16;
        *(uint8_t *)&local_44[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_44)), 0);
        sub_1436f1250(&local_38);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_48)), local_38);
        *(uint16_u *)local_44 = *(uint16_u *)local_48;
        v17 = *(uint8_t *)&local_48[2];
        *(uint8_t *)&local_44[2] = v17;
        *(uint8_t *)&local_44[3] = 0;
        v18 = (struct s_14198c8a0_0 *)&g_14ab77b90;
        v19 = (uint64_t)local_44;
    } else {
        sub_1436f1140(&local_24, a2);
        v20 = local_24;
        *(uint16_u *)local_48 = 0;
        sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_44)), 0, v20, 1, ((uint64_t)(local_48)));
        v21 = a2 == 0;
        if (v21) {
            sub_1436f1200(&local_3c);
        } else {
            sub_1436f1210(&local_3c);
        }
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_48)), local_3c);
        *(uint16_u *)local_44 = *(uint16_u *)local_48;
        v22 = *(uint8_t *)&local_48[2];
        *(uint8_t *)&local_44[2] = v22;
        *(uint8_t *)&local_44[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_44)), 0);
        if (v21) {
            sub_1436f1220(&local_40);
        } else {
            sub_1436f1230(&local_40);
        }
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_48)), local_40);
        v23 = *(uint8_t *)&local_48[2];
        *(uint16_u *)local_44 = *(uint16_u *)local_48;
        *(uint8_t *)&local_44[3] = 0;
        *(uint8_t *)&local_44[2] = v23;
        v18 = (struct s_14198c8a0_0 *)&g_14ab77b90;
        v19 = (uint64_t)local_44;
    }
    sub_14198c8a0(v18, ((struct s_140143bb0_42 *)(v19)), 0);
    return;
}

void sub_1436f1140(void *a1, int32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1436f1140_32 *v3, *v7;
    uint64_t v4, v5, v6, v8, v11;
    void *v9, *v12;
    int32_t v10, v13;

    v1 = *(uint16_u *)&g_148efe850;
    if (*(uint8_t *)&g_148efe840 == 0) {
        if (v1 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = ((struct s_140005030_32 *)(*(ptr_u *)&g_148efe848));
        v4 = 0;
        while (*(uint32_u *)(((char *)((void *)v3)) + (v4 << 3)) != (uint32_t)a2) {
            v4 = v4 + 1;
            if (v1 == v4) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
        v5 = v1;
    } else {
        if (v1 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = ((struct s_140005030_32 *)(*(ptr_u *)&g_148efe848));
        v6 = v1;
        v7 = v3;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 3);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = (struct s_1436f1140_32 *)(v10 < a2 ? (uint64_t)v9 + 8 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == (uint64_t)v3 + ((uint64_t)v1 << 3) || v7->f0x0_32 != (uint32_t)a2) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v5 = v1;
    }
    do {
        v11 = v5 >> 1;
        v12 = ((char *)((void *)v3)) + (v11 << 3);
        v13 = *(uint32_u *)v12;
        v5 = v13 >= a2 ? v11 : ~v11 + v5;
        v3 = (struct s_1436f1140_32 *)(v13 < a2 ? (uint64_t)v12 + 8 : (uint64_t)v3);
    } while ((int64_t)v5 > 0);
    v2 = v3->f0x4_32;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1436f1200(void *a1)
{
    sub_142232c40(a1, 351); return;
}

void sub_1436f1210(void *a1)
{
    sub_142232c40(a1, 840); return;
}

void sub_1436f1220(void *a1)
{
    sub_142232c40(a1, 352); return;
}

void sub_1436f1230(void *a1)
{
    sub_142232c40(a1, 841); return;
}

void sub_1436f1240(void *a1)
{
    sub_142232c40(a1, 353); return;
}

void sub_1436f1250(void *a1)
{
    sub_142232c40(a1, 354); return;
}

void sub_1436f1260(void *a1, uint64_t a2, uint64_t a3)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 163)(a1, 3, 1); return;
}

void sub_1436f1280(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_142639be0(0xd3245e35, a3, a1, a2, a4);
    return;
}

struct class_1464b6000 *class_1464b6000::ctor()
{
    uint16_t v1;
    struct s_1436d0250_0 *v2;
    uint32_t local_20;
    uint32_t local_1c;

    this->vt = ((struct class_1464b6000_vtbl *)((void *)&g_1464b6000));
    this->f0x3c_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    this->f0x44_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 86) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0xffffffff00000000;
    this->f0x90_64 = 0xffffffff00000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x98_32 = 0;
    }
    this->f0x9c_64 = 0;
    this->f0xa4_64 = 0x200000002;
    this->f0xc0_64 = 0x200000002;
    this->f0xf0_64 = 0x200000002;
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    this->f0x138_64 = 0x200000002;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    this->f0x170_32 = 0;
    local_1c = 0xa1239f2b;
    local_20 = 0;
    sub_1436f1440(&local_20, &local_1c);
    local_1c = 0xf4fdc93b;
    local_20 = 1;
    sub_1436f1440(&local_20, &local_1c);
    local_1c = 0xd8f9e406;
    local_20 = 2;
    sub_1436f1440(&local_20, &local_1c);
    if (*(uint8_t *)&g_148efe840 == 0) {
        v1 = *(uint16_u *)&g_148efe850;
        if (v1 != 0) {
            v2 = ((struct s_140121c70_1 *)(*(ptr_u *)&g_148efe848));
            sub_1436d0250(v2, ((struct s_140121c70_1 *)(((char *)((void *)v2)) + ((uint64_t)v1 << 3))), v1);
        }
        *(uint8_t *)&g_148efe840 = 1;
    }
    return this;
}

void sub_1436f1440(void *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v9, *v12, *v54;
    uint32_t v3;
    uint64_t v4, v6, v7, v8, v11, v13, v14, v18, v19, v28, v29, v38, v39, v48, v49;
    int32_t v5, v10;
    v256_t v15, v16, v21, v22, v24, v26, v30, v31, v32, v34, v35, v36, v41, v42, v44, v46, v50, v51, v52;
    uint128_t v17, v20, v23, v25, v27, v33, v37, v40, v43, v45, v47, v53;

    v1 = *(uint16_u *)&g_148efe850;
    v2 = *(ptr_u *)&g_148efe848;
    if (*(uint8_t *)&g_148efe840 == 0) {
        if (v1 != 0) {
            v3 = *(uint32_u *)a1;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)(v2)) + (v4 << 3)) == v3) {
                    return;
                }
                v4 = v4 + 1;
            } while (v1 != v4);
        }
    } else if (v1 != 0) {
        v5 = *(uint32_u *)a1;
        v6 = v1;
        v7 = (uint64_t)v2;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 3));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = v10 < v5 ? (uint64_t)v9 + 8 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 != (uint64_t)v2 + ((uint64_t)v1 << 3) && *(uint32_u *)v7 == (uint32_t)v5) {
            return;
        }
    }
    *(uint8_t *)&g_148efe840 = 0;
    if (v1 != *(uint16_u *)&g_148efe858) {
        v11 = v1;
        v12 = v2;
    } else {
        v13 = (uint64_t)v1 << 3;
        v12 = (void *)sub_144d9c140(4, v13 + 128);
        memcpy(v12, v2, v13);
        v14 = v13 + (uint64_t)v12;
        v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        v16 = v_add64x4(v15, *(v256_u *)&g_14615b280);
        v17 = v_eq64x2(trunc128_256(v16), 0);
        v18 = v_truncsats32to16x4(v17);
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v_eq32x4(v17, v17));
        if (((uint8_t)v19 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v16) + 4) = 0;
        }
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v16, 64) + 4) = 0;
        }
        v20 = v_truncsats32to16x8(v_eq64x4(v16, v256(0, 0, 0, 0)));
        v21 = concat256_128(v_truncsats32to16x8(v15), v20);
        v22 = v_shuffle64x4(v21, v21, 0, 2, 1, 3);
        v23 = v_eq32x4(trunc128_256(v22), trunc128_256(v22));
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v22, 128) ^ v23) & 1) != 0) {
            *(uint32_u *)(extract64_256(v16, 128) + 4) = 0;
        }
        v24 = v_add64x4(v15, *(v256_u *)&g_14615b2a0);
        v25 = v_truncsats32to16x8(v24);
        v26 = concat256_128(v25, v20);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v23) >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v16, 192) + 4) = 0;
        }
        v27 = v_eq64x2(trunc128_256(v24), 0);
        v28 = v_truncsats32to16x4(v27);
        v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v_eq32x4(v27, v27));
        if (((uint8_t)(v29 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v24) + 4) = 0;
        }
        if (((uint8_t)(v29 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v24, 64) + 4) = 0;
        }
        v30 = v_eq64x4(v24, v256(0, 0, 0, 0));
        v31 = concat256_128(v_truncsats32to16x8(v30), v25);
        v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
        v33 = v_eq32x4(trunc128_256(v32), trunc128_256(v32));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v32, 128) ^ v33) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v24, 128) + 4) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v33) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v24, 192) + 4) = 0;
        }
        v34 = zext256_64(v14 + 64);
        v35 = v_shuffle64x4(v34, v34, 0, 0, 0, 0);
        v36 = v_add64x4(v35, *(v256_u *)&g_14615b280);
        v37 = v_eq64x2(trunc128_256(v36), 0);
        v38 = v_truncsats32to16x4(v37);
        v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v_eq32x4(v37, v37));
        if (((uint8_t)v39 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v36) + 4) = 0;
        }
        if (((uint8_t)(v39 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v36, 64) + 4) = 0;
        }
        v40 = v_truncsats32to16x8(v_eq64x4(v36, v256(0, 0, 0, 0)));
        v41 = concat256_128(v_truncsats32to16x8(v35), v40);
        v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
        v43 = v_eq32x4(trunc128_256(v42), trunc128_256(v42));
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v42, 128) ^ v43) & 1) != 0) {
            *(uint32_u *)(extract64_256(v36, 128) + 4) = 0;
        }
        v44 = v_add64x4(v35, *(v256_u *)&g_14615b2a0);
        v45 = v_truncsats32to16x8(v44);
        v46 = concat256_128(v45, v40);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v43) >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v36, 192) + 4) = 0;
        }
        v47 = v_eq64x2(trunc128_256(v44), 0);
        v48 = v_truncsats32to16x4(v47);
        v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v_eq32x4(v47, v47));
        if (((uint8_t)(v49 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v44) + 4) = 0;
        }
        if (((uint8_t)(v49 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v44, 64) + 4) = 0;
        }
        v50 = v_eq64x4(v44, v256(0, 0, 0, 0));
        v51 = concat256_128(v_truncsats32to16x8(v50), v45);
        v52 = v_shuffle64x4(v51, v51, 0, 2, 1, 3);
        v53 = v_eq32x4(trunc128_256(v52), trunc128_256(v52));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v52, 128) ^ v53) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v44, 128) + 4) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v53) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v44, 192) + 4) = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v11 = *(uint16_u *)&g_148efe850;
        *(uint16_u *)&g_148efe858 = v1 + 16;
        *(ptr_u *)&g_148efe848 = v12;
    }
    *(uint16_u *)&g_148efe850 = v11 + 1;
    v54 = ((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3);
    *(uint32_u *)v54 = *(uint32_u *)a1;
    *(uint32_u *)(((char *)(v54)) + 4) = *(uint32_u *)a2;
    return;
}

struct class_1464b6000 *class_1464b6000::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1464b6000::vf1(struct s_1401af510_1 *a2)
{
    float v1;
    uint8_t local_4[4];

    a2->f0x1b7_8 = a2->f0x1b7_8 | 2;
    if (a2->f0xb0_8 != 1) {
        sub_142a20210(local_4, 0xbf676d8c, 0);
        return;
    }
    if (this->f0x160_64 == 0) {
        sub_142a20210(local_4, 0xbf676d8c, 0);
        return;
    }
    if (this->f0x168_64 == 0) {
        sub_142a20210(local_4, 0xbf676d8c, 0);
        return;
    }
    a2->f0x168_8 = 1;
    a2->f0x16c_8 = 1;
    a2->f0xaf_8 = 0;
    a2->f0xf0_8 = 0;
    a2->f0x1c0_32 = 15;
    if (this->f0x30_8 != 1) {
        v1 = this->f0x54_f32;
    } else {
        v1 = f32_max_x86(this->f0x40_f32, this->f0x54_f32);
    }
    a2->f0x114_32 = as_u32(v1);
    this->f0x54_f32 = v1;
    sub_142a20210(local_4, 0xbf676d8c, 0);
    return;
}

void class_1464b6000::vf2(void *a2)
{
    struct s_1436f1970_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x160_64 == 0 || this->f0x168_64 == 0) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = sub_144dd7540(v1->f0x9c_32);
    if (v2 != 0) {
        sub_14498f0f0(((void *)(v2 + 1232)), this->f0x78_32, this->f0x58_32);
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)this)) + 32) = local_28;
    v3 = f32_fma(*(float_u *)&g_14a943774, 2.0f, this->f0x3c_f32);
    this->f0x3c_32 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v3), 0, 32) & insert128(0x40000000, as_u32(v3), 0, 32);
    this->sub_1436f1e10(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    this->sub_1436f2720();
    this->sub_1436f2920(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    this->sub_1436f35e0();
    if (__builtin_expect(!!((uint8_t)sub_14385e670(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) != 0), 1)) {
        this->sub_1436f3640(); return;
    }
    if (this->f0x38_8 == 1) {
        sub_1436f3660(this);
    }
    this->sub_1436f36b0(); return;
}

void class_1464b6000::vf3()
{
    sub_1436f1e00(this->f0x78_32, 1); return;
}

void class_1464b6000::vf4()
{
    if ((uint8_t)sub_142a20df0(0xbf676d8c) != 0) {
        sub_140ade020(0xbf676d8c, 0);
    }
    sub_1436f1e00(this->f0x78_32, 0); return;
}

int32_t class_1464b6000::vf5(void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v9;
    struct s_1436f1ad0_32 *v2;
    int32_t v3, v6, v7, v11, v13;
    int8_t v5, v8;
    bool v10;
    uint32_t v12;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55[5];
    uint8_t local_50[16];

    local_57 = a4;
    *(uint8_t *)local_55 = 0;
    local_56 = 0;
    sub_14255a410(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), local_55, &local_56);
    v1 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0, 0))));
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    *(uint32_u *)&local_55[1] = v1;
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 == 0) {
        v5 = 0;
    } else if ((*(uint8_t *)(v4 + 136) & 0x10) != 0) {
        v5 = 1;
    } else {
        v5 = (*(uint8_t *)(v4 + 276) & 0x10) >> 4;
    }
    if (this->f0x160_64 == 0 || this->f0x168_64 == 0) {
        v6 = 71;
        v7 = 4;
    } else {
        v8 = (a3 == 1) | local_57;
        if (__builtin_expect(!!(((~v8 | v5) & 1) != 0), 0)) {
            v6 = v8 == 0 ? a3 : 925;
            v7 = 5;
        } else {
            v9 = sub_1451540e0(v3, 1);
            v10 = *(uint32_u *)&local_55[1] != 4;
            if (!v10) {
                if ((uint8_t)v9 != 0) {
                    v6 = 513;
                    v7 = 5;
                    goto L_b14;
                }
            }
            if (!v10) {
                if (*(uint8_t *)local_55 != 0 || local_56 != 0) {
                    v6 = 56;
                    v7 = 5;
                    goto L_b14;
                }
            }
            if ((uint64_t)v2 != *(uint64_u *)&g_14ab56e38) {
                v6 = 73;
                v7 = 5;
            } else if ((uint8_t)sub_145304d90(v3) != 0) {
                v6 = 428;
                v7 = 5;
            } else {
                sub_144da3570(((struct class_14670d520 *)(local_50)));
                if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) == 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_145923b20() != 0), 0)) {
                        v6 = 654;
                        v7 = 5;
                    } else if ((uint8_t)sub_1407caee0(this->f0x80_32, this->f0x84_32) != 0) {
                        v6 = 287;
                        v7 = 4;
                    } else {
                        v12 = this->f0x8c_32;
                        v11 = this->f0x88_32;
                        if (v12 >= 0) {
                            if ((uint8_t)sub_1407caee0(v11, (uint32_t)v12) == 0) {
                                v6 = 614;
                                v7 = 2;
                                goto L_b14;
                            }
                        }
                        if ((uint8_t)sub_1407caee0(v11, (uint32_t)v12) == 0) {
                            v13 = a3;
                            this->vt->vf6(this, *(uint64_u *)a2);
                            return v13;
                        }
                        v6 = 2;
                        v7 = 3;
                    }
                } else {
                    v6 = 719;
                    v7 = 5;
                }
            }
        }
    }
L_b14:
    this->f0x58_32 = v7;
    v13 = v6;
    this->vt->vf6(this, *(uint64_u *)a2);
    return v13;
}

uint64_t class_1464b6000::vf6(struct s_140001440_32 *a2)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint32_t local_24;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
        local_24 = this->f0x78_32;
        sub_1404b8950(v2, 0xdd068f98, &local_24, 5);
        local_24 = this->f0x58_32;
        sub_1404b8950(v2, 0xa97193c3, &local_24, 5);
        sub_14017c310(v2, 0xae8c0f0e, ((char *)((void *)this)) + 64, 5);
        local_24 = this->f0x108_32;
        sub_14017c310(v2, 0x72b078bd, &local_24, 5);
        local_24 = this->f0x10c_32;
        sub_14017c310(v2, 0x63c1dae0, &local_24, 5);
        local_24 = this->f0x128_32;
        sub_14017c310(v2, 0xa16a3111, &local_24, 5);
        local_24 = this->f0x12c_32;
        v1 = sub_14017c310(v2, 0xb0154e67, &local_24, 5);
    }
    return v1;
}

void sub_1436f1e00(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 - 1 > 9), 0)) {
        return;
    }
    sub_142272330(a2); return;
}

void class_1464b6000::sub_1436f1e10(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v6, v7, v9, v10, v13, v15, v17, v21, v29, v33, v34, v37, v39, v41, v57;
    uint128_t v2, v3, v5, v8, v11, v12, v14, v16, v18, v26, v28, v32, v35, v36, v38, v40, v43, v46, v48,
        v49, v50, v51, v52, v53, v54, v55, v58;
    bool v19;
    float v20, v22, v23, v24, v25, v27, v30, v31, v45, v47, v59;
    struct s_14501bd10_0 *v42;
    uint64_t v44;
    uint8_t v56;
    uint8_t local_128[8];
    uint8_t local_11c[3];
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[20];

    if (this->f0x160_64 == 0 || this->f0x168_64 == 0) {
        return;
    }
    sub_1436f1220(local_dc);
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_128)), *(uint32_u *)local_dc);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_118, *(uint16_u *)local_128, *(uint8_t *)&local_128[2]);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_118))))), v1);
    v3 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1436f1200(&local_e0);
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_11c)), local_e0);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_128, *(uint16_u *)local_11c, *(uint8_t *)&local_11c[2]);
    v4 = *(uint32_u *)&g_14a9b3f50;
    v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128))))), v4);
    sub_1436f1220(&local_e4);
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_128)), local_e4);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_118, *(uint16_u *)local_128, *(uint8_t *)&local_128[2]);
    v6 = *(uint32_u *)&g_14a9b3f50;
    *(uint128_t *)&local_dc[4] = sub_1443a2400(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_118))))), v6);
    sub_1436f1200(&local_e8);
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_11c)), local_e8);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_128, *(uint16_u *)local_11c, *(uint8_t *)&local_11c[2]);
    v7 = *(uint32_u *)&g_14a9b3f50;
    v8 = sub_1443a2400(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128))))), v7);
    *(uint32_u *)&local_118[12] = v8;
    v9 = this->f0x7c_32;
    if (v9 != 2) {
        sub_1436f1230(&local_fc);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_128)), local_fc);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_118, *(uint16_u *)local_128, *(uint8_t *)&local_128[2]);
        v10 = *(uint32_u *)&g_14a9b3f50;
        v11 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_118))))), v10);
        v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1436f1210(&local_100);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_11c)), local_100);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_128, *(uint16_u *)local_11c, *(uint8_t *)&local_11c[2]);
        v13 = *(uint32_u *)&g_14a9b3f50;
        v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128))))), v13);
        sub_1436f1230(&local_104);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_128)), local_104);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_118, *(uint16_u *)local_128, *(uint8_t *)&local_128[2]);
        v15 = *(uint32_u *)&g_14a9b3f50;
        v16 = sub_1443a2400(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_118))))), v15);
        sub_1436f1210(&local_108);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_11c)), local_108);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_128, *(uint16_u *)local_11c, *(uint8_t *)&local_11c[2]);
        v17 = *(uint32_u *)&g_14a9b3f50;
        v18 = sub_1443a2400(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128))))), v17);
        v19 = this->f0x7c_32 == 0;
        if (v19) {
            v20 = as_f32((uint32_t)v5);
        } else {
            v20 = as_f32((uint32_t)v14);
        }
        this->f0x108_f32 = v20;
        if (v19) {
            v21 = v3;
        } else {
            v21 = v12;
        }
        this->f0x10c_32 = v21;
        if (v19) {
            v22 = f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v5), as_f32((uint32_t)v2) * as_f32((uint32_t)v2));
            v14 = v5;
            v12 = v3;
        } else {
            v22 = f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v14), as_f32((uint32_t)v11) * as_f32((uint32_t)v11));
        }
        v23 = f32_sqrt(v22);
        v24 = as_f32((uint32_t)as_u128(atan2f(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v12)));
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v26 = fmodf(v25 + v24, 6.2831855f);
        v27 = as_f32((uint32_t)v26) - v25;
        this->f0xf8_f32 = v22;
        this->f0x100_f32 = v23;
        v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
        this->f0x104_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28)), v28, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v28)), 0, 32));
        v29 = *(uint32_u *)&g_14abbef44;
        if (this->f0x1c_32 == v29) {
            this->sub_1436f37a0(a2->f0x9c_32); return;
        }
        v30 = *(float_u *)&local_118[12];
        if (v19) {
            v31 = v30;
        } else {
            v31 = as_f32((uint32_t)v18);
        }
        v32 = *(uint128_t *)&local_dc[4];
        this->f0x110_f32 = v31;
        if (v19) {
            v16 = v32;
        }
        this->f0x114_32 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        this->f0xfc_f32 = f32_fma(v30, v30, as_f32((uint32_t)v32) * as_f32((uint32_t)v32));
        v33 = v29;
    } else {
        sub_1436f1250(&local_ec);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_128)), local_ec);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_118, *(uint16_u *)local_128, *(uint8_t *)&local_128[2]);
        v34 = *(uint32_u *)&g_14a9b3f50;
        v35 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_118))))), v34);
        v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1436f1240(&local_f0);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_11c)), local_f0);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_128, *(uint16_u *)local_11c, *(uint8_t *)&local_11c[2]);
        v37 = *(uint32_u *)&g_14a9b3f50;
        v38 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128))))), v37);
        sub_1436f1250(&local_f4);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_128)), local_f4);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_118, *(uint16_u *)local_128, *(uint8_t *)&local_128[2]);
        v39 = *(uint32_u *)&g_14a9b3f50;
        v40 = sub_1443a2400(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_118))))), v39);
        sub_1436f1240(&local_f8);
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_11c)), local_f8);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_128, *(uint16_u *)local_11c, *(uint8_t *)&local_11c[2]);
        v41 = *(uint32_u *)&g_14a9b3f50;
        v42 = (struct s_14501bd10_0 *)sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128)));
        v43 = sub_1443a2400(v42, v41);
        v44 = *(uint64_u *)atan2f;
        this->f0x108_32 = v5;
        this->f0x10c_32 = v3;
        v45 = f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v5), as_f32((uint32_t)v2) * as_f32((uint32_t)v2));
        this->f0xf8_f32 = v45;
        this->f0x100_f32 = f32_sqrt(v45);
        v46 = ((fn_t)v44)(v42, v3);
        this->f0x128_32 = v38;
        this->f0x12c_32 = v36;
        v47 = f32_fma(as_f32((uint32_t)v38), as_f32((uint32_t)v38), as_f32((uint32_t)v35) * as_f32((uint32_t)v35));
        this->f0x118_f32 = v47;
        this->f0x120_f32 = f32_sqrt(v47);
        v48 = v_shuffle32x4(((fn_t)v44)(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v36), v46, 0, 4, 2, 3);
        v49 = v_select32x4(v_fcmp_ole32x4(0, v48), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v50 = v_fadd32x4(v49, v48);
        v51 = fmodf(v50, 6.2831855f);
        v52 = v_fsub32x4(v_shuffle32x4(v51, as_u128(fmodf(v_shuffle32x4(v50, v50, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v49);
        v53 = v_select32x4(v_fcmp_ole32x4(v52, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v52);
        v54 = v_fcmp_ole32x4(0, v53);
        v55 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
        v56 = movemask64x2(v_shuffle32x4(v54, v54, 0, 0, 5, 5));
        if ((v56 & 2) == 0) {
            v55 = insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v55)), 0, 32);
        }
        this->f0x104_32 = v55;
        if (__builtin_expect(!!((v56 & 1) == 0), 0)) {
            v53 = insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v53)), 0, 32);
        }
        this->f0x124_32 = v53;
        v57 = *(uint32_u *)&g_14abbef44;
        if (this->f0x1c_32 == v57) {
            this->sub_1436f37a0(a2->f0x9c_32); return;
        }
        v58 = *(uint128_t *)&local_dc[4];
        v59 = *(float_u *)&local_118[12];
        this->f0x110_f32 = v59;
        this->f0x114_32 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
        this->f0xfc_f32 = f32_fma(v59, v59, as_f32((uint32_t)v58) * as_f32((uint32_t)v58));
        this->f0x134_32 = (uint32_t)v40 ^ 0x80000000;
        this->f0x130_32 = v43;
        this->f0x11c_f32 = f32_fma(as_f32((uint32_t)v43), as_f32((uint32_t)v43), as_f32((uint32_t)v40) * as_f32((uint32_t)v40));
        v33 = v57;
    }
    this->f0x1c_32 = v33;
    this->sub_1436f37a0(a2->f0x9c_32); return;
}

void class_1464b6000::sub_1436f2720()
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    float v4, v5, v7, v12, v13, v15;
    uint128_t v6, v8, v9, v10, v11, v14, v16, v17, v18, v19;

    if (this->f0x160_64 == 0 || this->f0x168_64 == 0) {
        return;
    }
    v1 = this->f0x8c_32;
    if (v1 >= 0) {
        if ((uint8_t)sub_1407caee0(this->f0x88_32, (uint32_t)v1) == 0) {
            return;
        }
    }
    v2 = ((char *)((void *)this)) + 208;
    if (this->f0x7c_32 != 2) {
        *(uint128_t *)v2 = 0;
        if (!(this->f0xf8_f32 > 0.0625f)) {
            return;
        }
        v3 = 260;
    } else {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        if (this->f0xf8_f32 > 0.0625f) {
            v4 = this->f0x104_f32 + -1.5707964f;
            v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v6 = fmodf(v5 + v4, 6.2831855f);
            v7 = as_f32((uint32_t)v6) - v5;
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
            v9 = cosf(v8);
            v10 = sinf(v8);
            v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v11, v10, 0, 4, -1, -1), v11, 0, 1, -1, 4);
        }
        if (!(this->f0x118_f32 > 0.0625f)) {
            return;
        }
        v3 = 292;
        v2 = ((char *)((void *)this)) + 224;
    }
    v12 = *(float_u *)(((char *)((void *)this)) + v3) + -1.5707964f;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    v17 = cosf(v16);
    v18 = sinf(v16);
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 4, -1, -1), v19, 0, 1, -1, 4);
    return;
}

void class_1464b6000::sub_1436f2920(struct s_1400016d0_33 *a2)
{
    int32_t v1, v9;
    uint32_t v2, v5, v12, v98, v150, v157, v167, v168, v170, v171, v172;
    uint8_t v3, v8, v30, v44, v48, v114, v130, v136, v137, v140, v141, v154, v159;
    uint64_t v4, v11, v13, v14, v16, v20, v53, v54, v71, v72, v75, v155, v156;
    struct s_1436f2920_32 *v6;
    struct s_1436f2920_33 *v7, *v15;
    float v10, v18, v21, v22, v23, v24, v26, v29, v31, v33, v45, v46, v47, v50, v51, v52, v55, v56, v57,
        v58, v59, v60, v61, v63, v64, v65, v66, v69, v73, v76, v77, v79, v83, v85, v101, v102, v105, v107,
        v108, v110, v113, v115, v117, v131, v138, v139, v142, v143, v144, v145, v147, v148, v149, v151,
        v152, v153, v158, v160, v161, v162, v163, v164, v169;
    void *v17, *v68, *v99, *v100, *v104;
    uint128_t v19, v25, v27, v28, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v70, v74, v78,
        v80, v81, v82, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v103, v106, v109,
        v111, v112, v116, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v132,
        v133, v134, v135, v146;
    bool v49, v62, v67, v165, v166;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[64];

    v1 = this->f0x8c_32;
    v2 = this->f0x144_32;
    if (v1 < 0) {
        v3 = 0;
    } else {
        v4 = sub_1407caee0(this->f0x88_32, (uint32_t)v1);
        v3 = (uint8_t)v4 ^ 1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v5 = this->f0x10_32;
    v6 = (struct s_1436f2920_32 *)this->f0x160_64;
    v7 = (struct s_1436f2920_33 *)this->f0x168_64;
    if (__builtin_expect(!!((v3 | (v5 >= v2) | ((v7 == NULL) | (v6 == NULL))) != 0), 1)) {
        return;
    }
    v8 = this->f0x98_32;
    if ((v8 & 8) == 0) {
        v9 = this->f0x84_32;
        if (v9 >= 0) {
            if ((uint8_t)sub_1407caee0(this->f0x80_32, (uint32_t)v9) == 0) goto L_1436f2a40;
        }
        v10 = v6->f0x0_f32;
        if (v10 >= 0.0f) {
            this->f0x80_32 = f32_to_i64_trunc(v10 * 1000.0f);
            this->f0x84_32 = *(uint32_u *)&g_14abbef40;
        }
    }
L_1436f2a40:
    v11 = sub_1436f3790(v5, v2);
    v12 = *(uint32_u *)&g_14a943774;
    local_12c = 0;
    *(uint32_u *)local_128 = 0;
    local_134 = v12;
    sub_1436f3740(v5, v2, &local_12c, local_128);
    v13 = VCALL(v7, 1)(v7, 0x5ae93154, &local_12c, local_128);
    v14 = (uint32_t)v11;
    if ((uint8_t)v13 == 0) {
        v15 = (struct s_1436f2920_33 *)this->f0x168_64;
        v16 = VCALL(v15, 1)(v15, 0x5fb136b9);
        v17 = (void *)this->f0x148_64;
        v18 = this->f0x104_f32;
        v19 = this->f0x100_32;
        v20 = *(uint64_u *)(((uint8_t)v16 != 0 ? (uint64_t)v15 : 0) + 8) + (v14 << 6);
        v21 = *(float_u *)(v20 + 4);
        v22 = *(float_u *)(v20 + 12);
        local_130 = *(uint32_u *)(v20 + 16);
        v23 = v18 - *(float_u *)(((char *)(v17)) + (v14 << 2));
        v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, 0xc0490fdb));
        v25 = fmodf(v24 + v23, 6.2831855f);
        v26 = as_f32((uint32_t)v25) - v24;
        v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
        v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = f32_max_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v27));
        v30 = (uint32_t)v_fcmp_ole32x4(insert128(v28, as_u32(v29), 0, 32), (uint128_t)as_u32(v22)) & (uint32_t)v_fcmp_ole32x4(0x3f700000, v19);
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
        v32 = fmodf(v31 + v21, 6.2831855f);
        v33 = as_f32((uint32_t)v32) - v31;
        v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
        v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34)), v34, insert128(v34, as_u32(as_f32((uint32_t)v34) + 6.2831855f), 0, 32));
        v36 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)*(uint32_u *)(v20 + 8), 0, 4, 2, 3);
        v37 = v_select32x4(v_fcmp_ole32x4(0, v36), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v38 = v_fadd32x4(v37, v36);
        v39 = fmodf(v38, 6.2831855f);
        v40 = v_fsub32x4(v_shuffle32x4(v39, as_u128(fmodf(v_shuffle32x4(v38, v38, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v37);
        v41 = v_select32x4(v_fcmp_ole32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v40);
        v42 = v_select32x4(v_fcmp_ole32x4(0, v41), v41, v_fadd32x4(v41, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        v43 = v_shuffle32x4(v42, v42, 1, 1, 3, 3);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v43) > as_f32((uint32_t)v35))), 0)) {
            v44 = (uint8_t)v_fcmp_ole32x4(v35, v42) | (uint8_t)v_fcmp_ole32x4(v42, v43);
        } else {
            v44 = (uint8_t)v_fcmp_ole32x4(v35, v42) & (uint8_t)v_fcmp_ole32x4(v42, v43);
        }
        v45 = this->f0xf8_f32;
        v46 = *(float_u *)(v20 + 20);
        v47 = *(float_u *)(v20 + 24);
        this->f0xac_32 = 0;
        this->f0x4c_32 = 0;
        v48 = v45 > 0.0625f;
        this->f0x35_8 = v48 & v30;
        v49 = !(v45 > 0.0625f);
        if (__builtin_expect(!!(!v49), 1)) {
            if (this->f0x30_8 == 0) {
                v50 = f32_min_x86(as_f32(local_130), v22);
                this->f0xac_f32 = (v50 - as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 < v50), 0, 32), (uint128_t)as_u32(v50), (uint128_t)as_u32(f32_min_x86(v22, v29))))) / (v22 - v50) + 1.0f;
                if ((uint8_t)sub_140fa9290(a2->f0x9c_32) == 0) {
                    if ((v30 & 1) != 0) {
                        v51 = f32_max_x86(v46, 1.5f);
                        v52 = this->f0xac_f32;
                        v47 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52))), f32_max_x86(v46, 0.4f) - v51, v51);
                        goto L_b51;
                    }
                } else {
                    v53 = *(uint64_u *)&g_146df5b88;
                    v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
                    *(uint64_u *)&g_146df5b88 = v54;
                    v55 = f32_fma((float)(int32_t)((uint32_t)v54 & 0x7fff), 1.5259255e-5f, 2.0f);
                    if ((v30 & 1) != 0) {
                        v47 = 1.5f;
                    }
                    v47 = v55 * v47;
                }
                if (((((v8 & 2) == 0) | v30) & 1) == 0) {
                    v56 = as_f32(local_134);
                    this->f0x30_8 = 0;
                    v57 = as_f32(local_12c);
                    v58 = v56 * 2.5f;
                    goto L_b54;
                }
            L_b51:
                if (((((v8 & 4) == 0) | v44) & 1) == 0) {
                    v59 = as_f32(local_134);
                    this->f0x30_8 = 0;
                    v57 = as_f32(local_12c);
                    v58 = v59 * 2.5f;
                } else {
                    v57 = *(float_u *)local_128;
                    v58 = as_f32(local_134) / f32_max_x86(1e-6f, v47);
                }
            L_b54:
                v60 = this->f0x50_f32;
                if (!(v57 > v60)) {
                    if (!(v60 > v57)) {
                        this->f0x84_32 = 0xffffffff;
                        goto L_1436f33a2;
                    }
                    v61 = v60 - v58;
                    v62 = !(v57 > v61);
                } else {
                    v61 = v60 + v58;
                    v62 = !(v61 > v57);
                }
                this->f0x50_f32 = v61;
                if (v62) {
                    this->f0x84_32 = 0xffffffff;
                    goto L_1436f33a2;
                }
                this->f0x50_f32 = v57;
                this->f0x84_32 = 0xffffffff;
                goto L_1436f33a2;
            }
            if ((v30 & 1) != 0) {
                this->f0x84_32 = 0xffffffff;
                goto L_1436f33a2;
            }
        }
        this->f0x30_8 = 0;
        v63 = as_f32(local_134) * 2.5f;
        v64 = as_f32(local_12c);
        v65 = this->f0x50_f32;
        if (__builtin_expect(!!(!(v64 > v65)), 0)) {
            if (!(v65 > v64)) goto L_1436f31a1;
            v66 = v65 - v63;
            v67 = !(v64 > v66);
        } else {
            v66 = v65 + v63;
            v67 = !(v66 > v64);
        }
        this->f0x50_f32 = v66;
        if (!v67) {
            this->f0x50_f32 = v64;
        }
    L_1436f31a1:
        if ((v8 & 1) != 0) {
            this->f0x84_32 = 0xffffffff;
        } else if (!v49) {
            this->f0x84_32 = 0xffffffff;
        }
    L_1436f33a2:
        this->f0x5c_f32 = v29;
        this->f0x60_f32 = v22;
        this->f0x74_8 = v48;
    } else {
        v68 = (void *)this->f0x148_64;
        v69 = this->f0x104_f32;
        v70 = this->f0x100_32;
        v71 = v14 << 6;
        v72 = v7->f0x8_64 + v71;
        v73 = *(float_u *)(v72 + 8);
        v74 = *(uint32_u *)(v72 + 12);
        *(uint32_u *)&local_128[12] = *(uint32_u *)(v72 + 16);
        v75 = v14 << 2;
        v76 = v69 - *(float_u *)(((char *)(v68)) + v75);
        v77 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76), 0x40490fdb, 0xc0490fdb));
        v78 = fmodf(v77 + v76, 6.2831855f);
        v79 = as_f32((uint32_t)v78) - v77;
        *(uint128_t *)&local_128[48] = v74;
        v80 = v_select32x4(insert128(v78, (uint32_t)-(int32_t)(v79 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v78, as_u32(v79), 0, 32));
        *(uint64_u *)&local_128[16] = 0x8000000080000000;
        *(uint64_u *)&local_128[24] = 0x8000000080000000;
        v81 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
        v82 = insert128(v81, as_u32(f32_max_x86(as_f32((uint32_t)v81), as_f32((uint32_t)v80))), 0, 32);
        *(uint128_t *)&local_128[32] = v82;
        local_130 = (uint32_t)v_fcmp_ugt32x4(v82, v74) | (uint32_t)v_fcmp_ugt32x4(0x3f700000, v70);
        v83 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v73), 0x40490fdb, 0xc0490fdb));
        v84 = fmodf(v83 + v73, 6.2831855f);
        v85 = as_f32((uint32_t)v84) - v83;
        v86 = v_select32x4(insert128(v84, (uint32_t)-(int32_t)(v85 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v84, as_u32(v85), 0, 32));
        v87 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v86)), v86, insert128(v86, as_u32(as_f32((uint32_t)v86) + 6.2831855f), 0, 32));
        v88 = v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)*(uint32_u *)(v72 + 4), 0, 4, 2, 3);
        v89 = v_select32x4(v_fcmp_ole32x4(0, v88), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v90 = v_fadd32x4(v89, v88);
        v91 = fmodf(v90, 6.2831855f);
        v92 = v_fsub32x4(v_shuffle32x4(v91, as_u128(fmodf(v_shuffle32x4(v90, v90, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v89);
        v93 = v_select32x4(v_fcmp_ole32x4(v92, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v92);
        v94 = v_select32x4(v_fcmp_ole32x4(0, v93), v93, v_fadd32x4(v93, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        v95 = v_shuffle32x4(v94, v94, 1, 1, 3, 3);
        v96 = v_fcmp_ole32x4(v94, v87);
        v97 = v_fcmp_ole32x4(v95, v94);
        if (!(as_f32((uint32_t)v87) > as_f32((uint32_t)v95))) {
            v98 = (uint32_t)v97 | (uint32_t)v96;
        } else {
            v98 = (uint32_t)v97 & (uint32_t)v96;
        }
        v99 = (void *)v7->f0x18_64;
        *(uint32_u *)&local_128[4] = v98;
        v100 = (void *)this->f0x158_64;
        v101 = this->f0x124_f32;
        v102 = this->f0xf8_f32;
        v103 = this->f0x120_32;
        v104 = ((char *)(v99)) + v71;
        v105 = *(float_u *)(((char *)(v104)) + 8);
        v106 = *(uint32_u *)(((char *)(v104)) + 12);
        *(uint32_u *)&local_128[8] = *(uint32_u *)(((char *)(v104)) + 16);
        v107 = v101 - *(float_u *)(((char *)(v100)) + v75);
        v108 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v107), 0x40490fdb, 0xc0490fdb));
        v109 = fmodf(v108 + v107, 6.2831855f);
        v110 = as_f32((uint32_t)v109) - v108;
        v111 = v_select32x4(insert128(v109, (uint32_t)-(int32_t)(v110 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v109, as_u32(v110), 0, 32));
        v112 = v111 ^ *(uint128_u *)&local_128[16];
        *(uint128_t *)&local_128[16] = v106;
        v113 = f32_max_x86(as_f32((uint32_t)v112), as_f32((uint32_t)v111));
        v114 = (uint32_t)v_fcmp_ole32x4(insert128(v112, as_u32(v113), 0, 32), v106) & (uint32_t)v_fcmp_ole32x4(0x3f700000, v103);
        v115 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v105), 0x40490fdb, 0xc0490fdb));
        v116 = fmodf(v115 + v105, 6.2831855f);
        v117 = as_f32((uint32_t)v116) - v115;
        v118 = v_select32x4(insert128(v116, (uint32_t)-(int32_t)(v117 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v116, as_u32(v117), 0, 32));
        v119 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v118)), v118, insert128(v118, as_u32(as_f32((uint32_t)v118) + 6.2831855f), 0, 32));
        v120 = v_shuffle32x4((uint128_t)as_u32(v101), (uint128_t)*(uint32_u *)(((char *)(v104)) + 4), 0, 4, 2, 3);
        v121 = v_select32x4(v_fcmp_ole32x4(0, v120), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v122 = v_fadd32x4(v121, v120);
        v123 = fmodf(v122, 6.2831855f);
        v124 = v_fsub32x4(v_shuffle32x4(v123, as_u128(fmodf(v_shuffle32x4(v122, v122, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v121);
        v125 = v_select32x4(v_fcmp_ole32x4(v124, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v124);
        v126 = v_select32x4(v_fcmp_ole32x4(0, v125), v125, v_fadd32x4(v125, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        v127 = v_shuffle32x4(v126, v126, 1, 1, 3, 3);
        v128 = v_fcmp_ole32x4(v126, v119);
        v129 = v_fcmp_ole32x4(v127, v126);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v119) > as_f32((uint32_t)v127))), 0)) {
            v130 = (uint32_t)v129 | (uint32_t)v128;
        } else {
            v130 = (uint32_t)v129 & (uint32_t)v128;
        }
        v131 = this->f0x118_f32;
        v132 = (uint128_t)as_u32(v102 - this->f0xfc_f32);
        v133 = *(uint128_t *)&local_128[32];
        v134 = *(uint128_t *)&local_128[48];
        v135 = (uint128_t)as_u32(v131 - this->f0x11c_f32);
        v136 = (uint8_t)((uint32_t)v_fcmp_uge32x4(v132, 0) | (uint32_t)v_fcmp_uge32x4(0x3d800000, v132 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) & (v102 > 0.0625f);
        v137 = local_130;
        v138 = *(float_u *)(((char *)(v104)) + 20) + *(float_u *)(v72 + 20);
        v139 = *(float_u *)(((char *)(v104)) + 24) + *(float_u *)(v72 + 24);
        v140 = (uint8_t)((uint32_t)v_fcmp_uge32x4(v135, 0) | (uint32_t)v_fcmp_uge32x4(0x3d800000, v135 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) & (v131 > 0.0625f);
        this->f0x35_8 = v136 & v114 & ~v137 & v140;
        v141 = v136 | v140;
        this->f0xac_64 = 0;
        if (v141 != 0 && this->f0x30_8 == 0) {
            if (__builtin_expect(!!(v136 != 0), 0)) {
                v142 = f32_min_x86(*(float_u *)&local_128[12], as_f32((uint32_t)v134));
                this->f0xac_f32 = (v142 - as_f32((uint32_t)v_select32x4(insert128(v133, (uint32_t)-(int32_t)(as_f32((uint32_t)v133) < v142), 0, 32), (uint128_t)as_u32(v142), insert128(v134, as_u32(f32_min_x86(as_f32((uint32_t)v134), as_f32((uint32_t)v133))), 0, 32)))) / (as_f32((uint32_t)v134) - v142) + 1.0f;
            }
            if (v140 == 0) {
                v143 = as_f32(local_134);
                this->f0x30_8 = 0;
                v144 = as_f32(local_12c);
                v145 = v143 * 2.5f;
                goto L_b70;
            }
            v146 = *(uint128_t *)&local_128[16];
            v147 = f32_min_x86(*(float_u *)&local_128[8], as_f32((uint32_t)v146));
            this->f0xb0_f32 = (v147 - as_f32((uint32_t)v_select32x4(insert128(v112, (uint32_t)-(int32_t)(v113 < v147), 0, 32), (uint128_t)as_u32(v147), insert128(v146, as_u32(f32_min_x86(as_f32((uint32_t)v146), v113)), 0, 32)))) / (as_f32((uint32_t)v146) - v147) + 1.0f;
        }
        if ((v136 & v140) != 1) {
            v148 = as_f32(local_134);
            this->f0x30_8 = 0;
            v144 = as_f32(local_12c);
            v145 = v148 * 2.5f;
        } else if (this->f0x30_8 == 0) {
            v149 = 0.5f * v139;
            if ((uint8_t)sub_140fa9290(a2->f0x9c_32) == 0) {
                v150 = local_130;
                if ((((uint8_t)v150 | ~v114) & 1) == 0) {
                    v151 = 0.5f * v138;
                    v152 = f32_max_x86(v151, 1.5f);
                    v153 = (this->f0xb0_f32 + this->f0xac_f32) * 0.5f;
                    v149 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v153 < 0.0f) & as_u32(f32_min_x86(1.0f, v153))), f32_max_x86(v151, 0.4f) - v152, v152);
                    goto L_b67;
                }
                v154 = 1;
            } else {
                v155 = *(uint64_u *)&g_146df5b88;
                v156 = (uint64_t)(uint32_t)v155 * 0x5cdcfaa7 + (v155 >> 32);
                v157 = local_130;
                *(uint64_u *)&g_146df5b88 = v156;
                v158 = f32_fma((float)(int32_t)((uint32_t)v156 & 0x7fff), 1.5259255e-5f, 2.0f);
                v159 = (uint8_t)v157 | (v114 ^ 1);
                v154 = v159;
                if ((v159 & 1) == 0) {
                    v149 = 1.5f;
                }
                v149 = v158 * v149;
            }
            if ((v8 & 2) != 0) {
                if (__builtin_expect(!!((v154 & 1) != 0), 0)) {
                    v160 = as_f32(local_134);
                    this->f0x30_8 = 0;
                    v144 = as_f32(local_12c);
                    v145 = v160 * 2.5f;
                    goto L_b70;
                }
            }
        L_b67:
            if ((v8 & 4) == 0 || ((uint8_t)*(uint32_u *)&local_128[4] & v130 & 1) != 0) {
                v144 = *(float_u *)local_128;
                v145 = as_f32(local_134) / f32_max_x86(1e-6f, v149);
            } else {
                v161 = as_f32(local_134);
                this->f0x30_8 = 0;
                v144 = as_f32(local_12c);
                v145 = v161 * 2.5f;
            }
        } else {
            if (((v137 | ~v114) & 1) == 0) goto L_1436f3487;
            v162 = as_f32(local_134);
            this->f0x30_8 = 0;
            v144 = as_f32(local_12c);
            v145 = v162 * 2.5f;
        }
    L_b70:
        v163 = this->f0x50_f32;
        if (!(v144 > v163)) {
            if (!(v163 > v144)) goto L_1436f3487;
            v164 = v163 - v145;
            v165 = !(v144 > v164);
        } else {
            v164 = v163 + v145;
            v165 = !(v164 > v144);
        }
        this->f0x50_f32 = v164;
        if (!v165) {
            this->f0x50_f32 = v144;
        }
    L_1436f3487:
        v166 = (v8 & 1) == 0;
        if (v136 != 0) {
            v167 = v133;
        } else {
            v167 = 0x40490fdb;
        }
        this->f0x5c_32 = v167;
        if (v140 == 0) {
            v113 = 3.1415927f;
        }
        v168 = *(uint128_t *)&local_128[16];
        this->f0x64_f32 = v113;
        this->f0x60_32 = v134;
        this->f0x68_32 = v168;
        this->f0x70_32 = 0xbf800000;
        this->f0x74_8 = v141;
        if ((v166 & (v141 ^ 1)) == 0) {
            this->f0x84_32 = 0xffffffff;
        }
    }
    v169 = *(float_u *)local_128;
    v170 = this->f0x10_32;
    if (!(this->f0x50_f32 >= as_f32(as_u32(v169 + -0.08f) & 0x7fffffff))) {
        v171 = v170;
    } else {
        v172 = v170 + 1;
        this->f0x10_32 = v172;
        this->f0x30_8 = 1;
        this->f0x50_f32 = v169;
        v171 = v172;
    }
    this->f0x6c_32 = this->f0x40_32;
    if (v171 >= this->f0x144_32) {
        this->f0x88_32 = f32_to_i64_trunc(*(float_u *)(this->f0x160_64 + 4) * 1000.0f);
        this->f0x8c_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void class_1464b6000::sub_1436f35e0()
{
    float v1;
    uint8_t local_18[4];
    uint32_t local_14;

    local_14 = 0;
    sub_1436f3740(this->f0x10_32, this->f0x144_32, &local_14, local_18);
    v1 = f32_max_x86(this->f0x50_f32, as_f32(local_14));
    this->f0x40_32 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    return;
}

void class_1464b6000::sub_1436f3640()
{
    if (this->f0x38_8 == 0) {
        sub_142272330(0);
        this->f0x38_8 = 1;
    }
    return;
}

void sub_1436f3660(struct s_1436f3660_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x78_32 - 1;
    if (v1 > 9) {
        a1->f0x38_8 = 0;
        return;
    }
    v2 = a1->f0x7c_32;
    v3 = *(int32_u *)(g_146758d9c + ((uint64_t)v1 << 2)) + (uint64_t)g_146758d9c;
    switch ((uint64_t)v1) {
    case 0: case 1: case 5:
        ((void (*)(FD_ANYARGS))sub_142271e70)((v3 & 0xffffffffffffff00) | (uint8_t)(v2 == 0), 156);
        break;
    case 2: case 3: case 6: case 7: case 8: case 9:
        ((void (*)(FD_ANYARGS))sub_1422722a0)((v3 & 0xffffffffffffff00) | (uint8_t)(v2 == 0), 156);
        break;
    case 4:
        sub_142272000();
        break;
    default:
        __unreachable();
    }
    a1->f0x38_8 = 0;
    return;
}

void class_1464b6000::sub_1436f36b0()
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4;
    uint128_t local_38;

    v1 = this->f0x78_32;
    if (v1 - 1 > 9) {
        return;
    }
    if (v1 - 3 <= 1) {
        if ((uint8_t)sub_1407caee0(this->f0x88_32, this->f0x8c_32) != 0) {
            return;
        }
    }
    v2 = (uint64_t)(this->f0x7c_32 == 2) + 1;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)((void *)this)) + (v4 << 2) + 172);
        v6 = this->f0x40_32;
        local_38 = *(uint64_u *)(((char *)((void *)this)) + (v3 << 2) + 264);
        sub_142272390((uint8_t)v4, v6, v5, &local_38);
        v4 = v4 + 1;
        v3 = v3 + 8;
    } while (v2 != v4);
    return;
}

void sub_1436f3740(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    float v1, v2;

    if (a2 != 0) {
        v1 = (float)(int64_t)(uint64_t)(uint32_t)sub_1436f3790(a1, a2);
        v2 = 1.0f / (float)(int64_t)(uint64_t)a2;
        *(float_u *)a3 = v1 * v2;
        *(float_u *)a4 = (v1 + 1.0f) * v2;
    }
    return;
}

uint32_t sub_1436f3790(uint32_t a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a2 - 1;
    return a1 < v1 ? a1 : v1;
}

void class_1464b6000::sub_1436f37a0(uint32_t a2)
{
    float v1, v2, v4, v5, v7, v11, v13, v15, v20, v21, v22, v23, v24, v26, v27, v29, v40, v41, v42, v43,
        v44, v45, v47, v52, v53, v54, v55;
    uint32_t v3;
    uint128_t v6, v9, v12, v14, v16, v17, v18, v19, v28, v30, v31, v32, v33, v34, v35, v36, v37, v39,
        v46, v48, v49, v50, v51;
    uint64_t v8, v10, v25;
    uint8_t v38;
    uint128_t local_d8;

    if ((uint8_t)sub_140fa9290(a2) == 0) {
        return;
    }
    v1 = this->f0x10c_f32;
    v2 = this->f0x108_f32;
    v3 = this->f0x7c_32;
    v4 = as_f32((uint32_t)as_u128(atan2f((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), v1)));
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v11 = f32_fma(9.155553e-6f, (float)(int32_t)((uint32_t)v10 & 0x7fff), -0.15f) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32)));
    v12 = insert128(__clobbered_xmm3, as_u32(v11), 0, 32);
    if (v3 != 2) {
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v14 = fmodf(v13 + v11, 6.2831855f);
        v15 = as_f32((uint32_t)v14) - v13;
        v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16)), v16, insert128(v16, as_u32(as_f32((uint32_t)v16) + 6.2831855f), 0, 32));
        this->f0x104_32 = v17;
        v18 = cosf(v17);
        v19 = sinf(v17);
        v20 = f32_fma(v1, v1, v2 * v2);
        v21 = as_f32((uint32_t)v19) * as_f32(as_u32(v20) ^ 0x80000000);
        v22 = as_f32((uint32_t)v18) * v20;
        this->f0x10c_f32 = v22;
        this->f0x108_f32 = v21;
        v23 = f32_fma(v21, v21, v22 * v22);
        this->f0xf8_f32 = v23;
        v24 = v23;
        v25 = 256;
    } else {
        v26 = this->f0x12c_f32;
        v27 = f32_fma(v1, v1, v2 * v2);
        v28 = (uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_d8 = v28;
        v29 = this->f0x128_f32;
        v30 = v_shuffle32x4(as_u128(atan2f((uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000), v26)), v12, 0, 4, 2, 3);
        v31 = v_select32x4(v_fcmp_ole32x4(0, v30), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v32 = v_fadd32x4(v31, v30);
        v33 = fmodf(v32, 6.2831855f);
        v34 = v_fsub32x4(v_shuffle32x4(v33, as_u128(fmodf(v_shuffle32x4(v32, v32, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v31);
        v35 = v_select32x4(v_fcmp_ole32x4(v34, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v34);
        v36 = v_fcmp_ole32x4(0, v35);
        v37 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
        v38 = movemask64x2(v_shuffle32x4(v36, v36, 0, 0, 5, 5));
        if ((v38 & 2) == 0) {
            v37 = insert128(v37, as_u32(as_f32((uint32_t)v37) + 6.2831855f), 0, 32);
        }
        this->f0x104_32 = v37;
        v39 = cosf(v37);
        v40 = as_f32((uint32_t)as_u128(sinf(v37))) * as_f32((uint32_t)v28);
        v41 = as_f32((uint32_t)v39) * v27;
        this->f0x108_f32 = v40;
        this->f0x10c_f32 = v41;
        v42 = f32_fma(v40, v40, v41 * v41);
        this->f0xf8_f32 = v42;
        this->f0x100_f32 = f32_sqrt(v42);
        if ((v38 & 1) != 0) {
            v43 = as_f32((uint32_t)v35);
        } else {
            v43 = as_f32((uint32_t)v35) + 6.2831855f;
        }
        v10 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v44 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), 9.155553e-6f, -0.15f) + v43;
        v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v46 = fmodf(v45 + v44, 6.2831855f);
        v47 = as_f32((uint32_t)v46) - v45;
        v48 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v46, as_u32(v47), 0, 32));
        v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48)), v48, insert128(v48, as_u32(as_f32((uint32_t)v48) + 6.2831855f), 0, 32));
        this->f0x124_32 = v49;
        v50 = cosf(v49);
        v51 = sinf(v49);
        v52 = f32_fma(v26, v26, v29 * v29);
        v53 = as_f32((uint32_t)v51) * as_f32(as_u32(v52) ^ 0x80000000);
        v54 = v52 * as_f32((uint32_t)v50);
        this->f0x128_f32 = v53;
        this->f0x12c_f32 = v54;
        v55 = f32_fma(v53, v53, v54 * v54);
        this->f0x118_f32 = v55;
        v24 = v55;
        v25 = 288;
    }
    *(uint64_u *)&g_146df5b88 = v10;
    *(float_u *)(((char *)((void *)this)) + v25) = f32_sqrt(v24);
    return;
}

void class_1464b6000::dtor()
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    void *v4, *v5;

    this->vt = ((struct class_1464b6000_vtbl *)((void *)&g_1464b6000));
    sub_1436f3c70(this, 0);
    v1 = this->f0x13c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        v3 = 0;
        do {
            v4 = ((char *)((void *)this)) + v3;
            *(uint32_u *)(((char *)(v4)) + 324) = 0;
            v5 = ((char *)(v4)) + 328;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 320) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    this->f0x138_64 = 2;
    this->f0xf0_64 = 2;
    this->f0xc0_64 = 2;
    this->f0xa4_64 = 2;
    return;
}

void sub_1436f3c70(struct s_1436f3c70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2, v4, v5;
    uint16_t v3;
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint16_t local_1e;
    uint32_t local_1c;

    if ((uint8_t)a2 == 0) {
        if ((uint8_t)sub_142a20df0(0xbf676d8c) != 0) {
            sub_140ade020(0xbf676d8c, 0);
        }
    }
    if (a1->f0x160_64 == 0 || a1->f0x168_64 == 0) {
        return;
    }
    sub_1436f1140(&local_1c, a1->f0x7c_32);
    v1 = local_1c;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x170_8;
    if ((uint8_t)a2 == 0) {
        if (v2 != 0) {
            v3 = a1->f0x172_16;
            v4 = a1->f0x171_8;
            *(uint8_t *)local_24 = v2;
            *(uint8_t *)&local_24[1] = v4;
            *(uint16_u *)&local_24[2] = v3;
            ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_24, v4, (uint8_t)v3);
            a1->f0x170_32 = 0;
            sub_1436f1e00(a1->f0x78_32, 0);
        }
    } else {
        if (v2 != 0) {
            v5 = a1->f0x171_8;
            *(uint8_t *)local_28 = v2;
            *(uint8_t *)&local_28[1] = v5;
            sub_1405e4c60(local_24, local_28);
            if (*(uint32_u *)local_24 == v1) {
                return;
            }
            local_1e = a1->f0x170_16;
            sub_140001690(local_28, &local_1e);
            if (*(uint32_u *)local_28 == v1) {
                return;
            }
        }
        *(uint16_u *)local_28 = 0;
        sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_24)), 0, v1, 2, ((uint64_t)(local_28)));
        a1->f0x170_8 = *(uint8_t *)local_24;
        a1->f0x171_8 = *(uint8_t *)&local_24[1];
        a1->f0x172_16 = *(uint16_u *)&local_24[2];
    }
    return;
}

void sub_1436f3db0(uint128_t a1, uint128_t a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v10, v11;
    uint64_t v6, v9;
    float v12, v13;

    v1 = v_shuffle32x4(a2, a1, 0, 4, 2, 3);
    v2 = v_select32x4(v_fcmp_ole32x4(0, v1), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v3 = v_fadd32x4(v2, v1);
    v4 = fmodf(v3, 6.2831855f);
    v5 = fmodf(v_shuffle32x4(v3, v3, 1, 1, 3, 3), 6.2831855f);
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = v_fsub32x4(v_shuffle32x4(v4, v5, 0, 4, 2, 3), v2);
    v8 = v_select32x4(v_fcmp_ole32x4(v7, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v7);
    v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    v10 = v_select32x4(v_fcmp_ole32x4(0, v8), v8, v_fadd32x4(v8, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    v12 = as_f32((uint32_t)v11) + a3;
    v13 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), (as_f32((uint32_t)v10) - as_f32((uint32_t)v11)) * 3.051851e-5f, as_f32((uint32_t)v11));
    *(uint32_u *)a4 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < v12), 0, 32), insert128(v11, as_u32(v12), 0, 32), insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10) - a3, v13)), 0, 32));
    return;
}

void sub_1436f3f10(struct s_1436f3f10_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1436f3f10_32 *v1;
    struct s_1436f3f10_33 *v2;

    a1->f0x78_32 = a2;
    a1->f0x7c_32 = a3;
    v1 = (struct s_1436f3f10_32 *)sub_1436f0e00(a2);
    a1->f0x160_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = (struct s_1436f3f10_33 *)v1->f0x10_64;
        a1->f0x168_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x5ae93154)   != 0) {
            if (v2->f0x10_16 != v2->f0x20_16) {
                *(uint128_t *)&a1->f0x160_64 = 0;
                return;
            }
        }
        sub_1436f3fc0(a1);
        sub_1436f3c70(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        a1->f0x58_32 = 1;
        a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
        sub_1436f3660(a1); return;
    }
    a1->f0x168_64 = 0;
    return;
}

void sub_1436f3fc0(struct s_1436f3fc0_0 *a1)
{
    struct s_1436f3fc0_32 *v1, *v3, *v13;
    uint64_t v2, v4, v5, v6, v8, v12, v14, v15, v16, v18, v22, v25, v29;
    uint32_t v7, v10, v11, v17, v20, v21, v24, v27, v28;
    void *v9, *v19, *v26;
    float v23;
    uint32_t local_60;
    uint32_t local_5c;

    if (a1->f0x160_64 == 0) {
        return;
    }
    if (a1->f0x168_64 == 0) {
        return;
    }
    sub_144e52400(&g_146df5b88, *(uint32_u *)&g_14abbef40);
    v1 = (struct s_1436f3fc0_32 *)a1->f0x168_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 8);
    if (a1->f0x7c_32 != 2) {
        v3 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(v1, 0x5fb136b9)   != 0 ? v1 : NULL;
        if (v3->f0x10_16 == 0) {
            return;
        }
        v4 = 12;
        v5 = 0;
        do {
            local_60 = 0;
            v6 = v3->f0x8_64 + v4;
            sub_1436f3db0(*(uint32_u *)(v6 - 8), *(uint32_u *)(v6 - 4), *(uint32_u *)v6, &local_60);
            v7 = a1->f0x144_32;
            if (__builtin_expect(!!(v7 != a1->f0x140_32), 0)) {
                v8 = v7;
                v9 = (void *)a1->f0x148_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
                v11 = a1->f0x144_32;
                if (v11 != 0) {
                    memcpy(v9, ((void *)(a1->f0x148_64)), (uint64_t)v11 << 2);
                }
                v12 = a1->f0x148_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0x148_64 = (uint64_t)v9;
                a1->f0x140_32 = v10;
                v8 = a1->f0x144_32;
            }
            v5 = v5 + 1;
            a1->f0x144_32 = v8 + 1;
            *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = local_60;
            v4 = v4 + 64;
        } while (v5 < v3->f0x10_16);
    } else {
        v13 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(v1, 0x5ae93154)   != 0 ? v1 : NULL;
        if (v13->f0x10_16 == 0) {
            return;
        }
        v14 = 12;
        v15 = 0;
        do {
            local_5c = 0;
            v16 = v13->f0x8_64 + v14;
            sub_1436f3db0(*(uint32_u *)(v16 - 8), *(uint32_u *)(v16 - 4), *(uint32_u *)v16, &local_5c);
            v17 = a1->f0x144_32;
            if (v17 != a1->f0x140_32) {
                v18 = v17;
                v19 = (void *)a1->f0x148_64;
            } else {
                v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                v21 = a1->f0x144_32;
                if (v21 != 0) {
                    memcpy(v19, ((void *)(a1->f0x148_64)), (uint64_t)v21 << 2);
                }
                v22 = a1->f0x148_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                a1->f0x148_64 = (uint64_t)v19;
                a1->f0x140_32 = v20;
                v18 = a1->f0x144_32;
            }
            a1->f0x144_32 = v18 + 1;
            v23 = as_f32(local_5c);
            *(float_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = v23;
            v24 = a1->f0x154_32;
            if (v24 != a1->f0x150_32) {
                v25 = v24;
                v26 = (void *)a1->f0x158_64;
            } else {
                v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                v28 = a1->f0x154_32;
                if (v28 != 0) {
                    memcpy(v26, ((void *)(a1->f0x158_64)), (uint64_t)v28 << 2);
                }
                v29 = a1->f0x158_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                a1->f0x158_64 = (uint64_t)v26;
                a1->f0x150_32 = v27;
                v25 = a1->f0x154_32;
            }
            v15 = v15 + 1;
            a1->f0x154_32 = v25 + 1;
            *(float_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 2)) = 6.2831855f - v23;
            v14 = v14 + 64;
        } while (v15 < v13->f0x10_16);
    }
    return;
}

void sub_1436f42e0(struct s_1436f42e0_0 *a1, struct s_1436f42e0_1 *a2, struct s_1436f42e0_2 *a3)
{
    int32_t v1, v2, v5;
    uint64_t v3, v6, v7, v8;
    struct s_1436f42e0_32 *v4;

    v1 = a1->f0x58_32;
    if (v1 - 1 > 1) {
        v2 = v1;
    } else {
        a1->f0x58_32 = 5;
        v2 = 5;
    }
    v3 = sub_144dd7540(a2->f0x9c_32);
    if (v3 != 0) {
        sub_14498f0f0(((void *)(v3 + 1232)), a1->f0x78_32, v2);
    }
    a1->f0x84_32 = 0xffffffff;
    a1->f0x8c_32 = 0xffffffff;
    a1->f0x94_32 = 0xffffffff;
    v4 = (struct s_1436f42e0_32 *)sub_140d4def0(a3->f0x28_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v4->f0x20_64)), v4->f0x9c_32);
    }
    v6 = sub_1436f43a0(a1->f0x78_32);
    v7 = sub_144dc06c0(a1->f0xa0_32);
    v8 = sub_1436f43c0(a1->f0x58_32);
    sub_1436f1280((uint32_t)v8, (uint32_t)v7, (uint32_t)v6, v5); return;
}

int32_t sub_1436f43a0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 9) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1464ec840 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_1436f43c0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 4) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1464ec868 + ((uint64_t)v1 << 2));
    }
    return v2;
}
