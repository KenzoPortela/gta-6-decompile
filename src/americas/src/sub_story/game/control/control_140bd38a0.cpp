#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_14041fd70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d437b0.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_140df16e0.h"
#include "americas/src/sub_story/game/control/control_140df17c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/script/script_1410732a0.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412b2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b31e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100490.h"
#include "americas/src/sub_story/game/network/network_142102530.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490040.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456f5b10.h"
#include "americas/src/sub_story/game/network/network_1456f5ba0.h"
#include "americas/src/sub_story/game/network/network_1456f5c30.h"
#include "americas/src/sub_story/game/network/network_1456f5cc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/audio/audio_145821bf0.h"
#include "americas/src/sub_story/game/scene/scene_145853670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e577e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b790.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1bc10.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c200.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c370.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c450.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c530.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c5c0.h"

void sub_140bd38a0(struct s_140bd38a0_0 *a1, struct class_146637f58 *a2, struct s_140bd38a0_2 *a3)
{
    struct s_1407d50f0_0 *v1;
    void *v2, *v8, *v10, *v12, *v19, *v32, *v33;
    int64_t v3, v5, v17, v18, v20, v21, v22, v23, v24, v26, v27, v28;
    struct s_140bd38a0_32 *v4, *v14;
    struct s_140bd38a0_33 *v6;
    struct s_140bd38a0_34 *v7;
    struct s_140bd38a0_35 *v9;
    struct class_14663f7a0 *v11;
    struct s_140bd38a0_36 *v13;
    struct class_14663bde0 *v15;
    struct s_140bd38a0_37 *v16;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v30;
    struct s_140bd38a0_38 *v31;
    uint32_t v34;
    struct class_14663bde0 *v35;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (struct s_1407d50f0_0 *)VCALL(a3, 68)(a3);
    sub_1451fa610(&local_68, ((struct s_140343780_0 *)(((char *)((void *)a2)) + 32)));
    if (*(uint64_u *)(a2->f0x10_64 & 0xfffffffffffffffc) << 1 != 0) {
        sub_141725940(((struct s_140343780_0 *)(&local_68)), ((void *)(&g_14678622f)), 0xffffffffffffffff);
        sub_140343780(((struct s_140343780_0 *)(&local_68)), a2->f0x10_64);
        sub_141725940(((struct s_140343780_0 *)(&local_68)), ((void *)(&g_146786217)), 0xffffffffffffffff);
    }
    v2 = ((char *)((void *)a3)) + ((uint64_t)a3->f0x6d_8 << 2);
    v3 = VCALL(v2, 5)(v2);
    v4 = (struct s_140bd38a0_32 *)a1->f0x88_64;
    v5 = *(uint64_u *)((v3 == 0 ? v3 : v3 - 72) + 40);
    sub_140bd3cf0(((void *)(v4->f0x18_64)), v4->f0x20_64, &local_60, ((void *)((local_68 & 0xfffffffffffffffc) + 12)), v5);
    v6 = (struct s_140bd38a0_33 *)local_60;
    if (v6 != NULL) {
        sub_140bd3e40(((struct s_1402bfcf0_34 *)(v6->f0x30_64)), ((struct class_14663ea80 *)(v6)));
    } else {
        v7 = (struct s_140bd38a0_34 *)a1->f0x10_64;
        *(uint64_u *)&local_58[8] = v5;
        v8 = (void *)v7->f0x48_64;
        v9 = (struct s_140bd38a0_35 *)VCALL(v8, 10)(v8, 16, 0);
        if (v9 != NULL) {
            v9->f0x0_64 = a2->f0x18_32;
            v9->f0x8_64 = (uint64_t)a2 + 40;
        }
        v10 = *(ptr_u *)(a1->f0x10_64 + 72);
        v11 = (struct class_14663f7a0 *)VCALL(v10, 10)(v10, 392, 0);
        v11->f0x8_32 = 1;
        v12 = ((char *)((void *)v11)) + 24;
        v11->vt = ((struct class_14663f7a0_vtbl *)((void *)&g_146749940));
        v11->f0x10_32 = 0;
        sub_140ebb920(v12);
        v11->f0x20_32 = 0;
        *(v256_u *)(((char *)((void *)v11)) + 136) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 104) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 160) = v256(0, 0, 0, 0);
        sub_140bd3cb0(((struct s_140038aa0_37 *)(((char *)((void *)v11)) + 192)));
        v11->vt = ((struct class_14663f7a0_vtbl *)((void *)&g_14663f7a0));
        if (v1 != NULL) {
            sub_1407d50f0(v1);
        }
        v11->f0x178_64 = (uint64_t)v1;
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
        v11->f0x180_64 = (uint64_t)a2;
        *(ptr_u *)local_58 = v11;
        sub_140eaf680(((struct s_140343780_0 *)(v12)), ((struct s_140343780_0 *)(&local_68)));
        v11->f0x10_32 = a2->f0x18_32;
        if ((uint8_t)sub_140bd3fd0(v9, ((struct class_146749940 *)(v11))) == 0) {
            v13 = NULL;
        } else {
            ((struct class_14663e450 *)((struct class_14663e450 *)a1))->vf4();
            sub_140bd3d80(((struct s_140bd3d80_0 *)(a1->f0x88_64)), &local_48, local_58, ((struct s_140014c20_0 *)(*(uint64_u *)&local_58[8])));
            v13 = (struct s_140bd38a0_36 *)local_48;
            if (v13 != NULL) {
                v13->f0x8_32 = (v13->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_1409d0a30(&local_60);
            local_60 = (uint64_t)v13;
            sub_1409d0a30(&local_48);
            v14 = (struct s_140bd38a0_32 *)a1->f0x88_64;
            if (v14->f0xb8_8 == 1) {
                sub_14571e570(v14);
            }
        }
        sub_14503e5c0(((struct class_146568df0 *)(v11)));
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, v9);
        if (v13 == NULL) goto L_b22;
    }
    v16 = (struct s_140bd38a0_37 *)sub_140bd3c90(((struct s_140bd3c90_0 *)(a3)));
    v17 = v16->f0x48_64;
    v18 = v17 + 1;
    if (v17 == -1) {
        v19 = (void *)(v16->f0x40_64 - 16);
        v20 = 0xffffffffffffffff;
        do {
            sub_1409d0a30(v19);
            v19 = ((char *)(v19)) - 8;
            v20 = v20 - 1;
        } while (v20 != 0);
        if (v16->f0x50_64 >> 1 > v18) {
            sub_145821bf0(((struct s_1401ca7b0_38 *)(((char *)((void *)v16)) + 64)), ((char *)((void *)v16)) + 64, v18);
        }
    } else {
        v21 = v16->f0x50_64;
        if (v21 < v18) {
            v22 = (v18 >> 2) + v18;
            if (v21 != v22) {
                if (v22 == 0) {
                    v23 = v16->f0x40_64;
                    if (v23 == 0) {
                        v24 = 0;
                        goto L_b19;
                    }
                    v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v25->vt->vf12__purecall(v25, v23);
                    v26 = 0;
                    v24 = 0;
                } else {
                    v27 = v16->f0x40_64;
                    v24 = (v22 + 3) & 0xfffffffffffffffc;
                    v28 = v24 << 3;
                    if (v27 != 0) {
                        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v26 = v29->vt->vf11__purecall(v29, v27, v28);
                    } else {
                        v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_58 = 2;
                        v26 = v30->vt->vf14__purecall(v30, ((char *)((void *)v16)) + 64, v28, local_58);
                    }
                }
                v16->f0x40_64 = v26;
            L_b19:
                v16->f0x50_64 = v24;
            }
        }
    }
    v16->f0x48_64 = v18;
    v31 = (struct s_140bd38a0_38 *)local_60;
    *(ptr_u *)(v16->f0x40_64 + (v18 << 3) - 8) = v31;
    if (v31 != NULL) {
        v31->f0x8_32 = (v31->f0x8_32 + 1) & 0x8fffffff;
    }
L_b22:
    sub_1409d0a30(&local_60);
    v32 = (void *)(local_68 & 0xfffffffffffffffc);
    v33 = ((char *)(v32)) + 8;
    v34 = atomic_add32((uint64_t)v33, 0xffffffff);
    if (v34 == 1) {
        v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v35->vt->vf12__purecall(v35, v32);
    }
    return;
}

void *sub_140bd3c90(struct s_140bd3c90_0 *a1)
{
    void *v1;

    for (;;) {
        if ((a1->f0x6b_8 & 2) != 0) {
            v1 = (void *)a1->f0x108_64;
            if (v1 != NULL) break;
        }
        a1 = (struct s_140bd3c90_0 *)a1->f0x38_64;
        if (a1 == NULL) {
            v1 = NULL;
            break;
        }
    }
    return v1;
}

struct s_140bd3cb0_0 *sub_140bd3cb0(struct s_140bd3cb0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 132) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0xa8_64 = (uint64_t)&g_14678d1bb;
    a1->f0xb0_64 = 0;
    return a1;
}

void sub_140bd3cf0(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_140bd3cf0_32 *v3;

    v1 = a5;
    if (a2 == 0) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140bd3cf0_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3 == NULL) goto continue_b4;
        if ((uint32_t)strcmp(((void *)((*(uint64_u *)(v3->f0xa0_64 + 24) & 0xfffffffffffffffc) + 12)), a4) == 0 && v3->f0x30_64 == v1) {
            *(ptr_u *)a3 = v3;
            v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
            return;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (a2 != v2);
    *(uint64_u *)a3 = 0;
    return;
}

void sub_140bd3d80(struct s_140bd3d80_0 *a1, void *a2, void *a3, struct s_140bd45f0_2 *a4)
{
    void *v1;
    struct class_14663ea80 *v2;
    uint8_t local_29;

    a1->f0x9_8 = 1;
    v1 = (void *)a1->f0x48_64;
    v2 = (struct class_14663ea80 *)VCALL(v1, 10)(v1, 344, 0);
    if (v2 != NULL) {
        ((struct class_14663ea80 *)(v2))->ctor(a1, a3, a4);
    }
    *(ptr_u *)a2 = v2;
    sub_140bd3e00(v2, &local_29);
    if (__builtin_expect(!!(local_29 == 0), 0)) {
        sub_1409d0a30(a2);
        *(uint64_u *)a2 = 0;
    }
    a1->f0x9_8 = 0;
    return;
}

void sub_140bd3e00(struct class_14663ea80 *a1, void *a2)
{
    uint8_t v1;

    if ((uint8_t)sub_140bd77d0(a1) != 0) {
        if ((uint8_t)sub_140bd5070(a1) != 0) {
            sub_140bd3e40(((struct s_1402bfcf0_34 *)(a1->f0x30_64)), a1);
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return;
        }
    }
    v1 = 0;
    *(uint8_t *)a2 = v1;
    return;
}

void sub_140bd3e40(struct s_140bd3e40_0 *a1, struct s_140bd3e40_1 *a2)
{
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_140bd3ed0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((uint64_t)(((char *)((void *)a1)) + 88)), a1->f0x60_64 + 1);
        *(uint64_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = 0;
    } else {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        sub_140bd3ed0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((uint64_t)(((char *)((void *)a1)) + 88)), a1->f0x60_64 + 1);
        *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = a2;
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1409d0a30(&local_18);
    a2->f0x9c_32 = a2->f0x9c_32 + 1;
    a1->f0x70_32 = a1->f0x70_32 + 1;
    return;
}

void sub_140bd3ed0(struct s_140bd3ed0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v13, v15;
    void *v2;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v2 = (void *)(a1->f0x0_64 + (v1 << 3) - 8);
        do {
            sub_1409d0a30(v2);
            v1 = v1 - 1;
            v2 = ((char *)(v2)) - 8;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_1456f5b10(a1, a2, a3);
        }
    } else {
        v3 = a1->f0x10_64;
        if (__builtin_expect(!!(v3 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
        if (v3 == v4) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v4 == 0) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v6 = 0;
                a1->f0x10_64 = v6;
                a1->f0x8_64 = a3;
                return;
            }
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v5);
            v8 = 0;
            v9 = 0;
            a1->f0x0_64 = v8;
        } else {
            v10 = a1->f0x0_64;
            v9 = (v4 + 3) & 0xfffffffffffffffc;
            v11 = v9 << 3;
            if (v10 != 0) {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13 = v12->vt->vf11__purecall(v12, v10, v11);
                a1->f0x0_64 = v13;
            } else {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 329;
                v15 = v14->vt->vf14__purecall(v14, a2, v11, &local_2c);
                a1->f0x0_64 = v15;
            }
        }
        a1->f0x10_64 = v9;
    }
    a1->f0x8_64 = a3;
    return;
}

int32_t sub_140bd3fd0(struct s_140bd40b0_0 *a1, struct class_146749940 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 8;
    a2->f0x20_16 = (uint16_t)sub_140bd40a0(v1);
    v2 = sub_140bd40a0(v1);
    a2->f0x22_16 = v2;
    if ((uint32_t)v2 != 46 || a2->f0x20_16 != 16) {
        return 0;
    }
    v3 = ((char *)((void *)a2)) + 192;
    if ((uint8_t)sub_140bd8910(a1, ((struct s_140bd8910_1 *)(v3))) == 0) {
        return 0;
    }
    v4 = ((char *)((void *)a2)) + 168;
    if ((uint8_t)sub_140bd4850(a1, ((struct s_1401ca7b0_38 *)(((char *)((void *)a2)) + 48)), ((struct s_1401ca7b0_38 *)(v4))) != 0) {
        sub_140bd4130(a1, ((struct s_1401ca7b0_38 *)(((char *)((void *)a2)) + 72)), ((struct s_14002cd70_41 *)(v3)));
        if ((uint8_t)sub_140bd4b50(a1, ((struct s_1401ca7b0_38 *)(((char *)((void *)a2)) + 96)), ((struct s_1401ca7b0_38 *)(((char *)((void *)a2)) + 120))) != 0) {
            if ((uint8_t)sub_140bd40b0(a1, ((char *)((void *)a2)) + 40) != 0) {
                return sub_140bd41f0(a1, ((struct s_1401ca7b0_38 *)(((char *)((void *)a2)) + 144)), v4);
            }
        }
    }
    return 0;
}

int16_t sub_140bd40a0(void *a1)
{
    void *v1;
    uint16_t v2;

    v1 = *(ptr_u *)a1;
    v2 = *(uint16_u *)v1;
    *(ptr_u *)a1 = ((char *)(v1)) + 2;
    return v2;
}

int8_t sub_140bd40b0(struct s_140bd40b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[20];

    *(uint64_u *)a2 = a1->f0x8_64;
    v1 = sub_145490040(((char *)((void *)a1)) + 8);
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[16] = 0xffffffff;
    if (__builtin_expect(!!((int32_t)v1 >= 1), 1)) {
        v2 = 1;
        for (;;) {
            v3 = sub_140bd4d80(((char *)((void *)a1)) + 8, ((struct s_140003340_34 *)(local_38)));
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            if ((int32_t)v2 >= (int32_t)v1) {
                return v3;
            }
            v2 = (uint32_t)(v2 + 1);
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_140bd4130(struct s_140bd4130_0 *a1, struct s_140bd4130_1 *a2, struct s_1445f9760_1 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7;
    uint64_t v3;
    uint8_t local_58[20];

    v1 = (uint32_t)sub_145490040(((char *)((void *)a1)) + 8);
    if (__builtin_expect(!!(a2->f0x10_64 < v1), 0)) {
        sub_145f1c2e0(a2, a2, v1);
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = a1->f0x8_64;
        sub_145f1c370(a2, ((uint64_t)(a2)), a2->f0x8_64 + 1);
        *(uint64_u *)(a2->f0x0_64 + (a2->f0x8_64 << 3) - 8) = v3;
        sub_1445f9720(((char *)((void *)a1)) + 8, a3, ((struct s_140003340_34 *)(local_58)));
        v4 = *(uint32_u *)&local_58[16];
        if (v4 != 0) {
            v5 = v4;
            do {
                sub_145490040(((char *)((void *)a1)) + 8);
                v5 = v5 - 1;
            } while (v5 != 0);
            v6 = v4;
            do {
                sub_145490040(((char *)((void *)a1)) + 8);
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v7 = v2 + 1;
        if (v7 == v1) break;
        v2 = v7;
    }
    return;
}

int8_t sub_140bd41f0(struct s_140bd41f0_0 *a1, struct s_140bd41f0_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v23;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    uint32_t v9, v18, v19, v20, v24;
    int8_t v21, v22;
    uint8_t local_80[40];
    uint32_t local_54;

    v1 = sub_145490040(((char *)((void *)a1)) + 8);
    v2 = (int32_t)v1;
    if (a2->f0x10_64 >= v2) {
        v3 = v1;
    } else {
        v4 = a2->f0x0_64;
        v5 = (v2 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3 = v7->vt->vf11__purecall(v7, v4, v6);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_80 = 339;
            v3 = v8->vt->vf14__purecall(v8, a2, v6, local_80);
        }
        a2->f0x0_64 = v3;
        a2->f0x10_64 = v5;
    }
    if (__builtin_expect(!!((int32_t)v1 >= 1), 0)) {
        v9 = 0;
        for (;;) {
            v10 = a2->f0x8_64;
            v12 = a2->f0x10_64;
            v11 = a1->f0x8_64;
            v13 = v10 + 1;
            if (__builtin_expect(!!(v10 == -1), 1)) {
                if (__builtin_expect(!!(v12 >> 1 > v13), 0)) {
                    v14 = 0;
                    sub_145f1c2e0(a2, a2, v14);
                }
            } else if (v12 < v13) {
                v15 = (v13 >> 2) + v13;
                sub_145f1c2e0(a2, a2, v15);
            }
            a2->f0x8_64 = v13;
            *(uint64_u *)(a2->f0x0_64 + (v13 << 3) - 8) = v11;
            sub_140bd43b0(((char *)((void *)a1)) + 8, ((struct s_14010ff10_33 *)(&local_54)));
            v16 = sub_145490040(((char *)((void *)a1)) + 8);
            a1->f0x8_64 = a1->f0x8_64 + (uint32_t)v16;
            v17 = sub_145490040(((char *)((void *)a1)) + 8);
            if (__builtin_expect(!!((uint32_t)v17 != 0), 0)) {
                for (;;) {
                    sub_140784570(((struct s_140784570_0 *)(local_80)));
                    sub_140bd43b0(((char *)((void *)a1)) + 8, ((struct s_14010ff10_33 *)(local_80)));
                    v18 = (uint32_t)v17 - 1;
                    if ((uint32_t)v17 == 1) break;
                    v17 = v18;
                }
            }
            v19 = (uint32_t)sub_145490040(((char *)((void *)a1)) + 8);
            if (__builtin_expect(!!(v19 != 0), 0)) {
                v20 = 1;
                for (;;) {
                    *(uint8_t *)local_80 = 0;
                    *(uint64_u *)&local_80[4] = 0xffffffffffffffff;
                    *(uint32_u *)&local_80[12] = 0xffffffff;
                    *(uint8_t *)&local_80[16] = 0;
                    *(uint64_u *)&local_80[20] = 0xffffffff;
                    *(uint64_u *)&local_80[32] = 0;
                    v21 = (uint8_t)sub_140bd4e40(((char *)((void *)a1)) + 8, ((struct s_140bd4e40_1 *)(local_80)));
                    if ((v21 & (v20 < v19)) != 0) {
                        v20 = v20 + 1;
                    } else {
                        break;
                    }
                }
                if (v21 == 0) {
                    v22 = 0;
                    goto continue_b11;
                }
            }
            v23 = local_54;
            *(uint32_u *)(*(uint64_u *)a3 + (v23 << 2)) = v9;
            v22 = 1;
        continue_b11:
            v24 = v9 + 1;
            if (v24 == (uint32_t)v1) {
                return v22;
            }
            v9 = v24;
        }
    }
    return 1;
}

void sub_140bd43b0(void *a1, struct s_140bd43b0_1 *a2)
{
    a2->f0x0_32 = (uint32_t)sub_145490040(a1);
    a2->f0x4_32 = (uint32_t)sub_145490040(a1);
    a2->f0x8_32 = (uint32_t)sub_145490040(a1);
    a2->f0xc_32 = (uint32_t)sub_145490040(a1);
    a2->f0x10_32 = (uint32_t)sub_145490040(a1);
    return;
}

struct class_14663ea80 *class_14663ea80::ctor(struct s_140bd3d80_0 *a2, void *a3, struct s_140014c20_0 *a4)
{
    struct class_14663ea80 *self = this;
    struct s_140bd4400_32 *v1, *v7;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v13, v14;
    struct s_140bd4400_33 *v5, *v8;
    uint32_t v12;
    void *v15;
    uint8_t local_78[16];
    uint8_t local_68[20];
    uint8_t local_54[20];

    ((struct class_14663ea30 *)((struct class_14663ea30 *)self))->ctor(((struct s_140bd45f0_1 *)(a2)), a4);
    self->vt = ((struct class_14663ea80_vtbl *)((void *)&g_14663ea80));
    self->f0x98_64 = 0;
    v1 = ((struct s_140bd4400_32 *)(*(ptr_u *)a3));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_14503e5b0(((struct class_146568df0 *)(v1)));
        v2 = *(uint64_u *)a3;
    }
    self->f0xa0_64 = v2;
    v3 = a2->f0x48_64;
    self->f0xa8_8 = (uint8_t)sub_140aa0b00(4);
    self->f0xb0_64 = v3;
    self->f0xa9_8 = 4;
    self->f0xb8_64 = 0;
    self->f0xc0_64 = (uint64_t)&self->f0xc0_64;
    self->f0xc8_64 = (uint64_t)&self->f0xc0_64;
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x130_64 = v256(0, 0, 0, 0);
    self->f0x150_64 = 0;
    v4 = *(uint64_u *)(*(uint64_u *)a3 + 152);
    sub_140784570(((struct s_140784570_0 *)(local_68)));
    sub_140bd46a0(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 304)), ((uint64_t)(((char *)((void *)self)) + 304)), v4);
    if (v4 == 0) {
        sub_140bd4780(((struct s_140bd4780_0 *)(a2)), self);
        return self;
    }
    v5 = (struct s_140bd4400_33 *)self->f0x130_64;
    v6 = v4;
    do {
        if (v5 != NULL) {
            v5->f0x0_32 = 0;
            v5->f0x20_64 = 0;
            v5->f0x28_32 = 0;
            v5->f0x2d_16 = 256;
            *(uint128_u *)(((char *)((void *)v5)) + 8) = 0;
            v5->f0x18_32 = 0;
            *(v256_u *)(((char *)((void *)v5)) + 48) = v256(0, 0, 0, 0);
        }
        v5 = ((struct s_140bd4400_33 *)(((char *)((void *)v5)) + 80));
        v6 = v6 - 1;
    } while (v6 != 0);
    v7 = ((struct s_140bd4400_32 *)(*(ptr_u *)a3));
    v8 = (struct s_140bd4400_33 *)self->f0x130_64;
    v9 = 0;
    do {
        *(uint64_u *)local_78 = *(uint64_u *)(v7->f0x90_64 + ((uint64_t)(uint32_t)v9 << 3));
        sub_140bd43b0(local_78, ((struct s_14010ff10_33 *)(local_54)));
        v10 = sub_145490040(local_78);
        *(uint64_u *)local_78 = *(uint64_u *)local_78 + (uint32_t)v10;
        v11 = sub_145490040(local_78);
        if ((uint32_t)v11 == 0) goto continue_140bd457f;
        for (;;) {
            *(uint32_u *)&local_78[12] = v11;
            sub_140bd43b0(local_78, ((struct s_14010ff10_33 *)(local_68)));
            v12 = *(uint32_u *)&local_78[12];
            v11 = v12 - 1;
            if (v12 == 1) break;
        }
    continue_140bd457f:
        v13 = sub_145490040(local_78);
        v14 = v9 + 1;
        v15 = ((char *)((void *)v8)) + v9 * 80;
        *(uint32_u *)v15 = v13;
        *(uint64_u *)(((char *)(v15)) + 8) = *(uint64_u *)local_78;
        v9 = v14;
    } while (v9 != v4);
    sub_140bd4780(((struct s_140bd4780_0 *)(a2)), self);
    return self;
}

struct class_14663ea30 *class_14663ea30::ctor(struct s_140bd45f0_1 *a2, struct s_140014c20_0 *a3)
{
    struct class_14663ea30 *self = this;
    uint64_t v1;
    struct s_140bd45f0_33 *v2;
    void *v3;
    uint32_t v4;

    v1 = a2->f0x30_64;
    self->f0x8_32 = 1;
    self->f0x20_64 = v1;
    self->vt = ((struct class_14663ea30_vtbl *)((void *)&g_14663ea30));
    self->f0x28_64 = (uint64_t)a2;
    self->f0x30_64 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    *(v256_u *)(((char *)((void *)self)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x58_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 56) = v256(0, 0, 0, 0);
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v3 = ((char *)((void *)v2)) + 72;
    sub_140d3ef20(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 88)), ((uint64_t)(((char *)((void *)self)) + 88)), 1);
    *(ptr_u *)(self->f0x58_64 + (self->f0x60_64 << 3) - 8) = v3;
    v4 = v2->f0x60_32;
    v2->f0x60_32 = v4 + 1;
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v3 & 1) == 0), 0)) {
        v2->f0x60_32 = v4;
        if (v4 == 0) {
            sub_140d0a190(((struct s_1402bd670_32 *)(v3)), __noarg);
        }
    }
    return self;
}

