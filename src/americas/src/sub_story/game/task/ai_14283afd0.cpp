#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd5d0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/camera/camera_141221fe0.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/camera/camera_141b8f640.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/physics/physics_1420b51e0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/task/ai_142838140.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/task/ai_14415a300.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"
#include "americas/src/sub_story/game/system/system_145cd06f0.h"

int8_t sub_14283afd0(struct s_14283afd0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if ((a2 & 1) == 0) {
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(a1->f0x9c_32))) + 4224) + 20) & 1) == 0) {
            v1 = ((uint64_t)(sub_1401a1810(0x364a29ec)));
            return v1 != 0;
        }
    }
    return 0;
}

void sub_14283b010(uint32_t a1, int32_t a2)
{
    if (((a2 > 2) | (a1 != 3)) != 0) {
        return;
    }
    sub_142838140(*(uint32_u *)&g_14a9ada18, 1.0f); return;
}

int8_t sub_14283b040(struct s_14283b040_0 *a1, struct s_14283b040_1 *a2)
{
    uint32_t v1, v2;
    bool v3;

    v2 = a2->f0x0_32;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!((v1 | v2) != 0), 1)) {
        if (((v2 ^ 1) | (v1 ^ 1)) != 0) {
            return 0;
        }
        v3 = a1->f0x8_32 == a2->f0x8_32;
    } else {
        v3 = a1->f0x8_64 == a2->f0x8_64;
    }
    return v3;
}

void sub_14283b070(struct s_14283b070_0 *a1, uint64_t a2)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = a2;
    return;
}

void sub_14283b080(struct s_14283b080_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 1;
    a1->f0x8_32 = a2;
    return;
}

struct s_14283b090_0 *sub_14283b090(struct s_14283b090_0 *a1, struct s_14283b090_1 *a2)
{
    uint32_t v1;

    a1->f0x0_32 = 0xffffffff;
    sub_14573bc70(((char *)((void *)a1)) + 8);
    a1->f0x10_32 = a2->f0x10_32;
    v1 = a2->f0x0_32;
    a1->f0x0_32 = v1;
    if (v1 == 1) {
        a1->f0x8_32 = a2->f0x8_32;
    } else if (v1 == 0) {
        a1->f0x8_64 = a2->f0x8_64;
    }
    return a1;
}

int8_t sub_14283b0e0(struct s_14283b040_0 *a1, struct s_14283b040_1 *a2)
{
    return sub_14283b040(a1, a2);
}

struct s_14283b0f0_0 *sub_14283b0f0(struct s_14283b0f0_0 *a1, struct s_14283b0f0_1 *a2)
{
    uint32_t v1;

    a1->f0x10_32 = a2->f0x10_32;
    v1 = a2->f0x0_32;
    a1->f0x0_32 = v1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        a1->f0x8_32 = a2->f0x8_32;
    } else if (v1 == 0) {
        a1->f0x8_64 = a2->f0x8_64;
        return a1;
    }
    return a1;
}

void sub_14283b120(struct s_14283b120_0 *a1, void *a2)
{
    struct s_14283b120_32 *v1;
    int32_t v2, v9;
    struct s_14283b040_0 *v3, *v6, *v7;
    uint64_t v4, v5;
    uint32_t v8;
    int64_t v10;
    uint8_t local_60[20];
    uint8_t local_48[16];

    sub_145cd06f0(((struct s_140242ce0_33 *)(local_60)));
    *(uint32_u *)&local_60[16] = *(uint32_u *)&g_14abbef40;
    sub_1420b51e0(((struct s_1406fccd0_0 *)(local_48)), a2);
    v1 = (struct s_14283b120_32 *)sub_141b8f640(((struct s_1400f9050_37 *)(local_48)));
    if (v1 == NULL) {
        sub_14283b070(((struct s_140057970_32 *)(local_60)), ((uint64_t)(a2)));
    } else {
        sub_14283b080(((struct s_140026270_2 *)(local_60)), v1->f0xa4_32);
        sub_14415a300(((struct s_14039dc10_72 *)(v1)), ((uint64_t)(a2)), *(uint32_u *)&local_60[16]);
        sub_14145e570(((struct s_1400fda80_32 *)(v1)), a2, 3, 1);
    }
    v2 = a1->f0x308_32;
    v3 = ((struct s_140eb3c40_35 *)(((char *)((void *)a1)) + 656));
    if (v2 < 1) {
        v4 = v2;
    } else {
        v5 = ((int64_t)v2 << 3) + ((int64_t)v2 << 4);
        v6 = ((struct s_140eb3c40_35 *)(((char *)((void *)a1)) + v5 + 656));
        v7 = v3;
        for (;;) {
            if ((uint8_t)sub_14283b0e0(v7, ((struct s_140eb3c40_35 *)(local_60))) != 0) break;
            if (v5 == 24) {
                v7 = v6;
                break;
            }
            v7 = ((struct s_140eb3c40_35 *)(((char *)((void *)v7)) + 24));
            v5 = v5 - 24;
        }
        if ((uint64_t)v7 != (uint64_t)v3 + (int64_t)v2 * 24) {
            v8 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 3) * 0xaaaaaaab;
            if (__builtin_expect(!!(v8 != -1), 0)) {
                *(uint32_u *)(((char *)((void *)v3)) + (uint64_t)v8 * 24 + 16) = *(uint32_u *)&local_60[16];
                v9 = v2;
                goto L_b12;
            }
        }
        v4 = (uint32_t)(v2 != 5 ? v2 : 4);
    }
    a1->f0x308_32 = v4 + 1;
    sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)v3)) + (int64_t)(int32_t)v4 * 24)), ((struct s_14283b090_0 *)(local_60)));
    v9 = a1->f0x308_32;
L_b12:
    v10 = v9;
    sub_14283b290(((struct s_14283b090_0 *)(v3)), ((struct s_14283b090_0 *)(((char *)((void *)v3)) + v10 * 24)), v10);
    sub_1406fcd00(((struct s_1406fccd0_0 *)(local_48)));
    return;
}

void sub_14283b290(struct s_14283b290_0 *a1, struct s_14283b290_1 *a2, int64_t a3)
{
    int64_t v1, v4, v5, v7, v10, v15, v20, v21, v26, v29, v30, v31, v33, v34, v35, v49, v52, v55;
    struct s_14283b290_1 *v2, *v25, *v38, *v43, *v46, *v47, *v48;
    int64_t v3, v6, v8, v9, v11, v14, v16, v17, v18, v19, v22;
    void *v12, *v23, *v32;
    struct s_14283b090_1 *v13;
    struct s_14283b8d0_1 *v24, *v28;
    struct s_14283b290_0 *v27, *v36, *v37, *v50, *v51, *v54;
    uint32_t v39, v40, v42, v44, v53;
    bool v41, v45;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            local_78 = (uint64_t)a2;
            v3 = v1 / 48;
            if (a3 < 1) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                local_60 = v5;
                v6 = v5 >> 1;
                local_68 = (uint64_t)a1 + v5 * 24;
                local_70 = (uint64_t)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v7 = v3 - 1;
                    sub_14283b090(((struct s_14283b090_0 *)(local_58)), ((struct s_14283b090_0 *)(((char *)((void *)a1)) + v7 * 24)));
                    if (v3 > v6) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = v9 << 1;
                            v8 = v10 + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + v9 * 48 + 64) <= *(uint32_u *)(((char *)((void *)a1)) + v8 * 24 + 16)) {
                                v8 = v10 + 2;
                            }
                            sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)a1)) + v9 * 24)), ((struct s_14283b090_0 *)(((char *)((void *)a1)) + v8 * 24)));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v8 == v6), 1)) {
                        sub_14283b0f0(((struct s_14283b090_0 *)(local_70)), ((struct s_14283b090_0 *)(local_68)));
                        v8 = local_60;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)((void *)a1)) + v11 * 24;
                            if (*(uint32_u *)(((char *)(v12)) + 16) <= *(uint32_u *)&local_58[16]) break;
                            sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)a1)) + v8 * 24)), ((struct s_14283b090_0 *)(v12)));
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)a1)) + v8 * 24)), ((struct s_14283b090_0 *)(local_58)));
                    v13 = (struct s_14283b090_1 *)local_78;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!((int64_t)((uint64_t)v13 - (uint64_t)a1) < 25), 0)) {
                    return;
                }
                for (;;) {
                    v13 = ((struct s_14283b090_0 *)(((char *)((void *)v13)) - 24));
                    sub_14283b090(((struct s_14283b090_0 *)(local_58)), v13);
                    sub_14283b0f0(v13, a1);
                    v14 = (uint64_t)v13 - (uint64_t)a1;
                    v15 = (v14 >> 3) * -6148914691236517205;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = v19 << 1;
                            v18 = v20 + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + v19 * 48 + 64) <= *(uint32_u *)(((char *)((void *)a1)) + v18 * 24 + 16)) {
                                v18 = v20 + 2;
                            }
                            sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)a1)) + v19 * 24)), ((struct s_14283b090_0 *)(((char *)((void *)a1)) + v18 * 24)));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v15 & 1) == 0 && v18 == v17) {
                        sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)a1)) + v17 * 24)), ((struct s_14283b090_0 *)(((char *)((void *)a1)) + v16 * 24)));
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b88;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = ((char *)((void *)a1)) + ((v22 + (v21 & 0xfffffffffffffffe)) << 3);
                        if (*(uint32_u *)(((char *)(v23)) + 16) <= *(uint32_u *)&local_58[16]) break;
                        sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)a1)) + v18 * 24)), ((struct s_14283b090_0 *)(v23)));
                        if (__builtin_expect(!!(v21 <= 1), 1)) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b88:
                    sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)a1)) + v18 * 24)), ((struct s_14283b090_0 *)(local_58)));
                    if (__builtin_expect(!!(v14 <= 24), 0)) {
                        return;
                    }
                }
            }
            v24 = ((struct s_14283b090_0 *)(((char *)((void *)a2)) - 24));
            local_60 = a3;
            local_68 = (uint64_t)v2;
            v25 = ((struct s_14283b090_0 *)(((char *)((void *)a1)) + v3 * 24));
            v26 = (uint64_t)v24 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v26 < 961), 0)) {
                v27 = a1;
                v28 = v24;
            } else {
                v29 = (v26 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v30 = v29 >> 3;
                v31 = (v29 & 0xfffffffffffffff8) * 3;
                v32 = ((char *)((void *)a1)) + v31;
                v33 = v30 << 1;
                local_70 = (uint64_t)v32;
                sub_14283b8d0(a1, ((struct s_14283b090_0 *)(v32)), ((struct s_14283b090_0 *)(((char *)((void *)a1)) + v30 * 48)));
                v34 = -v30;
                v35 = (v34 << 3) + (v34 << 4);
                sub_14283b8d0(((struct s_14283b090_0 *)(((char *)((void *)v25)) + v35)), v25, ((struct s_14283b090_0 *)(((char *)((void *)v25)) + v31)));
                v28 = ((struct s_14283b090_0 *)(((char *)((void *)v24)) + v35));
                sub_14283b8d0(((struct s_14283b090_0 *)(((char *)((void *)v24)) + (((-v33 << 1) - v33) << 3))), v28, v24);
                v27 = (struct s_14283b290_0 *)local_70;
            }
            sub_14283b8d0(v27, v25, v28);
            v2 = (struct s_14283b290_1 *)local_78;
            a2 = v25;
            while ((uint64_t)a2 > (uint64_t)a1) {
                if (a2->f0x10_32 != *(uint32_u *)(((char *)((void *)a2)) - 8)) break;
                a2 = ((struct s_14283b090_0 *)(((char *)((void *)a2)) - 24));
            }
            v36 = ((struct s_14283b090_0 *)(((char *)((void *)v25)) + 24));
            while ((uint64_t)v36 < (uint64_t)v2) {
                if (a2->f0x10_32 != v36->f0x10_32) break;
                v36 = ((struct s_14283b090_0 *)(((char *)((void *)v36)) + 24));
            }
            v37 = v36;
            v38 = a2;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v36 < (uint64_t)v2), 1)) {
                    v39 = a2->f0x10_32;
                    v40 = v36->f0x10_32;
                    v41 = v39 < v40;
                    if (__builtin_expect(!!(v39 <= v40), 1)) {
                        if (v41) goto L_14283b429;
                        if (v36 != v37) {
                            sub_14283b090(((struct s_14283b090_0 *)(local_58)), v37);
                            sub_14283b0f0(v37, v36);
                            sub_14283b0f0(v36, ((struct s_14283b090_0 *)(local_58)));
                        }
                        v37 = ((struct s_14283b090_0 *)(((char *)((void *)v37)) + 24));
                    }
                    v36 = ((struct s_14283b090_0 *)(((char *)((void *)v36)) + 24));
                    continue;
                }
            L_14283b429:
                if ((uint64_t)v38 > (uint64_t)a1) {
                    do {
                        v42 = a2->f0x10_32;
                        v43 = ((struct s_14283b090_0 *)(((char *)((void *)v38)) - 24));
                        v44 = *(uint32_u *)(((char *)((void *)v38)) - 8);
                        v45 = v44 < v42;
                        if (v44 <= v42) {
                            if (v45) goto L_b30;
                            v46 = ((struct s_14283b090_0 *)(((char *)((void *)a2)) - 24));
                            if (v38 == a2) {
                                a2 = v46;
                            } else {
                                sub_14283b090(((struct s_14283b090_0 *)(local_58)), v46);
                                sub_14283b0f0(v46, v43);
                                sub_14283b0f0(v43, ((struct s_14283b090_0 *)(local_58)));
                                a2 = v46;
                            }
                        }
                        v38 = v43;
                    } while ((uint64_t)v38 > (uint64_t)a1);
                    v38 = v43;
                }
            L_b30:
                if ((void *)v36 == v2 && (void *)v38 == a1) break;
                if (!((void *)v38 == a1)) {
                    v47 = ((struct s_14283b090_0 *)(((char *)((void *)v38)) - 24));
                    if (__builtin_expect(!!((void *)v36 == v2), 0)) {
                        v48 = ((struct s_14283b090_0 *)(((char *)((void *)a2)) - 24));
                        if (v38 != a2) {
                            sub_14283b090(((struct s_14283b090_0 *)(local_58)), v47);
                            sub_14283b0f0(v47, v48);
                            sub_14283b0f0(v48, ((struct s_14283b090_0 *)(local_58)));
                        }
                        v37 = ((struct s_14283b090_0 *)(((char *)((void *)v37)) - 24));
                        sub_14283b090(((struct s_14283b090_0 *)(local_58)), v48);
                        sub_14283b0f0(v48, v37);
                        sub_14283b0f0(v37, ((struct s_14283b090_0 *)(local_58)));
                        a2 = v48;
                    } else {
                        sub_14283b090(((struct s_14283b090_0 *)(local_58)), v36);
                        sub_14283b0f0(v36, v47);
                        sub_14283b0f0(v47, ((struct s_14283b090_0 *)(local_58)));
                        v36 = ((struct s_14283b090_0 *)(((char *)((void *)v36)) + 24));
                    }
                    v2 = (struct s_14283b290_1 *)local_78;
                    v38 = v47;
                } else {
                    if (v37 != v36) {
                        sub_14283b090(((struct s_14283b090_0 *)(local_58)), a2);
                        sub_14283b0f0(a2, v37);
                        sub_14283b0f0(v37, ((struct s_14283b090_0 *)(local_58)));
                    }
                    v37 = ((struct s_14283b090_0 *)(((char *)((void *)v37)) + 24));
                    sub_14283b090(((struct s_14283b090_0 *)(local_58)), a2);
                    sub_14283b0f0(a2, v36);
                    sub_14283b0f0(v36, ((struct s_14283b090_0 *)(local_58)));
                    v36 = ((struct s_14283b090_0 *)(((char *)((void *)v36)) + 24));
                    a2 = ((struct s_14283b090_0 *)(((char *)((void *)a2)) + 24));
                }
            }
            v49 = local_60;
            a3 = (v49 >> 2) + (v49 >> 1);
            if (!((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(local_68 - (uint64_t)v37))) {
                sub_14283b290(a1, a2, a3);
                a1 = v37;
                a2 = v2;
            } else {
                sub_14283b290(v37, v2, a3);
                v2 = a2;
                v37 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v37;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v50 = ((struct s_14283b090_0 *)(((char *)((void *)a1)) + 24));
    if ((void *)v50 == a2) {
        return;
    }
    v51 = a1;
    v52 = 0xffffffffffffffe8;
    do {
        sub_14283b090(((struct s_14283b090_0 *)(local_58)), v50);
        v53 = *(uint32_u *)&local_58[16];
        if (v53 <= a1->f0x10_32) {
            if (v53 <= *(uint32_u *)(((char *)((void *)v50)) - 8)) {
                v54 = v50;
                goto continue_b56;
            }
            v54 = v51;
            for (;;) {
                sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)v54)) + 24)), v54);
                if (*(uint32_u *)&local_58[16] > *(uint32_u *)(((char *)((void *)v54)) - 8)) {
                    v54 = ((struct s_14283b090_0 *)(((char *)((void *)v54)) - 24));
                } else {
                    break;
                }
            }
        } else {
            v55 = 0;
            do {
                sub_14283b0f0(((struct s_14283b090_0 *)(((char *)((void *)v50)) + v55)), ((struct s_14283b090_0 *)(((char *)((void *)v51)) + v55)));
                v55 = v55 - 24;
            } while (v52 != v55);
            v54 = a1;
        }
    continue_b56:
        sub_14283b0f0(v54, ((struct s_14283b090_0 *)(local_58)));
        v50 = ((struct s_14283b090_0 *)(((char *)((void *)v50)) + 24));
        v51 = ((struct s_14283b090_0 *)(((char *)((void *)v51)) + 24));
        v52 = v52 - 24;
    } while ((void *)v50 != a2);
    return;
}

void sub_14283b8d0(struct s_14283b8d0_0 *a1, struct s_14283b8d0_1 *a2, struct s_14283b8d0_2 *a3)
{
    uint32_t v1, v2;
    uint8_t local_38[24];

    v1 = a2->f0x10_32;
    if (v1 <= a1->f0x10_32) {
        v2 = v1;
    } else {
        sub_14283b090(((struct s_14283b090_0 *)(local_38)), a2);
        sub_14283b0f0(a2, a1);
        sub_14283b0f0(a1, ((struct s_14283b090_0 *)(local_38)));
        v2 = a2->f0x10_32;
    }
    if (a3->f0x10_32 > v2) {
        sub_14283b090(((struct s_14283b090_0 *)(local_38)), a3);
        sub_14283b0f0(a3, a2);
        sub_14283b0f0(a2, ((struct s_14283b090_0 *)(local_38)));
        if (a2->f0x10_32 > a1->f0x10_32) {
            sub_14283b090(((struct s_14283b090_0 *)(local_38)), a2);
            sub_14283b0f0(a2, a1);
            sub_14283b0f0(a1, ((struct s_14283b090_0 *)(local_38)));
        }
    }
    return;
}

int32_t sub_14283b980(struct s_14283b980_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (a2 == 0) {
        v1 = a1->f0x308_32;
    } else {
        v2 = a1->f0x308_32;
        if (__builtin_expect(!!(v2 < 1), 1)) {
            v1 = 0;
        } else {
            v3 = ((char *)((void *)a1)) + 672;
            v1 = 0;
            do {
                if ((uint32_t)sub_144dc06c0(*(uint32_u *)v3) > a2) {
                    return v1;
                }
                v1 = v1 + 1;
                v3 = ((char *)(v3)) + 24;
            } while ((uint64_t)v2 != v1);
            v1 = v2;
        }
    }
    return v1;
}

int32_t sub_14283b9e0(struct s_14283b9e0_0 *a1)
{
    struct s_14283b9e0_33 *v1, *v11;
    struct s_14283b9e0_34 *v2;
    float v3, v15, v18;
    uint8_t v4, v7;
    bool v5, v10, v25;
    uint64_t v6, v9, v21, v22, v23, v24, v27, v32;
    struct s_14283b9e0_35 *v8;
    uint32_t v12, v13, v26;
    struct s_14283b9e0_39 *v14;
    struct s_14283b9e0_40 *v16;
    uint128_t v17, v19;
    struct s_14283b9e0_42 *v20;
    void *v28, *v29, *v31;
    struct s_14283b9e0_43 *v30;
    struct s_141971180_0 *v33;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[60];

    v1 = (struct s_14283b9e0_33 *)a1->f0x268_64;
    v2 = (struct s_14283b9e0_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = *(float_u *)&g_14a9ada78;
        v4 = 0;
    } else {
        v5 = v2->f0xfa_8 == 8;
        v3 = *(float_u *)(v5 ? (uint64_t)&g_14a9ada7c : (uint64_t)&g_14a9ada78);
        v4 = v5;
    }
    v6 = sub_1407bc1b0(v1);
    v7 = a1->f0xf6a_8;
    if (((v6 == 0) | ((v7 & 8) == 0)) == 0) {
        v8 = (struct s_14283b9e0_35 *)sub_144df8430(((void *)(v6)));
        if (v8->f0x40_f32 > v3 * v8->f0x38_f32) {
            a1->f0xf6a_8 = v7 & 0xf7;
        }
    }
    v9 = sub_14527f5c0(v1, 0, 0, 1);
    if ((a1->f0xf69_8 & 0x10) != 0) {
        return 0;
    }
    v10 = v4 == 0;
    if (v10) {
        if ((uint8_t)v9 == 0) {
            if ((uint8_t)sub_140c97180(v1) == 0) {
                return 0;
            }
            v11 = (struct s_14283b9e0_33 *)a1->f0x268_64;
            goto L_b17;
        }
    } else if ((uint8_t)v9 == 0) {
        v11 = v1;
        goto L_b17;
    }
    v12 = v1->f0x9c_32;
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v12))) + 4264) + 3250) & 0xc4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144eda820(v12))) + 19) & 0x10) != 0), 0)) {
        return 0;
    }
    if ((a1->f0x31e_8 & 1) != 0) {
        return 0;
    }
    v11 = v1;