void sub_140bd46a0(struct s_140bd46a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v13, v15;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    v2 = v1 - a3;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        sub_140bd4fe0(((void *)(a3 * 80 + a1->f0x0_64)), v2);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_1456f5c30(a1, a2, a3);
        }
    } else {
        v3 = a1->f0x10_64;
        if (__builtin_expect(!!(v3 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
        if (v3 == v4) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v4 == 0) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v6 = 0;
                a1->f0x10_64 = v6;
                a1->f0x8_64 = a3;
                return;
            }
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v5);
            v8 = 0;
            v9 = 0;
            a1->f0x0_64 = v8;
        } else {
            v10 = a1->f0x0_64;
            v9 = (v4 + 3) & 0xfffffffffffffffc;
            v11 = (v9 << 4) + (v9 << 6);
            if (v10 != 0) {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13 = v12->vt->vf11__purecall(v12, v10, v11);
                a1->f0x0_64 = v13;
            } else {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 346;
                v15 = v14->vt->vf14__purecall(v14, a2, v11, &local_1c);
                a1->f0x0_64 = v15;
            }
        }
        a1->f0x10_64 = v9;
    }
    a1->f0x8_64 = a3;
    return;
}

void sub_140bd4780(struct s_140bd4780_0 *a1, struct class_14663ea80 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v15, v16;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v14;
    uint32_t local_2c;

    v1 = a1->f0x20_64;
    a2->f0x98_32 = v1;
    v2 = v1 + 1;
    v3 = a1->f0x28_64;
    if (v1 == -1) {
        if (v3 >> 1 <= v2) goto L_b8;
    } else {
        if (v3 >= v2) goto L_b8;
        v4 = (v2 >> 2) + v2;
        if (v3 == v4) goto L_b8;
        if (v4 != 0) {
            v5 = a1->f0x18_64;
            v6 = (v4 + 3) & 0xfffffffffffffffc;
            v7 = v6 << 3;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9 = v8->vt->vf11__purecall(v8, v5, v7);
                a1->f0x18_64 = v9;
                a1->f0x28_64 = v6;
                goto L_b8;
            }
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 329;
            v11 = v10->vt->vf14__purecall(v10, ((char *)((void *)a1)) + 24, v7, &local_2c);
            a1->f0x18_64 = v11;
            a1->f0x28_64 = v6;
            goto L_b8;
        }
    }
    v12 = a1->f0x18_64;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        v13 = 0;
        a1->f0x28_64 = v13;
    } else {
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14->vt->vf12__purecall(v14, v12);
        v15 = 0;
        v16 = 0;
        a1->f0x18_64 = v15;
        a1->f0x28_64 = v16;
    }
L_b8:
    a1->f0x20_64 = v2;
    *(ptr_u *)(a1->f0x18_64 + (v2 << 3) - 8) = a2;
    return;
}

int8_t sub_140bd4850(struct s_140bd4850_0 *a1, struct s_140bd4850_1 *a2, struct s_140bd4850_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v12, v14, v16, v17, v19, v20, v21, v22, v23, v24;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;
    uint32_t v15, v18, v25, v26, v27;
    uint8_t local_80[40];

    v1 = (uint32_t)sub_145490040(((char *)((void *)a1)) + 8);
    if (a2->f0x10_64 < (uint64_t)v1) {
        v2 = a2->f0x0_64;
        v3 = (uint64_t)((int64_t)v1 + 3) & 0xfffffffffffffffc;
        v4 = v3 << 3;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6 = v5->vt->vf11__purecall(v5, v2, v4);
        } else {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_80 = 339;
            v6 = v7->vt->vf14__purecall(v7, a2, v4, local_80);
        }
        a2->f0x0_64 = v6;
        a2->f0x10_64 = v3;
    }
    if (a3->f0x10_64 < (uint64_t)v1) {
        v8 = a3->f0x0_64;
        v9 = (uint64_t)((int64_t)v1 + 3) & 0xfffffffffffffffc;
        v10 = v9 << 2;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v12 = v11->vt->vf11__purecall(v11, v8, v10);
        } else {
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_80 = 339;
            v12 = v13->vt->vf14__purecall(v13, a3, v10, local_80);
        }
        a3->f0x0_64 = v12;
        a3->f0x10_64 = v9;
    }
    if (v1 < 1) {
        return 1;
    }
    v14 = a3->f0x8_64 + 1;
    v15 = v1;
    do {
        v16 = a3->f0x10_64;
        if (v14 == 0) {
            if (v16 >> 1 <= v14) goto continue_b12;
            v17 = 0;
        } else {
            if (v16 >= v14) goto continue_b12;
            v17 = (v14 >> 2) + v14;
        }
        sub_145f1c3c0(a3, a3, v17);
    continue_b12:
        a3->f0x8_64 = v14;
        *(uint32_u *)(a3->f0x0_64 + (v14 << 2) - 4) = 0xffffffff;
        v14 = v14 + 1;
        v15 = v15 - 1;
    } while (v15 != 0);
    v18 = 0;
    do {
        *(uint32_u *)&local_80[12] = 0;
        *(uint128_u *)&local_80[24] = 0;
        v19 = a2->f0x8_64;
        v20 = a1->f0x8_64;
        v21 = a2->f0x10_64;
        v22 = v19 + 1;
        if (v19 == -1) {
            if (v21 >> 1 > v22) {
                v23 = 0;
                sub_145f1c2e0(a2, a2, v23);
            }
        } else if (v21 < v22) {
            v24 = (v22 >> 2) + v22;
            sub_145f1c2e0(a2, a2, v24);
        }
        a2->f0x8_64 = v22;
        *(uint64_u *)(a2->f0x0_64 + (v22 << 3) - 8) = v20;
        sub_140bd4a50(((char *)((void *)a1)) + 8, ((struct s_140bd4a50_1 *)(local_80)));
        if (*(int8_t *)&local_80[8] >= 0) goto continue_b17;
        v25 = *(uint32_u *)local_80;
        if (v25 == 0) goto continue_b17;
        v26 = v25;
        do {
            sub_145490040(((char *)((void *)a1)) + 8);
            v26 = v26 - 1;
        } while (v26 != 0);
    continue_b17:
        v27 = v18 + 1;
        v18 = v27;
    } while (v18 != (uint32_t)v1);
    return 1;
}

void sub_140bd4a50(void *a1, struct s_140bd4a50_1 *a2)
{
    uint32_t v1, v2, v6, v7;
    void *v3;
    uint8_t v4;
    uint64_t v5;
    int8_t v8;
    uint8_t local_28[8];

    sub_140bd4af0(a1, a2);
    a2->f0x10_64 = *(uint64_u *)a1;
    v1 = a2->f0x0_32;
    v2 = v1;
    while (v2 != 0) {
        sub_145490040(a1);
        v2 = v2 - 1;
    }
    sub_145490040(a1);
    v3 = *(ptr_u *)a1;
    *(ptr_u *)a1 = ((char *)(v3)) + 1;
    v4 = *(uint8_t *)v3;
    a2->f0x8_8 = v4;
    if (__builtin_expect(!!((v4 & 8) != 0), 0)) {
        v5 = sub_145490040(a1);
        a2->f0xc_32 = v5;
        a2->f0x18_64 = *(uint64_u *)a1;
        if ((uint32_t)v5 != 0) {
            v6 = 0;
            do {
                ((void (*)(FD_ANYARGS))sub_140bd4b20)(a1, local_28,   &v5);
                v7 = v6 + 1;
                v6 = v7;
            } while (v6 < a2->f0xc_32);
        }
        v8 = a2->f0x8_8;
    } else {
        v8 = v4;
    }
    if (__builtin_expect(!!(v8 < 0), 0)) {
        a2->f0x20_64 = *(uint64_u *)a1;
    }
    return;
}

void sub_140bd4af0(void *a1, struct s_140bd4af0_1 *a2)
{
    a2->f0x0_32 = (uint32_t)sub_145490040(a1);
    a2->f0x4_32 = (uint32_t)sub_145490040(a1);
    return;
}

void sub_140bd4b20(void *a1, struct s_140bd4b20_1 *a2)
{
    void *v1;

    a2->f0x4_32 = (uint32_t)sub_145490040(a1);
    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = ((char *)(v1)) + 1;
    a2->f0x0_8 = *(uint8_t *)v1;
    return;
}

int8_t sub_140bd4b50(struct s_140bd4b50_0 *a1, struct s_140bd4b50_1 *a2, struct s_140bd4b50_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v28, v29;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;
    bool v22;
    uint32_t local_6c;
    uint8_t local_68[20];
    uint8_t local_50[16];

    *(uint64_u *)&local_50[4] = 0xffffffffffffffff;
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)&local_50[12] = 0xffffffff;
    *(uint32_u *)&local_68[16] = 0xffffffff;
    v1 = sub_145490040(((char *)((void *)a1)) + 8);
    v2 = (int32_t)v1;
    if (a2->f0x10_64 >= v2) {
        v3 = v1;
    } else {
        v4 = a2->f0x0_64;
        v5 = (v2 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3 = v7->vt->vf11__purecall(v7, v4, v6);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_6c = 339;
            v3 = v8->vt->vf14__purecall(v8, a2, v6, &local_6c);
        }
        a2->f0x0_64 = v3;
        a2->f0x10_64 = v5;
    }
    if (a3->f0x10_64 < v2) {
        v9 = a3->f0x0_64;
        v10 = (v2 + 3) & 0xfffffffffffffffc;
        v11 = v10 << 3;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3 = v12->vt->vf11__purecall(v12, v9, v11);
        } else {
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_6c = 339;
            v3 = v13->vt->vf14__purecall(v13, a3, v11, &local_6c);
        }
        a3->f0x0_64 = v3;
        a3->f0x10_64 = v10;
    }
    if ((int32_t)v1 < 1) {
        v14 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        v15 = 1;
        for (;;) {
            v16 = a3->f0x8_64;
            v17 = a1->f0x8_64;
            v18 = a3->f0x10_64;
            v19 = v16 + 1;
            if (__builtin_expect(!!(v16 == -1), 0)) {
                if (v18 >> 1 > v19) {
                    v20 = 0;
                    sub_145f1c2e0(a3, a3, v20);
                }
            } else if (v18 < v19) {
                v21 = (v19 >> 2) + v19;
                sub_145f1c2e0(a3, a3, v21);
            }
            a3->f0x8_64 = v19;
            *(uint64_u *)(a3->f0x0_64 + (v19 << 3) - 8) = v17;
            if ((uint8_t)sub_140bd4f80(((char *)((void *)a1)) + 8, ((struct s_140bd4f80_1 *)(local_50))) == 0) break;
            sub_140bd4f50(((char *)((void *)a1)) + 8);
            v22 = (uint8_t)sub_140bd4d80(((char *)((void *)a1)) + 8, ((struct s_140003340_34 *)(local_68))) == 0;
            if (!v22) goto continue_140bd4c93;
        L_140bd4ca1:
            if (v22) break;
            v23 = 1;
            for (;;) {
                v24 = a2->f0x8_64;
                v25 = a1->f0x8_64;
                v26 = a2->f0x10_64;
                v27 = v24 + 1;
                if (v24 == -1) {
                    if (v26 >> 1 > v27) {
                        v28 = 0;
                        sub_145f1c2e0(a2, a2, v28);
                    }
                } else if (v26 < v27) {
                    v29 = (v27 >> 2) + v27;
                    sub_145f1c2e0(a2, a2, v29);
                }
                a2->f0x8_64 = v27;
                *(uint64_u *)(a2->f0x0_64 + (v27 << 3) - 8) = v25;
                v14 = sub_140bd4d80(((char *)((void *)a1)) + 8, ((struct s_140003340_34 *)(local_68)));
                if ((uint8_t)v14 == 0) {
                    return v14;
                }
                if ((int32_t)v23 >= (int32_t)v1) {
                    return v14;
                }
                v23 = (uint32_t)(v23 + 1);
            }
        continue_140bd4c93:
            if ((int32_t)v15 >= (int32_t)v1) goto L_140bd4ca1;
            v15 = (uint32_t)(v15 + 1);
        }
        v14 = 0;
    }
    return v14;
}

int8_t sub_140bd4d80(void *a1, struct s_140bd4d80_1 *a2)
{
    uint64_t v1;

    a2->f0x10_32 = (uint32_t)sub_145490040(a1);
    v1 = sub_140bd4db0(a1, ((struct s_140057970_32 *)(a2)));
    return (uint8_t)v1 & ((int32_t)a2->f0x10_32 > -1);
}