L_b17:
    if (__builtin_expect(!!((uint8_t)sub_14283afd0(v11, a1->f0xf68_8) == 0), 1)) {
        v13 = (a1->f0xf6a_8 & 8) == 0;
    } else {
        v14 = (struct s_14283b9e0_39 *)sub_1450f21c0(v1->f0x9c_32);
        v15 = a1->f0x3fc_f32;
        if (!(v15 > 0.0f)) {
            v16 = (struct s_14283b9e0_40 *)sub_144df8430(((void *)(v6)));
            if (!(0.0f >= v16->f0x40_f32)) {
                return 1;
            }
            if (v14 != NULL) {
                if ((uint8_t)sub_144ead4e0(v14->f0x8_64, ((void *)(v14->f0x28_64))) != 0) {
                    return 1;
                }
            }
            ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v17);
            v18 = as_f32((uint32_t)v17) + -2.5f;
            if (as_f32((uint32_t)sub_14062dac0(v1)) + 8.0f >= v18) {
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v19 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_98[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_98[32] = v19;
                *(ptr_u *)local_98 = local_98;
                *(uint32_u *)&local_98[8] = 5;
                *(uint32_u *)&local_98[24] = 0;
                *(uint8_t *)&local_98[28] = 0;
                *(uint64_u *)&local_98[16] = 0xffffffff00000000;
                *(uint32_u *)&local_98[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_98)));
                if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v1)), ((struct s_1403315c0_1 *)(local_98))) == 0) {
                    return 1;
                }
                if (!v10) {
                    if (sub_144eb3750(v2->f0x9c_32) == (uint64_t)v1) {
                        sub_144631490(v1->f0x9c_32, 0, v2);
                        sub_142b82820(v1, *(uint32_u *)&g_14abbef40);
                        goto L_14283bcea;
                    }
                }
                sub_1458fff20(v1->f0x9c_32, 500, 0xffffffff, 0);
                v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v21 = v20->f0x20_64;
                for (;;) {
                    if ((uint32_t)v21 == 0x1fffe) break;
                    v22 = (uint64_t)(uint32_t)v21 << 2;
                    v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                    v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                    v25 = v21 == v24;
                    if (__builtin_expect(!!(v21 == v24), 0)) {
                        v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                        v27 = v20->f0x28_64 + v22;
                        *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                        v28 = (void *)v20->f0x0_64;
                        if (v28 == NULL) break;
                        v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                        if (v20->f0x18_64 != 0) {
                            sub_14004c030(v20, v29);
                        }
                        ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v29))->ctor(2, 0);
                        v30 = (struct s_14283b9e0_43 *)sub_144da10f0(v1->f0x9c_32);
                        v31 = (void *)v30->f0x650_64;
                        VCALL(v31, 8)(v31, v29, 5);
                        VCALL(&v30->f0x640_64, 5)(((char *)((void *)v30)) + 1600);
                        goto L_14283bcea;
                    }
                    v21 = v25 ? v21 : v24;
                }
                __trap("bp");
            }
            sub_14016a100(((struct s_14016a100_0 *)(&local_b0)), v1, 0x8133de19);
            a1->f0x3fc_32 = 0x3f400000;
            *(ptr_u *)local_a8 = v1;
            v32 = local_b0;
            *(ptr_u *)local_98 = local_a8;
            *(ptr_u *)&local_98[8] = (void *)sub_14283be30;
            *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            *(uint64_u *)&local_a8[8] = v32;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
            v13 = 1;
        } else {
            a1->f0x3fc_f32 = v15 - *(float_u *)&g_14abbef4c;
            v13 = 1;
        }
    }
    return v13;
L_14283bcea:
    v33 = (struct s_141971180_0 *)sub_1407bc1b0(((struct s_1400016d0_33 *)(a1->f0x268_64)));
    sub_141971180(v33, v16->f0x38_f32 * 0.01f, 0);
    return 1;
}

void sub_14283be30(struct s_14283be30_0 *a1)
{
    struct s_14283be30_32 *v1;
    uint128_t v2, v6;
    uint64_t v3, v4, v12, v14, v16;
    struct s_14283be30_33 *v5;
    int32_t v7, v8, v11, v15;
    uint8_t v9, v13;
    struct s_14283be30_34 *v10;
    bool v17;
    uint8_t local_150[24];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[24];
    uint8_t local_f8[24];
    uint8_t local_d8[176];

    v1 = (struct s_14283be30_32 *)a1->f0x0_64;
    *(uint64_u *)local_150 = 0x364a29ec00000000;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_150[8])), 0);
    v2 = *(uint128_u *)local_150;
    local_128 = 0;
    v4 = a1->f0x8_64;
    v3 = *(uint64_u *)&local_150[16];
    *(uint64_u *)&local_f8[16] = v3;
    *(uint128_t *)local_f8 = v2;
    sub_141f9de60(((struct s_14128f0b0_0 *)(local_d8)), 0, 2.5f, ((struct s_140001830_35 *)(local_f8)), v4, 0, ((uint64_t)(&local_128)));
    v5 = (struct s_14283be30_33 *)sub_140871a00();
    if (v5 != NULL) {
        v6 = *(uint128_u *)local_150;
        v7 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&local_118[16] = *(uint64_u *)&local_150[16];
        *(uint128_t *)local_118 = v6;
        ((struct class_146209ce0 *)((struct class_146209ce0 *)v5))->ctor_2(0, v7, ((struct s_140001830_35 *)(local_118)));
    }
    local_138 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(local_d8)), v1, ((struct s_14128f0b0_3 *)(((char *)((void *)v5)) + 224)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_138)));
    v8 = v1->f0x9c_32;
    v9 = v5->f0xe8_8;
    if ((uint8_t)sub_14506d5a0(v8) == 0 || (v9 & 0xc) == 0) {
        sub_140557e50(((struct class_146209880 *)(v5)));
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        v11 = ((uint64_t)v5 - v10->f0x0_64) / v10->f0x8_32;
        v12 = v10->f0x28_64 + (v11 >> 3);
        v13 = atomic_and8(v12, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v11 & 7)));
        v14 = v10->f0x20_64;
        v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v10->f0x0_64 + v10->f0x8_32 * v11) = v14;
            v16 = atomic_cas64((uint64_t)&v10->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v11) + 0x100000000);
            v17 = v14 == v16;
            if (v14 != v16) {
                v14 = v17 ? v14 : v16;
            } else {
                break;
            }
        }
        if (v10->f0x18_64 != 0) {
            sub_140189080(v10, v5);
        }
    } else {
        sub_140871790(v8, v5);
    }
    return;
}

uint128_t sub_14283c000(struct s_14283c000_0 *a1, struct s_14283c000_1 *a2, struct s_14283c000_2 *a3, uint32_t a4, uint8_t a5)
{
    float v1, v55, v78, v83, v96, v97, v99, v101, v102, v103, v104;
    void *v2, *v66, *v70;
    uint128_t v3, v23, v27, v46, v53, v58, v67, v71, v77, v80, v81, v100;
    uint32_t v4, v5, v14, v21, v22, v25, v26, v35, v38, v39, v41, v44, v47, v49, v51, v56, v60, v61, v62,
        v63, v64, v65, v68, v69, v72, v73, v74, v75, v79, v84, v85, v86, v88, v89, v98, v105;
    struct s_14283c000_32 *v6;
    struct s_1440f7b60_0 *v7;
    uint64_t v8, v13, v16, v17, v28, v30, v33, v40, v45, v50, v52, v54, v94, v95;
    struct s_14283c000_33 *v9;
    bool v10;
    struct s_14283c000_34 *v11;
    struct s_14283c000_35 *v12;
    struct s_14283c000_36 *v15;
    int8_t v18, v19, v20, v32, v34, v37, v57, v82, v87, v90, v91, v93;
    struct s_144ec2da0_0 *v24;
    struct s_140e0f5a0_0 *v29;
    uint16_t v31;
    struct s_1404b7df0_0 *v36;
    struct s_14283c000_38 *v42;
    struct s_14283c000_39 *v43;
    struct s_140be9c30_0 *v48;
    struct s_14283c000_41 *v59;
    struct s_14283c000_43 *v76;
    struct s_14283c000_48 *v92;
    uint8_t local_d5;
    uint8_t local_d4[4];
    uint8_t local_d0[7];
    uint8_t local_c9[9];
    uint32_t local_c0;
    uint8_t local_bc[20];
    uint64_t local_a8;
    uint8_t local_9c[8];
    uint8_t local_92;
    uint8_t local_91[25];

    v1 = a1->f0xaf0_f32;
    *(float_u *)local_bc = v1;
    local_c0 = a1->f0xaf4_32;
    v2 = ((char *)((void *)a1)) + 2812;
    v3 = *(uint128_u *)v2;
    v4 = a1->f0xaf8_32;
    *(uint32_u *)local_d0 = a1->f0xb0c_32;
    v5 = a3->f0x9c_32;
    v6 = (struct s_14283c000_32 *)sub_144da6540(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return 0;
    }
    v7 = (struct s_1440f7b60_0 *)v6->f0x10b8_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return 0;
    }
    v8 = (uint64_t)a4 * 24;
    v9 = ((struct s_1402ce690_34 *)(((char *)((void *)&g_14a9adb0c)) + v8));
    v10 = a4 == 4;
    if (v10 || a4 == 1) {
        v11 = (struct s_14283c000_34 *)sub_144dd7540(v5);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_14283c000_35 *)v11->f0x898_64;
        if (((v12 == NULL) | ((v11->f0x10_8 & 0x20) == 0)) != 0) {
            return 0;
        }
        *(uint8_t *)local_d4 = a5;
        *(uint64_u *)&local_91[17] = ((uint64_u)(sub_1450dbe50(v5)));
        *(uint32_u *)&local_91[9] = 0;
        v13 = sub_14074f330(((struct s_14074f330_0 *)(((char *)((void *)v7)) + 3288)), 0);
        *(uint32_u *)local_9c = 0;
        *(uint8_t *)&local_d0[6] = v13;
        *(ptr_u *)&local_91[1] = v12;
        v14 = v12->f0x9c_32;
        v15 = (struct s_14283c000_36 *)sub_144ec2d10(v14);
        if (v15 != NULL) {
            *(uint32_u *)&local_91[9] = v15->f0xe8_32;
        }
        *(uint8_t *)local_c9 = 0;
        *(uint8_t *)local_d4 = *(uint8_t *)local_d4 ^ 1;
        v16 = sub_144e6ea40(a3->f0x9c_32);
        *(ptr_u *)&local_c9[1] = v9;
        if (v16 == 0) {
            v17 = v14;
        } else {
            sub_14004d4a0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v16))))), 0x3e33e438c, local_c9);
            if (__builtin_expect(!!((*(uint8_t *)local_c9 & 1) != 0), 0)) {
                v18 = *(uint8_t *)local_d4;
                *(uint32_u *)&local_9c[4] = 0;
                local_d5 = v18;
                v19 = 0;
                v20 = 0;
                v21 = 0;
                v22 = 0;
                goto L_b31;
            }
            v17 = *(uint32_u *)(*(uint64_u *)&local_91[1] + 156);
        }
        *(ptr_u *)&local_bc[4] = v15;
        *(uint8_t *)local_91 = 1;
        local_92 = 1;
        sub_141222b40((uint32_t)v17, local_91, &local_92);
        if ((*(uint8_t *)local_91 & local_92) != 0) {
            v23 = 0x3dcccccd;
        } else {
            v23 = 0x3f400000;
        }
        v24 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_bc[4]));
        if (v24 == NULL) {
            v25 = 0;
            v26 = 0;
        } else {
            v26 = (v17 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_144ec2f00(v24)) >= as_f32((uint32_t)v23));
            v27 = ((uint128_t (*)(FD_ANYARGS))sub_145048740)(v24,   &v28);
            v25 = (v28 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v27) >= as_f32((uint32_t)v23));
        }
        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_91[1]));
        if (a4 != 1) {
            v30 = sub_143857d20(a3, local_9c, 0.87f);
            v31 = a2->f0x2eb0_16;
            v32 = a2->f0x2eb2_8;
            v33 = a2->f0x308_64;
            v34 = a2->f0x2a45_8;
            local_d5 = (uint8_t)v30 & *(uint8_t *)local_d4;
            sub_14501bda0(v33, v34, &local_a8, v31, v32);
            v35 = *(uint32_u *)&g_14a9b3f50;
            v36 = (struct s_1404b7df0_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_a8)));
            v37 = 1;
            *(uint32_u *)&local_bc[16] = (uint32_t)sub_1404b7d40(v36, 0, 500, v23, v35, 1);
            sub_142232f10(a2);
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_a8, a2->f0x2eac_16, a2->f0x2eae_8);
            v38 = *(uint32_u *)&g_14a9b3f50;
            *(uint32_u *)&local_9c[4] = (uint32_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_a8))))), 0, 0.5f, v38);
            sub_1422340e0(a2, &local_a8);
            *(uint32_u *)local_d4 = (uint32_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_a8))))), 0, 300, 0.5f, v38, 1);
            sub_1422340e0(a2, &local_a8);
            v39 = *(uint32_u *)&g_14a9b3f50;
            v40 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_a8))))), 0, 500, 0.5f, v39, 1);
            sub_1422340e0(a2, &local_a8);
            v41 = *(uint32_u *)&g_14a9b3f50;
            v22 = (uint32_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_a8))))), 0, 500, 0.5f, v41, 1);
            v42 = (struct s_14283c000_38 *)sub_144da10f0(a3->f0x9c_32);
            if (v42 == NULL) {
                v21 = *(uint32_u *)local_d4;
                v15 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_bc[4]));
            } else {
                v43 = (struct s_14283c000_39 *)sub_144f3ea40(((struct class_146628a10 *)(v42->f0x650_64)), 248);
                if (v43 == NULL) {
                    v21 = *(uint32_u *)local_d4;
                    v15 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_bc[4]));
                } else if ((int32_t)v43->f0x26c_32 < 0) {
                    v21 = *(uint32_u *)local_d4;
                    v15 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_bc[4]));
                } else {
                    v44 = *(uint32_u *)local_d4;
                    v21 = ((uint64_t)v44 & 0xffffffffffffff00) | ((uint8_t)v44 & v43->f0x268_8);
                    v15 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_bc[4]));
                }
            }
            v19 = *(uint32_u *)&local_bc[16];
            if (__builtin_expect(!!((uint8_t)v40 != 0), 1)) {
                v20 = 0;
                goto L_b32;
            }
            v20 = 0;
        } else {
            *(uint32_u *)&local_91[13] = v25;
            *(uint32_u *)&local_bc[16] = v26;
            v45 = sub_143857d20(a3, local_9c, 0.55f);
            ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(v29,   &v46);
            if (!(as_f32((uint32_t)v46) > 0.5f)) {
                local_d5 = (uint8_t)v45 & *(uint8_t *)local_d4;
            } else {
                local_d5 = (uint8_t)sub_143857d20(a3, local_9c, 3.1415927f);
            }
            sub_142232eb0(a2, &local_a8);
            v47 = *(uint32_u *)&g_14a9b3f50;
            *(uint32_u *)&local_9c[4] = (uint32_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_a8))))), 0, 0.5f, v47);
            sub_142232e40(a2, &local_a8);
            v48 = (struct s_140be9c30_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_a8)));
            v37 = 1;
            *(uint32_u *)local_d4 = (uint32_t)sub_140be9b10(v48, 0, 250, 0.5f, v47, 1);
            sub_142232e40(a2, &local_a8);
            v49 = *(uint32_u *)&g_14a9b3f50;
            v50 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_a8))))), 0, 500, 0.5f, v49, 1);
            sub_142232e40(a2, &local_a8);
            v51 = *(uint32_u *)&g_14a9b3f50;
            v52 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_a8))))), 0, 500, 0.5f, v51, 1);
            v21 = *(uint32_u *)local_d4;
            v15 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_bc[4]));
            v19 = *(uint32_u *)&local_bc[16];
            v20 = *(uint32_u *)&local_91[13];
            v22 = v52;
            if ((uint8_t)v50 != 0) goto L_b32;
        }
    L_b31:
        *(v256_u *)(((char *)((void *)v7)) + 3088) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 3056) = v256(0, 0, 0, 0);
        v37 = 0;
    L_b32:
        if (v19 != 0 || v20 != 0) {
            sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a4, 0, 0.0f, 1, ((uint64_t)(local_bc)), ((uint64_t)(&local_c0)), ((uint64_t)(local_d0)));
            *(v256_u *)&a1->f0xaf0_32 = v256(0, 0, 0, 0);
            sub_14283cf70(a1, 0);
            v53 = *(uint32_u *)local_bc;
            v9 = ((struct s_1402ce690_34 *)(*(ptr_u *)&local_c9[1]));
            v4 = 0;
            v3 = v_shuffle32x4(0, v3, 0, 1, 2, 7);
        } else {
            *(uint32_u *)local_d4 = v21;
            *(uint32_u *)&local_bc[4] = v22;
            v54 = sub_1440f7b60(v7, a4 == 1 ? (uint32_t)250 : 300, 0xffffffff);
            sub_14283ccc0(((struct s_14283ccc0_0 *)(a1)), a3);
            v55 = *(float_u *)*(uint64_u *)&local_c9[1] * 1.5f;
            if ((uint8_t)v54 == 0) {
                v56 = 0;
                v57 = *(uint32_u *)&local_bc[4];
                v58 = (uint128_t)as_u32(v55);
            } else {
                v59 = (struct s_14283c000_41 *)sub_144fe37f0(*(uint32_u *)(*(uint64_u *)&local_91[1] + 156));
                if (!(v59 == NULL)) {
                    v60 = v59->f0x30_32;
                    if (v60 == 0) {
                        sub_140e0f5a0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_91[1])));
                        v56 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        v57 = *(uint32_u *)&local_bc[4];
                        v58 = (uint128_t)as_u32(v55);
                    } else {
                        v61 = v60 - 1;
                        v62 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
                        v63 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
                        v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
                        v65 = (v64 >> 16) ^ v64;
                        v66 = (void *)v59->f0x38_64;
                        v67 = (uint8_t)v65 & 0x7f;
                        v68 = v65 >> 7;
                        for (;;) {
                            v69 = v68 & v61;
                            v70 = ((char *)(v66)) + (uint64_t)v69 * 144;
                            v71 = *(uint128_t *)v70;
                            v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v72 != 0) {
                                v73 = (uint16_t)v72;
                                do {
                                    v74 = ctz32(v73);
                                    if (*(uint32_u *)(((char *)(v70)) + ((uint64_t)v74 << 3) + 16) != v62) goto continue_14283c747;
                                    v75 = (v69 << 4) | v74;
                                    if (v75 == -1) {
                                        sub_140e0f5a0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_91[1])));
                                        v56 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                        v57 = *(uint32_u *)&local_bc[4];
                                        v58 = (uint128_t)as_u32(v55);
                                        goto L_b52;
                                    }
                                    v76 = ((struct s_140004220_32 *)(*(ptr_u *)(v59->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v66)) + (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v74 & 0xf) << 3) + 20) << 3))));
                                    ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(*(uint64_u *)&local_91[1],   &v77);
                                    v56 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                    if (v76 == NULL) {
                                        v57 = *(uint32_u *)&local_bc[4];
                                        v58 = (uint128_t)as_u32(v55);
                                        goto L_b52;
                                    }
                                    v78 = v76->f0x10_f32;
                                    v57 = *(uint32_u *)&local_bc[4];
                                    if (!(v78 >= as_f32((uint32_t)v77))) {
                                        v58 = (uint128_t)as_u32(v55);
                                        goto L_b52;
                                    }
                                    v56 = 0;
                                    v58 = (uint128_t)as_u32((*(float_u *)*(uint64_u *)&local_c9[1] - v55) * as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v77) < 0.0f) & as_u32(f32_min_x86(v78, as_f32((uint32_t)v77)))) / v78 + v55);
                                    goto L_b52;
                                continue_14283c747:
                                    v79 = (v73 - 1) & v73;
                                    v73 = v79;
                                } while (v73 != 0);
                            }
                            if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) break;
                            v68 = v69 + 1;
                        }
                        sub_140e0f5a0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_91[1])));
                        v56 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        v57 = *(uint32_u *)&local_bc[4];
                        v58 = (uint128_t)as_u32(v55);
                    }
                } else {
                    sub_140e0f5a0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_91[1])));
                    v56 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    v57 = *(uint32_u *)&local_bc[4];
                    v58 = (uint128_t)as_u32(v55);
                }
            }
        L_b52:
            v80 = *(uint32_u *)(*(uint64_u *)&local_c9[1] + 8);
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                v56 = v56;
                v81 = sub_14127b380(v15);
                v57 = *(uint32_u *)&local_bc[4];
                if (as_f32((uint32_t)v81) >= 0.5f) {
                    v82 = *(uint32_u *)local_d4;
                    goto L_b59;
                }
            }
            if (v57 == 0) {
                v82 = *(uint32_u *)local_d4;
                if (v1 > *(float_u *)(*(uint64_u *)&local_c9[1] + 12) * *(float_u *)&g_1478b05e0) {
                    v83 = *(float_u *)(*(uint64_u *)&local_c9[1] + 4);
                    v80 = (uint128_t)as_u32(v83 + v83);
                }
            } else {
                v80 = *(uint32_u *)(*(uint64_u *)&local_c9[1] + 4);
                v82 = *(uint32_u *)local_d4;
            }
        L_b59:
            v84 = *(uint32_u *)&g_14abbef40;
            v85 = v82 != 0 ? v84 : 0;
            v86 = v37 != 0 ? v84 : 0;
            v4 = v57 != 0 ? v84 : 0;
            v87 = local_d5;
            v88 = v87 != 0 ? v84 : 0;
            if (!(v87 == 0)) {
                if (a1->f0x31d_8 != 0 || a1->f0x31c_8 == 1) {
                    v89 = v84;
                } else {
                    v89 = 0;
                }
                v90 = v37 | v57 | v82;
            } else {
                if ((v37 | v57 | v82) != 1) {
                    v9 = ((struct s_1402ce690_34 *)(*(ptr_u *)&local_c9[1]));
                    sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a4, 0, v80, v9->f0xc_f32 * *(float_u *)&g_1478b05d8 >= v1, ((uint64_t)(local_bc)), ((uint64_t)(&local_c0)), ((uint64_t)(local_d0)));
                    sub_14283cf70(a1, 0);
                    v89 = 0;
                    goto L_b80;
                }
                v90 = 1;
                v89 = 0;
            }
            if ((a1->f0xf69_8 & 0x10) != 0) {
                v91 = 0;
            } else {
                v92 = ((struct s_140150220_38 *)(*(ptr_u *)&local_91[17]));
                if (v92 == NULL) {
                    v91 = 1;
                    if ((uint8_t)v56 == 0) {
                        v91 = a1->f0x31c_8;
                    }
                } else {
                    v93 = v92->f0x78_8;
                    if (((uint8_t)v56 | v93) == 0) {
                        v91 = a1->f0x31c_8;
                    } else {
                        v91 = v93 ^ 1;
                    }
                }
            }
            if (v57 == 0) {
                if (v82 == 0) {
                    if (v90 != 0) {
                        v9 = ((struct s_1402ce690_34 *)(*(ptr_u *)&local_c9[1]));
                    } else {
                        v9 = ((struct s_1402ce690_34 *)(*(ptr_u *)&local_c9[1]));
                        sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a4, v91 == 0 ? (uint32_t)((uint64_t)((uint32_t)a1->f0x31d_8 & 1) * 3 + 1) : 5, v58, v9->f0xc_f32 * *(float_u *)&g_1478b05d0 >= v1, ((uint64_t)(local_bc)), ((uint64_t)(&local_c0)), ((uint64_t)(local_d0)));
                    }
                } else {
                    sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a4, (uint32_t)(((a1->f0xf6a_8 & 8) == 0) & v91) | 4, v58, 0, ((uint64_t)(local_bc)), ((uint64_t)(&local_c0)), ((uint64_t)(local_d0)));
                    if (*(uint8_t *)&local_9c[4] == 0) {
                        v9 = ((struct s_1402ce690_34 *)(*(ptr_u *)&local_c9[1]));
                    } else {
                        v94 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d0[6];
                        sub_14283cf70(a1, v94);
                        v9 = ((struct s_1402ce690_34 *)(*(ptr_u *)&local_c9[1]));
                    }
                }
            } else {
                sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a4, 3, v80, 0, ((uint64_t)(local_bc)), ((uint64_t)(&local_c0)), ((uint64_t)(local_d0)));
                v95 = 0;
                sub_14283cf70(a1, v95);
                v9 = ((struct s_1402ce690_34 *)(*(ptr_u *)&local_c9[1]));
            }
        L_b80:
            v96 = v9->f0x10_f32;
            v97 = *(float_u *)local_bc;
            v98 = *(uint32_u *)local_d0;
            v99 = v9->f0xc_f32 * *(float_u *)&g_1478b05d0;
            *(uint32_u *)local_d0 = v98 < 5 ? v98 : 5;
            v53 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v97 < v99), (uint128_t)as_u32(v99), (uint128_t)as_u32(f32_min_x86(v96, v97)));
            v3 = insert128(insert128(insert128((uint128_t)v86, v85, 32, 32), v88, 64, 32), v89, 96, 32);
        }
        if (!(as_f32((uint32_t)v53) > 0.0f)) {
            v100 = 0;
        } else {
            v101 = v9->f0xc_f32;
            v102 = v101 * *(float_u *)&g_1478b05d4;
            if (v102 >= as_f32((uint32_t)v53)) {
                v100 = 0x3f800000;
            } else if (v101 * *(float_u *)&g_1478b05d8 >= as_f32((uint32_t)v53)) {
                v100 = 0x3fa00000;
            } else if (v101 * *(float_u *)&g_1478b05dc >= as_f32((uint32_t)v53)) {
                v100 = 0x3fc00000;
            } else {
                v100 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) <= v101 * *(float_u *)&g_1478b05e0), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x4040000040400000, 0x4040000040400000));
            }
            if (local_d5 != 0) {
                if (__builtin_expect(!!(*(uint32_u *)&local_91[9] != 1), 1)) {
                    v103 = as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) <= v102), 0, 32), (uint128_t)*(uint32_u *)local_9c, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                } else {
                    v103 = 1.0f;
                }
                v100 = insert128(v100, as_u32(as_f32((uint32_t)v100) * v103), 0, 32);
            }
        }
        if (__builtin_expect(!!(a4 == 1), 0)) {
            v104 = as_f32((uint32_t)v53);
            goto L_b103;
        }
    } else {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_a8, a2->f0x2b10_16, a2->f0x2b12_8);
        v105 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_a8))))), 0, 0.5f, v105) != 0) {
            v53 = *(uint32_u *)(g_14a9adb1c + v8);
            v100 = 0;
        } else {
            v53 = 0;
            v100 = 0;
        }
    }
    if (__builtin_expect(!!(v10 || !(as_f32((uint32_t)v53) > 0.0f)), 1)) {
        v104 = as_f32((uint32_t)v53);
    } else {
        v104 = as_f32((uint32_t)v53);
        v100 = insert128(v53, as_u32(as_f32((uint32_t)v53) / v9->f0xc_f32), 0, 32);
    }