int32_t sub_140bd4db0(void *a1, struct s_140bd4db0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint8_t local_58[40];

    v1 = (uint32_t)sub_145490040(a1);
    a2->f0x0_32 = v1;
    v2 = *(uint64_u *)a1;
    a2->f0x8_64 = v2;
    if (v1 != 0) {
        v3 = 1;
        for (;;) {
            *(uint8_t *)local_58 = 0;
            *(uint64_u *)&local_58[4] = 0xffffffffffffffff;
            *(uint32_u *)&local_58[12] = 0xffffffff;
            *(uint8_t *)&local_58[16] = 0;
            *(uint64_u *)&local_58[20] = 0xffffffff;
            *(uint64_u *)&local_58[32] = 0;
            v4 = sub_140bd4e40(a1, ((struct s_140bd4e40_1 *)(local_58)));
            if (((uint8_t)v4 & (v3 < v1)) == 0) {
                return v4;
            }
            v3 = v3 + 1;
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_140bd4e40(void *a1, struct s_140bd4e40_1 *a2)
{
    uint64_t rbx;
    int32_t v1, v2, v6;
    void *v3;
    uint8_t v4;
    uint64_t v5;

    if ((uint8_t)sub_140bd4ec0(a1, ((struct s_1401a3360_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = (uint32_t)a2->f0x0_8 & 0xf;
    if (v1 == 0 || v1 == 6) {
        v2 = (uint32_t)sub_145490040(a1);
        if (v2 != 0) {
            v3 = *(ptr_u *)a1;
            *(ptr_u *)a1 = ((char *)(v3)) + 1;
            v4 = *(uint8_t *)v3;
            v5 = sub_140bd4f30(v4);
            rbx = ((uint64_t)v2 << 32) | v4;
            a2->f0x10_64 = rbx;
            if ((uint8_t)v5 == 0) {
                return 0;
            }
        }
    }
    v6 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a2->f0x0_8 & 0x40) != 0), 0)) {
        sub_1445f9480(a1, ((struct s_1412e00a0_33 *)(a2)));
    }
    return v6;
}

int8_t sub_140bd4ec0(void *a1, struct s_140bd4ec0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    int32_t v3;

    if (__builtin_expect(!!((uint8_t)sub_140bd4f00(a1, ((struct s_1400feec0_32 *)(a2))) == 0), 0)) {
        v1 = 0;
    } else {
        a2->f0x8_32 = (uint32_t)sub_145490040(a1);
        v2 = (uint32_t)sub_145490040(a1);
        a2->f0xc_32 = v2;
        v3 = v2 | a2->f0x8_32;
        v1 = v3 > -1;
    }
    return v1;
}

int8_t sub_140bd4f00(void *a1, struct s_140bd4f00_1 *a2)
{
    int32_t v1;
    void *v2;

    v1 = (uint32_t)sub_145490040(a1);
    a2->f0x4_32 = v1;
    v2 = *(ptr_u *)a1;
    *(ptr_u *)a1 = ((char *)(v2)) + 1;
    a2->f0x0_8 = *(uint8_t *)v2;
    return v1 > -1;
}

uint64_t sub_140bd4f30(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x7c01d7b >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 27));
}

void sub_140bd4f50(void *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145490040(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        for (;;) {
            sub_145490040(a1);
            v2 = (uint32_t)v1 - 1;
            if ((uint32_t)v1 == 1) break;
            v1 = v2;
        }
    }
    return;
}

int8_t sub_140bd4f80(void *a1, struct s_140bd4f80_1 *a2)
{
    void *v1;
    uint8_t v2, v5;
    uint32_t v3;
    bool v4;
    uint64_t v6;

    a2->f0x4_32 = (uint32_t)sub_145490040(a1);
    a2->f0x8_32 = (uint32_t)sub_145490040(a1);
    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = ((char *)(v1)) + 1;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x8_32 | a2->f0x4_32;
    a2->f0x0_8 = v2;
    v4 = (v2 & 8) == 0;
    v5 = v4 & (v3 > -1);
    if (!v4 && v3 >= 0) {
        v6 = sub_145490040(a1);
        a2->f0xc_32 = v6;
        v5 = 1;
    }
    return v5;
}

void sub_140bd4fe0(void *a1, uint64_t a2)
{
    void *v1, *v4, *v8;
    uint64_t v2, v6, v7, v9;
    struct class_14663bde0 *v3;
    struct s_140bd4fe0_32 *v5;
    struct class_14663bde0 *v10;

    if (a2 == 0) {
        return;
    }
    v1 = ((char *)(a1)) + a2 * 80;
    v2 = 0;
    do {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, *(uint64_u *)(((char *)(v1)) - 24));
        v4 = ((char *)(v1)) - 32;
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)v4));
        if (v5 == NULL) goto continue_b3;
        v6 = v5->f0x8_64;
        v7 = v6 + 1;
        v8 = ((char *)((void *)v5)) + 16;
        v9 = v7 + (v6 == -1);
        do {
            if (*(uint64_u *)v8 != -2) {
                *(uint64_u *)v8 = 0xfffffffffffffffe;
            }
            v8 = ((char *)(v8)) + 32;
            v9 = v9 - 1;
        } while (v9 != 0);
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v5, v7);
        *(uint64_u *)v4 = 0;
    continue_b3:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) - 80;
    } while (v2 != a2);
    return;
}

int8_t sub_140bd5070(struct class_14663ea80 *a1)
{
    struct s_140bd5070_32 *v1;
    struct s_140bd5070_33 *v2;
    uint64_t v3, v4, v6, v9, v10, v11;
    struct class_14663ea80 *v5;
    void *v7, *v15, *v17, *v20;
    struct class_146735840 *v8;
    struct s_140bd5070_34 *v12;
    struct s_140bd5070_36 *v13;
    uint64_t v14, v18, v19;
    struct s_140bd5070_35 *v16;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = (struct s_140bd5070_32 *)a1->f0xa0_64;
    v2 = (struct s_140bd5070_33 *)a1->f0x28_64;
    *(ptr_u *)&local_80[8] = a1;
    v3 = v1->f0x28_64;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0xffffffff;
    *(uint64_u *)local_70 = v3;
    v4 = sub_145490040(local_70);
    if ((uint32_t)v4 == 0) {
        return v2->f0xb8_8 ^ 1;
    }
    v5 = ((struct class_14663ea80 *)(*(ptr_u *)&local_80[8]));
    *(uint64_u *)&local_70[8] = (uint32_t)v4;
    v6 = 0;
    for (;;) {
        *(uint64_u *)local_80 = 0;
        v7 = (void *)v2->f0x48_64;
        v8 = (struct class_146735840 *)VCALL(v7, 10)(v7, 264, 0);
        if (v8 != NULL) {
            ((struct class_146735840 *)(v8))->ctor(((struct class_14663ea80 *)(*(uint64_u *)&local_80[8])), *(uint64_u *)local_70);
            sub_140bd5320(local_80);
            *(ptr_u *)local_80 = v8;
        }
        if (v2->f0xb8_8 == 1) break;
        sub_140bd4d80(local_70, ((struct s_140003340_34 *)(local_58)));
        sub_140bd53e0(v8, &local_60);
        v9 = local_60;
        *(uint64_u *)local_88 = v9;
        if (__builtin_expect(!!(v2->f0xb8_8 != 0), 1)) {
            sub_140bd6970(local_88);
            break;
        }
        sub_140bd5a40(((struct s_140064f50_2 *)(((char *)((void *)v2)) + 232)), ((uint64_t)(((char *)((void *)v2)) + 232)), v2->f0xf0_64 + 1);
        *(uint64_u *)(v2->f0xe8_64 + (v2->f0xf0_64 << 3) - 8) = v9;
        v10 = (*(uint8_t *)&local_88[2] + (*(uint8_t *)&local_88[3] + (*(uint8_t *)&local_88[4] + (*(uint8_t *)&local_88[5] + (*(uint8_t *)&local_88[6] + (uint64_t)*(uint8_t *)&local_88[7] * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v11 = (uint64_t)*(uint8_t *)local_88 + 0xaeb265043c16cb05 + (*(uint8_t *)&local_88[1] + v10) * 0x1003f;
        v12 = (struct s_140bd5070_34 *)v5->f0xd8_64;
        if (v12 == NULL) {
            sub_140bd6460(((char *)((void *)v5)) + 216, ((char *)((void *)v5)) + 216, local_88, v11);
            v13 = ((struct s_1401167c0_32 *)(*(ptr_u *)local_88));
        } else {
            v14 = v12->f0x8_64 & v11;
            v15 = ((char *)((void *)v12)) + v14 * 24;
            v16 = ((struct s_140bd5070_35 *)(((char *)(v15)) + 16));
            if (v16->f0x0_64 == -2) {
                sub_140bd6460(((char *)((void *)v5)) + 216, ((char *)((void *)v5)) + 216, local_88, v11);
                v13 = ((struct s_1401167c0_32 *)(*(ptr_u *)local_88));
            } else if (*(uint64_u *)(((char *)(v15)) + 24) != (uint64_t)v14) {
                sub_140bd6460(((char *)((void *)v5)) + 216, ((char *)((void *)v5)) + 216, local_88, v11);
                v13 = ((struct s_1401167c0_32 *)(*(ptr_u *)local_88));
            } else {
                v13 = ((struct s_1401167c0_32 *)(*(ptr_u *)local_88));
                v17 = ((char *)((void *)v12)) + 16;
                v18 = v14;
                v19 = v14;
                for (; v18 != v14 || v16->f0x10_64 != (uint64_t)v13; v16 = ((struct s_140bd5070_35 *)((uint64_t)v17 + v19 * 24)), v18 = *(uint64_u *)(((char *)((void *)v16)) + 8)) {
                    v19 = v16->f0x0_64;
                    if (v19 == -1) {
                        sub_140bd6460(((char *)((void *)v5)) + 216, ((char *)((void *)v5)) + 216, local_88, v11);
                        v13 = ((struct s_1401167c0_32 *)(*(ptr_u *)local_88));
                        goto continue_b15;
                    }
                }
                if (v19 < 0) {
                    sub_140bd6460(((char *)((void *)v5)) + 216, ((char *)((void *)v5)) + 216, local_88, v11);
                    v13 = ((struct s_1401167c0_32 *)(*(ptr_u *)local_88));
                } else {
                    v20 = ((char *)(v17)) + v19 * 24 + 16;
                    if ((void *)v20 == local_88) goto continue_b15;
                    if (v13 != NULL) {
                        v13->f0x8_32 = (v13->f0x8_32 + 1) & 0x8fffffff;
                    }
                    sub_140bd6970(v20);
                    v13 = ((struct s_1401167c0_32 *)(*(ptr_u *)local_88));
                    *(ptr_u *)v20 = v13;
                }
            }
        }
    continue_b15:
        sub_140bd6020(((struct s_140bd6020_0 *)(v13)));
        sub_140bd6970(local_88);
        ((void (*)(FD_ANYARGS))sub_140bd5320)(local_80,   &v4);
        v6 = v6 + 1;
        if (__builtin_expect(!!(v6 == *(uint64_u *)&local_70[8]), 1)) {
            return v2->f0xb8_8 ^ 1;
        }
    }
    sub_140bd5320(local_80);
    return 0;
}

void sub_140bd5320(void *a1)
{
    struct s_140bd5320_32 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) == 0), 0)) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v1->f0x8_32 = (uint32_t)v3 | 0x800000;
        } else if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
            if (__builtin_expect(!!(((uint32_t)v3 & 0x81000000) == 0), 1)) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v1->f0x8_32 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
    }
    return;
}

void sub_140bd53e0(struct class_146735840 *a1, void *a2)
{
    struct class_146734e00 *v1;

    v1 = (struct class_146734e00 *)sub_140d04ce0(a1->f0x80_32, ((void *)(*(uint64_u *)(a1->f0x98_64 + 72))));
    if (v1 != NULL) {
        ((struct class_146734e00 *)(v1))->ctor(a1);
    }
    *(ptr_u *)a2 = v1;
    return;
}

struct class_146734e00 *class_146734e00::ctor(struct class_146735840 *a2)
{
    ((struct class_146734d30 *)((struct class_146734d30 *)this))->ctor(((struct class_146735790 *)(a2)));
    this->vt = ((struct class_146734e00_vtbl *)((void *)&g_146734e00));
    this->f0x40_16 = 0;
    return this;
}

struct class_146734d30 *class_146734d30::ctor(struct class_146735790 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(((struct class_14663e220 *)(a2)));
    this->vt = ((struct class_146734d30_vtbl *)((void *)&g_146734d30));
    return this;
}

struct class_146735840 *class_146735840::ctor(struct class_14663ea80 *a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t local_41[1];
    uint64_t local_40;
    uint8_t local_38[20];

    local_40 = a3;
    ((struct class_146735790 *)((struct class_146735790 *)this))->ctor(((struct class_14663eae8 *)(a2->f0x28_64)));
    this->vt = ((struct class_146735840_vtbl *)((void *)&g_146735840));
    this->f0xf8_64 = (uint64_t)a2;
    a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    this->f0x100_64 = a3;
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[16] = 0xffffffff;
    sub_140bd4d80(&local_40, ((struct s_140003340_34 *)(local_38)));
    v1 = (uint32_t)sub_140bd5520();
    sub_140bd5530(((struct class_146728ed0 *)(this)), local_41, ((struct s_140057970_32 *)(local_38)), a2, v1);
    return this;
}

int32_t sub_140bd5520(void)
{
    return 72;
}

void sub_140bd5530(struct s_140bd55e0_0 *a1, void *a2, struct s_140bd5530_2 *a3, void *a4, uint32_t a5)
{
    uint8_t v1;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    sub_140bd5d80(a1, &local_29, a3->f0x0_32, a3->f0x8_64, ((uint64_t)(a4)));
    if (local_29 != 0) {
        sub_140bd55e0(a1, &local_2a, a3->f0x0_32, a3->f0x8_64, ((uint64_t)(a4)), 1);
        if (local_2a != 0) {
            sub_140bd55e0(a1, &local_2b, a3->f0x0_32, a3->f0x8_64, ((uint64_t)(a4)), 0);
            if (local_2b == 1) {
                sub_140bd5b20(a1, a5);
                v1 = 1;
                *(uint8_t *)a2 = v1;
                return;
            }
        }
    }
    v1 = 0;
    *(uint8_t *)a2 = v1;
    return;
}

void sub_140bd55e0(struct s_140bd55e0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_140bd55e0_32 *v1;
    uint64_t v2, v6, v12, v13, v15, v23;
    uint8_t v3, v4, v11, v14, v30;
    uint32_t v5, v7, v20, v22, v25, v26, v27, v28, v29, v33, v34, v35;
    bool v8;
    struct s_140bd55e0_33 *v9;
    void *v10, *v16, *v24;
    struct s_140bd55e0_34 *v17;
    struct s_140bd55e0_35 *v18;
    struct s_140bd55e0_36 *v19;
    struct s_140bd55e0_37 *v21;
    struct s_140bd55e0_38 *v31;
    struct s_140bd55e0_40 *v32;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[20];
    uint8_t local_b8[72];
    uint64_t local_70;

    v1 = (struct s_140bd55e0_32 *)a5;
    v2 = v1->f0x28_64;
    local_f0 = a4;
    *(uint64_u *)&local_b8[56] = v2;
    if (a3 == 0) {
        v3 = 1;
    } else {
        v4 = a6;
        *(ptr_u *)&local_b8[40] = a2;
        *(ptr_u *)&local_b8[48] = ((char *)((void *)a1)) + 40;
        local_f4 = ((uint64_t)&a1->f0x28_64 & 0xffffffffffffff00) | 1;
        v5 = a3;
        do {
            v6 = local_f0;
            *(uint8_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[4] = 0xffffffffffffffff;
            *(uint32_u *)&local_b8[12] = 0xffffffff;
            *(uint8_t *)&local_b8[16] = 0;
            *(uint64_u *)&local_b8[20] = 0xffffffff;
            *(uint64_u *)&local_b8[32] = 0;
            sub_140bd4e40(&local_f0, ((struct s_140bd4e40_1 *)(local_b8)));
            v7 = (uint32_t)*(uint8_t *)local_b8 & 0xf;
            v8 = (uint8_t)v7 > 6;
            if (v8 || !(lshr32(113, v7) & 1)) {
                if (v4 != 0) goto continue_b43;
            } else if (v4 == 0 || *(uint32_u *)&local_b8[8] != 0) goto continue_b43;
            v9 = (struct s_140bd55e0_33 *)v1->f0xa0_64;
            v10 = (void *)v9->f0x148_64;
            v11 = ((uint8_t)v7 == 3) | (v7 - 1 < 2);
            if (v11 != 0) {
                v12 = 0xffffffffffffffff;
            } else {
                v12 = a1->f0x78_64;
                a1->f0x78_64 = v12 + 1;
            }
            v13 = *(int32_u *)&local_b8[4];
            *(uint64_u *)&local_b8[64] = v12;
            if (v8) {
                local_f8 = 1;
                v14 = 0;
            } else {
                switch ((uint64_t)v7) {
                case 0:
                    v14 = 0;
                    v15 = *(int32_u *)&local_b8[12];
                    goto L_b20;
                case 1:
                    local_f8 = 11;
                    break;
                case 2:
                    local_f8 = 12;
                    break;
                case 3:
                    local_f8 = 13;
                    break;
                case 4:
                    local_70 = *(uint64_u *)(v9->f0x78_64 + ((uint64_t)*(uint32_u *)&local_b8[12] << 3));
                    v15 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145490040)(&local_70, 76);
                    v14 = 1;
                    goto L_b20;
                case 5:
                    local_f8 = 2;
                    break;
                case 6:
                    v14 = 1;
                    v15 = *(int32_u *)&local_b8[12];
                    goto L_b20;
                default:
                    __unreachable();
                }
                v14 = 0;
                goto L_b21;
            L_b20:
                local_f8 = (uint32_t)sub_142102530(((struct s_1402bc1e0_32 *)(a1->f0x98_64)), ((struct class_14663ea80 *)(v1)), ((struct s_14007c4d0_32 *)(((char *)(v10)) + (v15 << 4))));
            }
        L_b21:
            v16 = ((char *)(v10)) + (v13 << 4);
            sub_140d3e9b0(((struct class_14663ea80 *)(v1)), &local_e0, (int64_t)*(int32_u *)(((char *)(v16)) + 8));
            v17 = (struct s_140bd55e0_34 *)sub_140bd7180(((struct class_14663ea80 *)(v1)), ((struct s_140bd6200_2 *)(v16)));
            v18 = (struct s_140bd55e0_35 *)local_e0;
            VCALL(a1, 5)(a1, local_e8, &g_146789896, v18->f0x0_64, 0);
            v19 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_e8));
            if (v19 == NULL) {
                *(uint64_u *)local_d8 = 0;
                v17->f0x8_32 = (v17->f0x8_32 + 1) & 0x8fffffff;
                sub_1412b31e0(((struct s_1412b31e0_0 *)(&local_70)), v17, ((struct s_140014c20_0 *)(v1)), v6, (uint32_t)v14 | 4, ((uint64_t)(local_d8)));
            } else {
                v19->f0x18_32 = v19->f0x18_32 + 1;
                *(ptr_u *)local_d8 = v19;
                v17->f0x8_32 = (v17->f0x8_32 + 1) & 0x8fffffff;
                sub_1412b31e0(((struct s_1412b31e0_0 *)(&local_70)), v17, ((struct s_140014c20_0 *)(v1)), v6, (uint32_t)v14 | 4, ((uint64_t)(local_d8)));
                v20 = v19->f0x18_32;
                v19->f0x18_32 = v20 - 1;
                if (v20 == 1) {
                    sub_140d0a190(v19, __noarg);
                }
            }
            v21 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_e8));
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_140d0a190(v21, __noarg);
            }
            if (v11 == 0) {
                sub_1409d0530(((struct s_1409cfe30_32 *)(*(uint64_u *)&local_b8[48])), ((uint64_t)(local_d8)), &local_e0, ((struct s_1409d0530_3 *)(&local_70)));
                v23 = a1->f0x38_64 + ((*(uint32_u *)local_d8 - a1->f0x28_64) << 6);
                v24 = (void *)(v23 + 16);
                v25 = *(uint32_u *)v24;
                if ((v25 & 0x7c0) != 0) {
                    local_f4 = 0;
                    goto L_140bd599a;
                }
                v26 = local_f4;
                *(uint32_u *)v24 = v25 | (local_f8 << 6);
                *(uint32_u *)(v23 + 20) = *(uint64_u *)&local_b8[64];
            } else {
                v27 = local_f8;
                v28 = *(uint32_u *)&local_b8[12];
                *(uint32_u *)local_d8 = 3;
                *(uint64_u *)&local_d8[8] = 0;
                *(uint32_u *)&local_d8[16] = v28;
                sub_1409cfe30(a1, local_e8, &local_e0, ((struct s_1409cfe30_3 *)(&local_70)), ((uint64_t)(local_d8)), v27);
                v29 = *(uint32_u *)local_d8;
                v26 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_e8;
                if ((v29 & 0x1e) >= 10) {
                    v19 = (struct s_140bd55e0_36 *)(uint64_t)v26;
                    if ((v29 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
                    }
                    v26 = (uint32_t)(uint64_t)v19;
                }
            }
            local_f4 = v26;
            if (__builtin_expect(!!(((uint8_t)v26 & 1) != 0), 1)) {
                v30 = 1;
            } else {
            L_140bd599a:
                v31 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_b8[56]));
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_d8)), 1053, ((struct class_146634c98 *)(*(uint64_u *)(v31->f0x10_64 + 536))));
                sub_1445e36d0(v31, local_d8);
                v32 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_d8[8]));
                v33 = v32->f0x18_32;
                v32->f0x18_32 = v33 - 1;
                if (v33 == 1) {
                    sub_140d0a190(v32, __noarg);
                }
                v30 = 0;
            }
            sub_1409d08c0(((struct s_1409d08c0_0 *)(&local_70)));
            v34 = v18->f0x18_32;
            v18->f0x18_32 = v34 - 1;
            if (v34 == 1) {
                sub_140d0a190(v18, __noarg);
            }
            if (v30 == 0) break;
            v4 = a6;
            v1 = (struct s_140bd55e0_32 *)a5;
        continue_b43:
            v5 = v5 - 1;
        } while (v5 != 0);
        v35 = local_f4;
        v3 = (uint8_t)v35 & 1;
        a2 = *(ptr_u *)&local_b8[40];
    }
    *(uint8_t *)a2 = v3;
    return;
}