L_b103:
    a1->f0xaf0_f32 = v104;
    a1->f0xaf4_32 = local_c0;
    a1->f0xaf8_32 = v4;
    *(uint128_u *)v2 = v3;
    a1->f0xb0c_32 = *(uint32_u *)local_d0;
    return v100;
}

void sub_14283ccc0(struct s_14283ccc0_0 *a1, struct s_14283ccc0_1 *a2)
{
    uint32_t v1;
    struct s_14283ccc0_32 *v2;
    struct s_140fe1490_0 *v3;
    uint64_t v4;
    uint64_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_145268800(a2) != 0), 0)) {
        a1->f0xf54_64 = 0x100000003;
    } else {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_28, *(uint16_u *)&g_14ab7a3f0, *(uint8_t *)&g_14ab7a3f2);
        v1 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v1) != 0) {
            a1->f0xf54_64 = 0x100000003;
        }
    }
    v2 = (struct s_14283ccc0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140fe1490_0 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            if ((uint8_t)sub_140fe1490(v3, 0.1f) != 0) {
                a1->f0xf54_64 = 0x100000003;
            }
        }
    }
    if ((uint8_t)sub_145158560(a2->f0x9c_32, 1, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_145158560(a2->f0x9c_32, 4, 0) != 0) {
        v4 = 4;
    } else if ((uint8_t)sub_145158560(a2->f0x9c_32, 3, 0) != 0) {
        v4 = 3;
    } else if ((uint8_t)sub_145158560(a2->f0x9c_32, 2, 0) != 0) {
        v4 = 2;
    } else {
        if ((uint8_t)sub_145158560(a2->f0x9c_32, 1, 0) == 0) {
            return;
        }
        v4 = 1;
    }
    a1->f0xf58_32 = 1;
    a1->f0xf54_32 = *(uint32_u *)(g_1462f7c80 + (v4 << 2));
    return;
}

void sub_14283ce40(struct s_14283ce40_0 *a1, uint32_t a2, uint32_t a3, float a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4;
    uint8_t v3;
    uint32_t v5, v6, v7, v8, v9, v18, v19;
    float v10, v14, v15;
    int32_t v11;
    uint64_t v12, v13;
    bool v16, v17;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5;
    v4 = (void *)a8;
    v5 = a3 < 5 ? a3 : 5;
    v6 = a1->f0xf58_32;
    if (v6 == 1) {
        v7 = a1->f0xf54_32;
        v8 = v5 < v7 ? v5 : v7;
    } else if (v6 != 2) {
        v8 = v5;
    } else {
        v9 = a1->f0xf54_32;
        v8 = v5 > v9 ? v5 : v9;
    }
    v10 = *(float_u *)&g_14abbef4c;
    a1->f0xf54_64 = 0;
    v11 = *(uint32_u *)v4;
    v12 = (uint64_t)a2 * 24 + (uint64_t)g_14a9adb18;
    v13 = ((uint64_t)v8 << 2) + (uint64_t)g_1478b05d0;
    v14 = *(float_u *)v12 * *(float_u *)v13;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v15 = *(float_u *)v2;
        if (!(v14 > v15)) {
            if (!(v15 > v14)) goto L_b12;
            v15 = f32_fma(-v10, a4, v15);
            v16 = !(v14 > v15);
        } else {
            v15 = f32_fma(v10, a4, v15);
            v16 = !(v15 > v14);
        }
        *(float_u *)v2 = v15;
        if (!v16) {
            *(float_u *)v2 = v14;
            v15 = v14;
        }
    L_b12:
        v17 = f32_unordered(v15, v14);
        if (f32_lessgreater(v15, v14) || v17) {
            return;
        }
        v18 = ((int32_t)v5 <= v11 ? (int32_t)-(int32_t)((int32_t)v5 < v11) : 1) + v11;
        v19 = v18 < 5 ? v18 : 5;
        *(uint32_u *)v4 = v19;
        v13 = ((uint64_t)v19 << 2) + (uint64_t)g_1478b05d0;
    } else {
        *(float_u *)v2 = v14;
        *(uint32_u *)v4 = v8;
    }
    *(float_u *)v1 = *(float_u *)v12 * *(float_u *)v13;
    return;
}

void sub_14283cf70(struct s_14283cf70_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        a1->f0x31c_16 = 0;
        return;
    }
    if (a1->f0x31d_8 != 1) {
        a1->f0x31c_16 = 256;
        return;
    }
    a1->f0x31c_16 = 1;
    return;
}

void sub_14283cfa0(struct s_14283cfa0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14283cfa0_32 *v1;
    struct s_14283cfa0_33 *v2;
    struct s_14283cfa0_34 *v3;
    struct s_14283cfa0_35 *v4;
    uint64_t v5, v6, v11, v18, v27;
    uint128_t v7, v13, v14, v15, v16, v17;
    uint32_t v8, v12;
    struct s_14283cfa0_36 *v9;
    struct s_14283cfa0_38 *v10, *v22;
    bool v19;
    uint8_t v20, v21, v23, v25;
    struct s_14283cfa0_39 *v24;
    struct s_144e2d5a0_0 *v26;
    struct s_14283cfa0_41 *v28;
    float v29;
    struct s_14283cfa0_40 *v30;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_14283cfa0_32 *)a1->f0x268_64;
    v2 = (struct s_14283cfa0_33 *)sub_140a33620(v1, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14283cfa0_34 *)sub_1407bc1b0(((struct s_1400016d0_33 *)(a1->f0x268_64)));
    if (v3 != NULL) {
        if (a1->f0xb10_f32 > -1.0f) {
            return;
        }
        if ((a1->f0xf68_8 & 1) == 0) {
            if (a1->f0xb14_8 == 0) {
                v4 = (struct s_14283cfa0_35 *)sub_144df8430(v3);
                if (v3->f0x6c_f32 >= v4->f0x40_f32 / v4->f0x3c_f32) {
                    a1->f0xb14_8 = 1;
                }
            }
        }
        v5 = sub_14283b9e0(a1);
        v6 = a2;
        v7 = sub_14283c000(a1, v2, v1, v6, (uint8_t)a3);
        if (a2 == 4 || a2 == 1) {
            v8 = v1->f0x9c_32;
            v9 = (struct s_14283cfa0_36 *)sub_144dd7540(v8);
            if (__builtin_expect(!!(v9 != NULL && v9->f0x898_64 != 0), 1)) {
                if ((*(uint8_t *)(sub_144fa1860(v8) + 3677) & 4) != 0) {
                    return;
                }
            }
            if (a1->f0x540_8 == 1) {
                v10 = (struct s_14283cfa0_38 *)a1->f0xa70_64;
                if (v10 != NULL) {
                    if ((uint8_t)sub_1446aee40(((void *)(v10->f0x78_64)), v10->f0x80_32) != 0) {
                        a1->f0xb10_32 = v7;
                        return;
                    }
                }
            }
            v11 = sub_14283d3a0(*(uint32_u *)(a1->f0x268_64 + 156));
            if (!(as_f32((uint32_t)v7) > 0.0f) || (uint8_t)v11 == 0) {
                a1->f0xb10_32 = v7;
                return;
            }
            if (v3->f0x78_8 != 1) {
                a1->f0xb10_32 = v7;
                return;
            }
        } else {
            if ((uint8_t)a3 != 0) {
            } else {
                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_78, v2->f0x2b58_16, v2->f0x2b5a_8);
                v12 = *(uint32_u *)&g_14a9b3f50;
                v13 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), v12) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_70, v2->f0x2b54_16, v2->f0x2b56_8);
                v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v12);
                v15 = v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, 1, 5), v14, 0, 1, -1, 4);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (!(0.75f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                } else {
                    sub_140f1bc90(((struct s_140f1bc90_0 *)(v2)));
                }
            }
            v18 = sub_140be9bd0(v2);
            v19 = as_f32((uint32_t)v7) > 1.0f;
            if (a1->f0x540_8 != 1) {
                v20 = v18;
                v21 = 0;
            } else {
                v22 = (struct s_14283cfa0_38 *)a1->f0xa70_64;
                if (__builtin_expect(!!(v22 == NULL), 1)) {
                    v20 = v18;
                    v21 = 0;
                } else {
                    v21 = (uint8_t)sub_1446aee40(((void *)(v22->f0x78_64)), v22->f0x80_32);
                    v20 = v18;
                }
            }
            v23 = (uint8_t)v5 & v19;
            v24 = (struct s_14283cfa0_39 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x268_64 + 156));
            if (v24 == NULL) {
                v25 = 1;
            } else {
                v26 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v24);
                v25 = !(as_f32((uint32_t)sub_144e2d5a0(v26, ((struct s_1400016d0_33 *)(v24->f0x8_64 & 0xfffffffffffffff0)), &local_78, 0, 0)) >= 1.501f);
            }
            v27 = v6 * 24;
            if (v23 == 0) {
                if (!(v20 == 0)) {
                    v28 = (struct s_14283cfa0_41 *)sub_144df8430(v3);
                    v29 = v28->f0x40_f32;
                    if (v29 > 0.0f || v29 > v28->f0x38_f32 * *(float_u *)&g_14a9ada78) {
                        a1->f0xaf0_f32 = *(float_u *)(g_14a9adb18 + v27) + -0.01f;
                    }
                } else {
                    if (!(as_f32((uint32_t)v7) > 1.0f)) {
                        a1->f0xb10_32 = v7;
                        return;
                    }
                }
                v7 = 0x3f800000;
                a1->f0xb10_32 = v7;
                return;
            }
            v30 = (struct s_14283cfa0_40 *)sub_144dd7540(v1->f0x9c_32);
            if (v30 == NULL) {
                if ((v21 | v25) != 0) {
                    a1->f0xb10_32 = v7;
                    return;
                }
            } else if ((v21 | v25 | ((v30->f0x12_8 & 0x20) >> 5)) != 0) {
                a1->f0xb10_32 = v7;
                return;
            }
            if ((uint8_t)sub_14283d3a0(*(uint32_u *)(a1->f0x268_64 + 156)) != 0) {
                v7 = (uint128_t)as_u32(f32_fma(*(float_u *)(g_14a9adb20 + v27), f32_max_x86(0.0f, as_f32((uint32_t)v7) + -1.0f), 1.0f));
                a1->f0xb10_32 = v7;
                return;
            }
        }
        a1->f0xf6a_8 = a1->f0xf6a_8 | 8;
        a1->f0xb10_32 = v7;
    }
    return;
}

int8_t sub_14283d3a0(uint32_t a1)
{
    struct s_14283d3a0_32 *v1;
    struct s_14283d3a0_33 *v2;
    uint64_t v3;
    struct s_14283d3a0_36 *v4;

    v1 = (struct s_14283d3a0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (struct s_14283d3a0_33 *)v1->f0x8e8_64;
        if (((v2 != NULL) & (v1->f0x11_8 >> 3)) == 1) {
            v3 = ((uint64_t)(sub_1450dbe50(v2->f0x9c_32)));
            if (v3 != 0) goto L_b4;
        }
    }
    v3 = ((uint64_t)(sub_1450dbe50(a1)));
    if (v3 == 0) {
        return 1;
    }
L_b4:
    sub_14097da40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1584))), v3);
    v4 = (struct s_14283d3a0_36 *)sub_144df8430(((void *)(v3)));
    return v4->f0x40_f32 > 0.0f;
}

uint128_t sub_14283d430(float a1)
{
    if (!(a1 > 5.0f)) {
        return (uint128_t)(uint32_t)-(int32_t)(0.0f < a1) & 0x3f800000;
    }
    return (uint128_t)as_u32(f32_fma(*(float_u *)&g_14a9adb20, f32_max_x86(0.0f, f32_fma(a1, 0.2f, -1.0f)), 1.0f));
}