void sub_140bd5a40(struct s_140bd5a40_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v13;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    uint32_t local_1c;

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a3) {
        if (v1 >> 1 > a3) {
            sub_145853670(a1, ((void *)(a2)), a3);
        }
    } else {
        if (__builtin_expect(!!(v1 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = a1->f0x0_64;
            if (v3 == 0) {
                v4 = 0;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = a3;
                return;
            }
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, v3);
            v6 = 0;
            v7 = 0;
            a1->f0x0_64 = v6;
        } else {
            v7 = (v2 + 3) & 0xfffffffffffffffc;
            v8 = a1->f0x0_64;
            v9 = v7 << 3;
            if (v8 == 0) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 2;
                v11 = v10->vt->vf14__purecall(v10, a2, v9, &local_1c);
                a1->f0x0_64 = v11;
            } else {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13 = v12->vt->vf11__purecall(v12, v8, v9);
                a1->f0x0_64 = v13;
            }
        }
        a1->f0x10_64 = v7;
    }
    a1->f0x8_64 = a3;
    return;
}

uint64_t sub_140bd5b20(struct s_140bd5b20_0 *a1, uint64_t a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r11;
    uint64_t v1, v2, v3, v5, v6, v7, v13, v16, v17, v18, v19, v25;
    bool v4;
    uint32_t v8, v10, v11, v12, v15, v20, v23, v24;
    struct s_140bd5b20_32 *v9;
    struct class_14663bde0 *v14;
    void *v21, *v22;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    a1->f0x80_32 = a2;
    local_48 = a2;
    v1 = a1->f0x28_64;
    v2 = a1->f0x40_64 + v1;
    v3 = (uint32_t)a1->f0x70_64;
    v4 = v3 >= v2;
    if (v4) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        r11 = v3;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            if ((((int64_t)r11 > -1) & (v1 <= r11)) != 0) {
                v9 = ((struct s_140bd5b20_32 *)(((char *)((void *)a1)) + 40));
                r14 = v1;
            } else {
                v9 = ((struct s_140bd5b20_32 *)(((char *)((void *)a1)) + 40));
                do {
                    v9 = (struct s_140bd5b20_32 *)v9->f0x8_64;
                    r14 = v9->f0x0_64;
                } while (r14 > r11);
            }
            v10 = *(uint32_u *)(v9->f0x10_64 + (((uint32_t)r11 - r14) << 6) + 16);
            if (((uint8_t)v10 & 0x30) != 0) goto continue_b9;
            v11 = ((int32_t)(v10 << 21) >> 27) - 2;
            if (v11 > 7) goto continue_b9;
            switch ((uint64_t)v11) {
            case 0:
                v8 = v8 + 1;
                break;
            case 1: case 6: case 7:
                v7 = (uint32_t)v7 + 1;
                break;
            case 2:
                break;
            case 3:
                v6 = (uint32_t)v6 + 1;
                break;
            case 4: case 5:
                v5 = (uint32_t)v5 + 1;
                break;
            default:
                __unreachable();
            }
        continue_b9:
            r11 = r11 + 1;
        } while (r11 < v2);
    }
    v12 = (uint32_t)(v5 + v6) + (uint32_t)v7 + v8;
    if (v12 == 0) {
        v13 = v12;
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        return v14->vt->vf12__purecall(v14, 0, v6, v13);
    }
    v15 = (uint32_t)v6 + (uint32_t)a2;
    v16 = (uint32_t)v5 == 0 ? v15 : (uint32_t)(v6 + a2 + 3) & 0xfffffffc;
    v17 = v16 + (v5 << 2);
    v6 = (uint32_t)v17;
    v18 = (uint32_t)v7 == 0 ? (uint32_t)v17 : (uint32_t)(v17 + 7) & 0xfffffff8;
    v19 = v18 + (v7 << 3);
    v20 = v8 == 0 ? (uint32_t)v19 : (uint32_t)(v19 + 31) & 0xffffffe0;
    local_64 = v20;
    a1->f0x80_32 = (v8 << 5) + v20;
    if (v4) {
        v13 = v15;
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        return v14->vt->vf12__purecall(v14, 0, v6, v13);
    }
    local_58 = 0;
    local_50 = 0;
    local_60 = 0;
    do {
        v21 = (void *)a1->f0x38_64;
        v22 = ((char *)(v21)) + (((uint32_t)v3 - a1->f0x28_64) << 6) + 16;
        v23 = *(uint32_u *)v22;
        if (((uint8_t)v23 & 0x30) != 0) goto continue_b21;
        v24 = ((int32_t)(v23 << 21) >> 27) - 2;
        if (v24 <= 7) {
            v25 = *(int32_u *)(g_14676b388 + ((uint64_t)v24 << 2)) + (uint64_t)g_14676b388;
            __indirect_jump(v25,   v22,   v21,   v23,   ((char *)((void *)a1)) + 40,   v18,   0,   a1,   v25,   g_14676b388,   a2,   r11,   v3,   v16,   r14,   v2);
        }
        v6 = v24;
    continue_b21:
        v3 = v3 + 1;
    } while (v3 < v2);
    v13 = (uint64_t)g_14676b388;
    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    return v14->vt->vf12__purecall(v14, 0, v6, v13);
}

void sub_140bd5d80(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140bd5d80_32 *v1;
    struct s_140bd5d80_33 *v2;
    uint32_t v3, v4, v6, v7, v12, v18, v20, v21, v24, v26;
    uint64_t v5, v8, v13, v14, v15;
    struct s_140bd5d80_35 *v9;
    void *v10, *v16;
    uint8_t v11;
    struct s_140bd7180_0 *v17;
    struct s_140bd5d80_37 *v19;
    struct s_140bd5d80_38 *v22;
    struct s_140bd5d80_40 *v23;
    struct s_140bd5d80_41 *v25;
    uint32_t local_a4;
    uint8_t local_a0[24];
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (struct s_140bd5d80_32 *)a5;
    *(ptr_u *)&local_a0[16] = a1;
    v2 = (struct s_140bd5d80_33 *)v1->f0x28_64;
    *(uint64_u *)local_a0 = a4;
    *(ptr_u *)&local_88[40] = v2;
    if (a3 != 0) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)a2;
        *(ptr_u *)&local_a0[8] = a2;
        local_a4 = v3;
        v4 = a3;
        do {
            v5 = *(uint64_u *)local_a0;
            *(uint8_t *)local_88 = 0;
            *(uint64_u *)&local_88[4] = 0xffffffffffffffff;
            *(uint32_u *)&local_88[12] = 0xffffffff;
            *(uint8_t *)&local_88[16] = 0;
            *(uint64_u *)&local_88[20] = 0xffffffff;
            *(uint64_u *)&local_88[32] = 0;
            sub_140bd4e40(local_a0, ((struct s_140bd4e40_1 *)(local_88)));
            v6 = (uint32_t)*(uint8_t *)local_88 & 0xf;
            if (__builtin_expect(!!(v6 > 6 || !(lshr32(113, v6) & 1)), 0)) {
                v2 = (struct s_140bd5d80_33 *)(uint64_t)v6;
                goto continue_b20;
            }
            v7 = *(uint32_u *)&local_88[8];
            if (v7 == 0) {
                v2 = (struct s_140bd5d80_33 *)(uint64_t)v6;
                goto continue_b20;
            }
            v8 = *(int32_u *)&local_88[4];
            v9 = ((struct s_140bd55e0_33 *)(*(ptr_u *)(a5 + 160)));
            v10 = (void *)v9->f0x148_64;
            if ((uint8_t)v6 > 6) {
                v11 = 0;
                v12 = 1;
            } else {
                switch ((uint64_t)v6) {
                case 0:
                    v11 = 0;
                    v13 = *(int32_u *)&local_88[12];
                    v12 = (uint32_t)sub_142102530(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)&local_a0[16] + 152))), ((struct class_14663ea80 *)(a5)), ((struct s_14007c4d0_32 *)(((char *)(v10)) + (v13 << 4))));
                    break;
                case 1: case 2: case 3:
                    v11 = 0;
                    v12 = 1;
                    break;
                case 4:
                    *(uint64_u *)local_58 = *(uint64_u *)(v9->f0x78_64 + ((uint64_t)*(uint32_u *)&local_88[12] << 3));
                    v14 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145490040)(local_58, 48);
                    v11 = 1;
                    v12 = (uint32_t)sub_142102530(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)&local_a0[16] + 152))), ((struct class_14663ea80 *)(a5)), ((struct s_14007c4d0_32 *)(((char *)(v10)) + (v14 << 4))));
                    break;
                case 5:
                    v11 = 0;
                    v12 = 2;
                    break;
                case 6:
                    v11 = 1;
                    v15 = *(int32_u *)&local_88[12];
                    v12 = (uint32_t)sub_142102530(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)&local_a0[16] + 152))), ((struct class_14663ea80 *)(a5)), ((struct s_14007c4d0_32 *)(((char *)(v10)) + (v15 << 4))));
                    break;
                default:
                    __unreachable();
                }
            }
            v16 = ((char *)(v10)) + (v8 << 4);
            v17 = (struct s_140bd7180_0 *)a5;
            sub_140d3e9b0(v17, &local_48, (int64_t)*(int32_u *)(((char *)(v16)) + 8));
            v18 = v7 - 1;
            v19 = (struct s_140bd5d80_37 *)sub_140bd7180(v17, ((struct s_140bd6200_2 *)(v16)));
            v19->f0x8_32 = (v19->f0x8_32 + 1) & 0x8fffffff;
            v2 = (struct s_140bd5d80_33 *)sub_1412b2fc0(((struct s_1412b2fc0_0 *)(*(uint64_u *)&local_a0[16])), v18, &local_48, v19, ((uint64_t)(v17)), v5, v11);
            v20 = v2->f0x0_32;
            v21 = v20 & 0x7c0;
            if (v21 == 0) {
                v2->f0x0_32 = (v12 << 6) | v20;
                a2 = *(ptr_u *)&local_a0[8];
                v2->f0x4_32 = 0xffffffff;
            } else {
                v22 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_88[40]));
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_58)), 1053, ((struct class_146634c98 *)(*(uint64_u *)(v22->f0x10_64 + 536))));
                v2 = (struct s_140bd5d80_33 *)sub_1445e36d0(v22, local_58);
                v23 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_58[8]));
                a2 = *(ptr_u *)&local_a0[8];
                v24 = v23->f0x18_32;
                v23->f0x18_32 = v24 - 1;
                if (v24 == 1) {
                    v2 = (struct s_140bd5d80_33 *)sub_140d0a190(v23, __noarg);
                }
                local_a4 = 0;
            }
            v25 = (struct s_140bd5d80_41 *)local_48;
            v26 = v25->f0x18_32;
            v25->f0x18_32 = v26 - 1;
            if (v26 == 1) {
                v2 = (struct s_140bd5d80_33 *)sub_140d0a190(v25, __noarg);
            }
            if (v21 != 0) {
                *(uint8_t *)a2 = local_a4;
                return;
            }
        continue_b20:
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    local_a4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    *(uint8_t *)a2 = local_a4;
    return;
}

void sub_140bd6020(struct s_140bd6020_0 *a1)
{
    struct s_140bd6020_32 *v1;
    uint64_t v2, v7;
    struct s_140bd6020_33 *v3;
    uint32_t v4, v5, v13;
    struct s_140bd6020_34 *v6;
    void *v8;
    struct s_140bd7bc0_0 *v9;
    struct s_140bd6020_35 *v10;
    struct s_140bd6020_36 *v11;
    struct s_140bd6020_37 *v12;
    uint64_t local_98;
    uint8_t local_90[40];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = (struct s_140bd6020_32 *)a1->f0x28_64;
    v2 = v1->f0x100_64;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0xffffffff;
    local_60 = v2;
    sub_140bd4d80(&local_60, ((struct s_140003340_34 *)(local_58)));
    v3 = (struct s_140bd6020_33 *)v1->f0xf8_64;
    v4 = *(uint32_u *)local_58;
    local_68 = *(uint64_u *)&local_58[8];
    if (v4 == 0) {
        return;
    }
    v5 = v4;
    do {
        *(uint8_t *)local_90 = 0;
        *(uint64_u *)&local_90[4] = 0xffffffffffffffff;
        *(uint32_u *)&local_90[12] = 0xffffffff;
        *(uint8_t *)&local_90[16] = 0;
        *(uint64_u *)&local_90[20] = 0xffffffff;
        *(uint64_u *)&local_90[32] = 0;
        sub_140bd4e40(&local_68, ((struct s_140bd4e40_1 *)(local_90)));
        if ((*(uint8_t *)local_90 & 0xf) != 4) goto continue_b10;
        v6 = (struct s_140bd6020_34 *)v3->f0xa0_64;
        local_98 = *(uint64_u *)(v6->f0x78_64 + ((uint64_t)*(uint32_u *)&local_90[12] << 3));
        v7 = sub_145490040(&local_98);
        v8 = (void *)(v6->f0x148_64 + ((uint64_t)(uint32_t)v7 << 4));
        v9 = (struct s_140bd7bc0_0 *)sub_140d3eba0(((struct class_14663ea80 *)(v3)), (int64_t)*(int32_u *)v8);
        sub_140d3e9b0(((struct class_14663ea80 *)(v3)), &local_98, (int64_t)*(int32_u *)(((char *)(v8)) + 8));
        if (__builtin_expect(!!((uint8_t)sub_140bd7bc0(v9) == 0), 1)) {
            v10 = (struct s_140bd6020_35 *)sub_140bd6200(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), ((struct class_14663ea80 *)(v3)), ((struct s_140bd6200_2 *)(v8)));
            if (v10 != NULL) {
                if (v10->f0xe0_64 == (uint64_t)v3) {
                    v11 = (struct s_140bd6020_36 *)v10->f0xd0_64;
                    if (v11->f0xe0_64 == 0) {
                        sub_140bd61c0(v11, ((struct s_140014c20_0 *)(a1)));
                    }
                }
            }
        }
        v12 = (struct s_140bd6020_37 *)local_98;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_140d0a190(v12, __noarg);
        }
    continue_b10:
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}

void sub_140bd61c0(struct s_140bd61c0_0 *a1, struct s_140bd61c0_1 *a2)
{
    if (a1->f0xe0_64 != (uint64_t)a2) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        sub_140bd6970(((char *)((void *)a1)) + 224);
        a1->f0xe0_64 = (uint64_t)a2;
    }
    return;
}

void *sub_140bd6200(struct s_140bd6200_0 *a1, struct s_140bd6200_1 *a2, struct s_140bd6200_2 *a3)
{
    int32_t v1, v6;
    struct s_140bd6200_33 *v2;
    struct s_140bd6200_34 *v3;
    uint64_t v4, v5;
    struct s_140bd6200_35 *v7;
    uint32_t v8;
    uint64_t local_30;

    v1 = a3->f0x8_32;
    if (a3->f0xc_32 != 0 || v1 != 0 || a3->f0x0_32 != 0) {
        sub_140d3e9b0(a2, &local_30, (int64_t)v1);
        v2 = (struct s_140bd6200_33 *)local_30;
        if (__builtin_expect(!!((uint64_t)v2 == *(uint64_u *)(a1->f0x10_64 + 24)), 1)) {
            v3 = (struct s_140bd6200_34 *)a1->f0x208_64;
            v4 = __clobbered_rdx;
        } else {
            v5 = ((uint64_t)(sub_140bd6370(((struct s_1402bfcf0_34 *)(a2->f0x30_64)), a2, a3)));
            if (v5 == 0) {
                v3 = NULL;
            } else {
                v3 = ((struct s_140bd6200_34 *)(*(ptr_u *)v5));
            }
            if ((uint64_t)v3 == a1->f0x260_64) {
                v6 = a3->f0x4_32;
                if (v6 < 1) {
                    v7 = (struct s_140bd6200_35 *)a1->f0x208_64;
                    v4 = v6;
                } else {
                    v7 = (struct s_140bd6200_35 *)sub_140bd6200(a1, a2, ((struct s_140bd6200_2 *)(VCALL(a2, 3)(a2, (int64_t)v6))));
                    v4 = __clobbered_rdx;
                }
                if (v7 != NULL) {
                    if ((uint64_t)v7 == a1->f0x230_64) {
                        v3 = (struct s_140bd6200_34 *)a1->f0x268_64;
                    } else if ((uint64_t)v7 == a1->f0x238_64) {
                        v3 = (struct s_140bd6200_34 *)a1->f0x270_64;
                    } else if ((uint64_t)v7 == a1->f0x228_64) {
                        v3 = (struct s_140bd6200_34 *)a1->f0x278_64;
                    } else if ((uint64_t)v7 == a1->f0x240_64) {
                        v3 = (struct s_140bd6200_34 *)a1->f0x280_64;
                    } else if (v7->f0xd0_64 != 0) {
                        v3 = (struct s_140bd6200_34 *)sub_140d42460(((struct class_14672f820 *)(sub_140d64af0(((struct class_14663e220 *)(v3->f0xd0_64))))), ((struct class_14663e220 *)(v7)));
                        v4 = __clobbered_rdx;
                    }
                }
            } else {
                v4 = __clobbered_rdx;
            }
        }
        v8 = v2->f0x18_32;
        v2->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v2, v4);
        }
    } else {
        v3 = (struct s_140bd6200_34 *)a1->f0x200_64;
    }
    return (void *)v3;
}

void *sub_140bd6370(struct s_140bd6370_0 *a1, struct s_140a86dd0_0 *a2, struct s_140bd6370_2 *a3)
{
    int64_t v1, v2, v5, v7;
    void *v3;
    struct s_140bd6370_33 *v4;
    struct s_140bd6370_32 *v6;
    struct s_140d3e7e0_2 *v8;
    uint32_t v9;
    uint64_t local_30;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_140bd6370(((struct s_1402bfcf0_34 *)(v1)), a2, a3)));
        if (v2 != 0) {
            return (void *)v2;
        }
    }
    v3 = ((char *)((void *)a1)) + 48;
    sub_140d3e9b0(a2, &local_30, (int64_t)(int32_t)a3->f0x8_32);
    if (__builtin_expect(!!((a3->f0xc_32 & 3) == 2), 0)) {
        v4 = (struct s_140bd6370_33 *)sub_140a86dd0(a2, (int64_t)(int32_t)a3->f0x0_32);
        v5 = v4->f0x30_64;
        v6 = (struct s_140bd6370_32 *)local_30;
        if (v5 == 0) {
            v2 = 0;
        } else {
            v7 = 1;
            for (;;) {
                v2 = sub_140d3e7e0(v3, v6, ((struct s_1402c0250_2 *)(*(uint64_u *)(v4->f0x28_64 + (v7 << 3) - 8))));
                if (v2 != 0) break;
                if (v7 < v5) {
                    v7 = v7 + 1;
                } else {
                    break;
                }
            }
        }
    } else {
        v8 = (struct s_140d3e7e0_2 *)sub_140bd7180(a2, a3);
        v6 = (struct s_140bd6370_32 *)local_30;
        v2 = sub_140d3e7e0(v3, v6, v8);
    }
    v9 = v6->f0x18_32;
    v6->f0x18_32 = v9 - 1;
    if (__builtin_expect(!!(v9 == 1), 0)) {
        sub_140d0a190(v6, __noarg);
    }
    return (void *)v2;
}

void sub_140bd6460(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_140bd6460_32 *v1, *v37;
    uint64_t v2, v4, v5, v6, v7, v9, v11, v13, v15, v17, v19, v23, v31, v38, v39, v40, v43, v45, v46,
        v49, v51, v53, v54, v58;
    uint8_t v3, v8, v10, v12, v14, v16, v18, v20, v21;
    struct class_14663bde0 *v22;
    uint128_t v24, v26, v28, v30, v32, v35;
    v256_t v25, v27, v33, v34, v36;
    void *v29, *v41, *v42, *v47, *v48, *v50, *v52, *v55, *v56;
    struct class_14663bde0 *v44;
    struct s_140bd6460_35 *v57;
    struct s_140bd6460_33 *v59, *v61;
    struct s_140bd6460_34 *v60;
    uint8_t local_90[16];
    uint32_t local_7c;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 7;
        v3 = *(uint8_t *)(g_14674a6f0 + v2);
        v4 = (uint64_t)2 << (v3 & 0x3f);
    } else {
        v5 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 <= (v5 << 2) + 4) goto L_b2;
        v6 = (v5 + 1) << 1;
        if (v6 == 0) {
            sub_1402bff70(a1);
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            goto L_b2;
        }
        if (v6 < 8) {
            v4 = 8;
        } else {
            v7 = v6 - 1;
            if (v6 > 0x100000000) {
                if (v6 > 0x1000000000000) {
                    if (v6 > 0x100000000000000) {
                        v8 = *(uint8_t *)(g_14674a6f0 + (v7 >> 56)) + 56;
                        v4 = (uint64_t)2 << (v8 & 0x3f);
                    } else {
                        v9 = v7 >> 48;
                        v10 = *(uint8_t *)(g_14674a6f0 + v9) + 48;
                        v4 = (uint64_t)2 << (v10 & 0x3f);
                    }
                } else if (v6 > 0x10000000000) {
                    v11 = v7 >> 40;
                    v12 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                    v4 = (uint64_t)2 << (v12 & 0x3f);
                } else {
                    v13 = v7 >> 32;
                    v14 = *(uint8_t *)(g_14674a6f0 + v13) + 32;
                    v4 = (uint64_t)2 << (v14 & 0x3f);
                }
            } else if (v6 > 0x10000) {
                if (__builtin_expect(!!(v6 > 0x1000000), 0)) {
                    v15 = v7 >> 24;
                    v16 = *(uint8_t *)(g_14674a6f0 + v15) + 24;
                    v4 = (uint64_t)2 << (v16 & 0x3f);
                } else {
                    v17 = v7 >> 16;
                    v18 = *(uint8_t *)(g_14674a6f0 + v17) + 16;
                    v4 = (uint64_t)2 << (v18 & 0x3f);
                }
            } else if (v6 > 256) {
                v19 = v7 >> 8;
                v20 = *(uint8_t *)(g_14674a6f0 + v19) + 8;
                v4 = (uint64_t)2 << (v20 & 0x3f);
            } else {
                v21 = *(uint8_t *)(g_14674a6f0 + v7);
                v4 = (uint64_t)2 << (v21 & 0x3f);
            }
        }
    }
    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_7c = 341;
    v1 = (struct s_140bd6460_32 *)v22->vt->vf14__purecall(v22, a2, v4 * 24 + 16, &local_7c);
    v23 = v4 - 1;
    v24 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(ptr_u *)local_90 = v1;
    v1->f0x8_64 = v23;
    v1->f0x0_64 = 0;
    v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
    v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
    v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v28 = u128(0x1, 0x0);
    v29 = ((char *)((void *)v1)) + 16;
    v30 = u128(0x3, 0x2);
    v31 = (v4 + 3) & 0xfffffffffffffffc;
    do {
        v32 = v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v26);
        if (((uint8_t)~(uint32_t)v32 & 1) != 0) {
            *(uint64_u *)v29 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v32, v32, 2, 2, 2, 2) ^ v24) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v29)) + 24) = 0xfffffffffffffffe;
        }
        v33 = concat256_128(v30, v28);
        v34 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v35 = extract64_256(v34, 128);
        if (((uint8_t)((v_shuffle64x2(v35, v35, 0, 0) ^ v24) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v29)) + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v34, 128), extract128_256(v34, 128), 2, 2, 2, 2) ^ v24) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v29)) + 72) = 0xfffffffffffffffe;
        }
        v36 = v_add64x4(v33, v256(0x4, 0x4, 0x4, 0x4));
        v28 = trunc128_256(v36);
        v29 = ((char *)(v29)) + 96;
        v30 = extract128_256(v36, 128);
        v31 = v31 - 4;
    } while (v31 != 0);
    v37 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v37 == NULL) {
        *(ptr_u *)a1 = v1;
    } else {
        v38 = v37->f0x8_64;
        *(ptr_u *)&local_90[8] = a2;
        v39 = 32;
        v40 = 0;
        do {
            v41 = (void *)(*(uint64_u *)a1 + v39);
            v42 = ((char *)(v41)) - 16;
            if (*(uint64_u *)v42 != -2) {
                v43 = *(uint8_t *)(((char *)(v41)) + 2) + (*(uint8_t *)(((char *)(v41)) + 3) + (*(uint8_t *)(((char *)(v41)) + 4) + (*(uint8_t *)(((char *)(v41)) + 5) + (*(uint8_t *)(((char *)(v41)) + 6) + (uint64_t)*(uint8_t *)(((char *)(v41)) + 7) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                sub_140bd6460(local_90, ((void *)(*(uint64_u *)&local_90[8])), v41, (uint64_t)*(uint8_t *)v41 + 0xaeb265043c16cb05 + (*(uint8_t *)(((char *)(v41)) + 1) + v43 * 0x1003f) * 0x1003f);
                sub_140bd6970(v41);
                *(uint64_u *)v42 = 0xfffffffffffffffe;
            }
            v40 = v40 + 1;
            v39 = v39 + 24;
        } while (v40 <= v38);
        v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v44->vt->vf12__purecall(v44, *(uint64_u *)a1);
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
        *(ptr_u *)a1 = v1;
    }
L_b2:
    v45 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v46 = a4 & v45;
    v47 = ((char *)((void *)v1)) + v46 * 24;
    v48 = ((char *)(v47)) + 16;
    v49 = *(uint64_u *)v48;
    if (v49 != -2) {
        v50 = ((char *)((void *)v1)) + 16;
        v51 = v46;
        do {
            v51 = (v51 + 1) & v45;
            v52 = ((char *)(v50)) + v51 * 24;
        } while (*(uint64_u *)v52 != -2);
        v53 = *(uint64_u *)(((char *)(v47)) + 24);
        if (v53 != v46) {
            v54 = v53;
            do {
                v55 = ((char *)(v50)) + v54 * 24;
                v54 = *(uint64_u *)v55;
            } while (v54 != v46);
            *(uint64_u *)v52 = v49;
            *(uint64_u *)(((char *)(v52)) + 8) = v53;
            v56 = ((char *)(v47)) + 32;
            v57 = ((struct s_140014c20_0 *)(*(ptr_u *)v56));
            *(ptr_u *)(((char *)(v52)) + 16) = v57;
            if (v57 != NULL) {
                v57->f0x8_32 = (v57->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)v55 = v51;
            if (v56 == a3) {
                v58 = 0xffffffffffffffff;
                *(uint64_u *)v48 = v58;
                *(uint64_u *)(((char *)(v47)) + 24) = v46;
                return;
            }
            v59 = ((struct s_140014c20_0 *)(*(ptr_u *)a3));
            v51 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v52 = v49;
            *(uint64_u *)(((char *)(v52)) + 8) = v46;
            v56 = ((char *)(v47)) + 32;
            v60 = ((struct s_140014c20_0 *)(*(ptr_u *)v56));
            *(ptr_u *)(((char *)(v52)) + 16) = v60;
            if (v60 != NULL) {
                v60->f0x8_32 = (v60->f0x8_32 + 1) & 0x8fffffff;
            }
            if (v56 == a3) {
                *(uint64_u *)v48 = v51;
                *(uint64_u *)(((char *)(v47)) + 24) = v46;
                return;
            }
            v59 = ((struct s_140014c20_0 *)(*(ptr_u *)a3));
        }
        if (v59 != NULL) {
            v59->f0x8_32 = (v59->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140bd6970(v56);
        *(uint64_u *)v56 = *(uint64_u *)a3;
        *(uint64_u *)v48 = v51;
    } else {
        *(uint64_u *)v48 = 0xffffffffffffffff;
        v61 = ((struct s_140014c20_0 *)(*(ptr_u *)a3));
        *(ptr_u *)(((char *)(v47)) + 32) = v61;
        if (v61 != NULL) {
            v61->f0x8_32 = (v61->f0x8_32 + 1) & 0x8fffffff;
        }
    }
    *(uint64_u *)(((char *)(v47)) + 24) = v46;
    return;
}

void sub_140bd6970(void *a1)
{
    struct s_140bd6970_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 & 1) != 0), 0)) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) == 0), 0)) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

struct class_146735790 *class_146735790::ctor(struct class_14663eae8 *a2)
{
    struct s_140bd6a30_34 *v1;
    struct s_140bd6a30_35 *v2, *v4;
    void *v3, *v5, *v13;
    uint64_t v6, v15, v16, v17, v19, v20;
    struct s_140bd6a30_37 *v7;
    uint32_t v8, v22, v23;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;
    struct s_140bd6a30_33 *v11;
    struct s_140bd6a30_38 *v12;
    struct s_140bd6df0_0 *v14;
    struct s_140bd6a30_39 *v18;
    struct s_140bd6a30_40 *v21;

    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor(((struct s_140bd6fa0_1 *)(a2)));
    this->vt = ((struct class_146735790_vtbl *)((void *)&g_146735790));
    this->f0x90_32 = 23;
    v1 = (struct s_140bd6a30_34 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x208_64 + 208))));
    if (this->f0xa0_64 != (uint64_t)v1) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        sub_141213e30(((char *)((void *)this)) + 160);
        this->f0xa0_64 = (uint64_t)v1;
    }
    v2 = (struct s_140bd6a30_35 *)this->f0xb0_64;
    if (v2 == NULL) {
        v3 = *(ptr_u *)(this->f0x98_64 + 72);
        v4 = (struct s_140bd6a30_35 *)VCALL(v3, 10)(v3, 32, 0);
        if (v4 != NULL) {
            sub_140bd6df0(v4, ((struct class_14663e220 *)(this)));
        }
        v2 = (struct s_140bd6a30_35 *)this->f0xb0_64;
        if (v2 != v4) {
            if (v2 != NULL) {
                if (this->f0xb8_8 == 1) {
                    this->f0xb8_8 = 0;
                    v5 = (void *)v2->f0x8_64;
                    v6 = v2->f0x10_64;
                    if (v6 != 0) {
                        v7 = ((struct s_14041fc70_0 *)(((char *)(v5)) + (v6 << 5) - 32));
                        do {
                            v8 = v7->f0x0_32;
                            if ((v8 & 0x1e) <= 9) goto continue_b11;
                            if ((v8 >> 9) & 1) {
                                sub_141a1bbd0(v7);
                            } else {
                                sub_145282af0(v7);
                            }
                        continue_b11:
                            v7 = ((struct s_14041fc70_0 *)(((char *)((void *)v7)) - 32));
                            v6 = v6 - 1;
                        } while (v6 != 0);
                        v5 = (void *)v2->f0x8_64;
                    }
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9->vt->vf12__purecall(v9, v5);
                    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10->vt->vf12__purecall(v10, v2);
                }
            }
            this->f0xb0_64 = (uint64_t)v4;
            v2 = v4;
        }
        this->f0xb8_8 = v4 != NULL;
    }
    v11 = ((struct class_14663e220 *)(*(ptr_u *)(a2->f0x208_64 + 208)));
    v12 = (struct s_140bd6a30_38 *)v11->f0xb0_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = *(ptr_u *)(v11->f0x98_64 + 72);
        v14 = (struct s_140bd6df0_0 *)VCALL(v13, 10)(v13, 32, 0);
        if (v14 != NULL) {
            sub_140bd6df0(v14, v11);
        }
        sub_1410732a0(((struct s_1410732a0_0 *)(((char *)((void *)v11)) + 176)), v14);
        v12 = (struct s_140bd6a30_38 *)v11->f0xb0_64;
    }
    v15 = v12->f0x10_64;
    v16 = v2->f0x10_64;
    sub_140bd6cd0(((struct s_1401ca7b0_38 *)(((char *)((void *)v2)) + 8)), ((uint64_t)(((char *)((void *)v2)) + 8)), v15);
    v17 = v15 - v16;
    if (v15 > v16) {
        v18 = (struct s_140bd6a30_39 *)((v16 << 5) + v2->f0x8_64);
        do {
            if (v18 != NULL) {
                v18->f0x0_32 = 0;
                v18->f0x8_64 = 0;
            }
            v18 = ((struct s_140057970_32 *)(((char *)((void *)v18)) + 32));
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    if (v2->f0x10_64 != 0) {
        v19 = 0;
        v20 = 0;
        do {
            sub_145490090(((struct s_14041fc70_0 *)(v2->f0x8_64 + v19)), ((struct s_140d5fa90_0 *)(v12->f0x8_64 + v19)));
            v20 = v20 + 1;
            v19 = v19 + 32;
        } while (v20 < v2->f0x10_64);
    }
    v21 = (struct s_140bd6a30_40 *)this->f0xc0_64;
    v22 = ((uint64_t)v21 - this->f0xc8_64 + 32) >> 5;
    for (;;) {
        if (v22 == 0) break;
        v23 = v21->f0x0_32;
        if ((v23 & 0x1e) < 10) goto continue_b33;
        if (__builtin_expect(!!((v23 >> 9) & 1), 0)) {
            sub_141a1bbd0(v21);
        } else {
            sub_145282af0(v21);
        }
    continue_b33:
        v21 = (struct s_140bd6a30_40 *)(this->f0xc0_64 - 32);
        this->f0xc0_64 = (uint64_t)v21;
        v22 = v22 - 1;
    }
    return this;
}

void sub_140bd6cd0(struct s_140bd6cd0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v14, v16;
    void *v3;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    v2 = v1 - a3;
    if (__builtin_expect(!!(v1 > a3), 1)) {
        v3 = (void *)((a3 << 5) + a1->f0x0_64);
        sub_14041fd70(v3, v2);
        if (__builtin_expect(!!(a1->f0x10_64 >> 1 > a3), 0)) {
            sub_145f1b790(a1, a2, a3);
        }
    } else {
        v4 = a1->f0x10_64;
        if (v4 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v5 = (a3 >> 2) + a3;
        if (v4 == v5) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = a1->f0x0_64;
            if (v6 == 0) {
                v7 = 0;
                a1->f0x10_64 = v7;
                a1->f0x8_64 = a3;
                return;
            }
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v6);
            v9 = 0;
            v10 = 0;
            a1->f0x0_64 = v9;
        } else {
            v11 = a1->f0x0_64;
            v10 = (v5 + 3) & 0xfffffffffffffffc;
            v12 = v10 << 5;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v14 = v13->vt->vf11__purecall(v13, v11, v12);
                a1->f0x0_64 = v14;
            } else {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 331;
                v16 = v15->vt->vf14__purecall(v15, a2, v12, &local_1c);
                a1->f0x0_64 = v16;
            }
        }
        a1->f0x10_64 = v10;
    }
    a1->f0x8_64 = a3;
    return;
}

struct s_140bd6df0_0 *sub_140bd6df0(struct s_140bd6df0_0 *a1, struct s_140bd6df0_1 *a2)
{
    struct s_140bd6df0_32 *v1;
    struct s_140bd6df0_33 *v2, *v4;
    void *v3, *v5;
    uint64_t v6, v11, v12, v13, v15, v16;
    struct s_140bd6df0_35 *v7;
    uint32_t v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;
    struct s_140bd6df0_36 *v14;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x18_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    v1 = (struct s_140bd6df0_32 *)a2->f0xa8_64;
    if (v1 == NULL) {
        return a1;
    }
    v2 = (struct s_140bd6df0_33 *)v1->f0xb0_64;
    if (v2 == NULL) {
        v3 = *(ptr_u *)(v1->f0x98_64 + 72);
        v4 = (struct s_140bd6df0_33 *)VCALL(v3, 10)(v3, 32, 0);
        if (v4 != NULL) {
            sub_140bd6df0(v4, v1);
        }
        v2 = (struct s_140bd6df0_33 *)v1->f0xb0_64;
        if (v2 != v4) {
            if (v2 != NULL) {
                if (v1->f0xb8_8 == 1) {
                    v1->f0xb8_8 = 0;
                    v5 = (void *)v2->f0x8_64;
                    v6 = v2->f0x10_64;
                    if (v6 != 0) {
                        v7 = ((struct s_14041fc70_0 *)(((char *)(v5)) + (v6 << 5) - 32));
                        do {
                            v8 = v7->f0x0_32;
                            if ((v8 & 0x1e) <= 9) goto continue_b11;
                            if ((v8 >> 9) & 1) {
                                sub_141a1bbd0(v7);
                            } else {
                                sub_145282af0(v7);
                            }
                        continue_b11:
                            v7 = ((struct s_14041fc70_0 *)(((char *)((void *)v7)) - 32));
                            v6 = v6 - 1;
                        } while (v6 != 0);
                        v5 = (void *)v2->f0x8_64;
                    }
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9->vt->vf12__purecall(v9, v5);
                    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10->vt->vf12__purecall(v10, v2);
                }
            }
            v1->f0xb0_64 = (uint64_t)v4;
            v2 = v4;
        }
        v1->f0xb8_8 = v4 != NULL;
        v11 = a1->f0x10_64;
    } else {
        v11 = 0;
    }
    v12 = v2->f0x10_64;
    sub_140bd6cd0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 8)), ((uint64_t)(((char *)((void *)a1)) + 8)), v12);
    v13 = v12 - v11;
    if (v12 > v11) {
        v14 = (struct s_140bd6df0_36 *)((v11 << 5) + a1->f0x8_64);
        do {
            if (v14 != NULL) {
                v14->f0x0_32 = 0;
                v14->f0x8_64 = 0;
            }
            v14 = ((struct s_140057970_32 *)(((char *)((void *)v14)) + 32));
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if (a1->f0x10_64 != 0) {
        v15 = 0;
        v16 = 0;
        do {
            sub_145490090(((struct s_14041fc70_0 *)(a1->f0x8_64 + v15)), ((struct s_140d5fa90_0 *)(v2->f0x8_64 + v15)));
            v16 = v16 + 1;
            v15 = v15 + 32;
        } while (v16 < a1->f0x10_64);
    }
    return a1;
}

struct class_14663e220 *class_14663e220::ctor(struct s_140bd6fa0_1 *a2)
{
    struct class_14663e220 *self = this;
    struct s_140df0e60_2 *v1;
    struct s_140d3e240_2 *v2;
    uint64_t v3, v4;
    struct s_140bd6fa0_32 *v5;
    uint32_t v6, v7;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint64_t local_40;

    v1 = (struct s_140df0e60_2 *)sub_140df0b50(((struct s_1402bc1e0_32 *)(a2)), ((void *)(&g_146735760)), ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64)));
    sub_140df0bc0(((struct s_1402bc1e0_32 *)(a2)), &local_40, 0, ((void *)(&g_14678d1bb)));
    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)self))->ctor_2(local_40, ((struct class_14663eae8 *)(a2)), v1, 1, 0);
    self->vt = ((struct class_14663e220_vtbl *)((void *)&g_14663e220));
    self->f0xd8_64 = (uint64_t)&g_146735760;
    *(uint128_u *)&self->f0xe0_64 = 0;
    self->f0xf0_64 = 0;
    self->f0x80_32 = 64;
    v2 = ((struct s_14005c700_37 *)(*(ptr_u *)&g_14abcaa68));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return self;
    }
    v3 = 0;
    for (;;) {
        sub_140d3e240(((struct s_140a869e0_0 *)(&local_70)), ((struct s_1402bc1e0_32 *)(self->f0x98_64)), v2);
        sub_140df16e0(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 224)), ((uint64_t)(((char *)((void *)self)) + 224)), self->f0xe8_64 + 1);
        v4 = self->f0xe0_64 + self->f0xe8_64 * 48;
        *(uint32_u *)(v4 - 48) = local_70;
        v5 = (struct s_140bd6fa0_32 *)local_68;
        *(ptr_u *)(v4 - 40) = v5;
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint32_u *)(v4 - 32) = *(uint32_u *)local_60;
        *(uint64_u *)(v4 - 24) = *(uint64_u *)&local_60[8];
        *(uint128_u *)(v4 - 16) = *(uint128_u *)&local_60[16];
        v6 = *(uint32_u *)local_60;
        if ((v6 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
                sub_140d069b0(((void *)(*(uint64_u *)&local_60[8])));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_60)));
            }
        }
        v7 = *(uint32_u *)local_60;
        if ((v7 & 0x1e) < 10) goto continue_b11;
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    continue_b11:
        sub_140a86af0(&local_68);
        v2 = ((struct s_14005c700_37 *)(*(ptr_u *)(g_14abcaa70 + (v3 << 3))));
        if (v2 != NULL) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    if (v3 != -1) {
        self->vt->vf15(self, 0, self);
    }
    return self;
}