float sub_14283d480(struct s_14283d480_0 *a1, uint32_t a2)
{
    float v1, v13, v23, v82, v83, v84, v107, v114, v121, v122, v123, v127, v130, v131, v132, v136;
    struct s_14283d480_32 *v2;
    struct s_14283d480_33 *v3;
    uint32_t v4, v7, v15, v29, v31, v39, v44, v45, v50, v51, v53, v54, v56, v57, v60, v69, v71, v72, v73,
        v74, v86, v89, v91, v92, v93, v94, v95, v98, v99, v102, v103, v104, v105, v108, v110, v115, v124,
        v125, v126;
    struct s_14283d480_34 *v5, *v16;
    uint64_t v6, v10, v12, v24, v33, v37, v42, v48, v52, v55, v58, v79, v118, v119, v120;
    struct s_14004d4a0_0 *v8;
    struct s_14283d480_35 *v9;
    struct s_14283d480_36 *v11;
    uint8_t v14, v18, v19, v21, v22, v27, v34, v36, v38, v41, v43, v47, v49, v63, v64, v65, v66, v67,
        v68, v70, v87, v109, v111, v113, v116, v117, v129;
    struct s_144ec2da0_0 *v17;
    uint128_t v20, v62, v75, v81, v85, v97, v101, v128;
    struct s_14283d480_37 *v25;
    void *v26, *v28, *v30, *v59, *v78, *v96, *v100;
    struct s_144db8640_0 *v32;
    uint16_t v35, v40, v46;
    struct s_144db8640_0 *v61;
    bool v76;
    struct s_14283d480_41 *v77;
    struct s_144ec2da0_0 *v80;
    struct s_14283d480_42 *v88;
    struct s_14283d480_43 *v90;
    struct s_14283d480_44 *v106;
    struct s_140140130_0 *v112;
    struct s_14283d480_46 *v133;
    struct s_14283d480_47 *v134;
    struct s_14283d480_48 *v135;
    uint8_t local_158[4];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_12d;
    uint8_t local_12c[4];
    uint8_t local_127;
    uint8_t local_126;
    uint8_t local_125;
    uint8_t local_124[4];
    uint8_t local_120[4];
    uint8_t local_11a;
    uint8_t local_119;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[7];
    uint8_t local_109[9];
    uint8_t local_100[32];
    uint32_t local_e0;
    uint8_t local_da;
    uint8_t local_d9;
    uint8_t local_d8[32];

    sub_14283b9e0(a1);
    v1 = a1->f0xb10_f32;
    if (__builtin_expect(!!(v1 > -1.0f), 0)) {
        return v1;
    }
    if (a2 != 4 && a2 != 1) {
        return 0.0f;
    }
    v2 = (struct s_14283d480_32 *)a1->f0x268_64;
    v3 = (struct s_14283d480_33 *)sub_1450718b0(v2, 1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0.0f;
    }
    v4 = v2->f0x9c_32;
    v5 = (struct s_14283d480_34 *)sub_144e58940(v4);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0.0f;
    }
    if (v5->f0x30_8 != 2) {
        return 0.0f;
    }
    *(uint8_t *)local_109 = 0;
    v6 = sub_144e6ea40(v4);
    if (v6 == 0) {
        v7 = v4;
        v8 = NULL;
    } else {
        v8 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v6)));
        sub_14004d4a0(v8, 0x3e33e438c, local_109);
        if ((*(uint8_t *)local_109 & 1) != 0) {
            return 0.0f;
        }
        v7 = v2->f0x9c_32;
    }
    v9 = (struct s_14283d480_35 *)sub_144fa1860(v7);
    if (v9 != NULL && (v9->f0xe5d_8 & 4) != 0) {
        return 0.0f;
    }
    v10 = sub_1407bc1b0(((struct s_1400016d0_33 *)(a1->f0x268_64)));
    if (v10 == 0) {
        return 0.0f;
    }
    if (sub_144d9f7c0(v7) == 0) {
        return 0.0f;
    }
    v11 = (struct s_14283d480_36 *)sub_144da6540(v7);
    if (v11 == NULL) {
        return 0.0f;
    }
    v12 = v11->f0x10b8_64;
    *(uint64_u *)&local_109[1] = v12;
    if (v12 == 0) {
        return 0.0f;
    }
    v13 = a1->f0xaf0_f32;
    *(ptr_u *)&local_d8[16] = v8;
    *(uint64_u *)&local_d8[8] = v10;
    *(uint64_u *)&local_100[24] = (uint64_t)a2 * 3;
    *(float_u *)local_110 = v13;
    local_114 = a1->f0xaf4_32;
    local_118 = a1->f0xb0c_32;
    v15 = a1->f0xb04_32;
    v14 = v5->f0x30_8;
    local_d9 = 1;
    local_da = 1;
    *(uint32_u *)local_12c = v15;
    v16 = v14 != 2 ? NULL : v5;
    sub_141222b40(v16->f0x9c_32, &local_d9, &local_da);
    v17 = (struct s_144ec2da0_0 *)sub_144ec2d10(v16->f0x9c_32);
    v18 = local_d9;
    v19 = local_da;
    *(ptr_u *)&local_100[8] = v16;
    ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(v16,   &v20);
    *(ptr_u *)&local_d8[24] = v17;
    if (v17 == NULL) {
        v21 = 0;
        v22 = 0;
    } else {
        if ((v18 & v19) != 0) {
            v23 = 0.1f;
        } else {
            v23 = 0.75f;
        }
        v21 = as_f32((uint32_t)sub_144ec2f00(v17)) >= v23;
        v22 = as_f32((uint32_t)sub_145048740(v17)) >= v23;
    }
    v24 = *(uint64_u *)&local_100[24] << 3;
    v25 = ((struct s_14283d480_37 *)(((char *)((void *)&g_14a9adb0c)) + v24));
    v26 = *(ptr_u *)&local_109[1];
    *(ptr_u *)&local_100[24] = ((char *)((void *)a1)) + 2800;
    *(uint8_t *)&local_110[6] = (uint8_t)sub_14074f330(((struct s_14074f330_0 *)(((char *)(v26)) + 3288)), 0);
    local_e0 = 0;
    if (a2 != 1) {
        v27 = (uint8_t)sub_143857d20(v2, &local_e0, 0.87f);
        v28 = ((char *)((void *)v3)) + ((uint64_t)(uint32_t)sub_140bed7f0(*(uint8_t *)(*(uint64_u *)&local_100[8] + 250)) << 2);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_100, *(uint16_u *)(((char *)(v28)) + 0x2a50), *(uint8_t *)(((char *)(v28)) + 0x2a52));
        v29 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), 0, 0.5f, v29) != 0) goto L_b42;
        v30 = ((char *)((void *)v3)) + ((uint64_t)(uint32_t)sub_140bed7f0(*(uint8_t *)(*(uint64_u *)&local_100[8] + 250)) << 2);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_d8, *(uint16_u *)(((char *)(v30)) + 0x2a50), *(uint8_t *)(((char *)(v30)) + 0x2a52));
        v21 = (uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), 0, 500, 0.5f, v29, 1);
        v22 = 0;
    } else {
        v27 = (uint8_t)sub_143857d20(v2, &local_e0, v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32((uint32_t)v20)), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd)));
    }
    if (v21 == 0 && v22 == 0) {
        sub_14283ccc0(((struct s_14283ccc0_0 *)(a1)), v2);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_100, v3->f0x2eac_16, v3->f0x2eae_8);
        v31 = *(uint32_u *)&g_14a9b3f50;
        v32 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100)));
        v33 = sub_1452d2970(v32, 0, 0.5f, v31);
        local_127 = 1;
        if (__builtin_expect(!!((uint8_t)v33 != 0), 0)) {
            v34 = 1;
        } else {
            sub_142232eb0(v3, local_d8);
            v34 = (uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), 0, 0.5f, v31);
        }
        v35 = v3->f0x2eac_16;
        v36 = v3->f0x2eae_8;
        *(uint8_t *)local_124 = v34;
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_100, v35, v36);
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), 0, 0.5f, v31) == 0) {
            sub_142232eb0(v3, local_d8);
            local_127 = (uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), 0, 0.5f, v31);
        }
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_100, v3->f0x2eac_16, v3->f0x2eae_8);
        v37 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), 0, 500, 0.5f, v31, 1);
        v38 = 1;
        local_12d = 1;
        if ((uint8_t)v37 == 0) {
            sub_142232eb0(v3, local_d8);
            v39 = *(uint32_u *)&g_14a9b3f50;
            local_12d = (uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), 0, 500, 0.5f, v39, 1);
        }
        v40 = v3->f0x2eac_16;
        v41 = v3->f0x2eae_8;
        v42 = v3->f0x308_64;
        v43 = v3->f0x2a45_8;
        local_11a = v27;
        sub_14501bda0(v42, v43, local_100, v40, v41);
        v44 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), 0, 500, 0.5f, v44, 0) == 0) {
            sub_142232eb0(v3, local_d8);
            v45 = *(uint32_u *)&g_14a9b3f50;
            v38 = (uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), 0, 500, 0.5f, v45, 0);
        }
        v46 = v3->f0x2eac_16;
        v47 = v3->f0x2eae_8;
        v48 = v3->f0x308_64;
        v49 = v3->f0x2a45_8;
        *(uint8_t *)local_120 = v38;
        *(ptr_u *)&local_100[16] = v25;
        sub_14501bda0(v48, v49, local_100, v46, v47);
        v50 = *(uint32_u *)&g_14a9b3f50;
        v51 = a2 == 1 ? (uint32_t)250 : 300;
        v52 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), 0, v51, 0.5f, v50, 1);
        local_126 = 1;
        if (__builtin_expect(!!((uint8_t)v52 == 0), 1)) {
            sub_142232eb0(v3, local_d8);
            v53 = *(uint32_u *)&g_14a9b3f50;
            local_126 = (uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), 0, v51, 0.5f, v53, 1);
        }
        *(uint8_t *)local_12c = (uint8_t)sub_1440f7b60(((struct s_140bb08f0_32 *)(*(uint64_u *)&local_109[1])), v51, 0xffffffff);
        sub_142232e40(v3, local_100);
        v54 = *(uint32_u *)&g_14a9b3f50;
        v55 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), 0, 0.039f, v54);
        sub_142232e40(v3, local_100);
        local_119 = (uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), 0, 500, 0.039f, v54, 1);
        sub_142232e40(v3, local_100);
        v56 = *(uint32_u *)&g_14a9b3f50;
        local_125 = (uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), 0, 500, 0.039f, v56, 0);
        sub_142232e40(v3, local_100);
        v57 = *(uint32_u *)&g_14a9b3f50;
        v58 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), 0, 500, 0.039f, v57, 1);
        if (a2 != 4) {
            sub_142232e40(v3, local_100);
        } else {
            v59 = ((char *)((void *)v3)) + ((uint64_t)(uint32_t)sub_140bed810(*(uint8_t *)(*(uint64_u *)&local_100[8] + 250)) << 2);
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_100, *(uint16_u *)(((char *)(v59)) + 0x2a50), *(uint8_t *)(((char *)(v59)) + 0x2a52));
        }
        v60 = *(uint32_u *)&g_14a9b3f50;
        v61 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100)));
        v62 = sub_14501bc80(v61, v60);
        v63 = local_12d;
        v64 = local_126;
        v65 = local_11a;
        v66 = local_127;
        v67 = v63 | v64 | (*(uint8_t *)local_124 | *(uint8_t *)local_120) | v66;
        v68 = local_125 | local_119 | ((uint8_t)v55 | (uint8_t)v58);
        local_125 = v68;
        v69 = *(uint32_u *)&g_14abbef40;
        v70 = v65 | v68 | v67;
        v71 = v66 != 0 ? v69 : 0;
        v72 = v65 != 0 ? v69 : 0;
        *(uint32_u *)local_124 = v71;
        *(uint32_u *)local_120 = v64 != 0 ? v69 : 0;
        v73 = v63 != 0 ? v69 : (as_f32((uint32_t)v62) > 0.0f ? v69 : 0);
        if (a1->f0x31d_8 != 0 || a1->f0x31c_8 == 1) {
            v74 = v69;
        } else {
            v74 = 0;
        }
        v25 = ((struct s_14283d480_37 *)(*(ptr_u *)&local_100[16]));
        v75 = v25->f0x8_32;
        v76 = !(as_f32((uint32_t)v62) > 0.0f);
        v77 = ((struct s_140001440_32 *)(*(ptr_u *)&local_100[8]));
        if ((~v70 & v76) != 0) {
            v78 = *(ptr_u *)&local_109[1];
            v79 = *(uint64_u *)&local_100[24];
            *(uint32_u *)local_120 = 0;
            *(uint32_u *)local_124 = 0;
            *(v256_u *)(((char *)(v78)) + 3088) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v78)) + 3056) = v256(0, 0, 0, 0);
            *(v256_u *)v79 = v256(0, 0, 0, 0);
            v73 = 0;
        } else {
            v80 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_d8[24]));
            if (v80 == NULL) {
                v79 = v71;
            } else {
                v81 = sub_14127b380(v80);
                v77 = ((struct s_140001440_32 *)(*(ptr_u *)&local_100[8]));
                if (as_f32((uint32_t)v81) >= 0.5f) {
                    v79 = __clobbered_rdx;
                    goto L_b55;
                }
                v79 = __clobbered_rdx;
            }
            v82 = v25->f0x4_f32;
            if (v67 != 0) {
                v75 = (uint128_t)as_u32(v82);
            } else {
                v75 = (uint128_t)as_u32(v82 * 0.5f);
            }
        }
    L_b55:
        v83 = v25->f0x0_f32;
        v84 = v83 * 1.5f;
        if (*(uint8_t *)local_12c == 0) {
            v85 = (uint128_t)as_u32(v84);
            v86 = v72;
            v87 = 0;
        } else {
            v88 = (struct s_14283d480_42 *)sub_144fe37f0(v77->f0x9c_32);
            v87 = 1;
            if (v88 == NULL) {
                v85 = (uint128_t)as_u32(v84);
                v86 = v72;
            } else {
                v89 = v88->f0x30_32;
                if (v89 == 0) {
                    v79 = v89;
                    v85 = (uint128_t)as_u32(v84);
                    v86 = v72;
                } else {
                    v90 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146cd9680));
                    v91 = v89 - 1;
                    *(uint32_u *)&local_109[1] = v74;
                    *(uint32_u *)local_12c = v72;
                    v92 = v90->f0x68_32;
                    v93 = ((v92 >> 16) ^ v92) * 0x85ebca6b;
                    v94 = ((v93 >> 13) ^ v93) * 0xc2b2ae35;
                    v95 = (v94 >> 16) ^ v94;
                    v96 = (void *)v88->f0x38_64;
                    v97 = (uint8_t)v95 & 0x7f;
                    v98 = v95 >> 7;
                    for (;;) {
                        v99 = v98 & v91;
                        v100 = ((char *)(v96)) + (uint64_t)v99 * 144;
                        v101 = *(uint128_t *)v100;
                        v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v102 != 0) {
                            v103 = (uint16_t)v102;
                            do {
                                v104 = ctz32(v103);
                                if (*(uint32_u *)(((char *)(v100)) + ((uint64_t)v104 << 3) + 16) != v92) goto continue_14283e066;
                                v105 = (v99 << 4) | v104;
                                if (v105 == -1) {
                                    v79 = v91;
                                    v85 = (uint128_t)as_u32(v84);
                                    v86 = *(uint32_u *)local_12c;
                                    v74 = *(uint32_u *)&local_109[1];
                                    goto L_b72;
                                }
                                v79 = *(uint32_u *)(((char *)(v96)) + (uint64_t)(v105 >> 4) * 144 + ((uint64_t)(v104 & 0xf) << 3) + 20);
                                v106 = ((struct s_140004220_32 *)(*(ptr_u *)(v88->f0x28_64 + (v79 << 3))));
                                if (v106 == NULL) {
                                    v85 = (uint128_t)as_u32(v84);
                                    v86 = *(uint32_u *)local_12c;
                                    v74 = *(uint32_u *)&local_109[1];
                                    goto L_b72;
                                }
                                v107 = v106->f0x10_f32;
                                v86 = *(uint32_u *)local_12c;
                                v74 = *(uint32_u *)&local_109[1];
                                if (!(v107 >= as_f32((uint32_t)v20))) {
                                    v85 = (uint128_t)as_u32(v84);
                                    goto L_b72;
                                }
                                v85 = (uint128_t)as_u32(v84 + v83 * -0.5f * as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f) & as_u32(f32_min_x86(v107, as_f32((uint32_t)v20)))) / v107);
                                v87 = 0;
                                goto L_b72;
                            continue_14283e066:
                                v108 = (v103 - 1) & v103;
                                v103 = v108;
                            } while (v103 != 0);
                        }
                        if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) break;
                        v98 = v99 + 1;
                        v25 = ((struct s_14283d480_37 *)(*(ptr_u *)&local_100[16]));
                    }
                    v79 = v91;
                    v25 = ((struct s_14283d480_37 *)(*(ptr_u *)&local_100[16]));
                    v85 = (uint128_t)as_u32(v84);
                    v86 = *(uint32_u *)local_12c;
                    v74 = *(uint32_u *)&local_109[1];
                }
            }
        }
    L_b72:
        if (v70 == 0) {
            sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a2, 0, v75, v25->f0xc_f32 * *(float_u *)&g_1478b05d8 >= v13, ((uint64_t)(local_110)), ((uint64_t)(&local_114)), ((uint64_t)(&local_118)));
            sub_14283cf70(a1, 0);
            v109 = 1;
        } else {
            if ((a1->f0xf69_8 & 0x10) != 0) {
                v110 = 0;
            } else {
                v111 = *(uint8_t *)(*(uint64_u *)&local_d8[8] + 120);
                if ((v87 | v111) == 0) {
                    v110 = (v79 & 0xffffffffffffff00) | a1->f0x31c_8;
                } else {
                    v110 = (v79 & 0xffffffffffffff00) | (v111 ^ 1);
                }
            }
            if (local_126 == 0) {
                *(uint32_u *)local_12c = v86;
                v112 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_d8[16]));
                v113 = a1->f0x31d_8;
                *(uint32_u *)&local_100[8] = v110;
                *(uint32_u *)local_100 = 0;
                *(uint32_u *)&local_109[1] = v74;
                *(uint8_t *)&local_100[24] = v113;
                v114 = as_f32((uint32_t)(~insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v62)) * 1.5f), 0, 32)));
                sub_140140130(v112, 0xed9a9404, local_100);
                v115 = *(uint32_u *)local_100;
                *(uint32_u *)local_100 = 0;
                sub_140140130(v112, 0x4251e263, local_100);
                if (v115 != 4 || *(uint32_u *)local_100 != 4) {
                    v116 = 0;
                } else {
                    v116 = (v114 >= 1.5f) | local_12d;
                }
                v117 = v67 & local_125;
                v25 = ((struct s_14283d480_37 *)(*(ptr_u *)&local_100[16]));
                if ((local_119 & local_12d) == 1) {
                    sub_14283cf70(a1, 0);
                }
                if ((v117 | v116) != 1) {
                    if (local_12d == 0) {
                        if (v76) {
                            v109 = 1;
                            if ((~local_11a & !(1.0f >= v114)) == 0) {
                                v25 = ((struct s_14283d480_37 *)(*(ptr_u *)&local_100[16]));
                                sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a2, *(uint8_t *)&local_100[8] == 0 ? (uint32_t)((uint64_t)*(uint8_t *)&local_100[24] * 3 + 1) : 5, v85, v25->f0xc_f32 * *(float_u *)&g_1478b05d0 >= v13, ((uint64_t)(local_110)), ((uint64_t)(&local_114)), ((uint64_t)(&local_118)));
                                v86 = *(uint32_u *)local_12c;
                                v74 = *(uint32_u *)&local_109[1];
                                goto L_b93;
                            }
                        } else {
                            if ((*(uint8_t *)&local_100[24] | *(uint8_t *)&local_100[8]) == 0) {
                                if (*(float_u *)&g_1478b05d0 >= v114) {
                                    v118 = 0;
                                } else if (*(float_u *)&g_1478b05d4 >= v114) {
                                    v118 = 1;
                                } else if (*(float_u *)&g_1478b05d8 >= v114) {
                                    v118 = 2;
                                } else if (*(float_u *)&g_1478b05dc >= v114) {
                                    v118 = 3;
                                } else {
                                    v118 = 0;
                                }
                            } else {
                                v118 = (uint32_t)*(uint8_t *)&local_100[8] | 4;
                            }
                            sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a2, v118, v75, 1, ((uint64_t)(local_110)), ((uint64_t)(&local_114)), ((uint64_t)(&local_118)));
                            *(float_u *)local_110 = as_f32((uint32_t)v62) * *(float_u *)local_110;
                            v109 = 0;
                        }
                        v25 = ((struct s_14283d480_37 *)(*(ptr_u *)&local_100[16]));
                        v86 = *(uint32_u *)local_12c;
                        v74 = *(uint32_u *)&local_109[1];
                    } else {
                        *(uint8_t *)local_158 = 0;
                        local_150 = (uint64_t)local_110;
                        local_140 = (uint64_t)&local_118;
                        local_148 = (uint64_t)&local_114;
                        v119 = 3;
                        sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a2, v119, v75, *(uint32_u *)local_158, local_150, local_148, local_140);
                        v109 = 1;
                        v86 = *(uint32_u *)local_12c;
                        v74 = *(uint32_u *)&local_109[1];
                    }
                } else {
                    *(uint8_t *)local_158 = v116;
                    local_150 = (uint64_t)local_110;
                    local_140 = (uint64_t)&local_118;
                    local_148 = (uint64_t)&local_114;
                    v120 = 4;
                    sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a2, v120, v85, *(uint32_u *)local_158, local_150, local_148, local_140);
                    v109 = 1;
                    v86 = *(uint32_u *)local_12c;
                    v74 = *(uint32_u *)&local_109[1];
                }
            } else {
                sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a2, (uint32_t)(((a1->f0xf6a_8 & 8) == 0) & (uint8_t)v110) | 4, v85, 0, ((uint64_t)(local_110)), ((uint64_t)(&local_114)), ((uint64_t)(&local_118)));
                v109 = 1;
                if (local_127 != 0) {
                    sub_14283cf70(a1, *(uint8_t *)&local_110[6]);
                }
            }
        }
    L_b93:
        v121 = v25->f0xc_f32;
        v122 = v25->f0x10_f32;
        v123 = *(float_u *)local_110;
        v124 = local_118;
        v125 = *(uint32_u *)local_124;
        v126 = *(uint32_u *)local_120;
        v127 = v121 * *(float_u *)&g_1478b05d0;
        local_118 = v124 < 5 ? v124 : 5;
        v128 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v123 < v127), (uint128_t)as_u32(v127), (uint128_t)as_u32(f32_min_x86(v122, v123)));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v128) > 0.0f)), 0)) {
            v129 = 0;
            goto L_b108;
        }
        if (v109 != 0) goto L_b95;
        v130 = as_f32((uint32_t)v128) / v121;
        goto L_b104;
    }