void *sub_140bd7180(struct s_140bd7180_0 *a1, struct s_140bd7180_1 *a2)
{
    struct s_140bd7180_32 *v1, *v18;
    uint32_t v2, v4, v14, v15, v20, v22;
    int64_t v3, v5, v6, v16, v17, v19, v21, v23, v24, v25, v29;
    int64_t v7, v11, v12;
    void *v8, *v10, *v13, *v26, *v28;
    struct s_140bd7180_33 *v9;
    struct s_140bd7180_34 *v27;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    if ((a2->f0xc_8 & 2) == 0) {
        v1 = (struct s_140bd7180_32 *)a1->f0x38_64;
        if (v1 != NULL) {
            v2 = a2->f0x4_32;
            v3 = ((((uint64_t)(int32_t)v2 >> 40) & 0xff) + ((((uint64_t)(int32_t)v2 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)(int32_t)v2 >> 56) * 0x1003f) * 0x1003f) * 0x1003f;
            v4 = a2->f0x0_32;
            v5 = (((uint64_t)(int32_t)v4 >> 56) + ((v2 & 0xff) + (((v2 >> 8) & 0xff) + (((v2 >> 16) & 0xff) + ((v2 >> 24) + ((int32_t)v2 > -1 ? v3 : v3 + 255) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v6 = ((((uint64_t)(int32_t)v4 >> 40) & 0xff) + ((((uint64_t)(int32_t)v4 >> 48) & 0xff) + v5) * 0x1003f) * 0x1003f;
            v7 = ((v4 & 0xff) + (((v4 >> 8) & 0xff) + (((v4 >> 16) & 0xff) + ((v4 >> 24) + ((int32_t)v4 > -1 ? v6 : v6 + 255) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) & v1->f0x8_64;
            v8 = ((char *)((void *)v1)) + v7 * 40;
            v9 = ((struct s_1400c2400_33 *)(((char *)(v8)) + 16));
            if (v9->f0x0_64 != -2) {
                if (*(uint64_u *)(((char *)(v8)) + 24) == (uint64_t)v7) {
                    v10 = ((char *)((void *)v1)) + 16;
                    v11 = v7;
                    v12 = v7;
                    for (;;) {
                        if (v11 == v7 && v9->f0x10_64 == (uint64_t)(int32_t)v4 && v9->f0x18_64 == (uint64_t)(int32_t)v2) {
                            if (v12 < 0) break;
                            v13 = *(ptr_u *)(((char *)(v10)) + v12 * 40 + 32);
                            if (v13 == NULL) break;
                            return v13;
                        }
                        v12 = v9->f0x0_64;
                        if (v12 == -1) break;
                        v9 = ((struct s_1400c2400_33 *)(((char *)(v10)) + v12 * 40));
                        v11 = *(uint64_u *)(((char *)((void *)v9)) + 8);
                    }
                }
            }
        }
    }
    VCALL(a1, 5)(a1, &local_70, a2);
    local_68 = local_70;
    v14 = a2->f0x4_32;
    *(ptr_u *)local_50 = local_60;
    v15 = a2->f0x0_32;
    *(ptr_u *)&local_50[8] = &local_68;
    *(uint64_u *)local_60 = (int32_t)v15;
    *(uint64_u *)&local_60[8] = (int32_t)v14;
    v16 = (((v14 >> 16) & 0xff) + ((v14 >> 24) + (((uint64_t)((int64_t)(int32_t)v14 >> 63) & 0xff) + ((((uint64_t)(int32_t)v14 >> 40) & 0xff) + ((((uint64_t)(int32_t)v14 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)(int32_t)v14 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v17 = ((((uint64_t)(int32_t)v15 >> 40) & 0xff) + ((((uint64_t)(int32_t)v15 >> 48) & 0xff) + (((uint64_t)(int32_t)v15 >> 56) + (((uint64_t)v14 & 0xff) + (((v14 >> 8) & 0xff) + v16) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    sub_140d3f700(((char *)((void *)a1)) + 56, ((char *)((void *)a1)) + 56, ((struct s_140095400_0 *)(local_50)), ((uint64_t)v15 & 0xff) + (((v15 >> 8) & 0xff) + (((v15 >> 16) & 0xff) + ((v15 >> 24) + (((uint64_t)((int64_t)(int32_t)v15 >> 63) & 0xff) + v17) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f);
    sub_140d3d810(&local_68);
    v18 = (struct s_140bd7180_32 *)a1->f0x38_64;
    if (v18 == NULL) {
        v19 = 0xffffffffffffffff;
        return *(ptr_u *)(((char *)((void *)v18)) + v19 * 40 + 48);
    }
    v20 = a2->f0x4_32;
    v21 = ((((uint64_t)(int32_t)v20 >> 40) & 0xff) + ((((uint64_t)(int32_t)v20 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)(int32_t)v20 >> 56) * 0x1003f) * 0x1003f) * 0x1003f;
    v22 = a2->f0x0_32;
    v23 = (((uint64_t)(int32_t)v22 >> 56) + ((v20 & 0xff) + (((v20 >> 8) & 0xff) + (((v20 >> 16) & 0xff) + ((v20 >> 24) + ((int32_t)v20 > -1 ? v21 : v21 + 255) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v24 = ((((uint64_t)(int32_t)v22 >> 40) & 0xff) + ((((uint64_t)(int32_t)v22 >> 48) & 0xff) + v23) * 0x1003f) * 0x1003f;
    v25 = ((v22 & 0xff) + (((v22 >> 8) & 0xff) + (((v22 >> 16) & 0xff) + ((v22 >> 24) + ((int32_t)v22 > -1 ? v24 : v24 + 255) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) & v18->f0x8_64;
    v26 = ((char *)((void *)v18)) + v25 * 40;
    v27 = ((struct s_1400c2400_33 *)(((char *)(v26)) + 16));
    if (v27->f0x0_64 == -2) {
        v19 = 0xffffffffffffffff;
        return *(ptr_u *)(((char *)((void *)v18)) + v19 * 40 + 48);
    }
    if (*(uint64_u *)(((char *)(v26)) + 24) != v25) {
        v19 = 0xffffffffffffffff;
        return *(ptr_u *)(((char *)((void *)v18)) + v19 * 40 + 48);
    }
    v28 = ((char *)((void *)v18)) + 16;
    v29 = v25;
    v19 = v25;
    for (;;) {
        if (v29 == v25 && v27->f0x10_64 == (uint64_t)(int32_t)v22 && v27->f0x18_64 == (uint64_t)(int32_t)v20) {
            return *(ptr_u *)(((char *)((void *)v18)) + v19 * 40 + 48);
        }
        v19 = v27->f0x0_64;
        if (v19 == -1) break;
        v27 = ((struct s_1400c2400_33 *)(((char *)(v28)) + v19 * 40));
        v29 = *(uint64_u *)(((char *)((void *)v27)) + 8);
    }
    v19 = 0xffffffffffffffff;
    return *(ptr_u *)(((char *)((void *)v18)) + v19 * 40 + 48);
}

void *class_14663ea80::vf5(void *a2, struct s_140005030_32 *a3)
{
    struct s_140bd7660_33 *v1;
    int32_t v2, v7, v8;
    uint64_t v3, v4, v5, v9;
    struct s_140bd7660_35 *v6;
    struct s_140bd7660_37 *v10;
    uint32_t v11, v13;
    struct s_140bd7660_36 *v12;
    uint64_t local_40;

    v1 = (struct s_140bd7660_33 *)this->f0xa0_64;
    v2 = a3->f0x0_32;
    v3 = (uint64_t)v1 + 352;
    v4 = *(uint64_u *)(this->f0x28_64 + 16) + 536;
    v5 = v2 == 0 ? v3 : (int64_t)v2 * 24 + v1->f0x118_64;
    v6 = (struct s_140bd7660_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)v4)), ((void *)(*(uint64_u *)(v5 + 8))), *(uint64_u *)(v5 + 16));
    local_40 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    v7 = a3->f0x4_32;
    if (__builtin_expect(!!(v7 > -1), 0)) {
        v8 = *(uint32_u *)(v1->f0x148_64 + ((int64_t)v7 << 4));
        v9 = v8 == 0 ? v3 : (int64_t)v8 * 24 + v1->f0x118_64;
        sub_145e577e0(&local_40, ((void *)(&g_146789eff)), 1);
        v10 = (struct s_140bd7660_37 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)v4)), ((void *)(*(uint64_u *)(v9 + 8))), *(uint64_u *)(v9 + 16));
        v10->f0x18_32 = v10->f0x18_32 + 1;
        sub_1445c1b20(&local_40, ((void *)(v10->f0x0_64)), v10->f0x20_32);
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_140d0a190(v10, __noarg);
        }
    }
    sub_140d3d8d0(((struct s_1402bc1e0_32 *)(this->f0x28_64)), a2, *(uint32_u *)v5, &local_40);
    v12 = (struct s_140bd7660_36 *)local_40;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (__builtin_expect(!!(v13 == 1), 0)) {
        sub_140d0a190(v12, __noarg);
    }
    return a2;
}

struct class_146734d30 *class_146734d30::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    sub_140bd77c0(((struct class_14663e320 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_140bd77c0(struct class_14663e320 *a1)
{
    ((struct class_14663e320 *)(a1))->ctor_4(); return;
}

int8_t sub_140bd77d0(struct class_14663ea80 *a1)
{
    struct s_140bd77d0_32 *v1;
    uint32_t v2, v20, v22, v28, v31;
    struct s_140bd77d0_34 *v3;
    uint64_t v4, v5, v6, v8, v11, v23, v24, v25, v29;
    struct s_140bd77d0_35 *v7;
    void *v9, *v12, *v14;
    struct s_140bd77d0_41 *v10;
    struct s_1402c0060_0 *v13;
    struct class_146728e60 *v15;
    bool v16;
    struct s_140bd77d0_37 *v17;
    struct s_140bd77d0_36 *v18;
    struct s_140bd77d0_39 *v19;
    struct s_140bd77d0_40 *v21;
    struct s_140bd7bc0_0 *v26;
    struct s_140bd77d0_33 *v27;
    struct s_140bd77d0_42 *v30;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[24];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140bd77d0_32 *)a1->f0xa0_64;
    v2 = v1->f0x68_32;
    *(uint64_u *)&local_80[16] = v2;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (struct s_140bd77d0_34 *)a1->f0x28_64;
        local_88 = 0;
        *(ptr_u *)local_90 = ((char *)((void *)a1)) + 224;
        v4 = 0;
        do {
            local_68 = *(uint64_u *)(v1->f0x78_64 + (v4 << 3));
            v5 = sub_145490040(&local_68);
            v6 = v1->f0x148_64 + ((uint64_t)(uint32_t)v5 << 4);
            sub_140d3e9b0(a1, &local_50, (int64_t)*(int32_u *)(v6 + 8));
            v7 = (struct s_140bd77d0_35 *)sub_140d3eba0(a1, (int64_t)*(int32_u *)v6);
            if (__builtin_expect(!!((uint8_t)sub_140bd7bc0(v7) != 0), 0)) {
                v8 = __clobbered_rdx;
            } else {
                v9 = (void *)sub_140d3e660(v3, &local_50, v7, ((struct s_1402bfcf0_34 *)(a1->f0x30_64)));
                if (__builtin_expect(!!(v9 != NULL), 0)) {
                    v10 = (struct s_140bd77d0_41 *)VCALL(v9, 8)(v9);
                    if (v10 == NULL) {
                        v8 = __clobbered_rdx;
                    } else {
                        v11 = a1->f0xe8_64;
                        v12 = *(ptr_u *)*(uint64_u *)local_90;
                        v8 = 0;
                        while (v11 != v8) {
                            if (*(uint64_u *)(((char *)(v12)) + (v8 << 3)) == (uint64_t)v10) goto L_b10;
                            v8 = v8 + 1;
                        }
                        *(ptr_u *)local_80 = v10;
                        v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
                        v13 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)local_90));
                        sub_1402c0060(v13, ((uint64_t)(v13)), v11 + 1);
                        *(ptr_u *)(a1->f0xe0_64 + (a1->f0xe8_64 << 3) - 8) = v10;
                        v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
                        sub_1409d0a30(local_80);
                        v8 = __clobbered_rdx;
                    }
                } else {
                    v14 = (void *)v3->f0x48_64;
                    v15 = (struct class_146728e60 *)VCALL(v14, 10)(v14, 232, 0);
                    v16 = v15 == NULL;
                    if (!v16) {
                        ((struct class_146728e60 *)(v15))->ctor(a1, (uint32_t)v4);
                    }
                    v17 = (struct s_140bd77d0_37 *)local_50;
                    v18 = (struct s_140bd77d0_36 *)a1->f0x30_64;
                    local_48 = (uint64_t)v15;
                    *(ptr_u *)local_60 = v17;
                    v17->f0x18_32 = v17->f0x18_32 + 1;
                    local_58 = (uint64_t)v7;
                    v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = &local_48;
                    sub_140d437b0(((char *)((void *)v18)) + 48, ((void *)(v18->f0x38_64)), ((struct s_140d437b0_2 *)(local_80)), ((*(uint32_u *)(v7->f0x38_64 + 28) << 2) & 0x3fffffc) ^ (((int32_t)(v7->f0x28_32 << 28) >> 28) ^ (v17->f0x1c_32 & 0xffffff)));
                    sub_140d3e8f0(&local_58);
                    v19 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_60));
                    v20 = v19->f0x18_32;
                    v19->f0x18_32 = v20 - 1;
                    if (v20 == 1) {
                        sub_140d0a190(v19, __noarg);
                    }
                    *(ptr_u *)local_80 = v15;
                    sub_140bd7f00(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 120)), ((uint64_t)(((char *)((void *)a1)) + 120)), a1->f0x80_64 + 1);
                    *(ptr_u *)(a1->f0x78_64 + (a1->f0x80_64 << 3) - 8) = v15;
                    if (!v16) {
                        v15->f0x8_32 = (v15->f0x8_32 + 1) & 0x8fffffff;
                    }
                    local_88 = local_88 + 1;
                    sub_140bd5320(local_80);
                    v8 = __clobbered_rdx;
                }
            }
        L_b10:
            v21 = (struct s_140bd77d0_40 *)local_50;
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_140d0a190(v21, v8);
            }
            v4 = v4 + 1;
        } while (v4 != *(uint64_u *)&local_80[16]);
        if (__builtin_expect(!!(local_88 == 0), 1)) {
            return 0;
        }
        *(uint64_u *)local_90 = 0;
        v23 = 0;
        do {
            local_68 = *(uint64_u *)(v1->f0x78_64 + (v23 << 3));
            v24 = (uint32_t)sub_145490040(&local_68);
            v25 = v1->f0x148_64 + (v24 << 4);
            sub_140d3e9b0(a1, local_80, (int64_t)*(int32_u *)(v25 + 8));
            v26 = (struct s_140bd7bc0_0 *)sub_140d3eba0(a1, (int64_t)*(int32_u *)v25);
            v27 = (struct s_140bd77d0_33 *)sub_140bd7bc0(v26);
            if ((uint8_t)(uint64_t)v27 != 0) {
                v28 = 10;
            } else {
                v27 = (struct s_140bd77d0_33 *)sub_140bd7cb0(v3, a1, v24);
                if (v27->f0xe0_64 != (uint64_t)a1) {
                    v28 = 10;
                } else {
                    ((void (*)(FD_ANYARGS))sub_140bd8030)(v27, local_60,   &v27);
                    if (*(uint8_t *)local_60 == 0) {
                        if (__builtin_expect(!!(v3->f0xb8_8 == 1), 0)) {
                            sub_14571e570(v3);
                        }
                        ((void (*)(FD_ANYARGS))sub_145f1c200)(a1->f0x30_64 + 48, *(uint64_u *)local_80, v26,   &v29);
                        local_88 = local_88 - 1;
                        v27 = (struct s_140bd77d0_33 *)((v29 & 0xffffffffffffff00) | 1);
                        *(ptr_u *)local_90 = v27;
                        v28 = 8;
                    } else {
                        v28 = 0;
                    }
                }
            }
            v30 = ((struct s_14030b770_1 *)(*(ptr_u *)local_80));
            v31 = v30->f0x18_32;
            v30->f0x18_32 = v31 - 1;
            if (v31 == 1) {
                ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v30, __noarg,   &v27);
            }
            if (v28 != 0 && v28 != 10) break;
            v23 = v23 + 1;
        } while (*(uint64_u *)&local_80[16] != v23);
        if ((*(uint8_t *)local_90 & 1) == 0) {
            return (local_88 != 0) | (*(uint64_u *)&local_80[16] == 0);
        }
        sub_1402c0160(a1);
        return 0;
    }
    local_88 = 0;
    v27 = (struct s_140bd77d0_33 *)(uint64_t)v2;
    return (local_88 != 0) | (*(uint64_u *)&local_80[16] == 0);
}

int8_t sub_140bd7bc0(struct s_140bd7bc0_0 *a1)
{
    struct s_140bd7bc0_34 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    if (__builtin_expect(!!(*(int32_u *)&g_149e31240 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e31240);
        if (*(uint32_u *)&g_149e31240 == -1) {
            *(ptr_u *)&g_149e31230 = ((ptr_u)("scaleform.gfx"));
            *(uint64_u *)&g_149e31238 = 13;
            sub_1455db934(&g_149e31240);
        }
    }
    v1 = (struct s_140bd7bc0_34 *)a1->f0x38_64;
    v2 = *(uint64_u *)&g_149e31238;
    if (v2 > v1->f0x20_32) {
        v3 = 0;
    } else {
        v4 = strncmp(((void *)(v1->f0x0_64)), ((void *)(*(uint64_u *)&g_149e31230)), v2);
        v3 = (uint32_t)v4 == 0;
    }
    return v3;
}

struct class_146728e60 *class_146728e60::ctor(struct class_14663ea80 *a2, uint32_t a3)
{
    ((struct class_1467288e0 *)((struct class_1467288e0 *)this))->ctor(((struct s_1402bc1e0_32 *)(a2->f0x28_64)));
    this->vt = ((struct class_146728e60_vtbl *)((void *)&g_146728e60));
    this->f0xd8_32 = a3;
    this->f0xe0_64 = (uint64_t)a2;
    a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    this->f0x88_8 = this->f0x88_8 | 0x10;
    return this;
}

void *sub_140bd7cb0(struct s_140d3e510_0 *a1, struct s_140bd7cb0_1 *a2, uint32_t a3)
{
    struct s_140bd7cb0_32 *v1;
    struct s_140bd7cb0_33 *v2;
    uint64_t v3;
    struct s_140bd7cb0_35 *v4;
    void *v5;
    struct s_140bd7cb0_34 *v6;
    uint32_t v7;
    uint64_t local_30;

    v1 = (struct s_140bd7cb0_32 *)VCALL(a2, 3)(a2, a3);
    sub_140d3e9b0(a2, &local_30, (int64_t)(int32_t)v1->f0x8_32);
    v2 = (struct s_140bd7cb0_33 *)sub_140d3eba0(a2, (int64_t)(int32_t)v1->f0x0_32);
    v3 = ((uint64_t)(sub_140d3e790(((struct s_1402bfcf0_34 *)(a2->f0x30_64)), &local_30, v2)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (struct s_140bd7cb0_35 *)v2->f0x38_64;
        if (v4->f0x20_32 < 13) {
            v5 = *(ptr_u *)v3;
        } else if ((uint32_t)strncmp(((void *)(v4->f0x0_64)), ((void *)("scaleform.gfx")), 13) != 0) {
            v5 = *(ptr_u *)v3;
        } else {
            v5 = (void *)sub_140d3e510(a1, a2, v1);
        }
    } else {
        v5 = *(ptr_u *)v3;
    }
    v6 = (struct s_140bd7cb0_34 *)local_30;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v6, __noarg);
    }
    return v5;
}

uint64_t class_14663ea80::vf3(uint64_t a2)
{
    return (a2 << 4) + *(uint64_u *)(this->f0xa0_64 + 328);
}

struct class_1467288e0 *class_1467288e0::ctor(struct s_1402bc1e0_32 *a2)
{
    struct s_140bd7d90_33 *v1;

    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor_2(((struct class_14663eae8 *)(a2)), 0, 1, 0);
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    this->f0xd0_64 = 0;
    v1 = (struct s_140bd7d90_33 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x200_64 + 208))));
    if (this->f0xa0_64 != (uint64_t)v1) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        sub_141213e30(((char *)((void *)this)) + 160);
        this->f0xa0_64 = (uint64_t)v1;
    }
    this->f0x88_8 = this->f0x88_8 | 0x20;
    if (this->f0xa8_64 == 0) {
        sub_140bd7e30(((struct s_140bd7e30_0 *)(this)));
    }
    return this;
}

void sub_140bd7e30(struct s_140bd7e30_0 *a1)
{
    v256_t v1;
    uint8_t local_78[48];
    uint8_t local_40[48];

    sub_140df0c30(((struct class_146728ed0 *)(a1)), ((void *)(&g_1467285e8)), ((struct s_140bca790_2 *)(&g_149e311a0)));
    sub_140df0c30(((struct class_146728ed0 *)(a1)), ((void *)(&g_1467285e8)), ((struct s_140bca790_2 *)(&g_149e311d0)));
    sub_140df0c30(((struct class_146728ed0 *)(a1)), ((void *)(&g_1467285e8)), ((struct s_140bca790_2 *)(&g_149e31200)));
    v1 = *(v256_u *)&g_14663e930;
    *(uint64_u *)&local_40[40] = 0;
    *(v256_u *)&local_78[16] = v1;
    *(v256_u *)local_78 = *(v256_u *)&g_14663e920;
    *(v256_u *)&local_40[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_40 = local_78;
    sub_140df0c30(((struct class_146728ed0 *)(a1)), local_40, ((struct s_140bca790_2 *)(&g_14663fa60)));
    sub_140df0c30(((struct class_146728ed0 *)(a1)), local_40, ((struct s_140bca790_2 *)(&g_14663fa90)));
    sub_140df0c30(((struct class_146728ed0 *)(a1)), local_40, ((struct s_140bca790_2 *)(&g_14663fac0)));
    a1->f0x70_64 = a1->f0x70_64 + 6;
    return;
}

void sub_140bd7f00(struct s_140bd7f00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v13, v15;
    void *v2;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    if (v1 > a3) {
        v2 = (void *)(a1->f0x0_64 + (v1 << 3) - 8);
        do {
            sub_140bd5320(v2);
            v1 = v1 - 1;
            v2 = ((char *)(v2)) - 8;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_1456f5ba0(a1, a2, a3);
        }
    } else {
        v3 = a1->f0x10_64;
        if (__builtin_expect(!!(v3 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
        if (v3 == v4) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v6 = 0;
                a1->f0x10_64 = v6;
                a1->f0x8_64 = a3;
                return;
            }
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v5);
            v8 = 0;
            v9 = 0;
            a1->f0x0_64 = v8;
        } else {
            v10 = a1->f0x0_64;
            v9 = (v4 + 3) & 0xfffffffffffffffc;
            v11 = v9 << 3;
            if (v10 == 0) {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 341;
                v13 = v12->vt->vf14__purecall(v12, a2, v11, &local_2c);
                a1->f0x0_64 = v13;
            } else {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v15 = v14->vt->vf11__purecall(v14, v10, v11);
                a1->f0x0_64 = v15;
            }
        }
        a1->f0x10_64 = v9;
    }
    a1->f0x8_64 = a3;
    return;
}

void sub_140bd8030(struct s_140bd8030_0 *a1, void *a2)
{
    struct s_140bd8030_33 *v1;
    struct s_140bd8030_34 *v2;
    bool v3;
    struct s_140bd84c0_2 *v4;
    uint64_t v5;
    void *v6;
    struct class_146728ed0 *v7;
    uint8_t local_49[1];
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = (struct s_140bd8030_33 *)sub_140bd8410(((struct class_14663ea80 *)(a1->f0xe0_64)), a1->f0xd8_32);
    v2 = (struct s_140bd8030_34 *)a1->f0x98_64;
    if (v2->f0xb8_8 == 1) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v3 = v1 == NULL;
    if (!v3) {
        if (a1->f0xa8_64 == 0) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
            sub_140bd8210(((char *)((void *)a1)) + 168);
            a1->f0xa8_64 = (uint64_t)v1;
        }
    }
    if (a1->f0xd0_64 != 0) {
        *(uint8_t *)a2 = 1;
        return;
    }
    if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_140bd84c0_2 *)v1->f0xd0_64;
        if (v4 == NULL) {
            sub_140bd8030(v1, local_49);
            if (v2->f0xb8_8 != 0) {
                *(uint8_t *)a2 = 0;
                return;
            }
            v4 = (struct s_140bd84c0_2 *)v1->f0xd0_64;
        }
    }
    v5 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 160) + 120) + ((uint64_t)a1->f0xd8_32 << 3));
    *(uint64_u *)&local_40[4] = 0xffffffffffffffff;
    *(uint32_u *)&local_40[12] = 0xffffffff;
    local_48 = v5;
    sub_140bd4f80(&local_48, ((struct s_140bd4f80_1 *)(local_40)));
    v6 = (void *)v2->f0x48_64;
    v7 = (struct class_146728ed0 *)VCALL(v6, 10)(v6, 248, 0);
    if (v7 != NULL) {
        ((struct class_146728ed0 *)(v7))->ctor(((struct class_14663ea80 *)(a1->f0xe0_64)), v4, ((struct s_1400feec0_32 *)(local_40)), local_48);
    }
    sub_140bd81c0(a1, v7);
    if (v2->f0xb8_8 != 1) {
        sub_140bd8380(a1, a2); return;
    }
    *(uint8_t *)a2 = 0;
    return;
}

void sub_140bd81c0(struct s_140bd81c0_0 *a1, struct s_140bd81c0_1 *a2)
{
    struct s_140bd81c0_1 *v1;

    v1 = (struct s_140bd81c0_1 *)a1->f0xd0_64;
    a1->f0x88_64 = (a1->f0x88_64 & 0xfffffffffffffffb) | ((uint32_t)a2->f0x88_64 & 4);
    if (v1 != a2) {
        sub_140bd82d0(((char *)((void *)a1)) + 208);
        a1->f0xd0_64 = (uint64_t)a2;
    }
    return;
}

void sub_140bd8210(void *a1)
{
    struct s_140bd8210_32 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) == 0), 0)) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v1->f0x8_32 = (uint32_t)v3 | 0x800000;
        } else if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v1->f0x8_32 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
    }
    return;
}

void sub_140bd82d0(void *a1)
{
    struct s_140bd82d0_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 & 1) == 0), 0)) {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) == 0) {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (__builtin_expect(!!(((uint32_t)v3 & 0x81000000) == 0), 0)) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    } else {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    }
    return;
}

void sub_140bd8380(struct s_140bd8380_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint8_t local_30[20];

    v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 160) + 96) + ((uint64_t)a1->f0xd8_32 << 3));
    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    *(uint32_u *)&local_30[16] = 0xffffffff;
    local_38 = v1;
    sub_140bd4d80(&local_38, ((struct s_140003340_34 *)(local_30)));
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
    sub_140bd5530(a1, a2, ((struct s_140057970_32 *)(local_30)), ((void *)(a1->f0xe0_64)), v2);
    return;
}

int32_t sub_140bd8400(void)
{
    return 80;
}

void *sub_140bd8410(struct s_140bd8410_0 *a1, uint32_t a2)
{
    struct s_140bd8410_32 *v1;
    uint64_t v2;
    int32_t v3;
    void *v4;
    struct s_140bd8410_33 *v5;
    struct s_140bd8410_35 *v6;
    uint32_t v7;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_140bd8410_32 *)a1->f0xa0_64;
    v2 = *(uint64_u *)(v1->f0x78_64 + ((uint64_t)a2 << 3));
    *(uint64_u *)&local_28[4] = 0xffffffffffffffff;
    *(uint32_u *)&local_28[12] = 0xffffffff;
    local_40 = v2;
    sub_140bd4f80(&local_40, ((struct s_140bd4f80_1 *)(local_28)));
    v3 = *(uint32_u *)&local_28[8];
    if (v3 != 0) {
        v4 = (void *)sub_140d3e510(((struct s_1402bc1e0_32 *)(a1->f0x28_64)), a1, ((struct s_14007c4d0_32 *)(((int64_t)v3 << 4) + v1->f0x148_64)));
        if (v4 != NULL) {
            return v4;
        }
        v5 = (struct s_140bd8410_33 *)a1->f0x28_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v5->f0x10_64 + 536))));
        sub_1445e36d0(v5, local_38);
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
    return NULL;
}

struct class_146728ed0 *class_146728ed0::ctor(struct class_14663ea80 *a2, struct class_146728ed0 *a3, struct s_1400feec0_32 *a4, uint64_t a5)
{
    struct s_140bd84c0_32 *v1;
    uint64_t v2, v8, v9;
    uint8_t v3, v4;
    struct s_140bd84c0_33 *v5;
    struct s_140bd84c0_34 *v6;
    uint32_t v7;
    uint8_t local_61[9];
    uint8_t local_58[20];

    v1 = (struct s_140bd84c0_32 *)a2->f0xa0_64;
    v2 = (int32_t)a4->f0x4_32;
    v3 = a4->f0x0_8;
    *(uint64_u *)&local_61[1] = a5;
    v4 = (v3 & 2) >> 1;
    v5 = (struct s_140bd84c0_33 *)sub_140d3eba0(a2, (int64_t)*(int32_u *)(v1->f0x148_64 + (v2 << 4)));
    v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
    sub_140d3e9b0(a2, local_58, (int64_t)*(int32_u *)(*(uint64_u *)(a2->f0xa0_64 + 328) + ((int64_t)(int32_t)a4->f0x4_32 << 4) + 8));
    ((struct class_14663e2a0 *)((struct class_14663e2a0 *)this))->ctor(((struct class_14663eae8 *)(a2->f0x28_64)), local_58, v5, ((uint64_t)(a3)), (v3 & 1) == 0, v4);
    v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_58));
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v6, __noarg);
    }
    v8 = *(uint64_u *)&local_61[1];
    this->vt = ((struct class_146728ed0_vtbl *)((void *)&g_146728ed0));
    this->f0xe0_64 = 0;
    this->f0xe8_64 = v8;
    this->f0xf0_32 = 0xffffffff;
    this->f0x88_64 = (this->f0x88_64 & 0xffffffffffffffeb) + ((uint32_t)a4->f0x0_8 & 4) + 16;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0xffffffff;
    sub_140bd4f50(&a5);
    sub_140bd4d80(&a5, ((struct s_140003340_34 *)(local_58)));
    this->f0xf0_32 = *(uint32_u *)(*(uint64_u *)(a2->f0xa0_64 + 168) + ((uint64_t)*(uint32_u *)&local_58[16] << 2));
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v9 = ((struct class_14663e2a0 *)((struct class_14663e2a0 *)this))->vf7();
    } else {
        v9 = a3->f0x80_32;
    }
    sub_140bd5530(this, local_61, ((struct s_140057970_32 *)(local_58)), a2, (uint32_t)v9);
    if (*(uint8_t *)local_61 == 1) {
        this->vt->vf15(this, a2, this);
    }
    return this;
}

struct class_14663e2a0 *class_14663e2a0::ctor(struct class_14663eae8 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    struct s_140bd8680_32 *v1;

    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)this))->ctor_2(((uint64_t)(a4)), a2, ((struct s_140df0e60_2 *)(a5)), a6, a7);
    this->vt = ((struct class_14663e2a0_vtbl *)((void *)&g_14663e2a0));
    v1 = ((struct s_140003730_35 *)(*(ptr_u *)a3));
    this->f0xd8_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return this;
}

void class_146728ed0::vf15(struct class_14663ea80 *a2, struct s_140df18a0_0 *a3)
{
    struct s_140bd86e0_32 *v1;
    struct s_140bd86e0_33 *v2;
    struct s_140bd86e0_34 *v3, *v8, *v12;
    uint64_t v4, v5;
    void *v6;
    struct s_140bd86e0_36 *v7;
    struct s_140df18a0_2 *v9;
    uint32_t v10, v11, v14, v15;
    struct s_140bd86e0_38 *v13;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_50[16];

    v1 = (struct s_140bd86e0_32 *)this->f0xe0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a2 = ((struct class_14663ea80 *)(*(ptr_u *)(v1->f0x28_64 + 248)));
    }
    v2 = (struct s_140bd86e0_33 *)a2->f0xa0_64;
    v3 = (struct s_140bd86e0_34 *)this->f0x98_64;
    local_88 = this->f0xe8_64;
    v4 = sub_145490040(&local_88);
    if (__builtin_expect(!!((uint32_t)v4 == 0), 1)) {
        return;
    }
    for (;;) {
        v5 = sub_145490040(&local_88);
        v6 = (void *)(((uint64_t)(uint32_t)v5 << 4) + v2->f0x148_64);
        sub_140a869e0(((struct s_140a869e0_0 *)(local_80)), a2, ((struct s_140307320_34 *)(v6)));
        v7 = (struct s_140bd86e0_36 *)sub_140bd6200(v3, a2, ((struct s_140bd6200_2 *)(v6)));
        if (v7 == NULL) {
            v8 = (struct s_140bd86e0_34 *)this->f0x98_64;
            v7 = (struct s_140bd86e0_36 *)sub_1445fb8f0(v8, ((struct s_140045f20_0 *)(((char *)((void *)v8)) + 232)), ((struct s_141126ad0_1 *)(local_80)), ((struct s_1402bfcf0_34 *)(a2->f0x30_64)));
            if (v7 == NULL) break;
        }
        v9 = (struct s_140df18a0_2 *)v7->f0xd0_64;
        if (v9 == NULL) break;
        sub_140df18a0(a3, a2, v9);
        v10 = local_70;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_70)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_70)));
            }
        }
        sub_140a86af0(local_78);
        v11 = (uint32_t)v4 - 1;
        if (__builtin_expect(!!((uint32_t)v4 == 1), 1)) {
            return;
        }
        v4 = v11;
    }
    v12 = (struct s_140bd86e0_34 *)this->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_50)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(v12->f0x10_64 + 536))));
    sub_1445e36d0(v12, local_50);
    v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_50[8]));
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v13, __noarg);
    }
    v15 = local_70;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_70)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_70)));
        }
    }
    sub_140a86af0(local_78);
    return;
}

void class_14663ead0::ctor()
{
    void *v1, *v3, *v5, *v7, *v9;
    uint64_t v2, v6;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;

    this->vt = ((struct class_14663ead0_vtbl *)((void *)&g_14663ead0));
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x60_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + (v2 << 3) - 8;
        do {
            sub_1409d0a30(v3);
            v3 = ((char *)(v3)) - 8;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x58_64;
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, v1);
    v5 = (void *)this->f0x40_64;
    v6 = this->f0x48_64;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + (v6 << 3) - 8;
        do {
            sub_140bd6970(v7);
            v7 = ((char *)(v7)) - 8;
            v6 = v6 - 1;
        } while (v6 != 0);
        v5 = (void *)this->f0x40_64;
    }
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, v5);
    v9 = ((char *)((void *)this)) + 48;
    sub_142100490(v9);
    sub_145f1bc10(v9);
    ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor(); return;
}