L_b42:
    sub_14283ce40(((struct s_14283ccc0_0 *)(a1)), a2, 0, 0.0f, 1, ((uint64_t)(local_110)), ((uint64_t)(&local_114)), ((uint64_t)(&local_118)));
    *(v256_u *)*(uint64_u *)&local_100[24] = v256(0, 0, 0, 0);
    sub_14283cf70(a1, 0);
    v131 = *(float_u *)local_110;
    if (!(v131 > 0.0f)) {
        v125 = 0;
        v86 = *(uint32_u *)local_12c;
        v74 = 0;
        v73 = 0;
        v126 = 0;
        v128 = (uint128_t)as_u32(v131);
        v129 = 0;
        goto L_b108;
    }
    v121 = *(float_u *)(g_14a9adb18 + v24);
    v128 = (uint128_t)as_u32(v131);
    v109 = (uint8_t)(uint64_t)local_110;
    v125 = 0;
    v86 = *(uint32_u *)local_12c;
    v74 = 0;
    v73 = 0;
    v126 = 0;
L_b95:
    if (v121 * *(float_u *)&g_1478b05d4 >= as_f32((uint32_t)v128)) {
        v130 = 1.0f;
    } else if (v121 * *(float_u *)&g_1478b05d8 >= as_f32((uint32_t)v128)) {
        v130 = 1.25f;
    } else if (v121 * *(float_u *)&g_1478b05dc >= as_f32((uint32_t)v128)) {
        v130 = 1.5f;
    } else {
        v130 = as_f32((uint32_t)v_select32x4(insert128(v128, (uint32_t)-(int32_t)(as_f32((uint32_t)v128) <= v121 * *(float_u *)&g_1478b05e0), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x4040000040400000, 0x4040000040400000)));
    }
L_b104:
    if (!(as_f32((uint32_t)v20) > 0.5f)) {
        v129 = v130 > 0.0f;
    } else if (!(v121 * *(float_u *)&g_1478b05d4 >= as_f32((uint32_t)v128))) {
        v129 = v130 > 0.0f;
    } else {
        v132 = v130 * as_f32(local_e0);
        v129 = v132 > 0.0f;
    }
L_b108:
    if ((a1->f0xf68_8 & 1) == 0) {
        if (a1->f0xb14_8 == 0) {
            *(uint32_u *)local_124 = v125;
            v133 = ((struct s_1401037d0_1 *)(*(ptr_u *)&local_d8[8]));
            v134 = (struct s_14283d480_47 *)sub_144df8430(v133);
            v126 = v126;
            v73 = v73;
            v74 = v74;
            v86 = v86;
            v125 = *(uint32_u *)local_124;
            if (v133->f0x6c_f32 >= v134->f0x40_f32 / v134->f0x3c_f32) {
                a1->f0xb14_8 = 1;
            }
        }
    }
    if (a1->f0x540_8 == 1) {
        v135 = (struct s_14283d480_48 *)a1->f0xa70_64;
        if (v135 != NULL) {
            if ((uint8_t)sub_1446aee40(((void *)(v135->f0x78_64)), v135->f0x80_32) != 0) goto L_14283e4f7;
        }
    }
    if (((uint8_t)sub_14283d3a0(*(uint32_u *)(a1->f0x268_64 + 156)) & v129) == 1 && *(uint8_t *)(*(uint64_u *)&local_d8[8] + 120) == 1) {
        a1->f0xf6a_8 = a1->f0xf6a_8 | 8;
    }
L_14283e4f7:
    v136 = as_f32((uint32_t)v128) / v25->f0xc_f32;
    a1->f0xb10_f32 = v136;
    a1->f0xaf0_32 = v128;
    a1->f0xaf4_32 = local_114;
    a1->f0xaf8_32 = v73;
    a1->f0xafc_32 = v126;
    a1->f0xb00_32 = v125;
    a1->f0xb0c_32 = local_118;
    a1->f0xb08_32 = v74;
    a1->f0xb04_32 = v86;
    return v136;
}