int32_t sub_140bd8910(struct s_140bd8910_0 *a1, struct s_140bd8910_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25,
        v26, v27, v29, v31, v32, v33, v35, v36, v38, v40, v41, v42, v43, v44, v45, v46, v48, v50, v51,
        v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v69, v70, v71, v72, v73,
        v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v89, v90, v91, v92, v93, v95, v96,
        v97, v98, v100, v101, v102, v103, v104, v106, v108, v109, v110, v111, v112, v115, v116, v117,
        v118, v119, v121, v123, v125, v128, v130, v132;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;
    uint32_t v13, v19, v20, v37, v39, v55, v75, v94, v113, v114;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v49;
    struct class_14663bde0 *v66;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v86;
    struct class_14663bde0 *v88;
    struct class_14663bde0 *v99;
    struct class_14663bde0 *v105;
    struct class_14663bde0 *v107;
    struct s_145f1c5c0_0 *v120, *v122;
    void *v124, *v126, *v129;
    struct class_14663bde0 *v127;
    struct s_140bd8910_32 *v131;
    uint8_t local_b1[25];
    uint8_t local_98[32];
    uint8_t local_78[32];

    *(ptr_u *)&local_b1[17] = a1;
    v1 = sub_145490040(((char *)((void *)a1)) + 8);
    v2 = a2->f0x20_64;
    v3 = (uint32_t)v1;
    if (__builtin_expect(!!(v2 < v3), 1)) {
        v4 = a2->f0x10_64;
        v2 = (v3 + 3) & 0x1fffffffc;
        v5 = v2 << 2;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7 = v6->vt->vf11__purecall(v6, v4, v5);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_98 = 340;
            v7 = v8->vt->vf14__purecall(v8, ((char *)((void *)a2)) + 16, v5, local_98);
        }
        a2->f0x10_64 = v7;
        a2->f0x20_64 = v2;
    }
    v9 = a2->f0x18_64;
    v10 = v9 + 1;
    if (__builtin_expect(!!(v9 == -1), 0)) {
        if (v2 >> 1 > v10) {
            v11 = 0;
            sub_1456f5cc0(((struct s_140064f50_2 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + 16, v11);
        }
    } else if (v2 < v10) {
        v12 = (v10 >> 2) + v10;
        sub_1456f5cc0(((struct s_140064f50_2 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + 16, v12);
    }
    a2->f0x18_64 = v10;
    *(uint32_u *)(a2->f0x10_64 + (v10 << 2) - 4) = 0;
    if (__builtin_expect(!!((uint32_t)v1 >= 2), 0)) {
        v13 = (uint32_t)v1 - 1;
        do {
            v14 = sub_145490040(((char *)((void *)a1)) + 8);
            v15 = a2->f0x18_64;
            v16 = a2->f0x20_64;
            v17 = v15 + 1;
            if (v15 == -1) {
                if (v16 >> 1 <= v17) goto continue_b10;
                v18 = 0;
                v19 = v14;
            } else {
                if (v16 >= v17) goto continue_b10;
                v18 = (v17 >> 2) + v17;
                v19 = v14;
            }
            sub_1456f5cc0(((struct s_140064f50_2 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + 16, v18);
            v14 = v19;
        continue_b10:
            a2->f0x18_64 = v17;
            *(uint32_u *)(a2->f0x10_64 + (v17 << 2) - 4) = v14;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    v20 = (uint32_t)sub_145490040(((char *)((void *)a1)) + 8);
    v21 = a2->f0x38_64;
    if (v21 < v20) {
        sub_1456f5cc0(((struct s_140064f50_2 *)(((char *)((void *)a2)) + 40)), ((char *)((void *)a2)) + 40, v20);
        v21 = a2->f0x38_64;
    }
    v22 = a2->f0x30_64;
    v23 = v22 + 1;
    if (v22 == -1) {
        if (v21 >> 1 <= v23) goto L_b20;
    } else {
        if (v21 >= v23) goto L_b20;
        v24 = (v23 >> 2) + v23;
        if (v21 == v24) goto L_b20;
        if (v24 != 0) {
            v25 = a2->f0x28_64;
            v26 = (v24 + 3) & 0xfffffffffffffffc;
            v27 = v26 << 2;
            if (__builtin_expect(!!(v25 != 0), 0)) {
                v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v29 = v28->vt->vf11__purecall(v28, v25, v27);
                a2->f0x28_64 = v29;
                a2->f0x38_64 = v26;
                goto L_b20;
            }
            v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_98 = 340;
            v31 = v30->vt->vf14__purecall(v30, ((char *)((void *)a2)) + 40, v27, local_98);
            a2->f0x28_64 = v31;
            a2->f0x38_64 = v26;
            goto L_b20;
        }
    }
    v32 = a2->f0x28_64;
    if (__builtin_expect(!!(v32 == 0), 1)) {
        v33 = 0;
        a2->f0x38_64 = v33;
    } else {
        v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v34->vt->vf12__purecall(v34, v32);
        v35 = 0;
        v36 = 0;
        a2->f0x28_64 = v35;
        a2->f0x38_64 = v36;
    }
L_b20:
    a2->f0x30_64 = v23;
    *(uint32_u *)(a2->f0x28_64 + (v23 << 2) - 4) = 0;
    if (__builtin_expect(!!(v20 > 1), 0)) {
        v37 = v20 - 1;
        for (;;) {
            v38 = sub_145490040(((char *)((void *)a1)) + 8);
            sub_145f1c450(((struct s_140064f50_2 *)(((char *)((void *)a2)) + 40)), ((uint64_t)(((char *)((void *)a2)) + 40)), a2->f0x30_64 + 1);
            v39 = v37 - 1;
            *(uint32_u *)(a2->f0x28_64 + (a2->f0x30_64 << 2) - 4) = v38;
            if (v37 == 1) break;
            v37 = v39;
        }
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    v40 = sub_145490040(((char *)((void *)a1)) + 8);
    a2->f0x0_32 = v40;
    v41 = a1->f0x8_64;
    a2->f0x8_64 = v41;
    if (__builtin_expect(!!((uint32_t)v40 != 0), 1)) {
        a1->f0x8_64 = v41 + (uint32_t)((v40 << 3) - 8);
    }
    v42 = sub_145490040(((char *)((void *)a1)) + 8);
    v43 = a2->f0x50_64;
    v44 = (uint32_t)v42;
    if (v43 < v44) {
        v45 = a2->f0x40_64;
        v43 = (v44 + 3) & 0x1fffffffc;
        v46 = v43 << 3;
        if (v45 != 0) {
            v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v48 = v47->vt->vf11__purecall(v47, v45, v46);
        } else {
            v49 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_98 = 340;
            v48 = v49->vt->vf14__purecall(v49, ((char *)((void *)a2)) + 64, v46, local_98);
        }
        a2->f0x40_64 = v48;
        a2->f0x50_64 = v43;
    }
    v50 = a2->f0x48_64;
    v51 = v50 + 1;
    if (__builtin_expect(!!(v50 == -1), 0)) {
        if (v43 >> 1 > v51) {
            v52 = 0;
            sub_145f1c4a0(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 64)), ((char *)((void *)a2)) + 64, v52);
        }
    } else if (v43 < v51) {
        v53 = (v51 >> 2) + v51;
        sub_145f1c4a0(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 64)), ((char *)((void *)a2)) + 64, v53);
    }
    a2->f0x48_64 = v51;
    *(ptr_u *)(a2->f0x40_64 + (v51 << 3) - 8) = (void *)&g_14663eef0;
    if ((uint32_t)v42 >= 2) {
        v54 = a1->f0x8_64;
        v55 = (uint32_t)v42 - 1;
        do {
            v56 = a2->f0x48_64;
            v57 = a2->f0x50_64;
            v58 = v56 + 1;
            if (v56 == -1) {
                if (v57 >> 1 <= v58) goto continue_b33;
                v59 = 0;
            } else {
                if (v57 >= v58) goto continue_b33;
                v59 = (v58 >> 2) + v58;
            }
            sub_145f1c4a0(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 64)), ((char *)((void *)a2)) + 64, v59);
        continue_b33:
            a2->f0x48_64 = v58;
            *(uint64_u *)(a2->f0x40_64 + (v58 << 3) - 8) = v54;
            v60 = sub_145490040(((char *)((void *)a1)) + 8);
            v54 = (int32_t)v60 + a1->f0x8_64;
            a1->f0x8_64 = v54;
            v55 = v55 - 1;
        } while (v55 != 0);
    }
    v61 = sub_145490040(((char *)((void *)a1)) + 8);
    v62 = a2->f0x68_64;
    v63 = (uint32_t)v61;
    if (v62 < v63) {
        v64 = a2->f0x58_64;
        v62 = (v63 + 3) & 0x1fffffffc;
        v65 = (v62 << 3) + (v62 << 4);
        if (v64 != 0) {
            v66 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v67 = v66->vt->vf11__purecall(v66, v64, v65);
        } else {
            v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_98 = 340;
            v67 = v68->vt->vf14__purecall(v68, ((char *)((void *)a2)) + 88, v65, local_98);
        }
        a2->f0x58_64 = v67;
        a2->f0x68_64 = v62;
    }
    v69 = a2->f0x60_64;
    v70 = v69 + 1;
    if (__builtin_expect(!!(v69 == -1), 0)) {
        if (v62 >> 1 > v70) {
            v71 = 0;
            sub_145f1c530(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 88)), ((char *)((void *)a2)) + 88, v71);
        }
    } else if (v62 < v70) {
        v72 = (v70 >> 2) + v70;
        sub_145f1c530(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 88)), ((char *)((void *)a2)) + 88, v72);
    }
    a2->f0x60_64 = v70;
    v73 = a2->f0x58_64 + v70 * 24;
    *(uint32_u *)(v73 - 24) = 0;
    *(ptr_u *)(v73 - 16) = (void *)&g_14678d1bb;
    *(uint64_u *)(v73 - 8) = 0;
    if ((uint32_t)v61 < 2) {
        v74 = 0x1fffffffc;
    } else {
        v74 = 0x1ffffff01;
        v75 = (uint32_t)v61 - 1;
        do {
            *(uint32_u *)local_98 = 0;
            *(ptr_u *)&local_98[8] = (void *)&g_14678d1bb;
            *(uint64_u *)&local_98[16] = 0;
            if (((uint8_t)v74 & 1) == 0) {
                v74 = 0;
            } else {
                v74 = (uint32_t)sub_140bd94a0(((struct s_140001140_32 *)(*(uint64_u *)&local_b1[17])), a2, local_98);
            }
            v76 = a2->f0x60_64;
            v77 = a2->f0x68_64;
            v78 = v76 + 1;
            if (v76 == -1) {
                if (v77 >> 1 <= v78) goto continue_b46;
                v79 = 0;
            } else {
                if (v77 >= v78) goto continue_b46;
                v79 = (v78 >> 2) + v78;
            }
            sub_145f1c530(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 88)), ((char *)((void *)a2)) + 88, v79);
        continue_b46:
            a2->f0x60_64 = v78;
            v80 = a2->f0x58_64 + v78 * 24;
            *(uint64_u *)(v80 - 8) = *(uint64_u *)&local_98[16];
            *(uint128_u *)(v80 - 24) = *(uint128_u *)local_98;
            v75 = v75 - 1;
        } while (v75 != 0);
        if ((uint8_t)v74 == 0) {
            return 0;
        }
    }
    v81 = sub_145490040(((char *)((void *)a1)) + 8);
    v82 = a2->f0x80_64;
    v83 = (uint32_t)v81;
    if (v82 < v83) {
        v84 = a2->f0x70_64;
        v82 = (v83 + 3) & 0x1fffffffc;
        v85 = v82 << 3;
        if (v84 != 0) {
            v86 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v87 = v86->vt->vf11__purecall(v86, v84, v85);
        } else {
            v88 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_98 = 340;
            v87 = v88->vt->vf14__purecall(v88, ((char *)((void *)a2)) + 112, v85, local_98);
        }
        a2->f0x70_64 = v87;
        a2->f0x80_64 = v82;
    }
    v89 = a2->f0x78_64;
    v90 = v89 + 1;
    if (__builtin_expect(!!(v89 == -1), 0)) {
        if (v82 >> 1 > v90) {
            v91 = 0;
            sub_145f1c4a0(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 112)), ((char *)((void *)a2)) + 112, v91);
        }
    } else if (v82 < v90) {
        v92 = (v90 >> 2) + v90;
        sub_145f1c4a0(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 112)), ((char *)((void *)a2)) + 112, v92);
    }
    a2->f0x78_64 = v90;
    v93 = v90 << 3;
    *(uint64_u *)(a2->f0x70_64 + v93 - 8) = 0;
    *(uint64_u *)(a2->f0x70_64 + v93 - 8) = 0;
    if (__builtin_expect(!!((uint32_t)v81 >= 2), 0)) {
        v74 = (v74 & 0xffffffffffffff00) | 1;
        v94 = (uint32_t)v81 - 1;
        do {
            if (((uint8_t)v74 & 1) == 0) {
                v95 = v90;
                v74 = 0;
            } else {
                v74 = (uint32_t)sub_140bd9580(((struct s_140007210_32 *)(*(uint64_u *)&local_b1[17])), local_98);
                v95 = a2->f0x78_64;
            }
            v96 = a2->f0x80_64;
            v90 = v95 + 1;
            if (v95 == -1) {
                if (v96 >> 1 <= v90) goto continue_b60;
                v97 = 0;
            } else {
                if (v96 >= v90) goto continue_b60;
                v97 = (v90 >> 2) + v90;
            }
            sub_145f1c4a0(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 112)), ((char *)((void *)a2)) + 112, v97);
        continue_b60:
            a2->f0x78_64 = v90;
            *(uint64_u *)(a2->f0x70_64 + (v90 << 3) - 8) = *(uint64_u *)local_98;
            v94 = v94 - 1;
        } while (v94 != 0);
        if ((uint8_t)v74 == 0) {
            return 0;
        }
    }
    v98 = sub_145490040(((char *)((void *)a1)) + 8);
    v99 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v100 = v99->vt->vf15__purecall(v99, a1->f0x8_64);
    *(uint64_u *)&local_98[16] = 0;
    *(uint8_t *)local_b1 = 0;
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[24] = v100;
    v101 = (uint32_t)v98 + 1;
    v102 = a2->f0x98_64;
    if (v102 < v101) {
        v103 = a2->f0x88_64;
        v102 = (v101 + 3) & 0x1fffffffc;
        v104 = v102 << 4;
        if (v103 != 0) {
            v105 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v106 = v105->vt->vf11__purecall(v105, v103, v104);
        } else {
            v107 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_78 = 340;
            v106 = v107->vt->vf14__purecall(v107, ((char *)((void *)a2)) + 136, v104, local_78);
        }
        a2->f0x88_64 = v106;
        a2->f0x98_64 = v102;
    }
    v108 = a2->f0x90_64;
    v109 = v108 + 1;
    if (__builtin_expect(!!(v108 == -1), 0)) {
        if (v102 >> 1 > v109) {
            v110 = 0;
            sub_145f1c5c0(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 136)), ((char *)((void *)a2)) + 136, v110);
        }
    } else if (v102 < v109) {
        v111 = (v109 >> 2) + v109;
        sub_145f1c5c0(((struct s_140014c50_0 *)(((char *)((void *)a2)) + 136)), ((char *)((void *)a2)) + 136, v111);
    }
    a2->f0x90_64 = v109;
    *(uint128_u *)(a2->f0x88_64 + (v109 << 4) - 16) = 0xffffffff00000000;
    if (__builtin_expect(!!((uint32_t)v98 < 2), 1)) {
        v112 = 0;
        v113 = (v74 & 0xffffffffffffff00) | 1;
    } else {
        *(ptr_u *)&local_78[24] = ((char *)((void *)a2)) + 136;
        *(uint64_u *)&local_b1[1] = 0;
        *(uint64_u *)&local_b1[9] = 0;
        v113 = (v74 & 0xffffffffffffff00) | 1;
        v114 = (uint32_t)v98 - 1;
        do {
            *(uint64_u *)local_78 = 0xffffffffffffffff;
            *(uint64_u *)&local_78[8] = 0;
            v115 = a1->f0x8_64;
            if (__builtin_expect(!!(((uint8_t)v113 & 1) == 0), 0)) {
                v113 = 0;
            } else {
                v113 = (uint32_t)sub_140bd9350(((struct s_140001140_32 *)(*(uint64_u *)&local_b1[17])), a2, ((struct s_14007c4d0_32 *)(local_78)), local_b1);
            }
            v116 = a2->f0x90_64;
            v117 = a2->f0x98_64;
            v118 = v116 + 1;
            if (v116 == -1) {
                if (v117 >> 1 > v118) {
                    v119 = 0;
                    v120 = ((struct s_140014c50_0 *)(*(ptr_u *)&local_78[24]));
                    sub_145f1c5c0(v120, v120, v119);
                }
            } else if (v117 < v118) {
                v121 = (v118 >> 2) + v118;
                v122 = ((struct s_140014c50_0 *)(*(ptr_u *)&local_78[24]));
                sub_145f1c5c0(v122, v122, v121);
            }
            a2->f0x90_64 = v118;
            *(uint128_u *)(a2->f0x88_64 + (v118 << 4) - 16) = *(uint128_t *)local_78;
            if (*(uint8_t *)local_b1 == 1) {
                v123 = a2->f0x90_64 - 1;
                sub_1445f97b0(((struct s_141496eb0_0 *)(local_98)), ((void *)(*(uint64_u *)&local_98[24])), *(uint64_u *)&local_b1[9] + 1);
                v124 = *(ptr_u *)local_98;
                v125 = *(uint64_u *)&local_98[8];
                *(uint64_u *)&local_b1[9] = v125;
                *(ptr_u *)&local_b1[1] = v124;
                v126 = ((char *)(v124)) + (v125 << 4);
                *(uint64_u *)(((char *)(v126)) - 16) = v123;
                *(uint64_u *)(((char *)(v126)) - 8) = v115;
            }
            v114 = v114 - 1;
        } while (v114 != 0);
        if (*(uint64_u *)&local_b1[9] == 0) {
            v112 = *(uint64_u *)&local_b1[1];
            v127 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v127->vt->vf12__purecall(v127, v112);
            return v113;
        }
        v128 = a1->f0x8_64;
        if ((uint8_t)v113 == 0) {
            v113 = 0;
        } else {
            v129 = (void *)(*(uint64_u *)&local_b1[1] + 8);
            v130 = 1;
            for (;;) {
                v131 = ((struct s_140001140_32 *)(*(ptr_u *)&local_b1[17]));
                v131->f0x8_64 = *(uint64_u *)v129;
                v132 = sub_140bd9350(v131, a2, ((struct s_14007c4d0_32 *)((*(uint64_u *)(((char *)(v129)) - 8) << 4) + a2->f0x88_64)), local_b1);
                v113 = v132;
                if ((uint8_t)v132 == 0) break;
                if (v130 >= *(uint64_u *)&local_b1[9]) break;
                v129 = ((char *)(v129)) + 16;
                v130 = v130 + 1;
            }
        }
        v112 = *(uint64_u *)&local_b1[1];
        a1->f0x8_64 = v128;
    }
    v127 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v127->vt->vf12__purecall(v127, v112);
    return v113;
}

int8_t sub_140bd9350(struct s_140bd9350_0 *a1, struct s_140bd9350_1 *a2, struct s_140bd9350_2 *a3, void *a4)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v9;
    uint64_t v8;
    int32_t v10;

    *(uint8_t *)a4 = 0;
    v1 = (void *)a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1 + 1;
    v2 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v2 != 7), 0)) {
        v3 = (uint32_t)v2 - 9;
        if (__builtin_expect(!!(v3 > 20), 1)) {
            a3->f0xc_32 = 32;
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            v4 = 2;
            goto L_b9;
        case 1: case 2: case 3: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
            a3->f0xc_32 = 32;
            return 0;
        case 4:
            v5 = 8;
            goto L_b2;
        case 5:
            v4 = 10;
            goto L_b9;
        case 6:
            v6 = 1;
            a3->f0xc_32 = v6;
            goto L_b3;
        case 7:
            v7 = 9;
            a3->f0xc_32 = v7;
            goto L_b3;
        case 8:
            v8 = 5;
            a3->f0xc_32 = v8;
            return 1;
        case 9:
            v8 = 13;
            a3->f0xc_32 = v8;
            return 1;
        case 18:
            v9 = 6;
            break;
        case 19:
            v9 = 14;
            break;
        case 20:
            a3->f0xc_32 = 16;
            v10 = (uint32_t)sub_145490040(((char *)((void *)a1)) + 8);
            if (__builtin_expect(!!(v10 >= (int32_t)a2->f0x90_32), 0)) {
                *(uint8_t *)a4 = 1;
            } else {
                *(uint128_u *)a3 = *(uint128_u *)(a2->f0x88_64 + ((int64_t)v10 << 4));
            }
            if ((uint32_t)sub_145490040(((char *)((void *)a1)) + 8) != 1) {
                a3->f0xc_32 = 32;
                return 0;
            }
            v8 = sub_145490040(((char *)((void *)a1)) + 8);
            a3->f0x4_32 = v8;
            return 1;
        default:
            __unreachable();
        }
        a3->f0xc_32 = v9;
        goto L_b10;
    L_b9:
        a3->f0xc_32 = v4;
        a3->f0x8_32 = (uint32_t)sub_145490040(((char *)((void *)a1)) + 8);
    L_b10:
        v8 = sub_145490040(((char *)((void *)a1)) + 8);
        a3->f0x0_32 = v8;
        return 1;
    }
    v5 = 0;
L_b2:
    a3->f0xc_32 = v5;
    a3->f0x0_32 = (uint32_t)sub_145490040(((char *)((void *)a1)) + 8);
L_b3:
    v8 = sub_145490040(((char *)((void *)a1)) + 8);
    a3->f0x8_32 = v8;
    return 1;
}

int8_t sub_140bd94a0(struct s_140bd94a0_0 *a1, struct s_140bd9530_1 *a2, void *a3)
{
    void *v1;
    int8_t v2;
    int32_t v3, v4;
    uint8_t local_20[16];

    v1 = (void *)a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1 + 1;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)local_20 = (void *)&g_14678d1bb;
    *(uint64_u *)&local_20[8] = 0;
    sub_140bd9530(a1, a2, ((char *)(a3)) + 8, local_20);
    v3 = (uint64_t)v2 - 22;
    if (v3 > 4) {
        if (v2 != 5) {
            if (v2 != 8) {
                return 0;
            }
            v4 = 0;
        } else {
            v4 = 3;
        }
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v4 = 0;
            break;
        case 1:
            v4 = 5;
            break;
        case 2:
            v4 = 1;
            break;
        case 3:
            v4 = 4;
            break;
        case 4:
            v4 = 2;
            break;
        default:
            __unreachable();
        }
    }
    *(uint32_u *)a3 = v4;
    return 1;
}

void sub_140bd9530(void *a1, struct s_140bd9530_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = (uint32_t)sub_145490040(((char *)(a1)) + 8);
    if (v1 == 0) {
        v2 = *(uint128_u *)a4;
    } else {
        sub_140d3eeb0(*(uint64_u *)(a2->f0x40_64 + ((uint64_t)v1 << 3)), ((struct s_140045f20_0 *)(&local_28)));
        v2 = local_28;
    }
    *(uint128_u *)a3 = v2;
    return;
}

int32_t sub_140bd9580(struct s_140bd9580_0 *a1, void *a2)
{
    uint64_t rdi;
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    *(uint64_u *)a2 = a1->f0x8_64;
    v1 = (uint32_t)sub_145490040(((char *)((void *)a1)) + 8);
    if (v1 == 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        if ((uint32_t)sub_145490040(((char *)((void *)a1)) + 8) == 0) {
            return 0;
        }
        v3 = v1 - 1;
        v4 = 0;
        for (;;) {
            if (__builtin_expect(!!(v3 == (uint32_t)v4), 1)) {
                v4 = v1;
                break;
            }
            v5 = sub_145490040(((char *)((void *)a1)) + 8);
            v4 = (uint32_t)v4 + 1;
            if ((uint32_t)v5 == 0) break;
        }
        v2 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 >= v1);
    }
    return v2;
}
