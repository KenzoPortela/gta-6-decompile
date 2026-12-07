#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14059d920.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c6420.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8520.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/stats/stats_140dab070.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/audio/audio_14108ad10.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/network/network_141a3f180.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/task/ai_141ab9b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aceee0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/control/control_1422da560.h"
#include "americas/src/sub_story/game/control/control_1422da630.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/audio/audio_1422f9850.h"
#include "americas/src/sub_story/game/frontend/frontend_1422fbb40.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/network/network_14230b810.h"
#include "americas/src/sub_story/game/network/network_14230b8c0.h"
#include "americas/src/sub_story/game/network/network_14230b910.h"
#include "americas/src/sub_story/game/frontend/frontend_14230b960.h"
#include "americas/src/sub_story/game/streaming/streaming_14230b990.h"
#include "americas/src/sub_story/game/network/network_14230b9b0.h"
#include "americas/src/sub_story/game/network/network_14230b9d0.h"
#include "americas/src/sub_story/game/network/network_14230b9f0.h"
#include "americas/src/sub_story/game/network/network_14230ba30.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ba90.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bab0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_142328d40.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/network/network_142a303e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31a90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cecb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cece0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ceda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cee50.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/text/text_1458c87b0.h"

uint64_t sub_14232e360(uint64_t a1, struct s_14232e370_0 *a2)
{
    return sub_14232e370(a2);
}

uint64_t sub_14232e370(struct s_14232e370_0 *a1)
{
    uint64_t v1;

    if (a1->f0x6a_16 != 0) {
        v1 = a1->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return ((struct class_1461b9c20 *)((struct class_1461b9c20 *)a1))->dtor();
}

uint64_t sub_14232e3a0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b9f10 *)((struct class_1461b9f10 *)((uint64_t)a1 - 88)))->deleting_dtor(a2)));
}

void sub_14232e3b0(void *a1, uint32_t a2, uint32_t a3)
{
    sub_14232e3e0(((struct s_1418601e0_34 *)(((char *)(a1)) - 88)), 0, a2, a3, a3, a3);
    return;
}

void sub_14232e3e0(struct s_14232e3e0_0 *a1, uint32_t a2, int32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    struct s_14232e3e0_32 *v1;
    uint64_t v2, v4;
    struct s_14232e3e0_33 *v3;
    struct s_14232e720_0 *v5;

    sub_14232e4f0(a1, a2, (uint32_t)a3, a4, a5, a6);
    a1->f0x17c_8 = a1->f0x17c_8 | 0x12;
    if (a1->f0x80_64 == 0) {
        if (a1->f0x150_32 == -1 && a1->f0x154_32 != -1) {
            v1 = (struct s_14232e3e0_32 *)sub_14232b3d0(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))));
            if (v1 == NULL) {
                v2 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))));
            } else {
                v2 = ((uint64_t)(sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), 0)));
            }
            v3 = (struct s_14232e3e0_33 *)sub_142328ed0(((void *)(v2)));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                if (sub_1405c63d0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), (int64_t)a3) != 0) {
                    sub_1457cecb0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 120)));
                    a1->f0x17c_8 = a1->f0x17c_8 & 0xdf;
                }
            }
        }
    }
    v4 = sub_14232e560(((struct s_140669d40_32 *)(a1->f0x30_64)));
    a1->f0x17c_8 = (((uint8_t)v4 ^ 1) << 3) | (a1->f0x17c_8 & 0xf7);
    sub_14232e580(a1, 1, 1);
    v5 = (struct s_14232e720_0 *)a1->f0x70_64;
    if (v5 == NULL || (a1->f0x159_8 & 1) == 0) {
        return;
    }
    sub_14232e720(v5, a1); return;
}

void sub_14232e4f0(struct s_14232e4f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2;

    sub_14230b0b0(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 352)), a2, a3, a4, a5, a6);
    v1 = (void *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 80))(v1, a3);
    if (a1->f0x1a4_32 != v2) {
        a1->f0x1a4_32 = v2;
        sub_141a3f260(a1, ((char *)((void *)a1)) + 420); return;
    }
    return;
}

uint64_t sub_14232e560(struct s_14080b2c0_0 *a1)
{
    return ((struct class_14651ccc0 *)((struct class_14651ccc0 *)sub_14232f500(a1)))->vf94();
}

void sub_14232e580(struct s_14232e580_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1, v4;
    struct s_142a287c0_0 *v2;
    void *v3;
    struct s_140c80b90_0 *v5;
    struct s_1405934a0_0 *v6;
    uint8_t local_50[16];

    if ((uint8_t)sub_14232f2f0(((struct s_14232f2f0_0 *)(a1->f0x48_64))) == 0) {
        return;
    }
    if (a3 == 0) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_14232e560(((struct s_140669d40_32 *)(a1->f0x30_64)));
    }
    v2 = (struct s_142a287c0_0 *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if (__builtin_expect(!!(a2 != 2), 0)) {
        if (a2 == 3) {
            if ((uint8_t)sub_14057d2d0(a1->f0x180_32, a1->f0x184_32) == 0) goto L_b15;
            sub_142a287c0(v2, ((struct s_140001830_35 *)(local_50)));
            sub_14232f300(a1, ((struct s_14232f300_1 *)(local_50)), 3);
            goto L_b15;
        }
        if (a2 != 1) goto L_b15;
    }
    v3 = ((char *)((void *)a1)) + 352;
    if ((uint8_t)sub_14230b070(((struct s_141a3f500_0 *)(v3))) != 0) {
        v4 = a1->f0x17c_8;
        if ((v4 & 0x20) == 0) {
            if (v1 == 0) {
                a1->f0x17c_8 = v4 | 0xa;
            } else {
                sub_142a28970(v2, ((struct s_140001830_35 *)(local_50)));
                sub_14232f300(a1, ((struct s_14232f300_1 *)(local_50)), a2);
                v5 = ((struct s_14050c330_0 *)(*(ptr_u *)local_50));
                if (v5 != NULL) {
                    sub_14230b090(((struct s_141a3f500_0 *)(v3)));
                    if ((uint8_t)sub_140c80b90(v5) == 0) {
                        sub_14230b8c0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 120)), ((struct s_14050c330_0 *)(*(uint64_u *)local_50)), *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12]);
                    }
                }
            }
        }
    }
L_b15:
    a1->f0x17c_8 = a1->f0x17c_8 & 0xfb;
    v6 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if (__builtin_expect(!!((uint8_t)sub_14230b960(((struct s_14050c330_0 *)(sub_141a3f1e0(((void *)(a1->f0x78_64)), a1->f0x80_64, v6)))) == 0), 0)) {
        if (a2 != 1 && a1->f0x1a8_32 != 0) {
            if (v1 != 0) {
                sub_1457cee50(a1, 0, 0);
            } else {
                a1->f0x17c_8 = a1->f0x17c_8 | 8;
            }
        }
    } else {
        sub_14232e930(a1, 1);
        a1->f0x17c_8 = a1->f0x17c_8 & 0xfd;
    }
    return;
}

void sub_14232e720(struct s_14232e720_0 *a1, struct s_14232e720_1 *a2)
{
    struct s_14530dc70_0 *v1;
    void *v2, *v4, *v5, *v8;
    struct s_14232e720_32 *v3;
    uint32_t v6, v7;
    uint64_t v9;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_50;
    uint8_t local_4c[12];

    if ((uint32_t)sub_14232e870(((void *)(a1->f0x60_64)), a1->f0x68_16, a2) == -1) {
        return;
    }
    sub_14232e8a0(a1);
    v1 = (struct s_14530dc70_0 *)a1->f0x30_64;
    v2 = (void *)sub_141a3f080(v1);
    v3 = (struct s_14232e720_32 *)sub_14530dc70(((struct s_140669d40_32 *)(a2->f0x30_64)));
    v4 = (void *)sub_141a3f080(v1);
    v5 = ((char *)((void *)v3)) + 112;
    while (v3->f0x70_64 != 0) {
        if ((uint8_t)sub_142a27f20(v4) != 0) break;
        v3 = ((struct s_140218690_34 *)(*(ptr_u *)v5));
        v5 = ((char *)((void *)v3)) + 112;
    }
    sub_142a28b90(v2, ((struct s_14050c330_0 *)(v3)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    local_60 = (uint64_t)&local_50;
    local_68 = (uint64_t)local_4c;
    sub_142a294d0(v2);
    sub_14232e8f0(a1, *(uint32_u *)local_4c);
    sub_14232e910(a1, local_50);
    v6 = *(uint32_u *)&local_4c[4];
    v7 = *(uint32_u *)&local_4c[8];
    v8 = ((char *)((void *)a1)) + 120;
    sub_14230b8c0(((struct s_14050c330_1 *)(v8)), ((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a2->f0x30_64))))), v7, v6);
    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 352)));
    sub_14232e930(a1, 1);
    v9 = a1->f0x70_64;
    if (v9 == 0) {
        sub_14232e970(a1, 1, 0);
    } else {
        sub_14232e720(((struct s_1418601e0_34 *)(v9)), a1);
    }
    return;
}

int32_t sub_14232e870(void *a1, uint16_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = a1;
    v2 = (uint32_t)a2 << 3;
    while (*(uint64_u *)v1 != (uint64_t)a3) {
        if (v2 == 8) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 8;
        v2 = v2 - 8;
    }
    return (uint32_t)(((uint64_t)v1 - (uint64_t)a1) >> 3);
}

void sub_14232e8a0(struct s_14232e8a0_0 *a1)
{
    struct s_1405934a0_0 *v1;

    while (a1->f0x68_16 != 0) {
        a1 = (struct s_14232e8a0_0 *)sub_141a3f180(a1);
        if (a1 == NULL) {
            return;
        }
    }
    v1 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_14230b910(((void *)(a1->f0x78_64)), a1->f0x80_64, v1);
    sub_14232e930(a1, 0); return;
}

void sub_14232e8f0(struct s_14232e8f0_0 *a1, uint32_t a2)
{
    if (a1->f0x19c_32 != a2) {
        a1->f0x19c_32 = a2;
        sub_141a3f260(a1, ((char *)((void *)a1)) + 412); return;
    }
    return;
}

void sub_14232e910(struct s_14232e910_0 *a1, uint32_t a2)
{
    if (a1->f0x1a0_32 != a2) {
        a1->f0x1a0_32 = a2;
        sub_141a3f260(a1, ((char *)((void *)a1)) + 416); return;
    }
    return;
}

void sub_14232e930(struct s_14232e930_0 *a1, uint8_t a2)
{
    struct s_144f21d00_0 *v1;

    a1->f0x1b1_8 = a2;
    sub_141a3f260(a1, ((char *)((void *)a1)) + 433);
    v1 = (struct s_144f21d00_0 *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_1457cece0(v1, a1->f0x1b1_8); return;
}

void sub_14232e970(struct s_14232e970_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v12, v22;
    bool v2, v5, v13, v15;
    float v4, v14;
    uint8_t v6;
    struct s_14232e970_32 *v7;
    struct s_1405934a0_0 *v8;
    struct s_14230b5d0_2 *v9;
    struct s_14232e970_34 *v10;
    struct s_14232e970_0 *v11, *v19;
    struct s_1405934a0_0 *v16;
    struct s_14230b5d0_2 *v17;
    struct s_14232e970_35 *v18;
    void *v20;
    struct s_14232e970_33 *v21;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint64_t local_40;

    if (a1->f0x68_16 != 0) {
        v1 = a1->f0x160_64;
        v2 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || v2), 1)) {
            v3 = v1;
        } else {
            v4 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3));
            v5 = f32_unordered(v4, 0.0f);
            if (!f32_lessgreater(v4, 0.0f) && !v5) {
                v6 = a3;
                if ((uint8_t)sub_14230b070(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 352))) != 0) {
                    sub_14232e580(a1, (uint32_t)((a1->f0x17c_8 & 0x10) == 0) + 1, a2);
                }
                if ((uint8_t)sub_14230b070(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 352))) != 0) {
                    return;
                }
                v7 = (struct s_14232e970_32 *)sub_141a3f180(a1);
                if (v7 == NULL) {
                    if (a1->f0x80_64 == 0) {
                        sub_1457cee50(a1, 0, 0); return;
                    }
                    v8 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
                    if (__builtin_expect(!!(sub_141a3f1e0(((void *)(a1->f0x78_64)), a1->f0x80_64, v8) != 0), 0)) {
                        sub_1457cee50(a1, 0, 0); return;
                    }
                    v9 = (struct s_14230b5d0_2 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
                    v10 = (struct s_14232e970_34 *)sub_14230b5d0(((void *)(a1->f0x78_64)), a1->f0x80_64, v9);
                    if (v10 == NULL) {
                        sub_1457cee50(a1, 0, 0); return;
                    }
                    sub_141a3efc0(local_58);
                    v11 = (struct s_14232e970_0 *)sub_140c80c30(((struct s_140669d40_32 *)(v10->f0x78_64)), *(uint32_u *)local_58);
                    if (v11 == NULL) {
                        sub_1457cee50(a1, 0, 0); return;
                    }
                    for (;;) {
                        if (v11->f0x68_16 == 0) {
                            a1 = v11;
                            goto L_b34;
                        }
                        v12 = v11->f0x160_64;
                        v13 = f32_unordered(as_f32((uint32_t)v12), 0.0f);
                        if (f32_lessgreater(as_f32((uint32_t)v12), 0.0f) || v13) {
                            a1 = v11;
                            v3 = v12;
                            goto L_b36;
                        }
                        v14 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 1, 1, 3, 3));
                        v15 = f32_unordered(v14, 0.0f);
                        if (f32_lessgreater(v14, 0.0f) || v15) {
                            a1 = v11;
                            v3 = v12;
                            goto L_b36;
                        }
                        if ((uint8_t)sub_14230b070(((struct s_141a3f500_0 *)(((char *)((void *)v11)) + 352))) != 0) {
                            sub_14232e580(v11, (uint32_t)((v11->f0x17c_8 & 0x10) == 0) + 1, a2);
                        }
                        if ((uint8_t)sub_14230b070(((struct s_141a3f500_0 *)(((char *)((void *)v11)) + 352))) != 0) {
                            return;
                        }
                        v7 = (struct s_14232e970_32 *)sub_141a3f180(v11);
                        if (v7 != NULL) {
                            a1 = v11;
                            v6 = 1;
                            break;
                        }
                        if (v11->f0x80_64 == 0) {
                            a1 = v11;
                            sub_1457cee50(a1, 0, 0); return;
                        }
                        v16 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(v11->f0x30_64))))));
                        if (sub_141a3f1e0(((void *)(v11->f0x78_64)), v11->f0x80_64, v16) != 0) {
                            a1 = v11;
                            sub_1457cee50(a1, 0, 0); return;
                        }
                        v17 = (struct s_14230b5d0_2 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(v11->f0x30_64))))));
                        v18 = (struct s_14232e970_35 *)sub_14230b5d0(((void *)(v11->f0x78_64)), v11->f0x80_64, v17);
                        if (v18 == NULL) {
                            a1 = v11;
                            sub_1457cee50(a1, 0, 0); return;
                        }
                        sub_141a3efc0(local_58);
                        v19 = (struct s_14232e970_0 *)sub_140c80c30(((struct s_140669d40_32 *)(v18->f0x78_64)), *(uint32_u *)local_58);
                        if (v19 == NULL) {
                            a1 = v11;
                            sub_1457cee50(a1, 0, 0); return;
                        }
                        v11 = v19;
                    }
                }
                if (v7->f0x1a8_32 == 0 && v7->f0x68_16 == 0) {
                    v20 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
                    sub_14232f000(a1->f0x1b2_8, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1b3_8, ((struct s_140001830_35 *)(local_58)), v20, 1, 0);
                    v21 = ((struct s_140590fa0_0 *)(*(ptr_u *)local_58));
                    if (v21 != NULL) {
                        sub_141a3efc0(&local_5c);
                        ((void * (*)(FD_ANYARGS))sub_140c80c30)(v21->f0x78_64, local_5c,   &v7);
                    }
                }
                sub_14232e970(v7, a2, 1);
                if (((v6 ^ 1) | (sub_14232b3d0(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))) == 0)) != 0) {
                    return;
                }
                sub_14232f070(a1, 0);
                return;
            }
            v3 = v1;
        }
    L_b36:
        local_40 = v3;
        sub_14232ed00(a1, &local_40);
        return;
    }
L_b34:
    if (__builtin_expect(!!((uint8_t)sub_14057d2d0(a1->f0x180_32, a1->f0x184_32) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14230b070(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 352))) == 0), 1)) {
            v22 = 0;
        } else {
            v22 = (uint32_t)((a1->f0x17c_8 & 0x10) == 0) + 1;
        }
    } else {
        v22 = 3;
    }
    sub_14232e580(a1, v22, (uint8_t)a2); return;
}

int8_t sub_14232ed00(struct s_14232ed00_0 *a1, void *a2)
{
    void *v1, *v5, *v18, *v19;
    uint16_t v2;
    uint64_t v3, v4, v6, v7, v9, v23, v24, v25;
    struct s_140c80b90_0 *v8;
    uint32_t v10, v20, v21;
    uint8_t v11, v16;
    uint128_t v12, v13, v14;
    float v15;
    struct s_14232ed00_33 *v17;
    struct s_14050c330_0 *v22;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f5;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[40];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_60;

    local_f5 = 1;
    v1 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    *(ptr_u *)local_b0 = a1;
    *(ptr_u *)&local_b0[8] = &local_f5;
    *(ptr_u *)&local_b0[16] = a2;
    *(ptr_u *)&local_e8[8] = v1;
    *(ptr_u *)&local_b0[24] = &local_f4;
    local_f0 = 0;
    local_f4 = 0x7f7fffff;
    *(ptr_u *)&local_b0[32] = &local_f0;
    v2 = a1->f0x68_16;
    if (!((((a1->f0x159_8 & 4) == 0) & (v2 != 0)) == 0)) {
        v5 = (void *)a1->f0x60_64;
        v6 = ((uint64_t)v2 << 3) - 8;
        v7 = 0;
        for (;;) {
            v8 = (struct s_140c80b90_0 *)sub_14530dc70(((struct s_140669d40_32 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + v7) + 48))));
            if (a1->f0x68_16 == 0) {
                v9 = sub_140c80b90(v8);
            } else {
                v9 = sub_14232f250(((struct s_1422fbbb0_32 *)(v8)));
            }
            if ((uint8_t)v9 != 0) {
                sub_1405c63f0(local_d8);
                sub_14108abf0(v8, ((struct s_140007b80_0 *)(local_d8)));
                v10 = v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_d8[8], 0) | v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_d8[12], 0);
                v11 = (uint8_t)v10 & 1;
                v9 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
                local_f5 = v11;
                if (v11 != 0) {
                    v12 = *(uint64_u *)local_d8;
                    local_88 = *(uint64_u *)&local_d8[8];
                    local_78 = v12;
                    sub_142a29640(&local_78, &local_88, local_e8);
                    v13 = v_fsub32x4((uint128_t)*(uint64_u *)local_e8, (uint128_t)*(uint64_u *)a2);
                    v14 = v_fmul32x4(v13, v13);
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    if (as_f32(local_f4) > v15) {
                        local_f4 = as_u32(v15);
                        local_f0 = (uint64_t)v8;
                    }
                }
            }
            v16 = local_f5;
            v4 = (v9 & 0xffffffffffffff00) | v16;
            if (v16 == 0) break;
            if (v6 == v7) break;
            v7 = v7 + 8;
        }
    } else {
        *(ptr_u *)local_d8 = local_b0;
        *(ptr_u *)&local_d8[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_d8[8] = (void *)sub_14232f160;
        *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
        ((uint64_t (*)(FD_ANYARGS))sub_142a295e0)(v1,   &v3);
        v4 = (v3 & 0xffffffffffffff00) | local_f5;
    }
    v17 = (struct s_14232ed00_33 *)local_f0;
    if (__builtin_expect(!!(v17 == NULL || ((uint8_t)v4 & 1) == 0), 0)) {
        return (uint8_t)v4 & 1;
    }
    v18 = ((char *)((void *)a1)) + 120;
    sub_1457cecb0(((struct s_14050c330_1 *)(v18)));
    if (__builtin_expect(!!(a1->f0x68_16 == 0), 0)) {
        if (a1->f0x1a8_32 == 0) {
            v4 = (uint32_t)v4;
        } else {
            v19 = *(ptr_u *)&local_e8[8];
            local_100 = (uint64_t)&local_b8;
            local_108 = (uint64_t)&local_b4;
            sub_142a294d0(v19);
            v20 = *(uint32_u *)local_e8;
            v21 = *(uint32_u *)local_d8;
            v22 = (struct s_14050c330_0 *)local_f0;
            sub_14230b6e0(((struct s_14050c330_1 *)(v18)), ((struct s_1405934a0_0 *)(sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64))))), v22, v21, v20);
            sub_14232e8f0(a1, local_b4);
            sub_14232e910(a1, local_b8);
            ((void (*)(FD_ANYARGS))sub_14232e930)(a1, 1,   &v23);
            sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 352)));
            v24 = a1->f0x70_64;
            if (v24 != 0) {
                ((void (*)(FD_ANYARGS))sub_14232e720)(v24, a1,   &v23);
            }
            v4 = (v23 & 0xffffffffffffff00) | local_f5;
        }
    } else {
        sub_141a3efc0(local_d8);
        v25 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v17->f0x78_64)), *(uint32_u *)local_d8)));
        local_60 = *(uint64_u *)a2;
        v4 = sub_14232ed00(((struct s_1418601e0_34 *)(v25)), &local_60);
    }
    return (uint8_t)v4 & 1;
}

void sub_14232f000(uint8_t a1, uint64_t a2, struct s_14232f000_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint128_t xmm1;
    uint128_t xmm2;
    uint128_t xmm3;
    uint128_t v1;
    uint8_t local_40[24];

    sub_14230ba70(a3);
    if ((a1 & 1) == 0) {
        ((void (*)(FD_ANYARGS))sub_142a294e0)(a4, local_40, ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 | a6) & 1), a5, xmm1, xmm2, xmm3);
        v1 = *(uint128_u *)local_40;
        a3->f0x10_64 = *(uint64_u *)&local_40[16];
        *(uint128_u *)a3 = v1;
    }
    return;
}

void sub_14232f070(struct s_14232f070_0 *a1, uint32_t a2)
{
    struct s_142a28fc0_0 *v1;

    if (sub_14232b3d0(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))) != 0 && a1->f0x68_16 != 0) {
        v1 = (struct s_142a28fc0_0 *)sub_14232f110(a1);
        if (v1 != NULL) {
            sub_142a28b90(((void *)(sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64))))), v1, a2); return;
        }
    }
    return;
}

uint64_t sub_14232f0d0(void *a1)
{
    uint8_t local_14[4];

    sub_14108ad10(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? (uint64_t)a1 : 0;
}

uint64_t sub_14232f110(struct s_14232f110_0 *a1)
{
    struct s_1405934a0_0 *v1;

    while (a1->f0x68_16 != 0) {
        a1 = (struct s_14232f110_0 *)sub_141a3f180(a1);
        if (__builtin_expect(!!(a1 == NULL), 1)) {
            return 0;
        }
    }
    v1 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
    return ((uint64_t)(sub_141a3f1e0(((void *)(a1->f0x78_64)), a1->f0x80_64, v1)));
}

int32_t sub_14232f160(struct s_14232f160_0 *a1, struct s_140c80b90_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v5, v6;
    void *v4;
    float v7;
    uint8_t local_50[16];
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint16_u *)(a1->f0x0_64 + 104) == 0) {
        v1 = sub_140c80b90(a2);
    } else {
        v1 = sub_14232f250(((struct s_1422fbbb0_32 *)(a2)));
    }
    if ((uint8_t)v1 != 0) {
        sub_1405c63f0(local_50);
        sub_14108abf0(a2, ((struct s_140007b80_0 *)(local_50)));
        v2 = (uint8_t)(v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_50[8], 0) | v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_50[12], 0)) & 1;
        *(uint8_t *)a1->f0x8_64 = v2;
        if (v2 != 0) {
            v3 = *(uint64_u *)local_50;
            local_38 = *(uint64_u *)&local_50[8];
            local_28 = v3;
            sub_142a29640(&local_28, &local_38, &local_40);
            v4 = (void *)a1->f0x18_64;
            v5 = v_fsub32x4((uint128_t)local_40, (uint128_t)*(uint64_u *)a1->f0x10_64);
            v6 = v_fmul32x4(v5, v5);
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            if (*(float_u *)v4 > v7) {
                *(float_u *)v4 = v7;
                *(ptr_u *)a1->f0x20_64 = a2;
            }
        }
    }
    return (uint32_t)*(uint8_t *)a1->f0x8_64 ^ 1;
}

int8_t sub_14232f250(struct s_14232f250_0 *a1)
{
    struct s_14232f250_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_14;

    sub_141a3efc0(&local_14);
    v1 = (struct s_14232f250_32 *)sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_14);
    if (v1 == NULL || v1->f0x3c_8 != 1) {
        v2 = 0;
    } else {
        v3 = sub_14232f2a0(((struct s_14232f2a0_0 *)(v1)));
        v2 = (uint8_t)v3 & a1->f0x155_8;
    }
    return v2;
}

uint64_t sub_14232f2a0(struct s_14232f2a0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = a1->f0x68_16;
    if (v1 == 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x1a8_32 != 0);
    } else {
        v3 = (void *)a1->f0x60_64;
        v4 = ((uint64_t)v1 << 3) - 8;
        v5 = 0;
        for (;;) {
            v2 = sub_14232f2a0(((struct s_14232f2a0_0 *)(*(uint64_u *)(((char *)(v3)) + v5))));
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

int8_t sub_14232f2f0(struct s_14232f2f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x20_8;
}

__regs_t sub_14232f300(struct s_14232f300_0 *a1, struct s_14232f300_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t rax;
    struct s_14232f300_32 *v1;
    struct s_1405934a0_0 *v2;
    uint64_t v3, v4, v6;
    uint8_t v5;
    uint32_t v7, v8, v9, v10;
    void *v11;
    uint32_t local_44;

    v1 = (struct s_14232f300_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v2 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if ((uint8_t)sub_140c80b90(v1) == 0) {
        if (a3 - 1 > 1) {
            if (a3 == 3) {
                sub_140ca5b10(((char *)((void *)a1)) + 384);
            }
        } else {
            sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 352)));
        }
        ((void (*)(FD_ANYARGS))sub_14230b6e0)(((char *)((void *)a1)) + 120, v2, 0, 0xffffffff, 0xffffffff,   &xmm0,   &rax);
    } else {
        v3 = sub_141a3f120(a1, a1);
        v4 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141a3f1e0)(a1->f0x78_64, a1->f0x80_64, v2,   &xmm0)));
        if (v4 == (uint64_t)v1) {
            v5 = (a1->f0x17c_8 & 2) == 0;
            if (((uint8_t)v3 & v5) != 0) {
                rax = (v4 & 0xffffffffffffff00) | v5;
                return __regs(  rax,   xmm0);
            }
        }
        v6 = sub_142a31d70(v1);
        v7 = a2->f0x8_32;
        v8 = a2->f0xc_32;
        v9 = a2->f0x10_32;
        v10 = a2->f0x14_32;
        local_44 = v6;
        sub_14230b810(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 120)), v2, v1, v7, v8);
        sub_14232e8f0(a1, v9);
        sub_14232e910(a1, v10);
        v11 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
        if (sub_14232f4c0(v11) == 0 || (a1->f0x17c_8 & 0x20) == 0) {
            sub_142a28b90(v11, v1, (__clobbered_r8 & 0xffffffffffffff00) | (!((a1->f0x158_16 >> 9) & 1) | (a3 != 1)));
        }
        sub_14232e930(a1, 1);
        ((void (*)(FD_ANYARGS))sub_14232e4f0)(a1, v1->f0x134_32, v7, (uint32_t)v6, v9, v10,   &xmm0,   &rax);
        if (a3 == 3) {
            return __tailcall(sub_140ca5b10(((char *)((void *)a1)) + 384));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_14232f4c0(void *a1)
{
    uint64_t v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_141ab9b10(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? (uint64_t)a1 : 0;
    }
    return v1;
}

uint64_t sub_14232f500(struct s_14080b2c0_0 *a1)
{
    return ((uint64_t)(sub_14080b2c0(a1)));
}

struct class_1461b9f10 *class_1461b9f10::deleting_dtor(uint32_t a2)
{
    sub_14232e370(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

uint64_t sub_14232f540(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b9f10 *)((struct class_1461b9f10 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

uint64_t sub_14232f550(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b9f10 *)((struct class_1461b9f10 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_14232f560(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b9f10 *)((struct class_1461b9f10 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_14232f570(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b9f10 *)((struct class_1461b9f10 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_14232f580(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b9f10 *)((struct class_1461b9f10 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

uint64_t class_1461b9f10::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x2e17bb21) {
        local_4 = v1;
        v2 = sub_1422f9850(this, &local_4);
    } else {
        v2 = (uint64_t)this + 88;
    }
    return v2;
}

int8_t class_1461b9f10__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141a3efc0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1423229a0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b9f10__vf4(uint64_t a1, void *a2)
{
    sub_141a3efc0(a2);
    return a2;
}

int32_t sub_14232f620(void)
{
    return 440;
}

int32_t class_1461b9f10::vf9(struct s_140108a20_32 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_142a2b840(&local_28);
    v1 = local_24;
    if (v1 != local_28) {
        v2 = v1;
    } else {
        v2 = sub_14232f250(((struct s_1422fbbb0_32 *)(sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64))))));
        a2->f0x10_8 = v2;
    }
    return v2;
}

uint128_t class_1461b9f10::vf14()
{
    uint128_t v1;

    sub_142322a00(((struct class_1461b9c20 *)(this)));
    v1 = sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)this)) + 352)));
    this->f0x17c_8 = this->f0x17c_8 & 0xfd;
    return v1;
}

int8_t class_1461b9f10::vf16(void *a2)
{
    struct class_1461b9f10 *self = this;
    uint8_t v1, v11;
    void *v2, *v6;
    struct s_14232f6c0_32 *v3;
    uint32_t v4, v5, v7, v8;
    uint64_t v9, v10;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[40];
    uint8_t local_60[40];

    v1 = (void *)&self->f0x19c_32 == a2;
    if (__builtin_expect(!!((((void *)&self->f0x1a0_32 == a2) | v1) != 1), 0)) {
        return v1;
    }
    v2 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(self->f0x30_64)));
    *(ptr_u *)local_60 = v2;
    *(ptr_u *)&local_60[8] = self;
    *(ptr_u *)&local_60[16] = local_88;
    *(ptr_u *)&local_60[24] = &local_8c;
    *(ptr_u *)&local_88[8] = local_60;
    *(ptr_u *)&local_60[32] = &local_90;
    *(ptr_u *)&local_88[16] = (void *)sub_142330ef0;
    local_8c = 0xffffffff;
    local_90 = 0xffffffff;
    *(uint64_u *)local_88 = 0;
    *(ptr_u *)&local_88[24] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_88[32] = (void *)sub_140004380;
    sub_142a31620(v2);
    v3 = ((struct s_1404fbb70_34 *)(*(ptr_u *)local_88));
    v4 = local_8c;
    v5 = local_90;
    v6 = ((char *)((void *)self)) + 384;
    if (((v5 != -1) & ((v4 != -1) & (v3 != NULL))) != 1) {
        sub_14189b230(((struct s_140005a50_0 *)(v6)), self->f0x19c_32, self->f0x1a0_32);
        v7 = self->f0x1a0_32;
        v8 = self->f0x19c_32;
        if (v3 == NULL) {
            v9 = 0;
        } else {
            v9 = v3->f0x134_32;
        }
    } else {
        sub_140ca5b10(v6);
        v7 = self->f0x1a0_32;
        v8 = self->f0x19c_32;
        v9 = v3->f0x134_32;
    }
    sub_14232e4f0(((struct s_1418601e0_34 *)(self)), v9, v4, v5, v8, v7);
    self->f0x17c_8 = self->f0x17c_8 | 2;
    v10 = sub_14232e560(((struct s_140669d40_32 *)(self->f0x30_64)));
    v11 = (((uint8_t)v10 ^ 1) << 3) | (self->f0x17c_8 & 0xf7);
    self->f0x17c_8 = v11;
    return v11;
}

int32_t class_1461b9f10::vf21(struct s_140014c20_0 *a2)
{
    if (a2->f0x8_32 == this->f0x1ac_32) {
        return sub_14232fe90(this, ((struct s_14232aa60_1 *)(a2)));
    }
    return 0;
}

void class_1461b9f10::vf23()
{
    struct s_14232f840_32 *v1;
    uint8_t v2;
    void *v3;
    struct s_144f21d00_0 *v4;
    struct s_14232e970_0 *v5;
    uint32_t local_24;

    v1 = (struct s_14232f840_32 *)sub_14232fb50(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (this->f0x70_64 != 0) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_14232fbd0(((struct s_140669d40_32 *)(this->f0x30_64)));
    }
    if (v1 != NULL) {
        sub_141a3efc0(&local_24);
        this->f0x70_64 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), local_24)));
        v3 = (void *)this->f0x48_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1410f0a60(v3) != 0) goto L_14232f8ab;
        }
        if (this->f0x38_32 == 0) {
        L_14232f8ab:
            ((struct class_1461a9ca0 *)(this))->sub_14232fc40();
        }
        if (v2 == 0) {
            sub_14232fc80(((struct s_14232fc80_0 *)(this->f0x70_64)), this);
        }
    }
    this->f0x1b1_8 = 0;
    sub_141a3f090(((struct s_1418601e0_34 *)(this)), ((void *)(sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64))))));
    v4 = (struct s_144f21d00_0 *)sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_1457cece0(v4, this->f0x1b1_8);
    if (this->f0x70_64 == 0) {
        sub_14232fd90(this);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v5 = (struct s_14232e970_0 *)sub_14232fe40(((struct s_1418601e0_34 *)(this)));
        sub_14232e970(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1); return;
    }
    return;
}

void class_1461b9f10::vf24(uint64_t a2)
{
    sub_14232e970(((struct s_1418601e0_34 *)(this)), (a2 & 0xffffffffffffff00) | 1, 1); return;
}

void class_1461b9f10::vf25()
{
    sub_1457ceda0(((struct s_1418601e0_34 *)(this)));
    sub_14232e8a0(((struct s_1418601e0_34 *)(this))); return;
}

uint64_t class_1461b9f10::vf26()
{
    struct s_14232f9a0_0 *v1;

    v1 = (struct s_14232f9a0_0 *)this->f0x70_64;
    if (v1 != NULL) {
        sub_14232f9a0(v1, this);
    }
    sub_14232e8a0(((struct s_1418601e0_34 *)(this)));
    if (this->f0x70_64 == 0) {
        sub_14232fa80(this);
    }
    return sub_14232fad0(((struct s_1418601e0_34 *)(this)));
}

void sub_14232f9a0(struct s_14232f9a0_0 *a1, struct class_1461b9f10 *a2)
{
    void *v1, *v7;
    int32_t v2;
    uint16_t v3, v4;
    uint64_t v5, v6, v8, v9;

    v1 = (void *)a1->f0x60_64;
    v2 = (uint32_t)sub_14232e870(v1, a1->f0x68_16, a2);
    if (__builtin_expect(!!(v2 == -1), 0)) {
        return;
    }
    sub_14147b9e0(((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 96)), ((char *)(v1)) + ((int64_t)v2 << 3));
    v3 = a1->f0x68_16;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_14232faf0(a1);
        sub_14230b990(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 120)), 0);
        v4 = a1->f0x68_16;
    }
    v5 = sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if (v4 == 0) {
        v6 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        v7 = (void *)a1->f0x60_64;
        v8 = ((uint64_t)v4 << 3) - 8;
        v9 = 0;
        for (;;) {
            v6 = ((uint64_t (*)(FD_ANYARGS))sub_142a27f20)(v5, *(uint64_u *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + v9) + 48)))))) + 112));
            if ((uint8_t)v6 == 0) {
                sub_14230b9b0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 120)), (uint8_t)v6); return;
            }
            if (v8 != v9) {
                v9 = v9 + 8;
            } else {
                break;
            }
        }
    }
    sub_14230b9b0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 120)), (uint8_t)v6); return;
}

void sub_14232fa80(struct class_1461b9f10 *a1)
{
    struct s_14232fa80_32 *v1;

    v1 = (struct s_14232fa80_32 *)a1->f0x48_64;
    sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 396);
    sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 404);
    sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 400);
    sub_1422da720(v1, a1); return;
}

uint64_t sub_14232fad0(struct s_14232fad0_0 *a1)
{
    uint64_t v1;

    v1 = sub_14232faf0(a1);
    a1->f0x70_64 = 0;
    return v1;
}

uint64_t sub_14232faf0(struct s_14232faf0_0 *a1)
{
    a1->f0x1a8_32 = 0;
    a1->f0x1b1_8 = 0;
    sub_1457cece0(((struct s_14050c330_0 *)(sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64))))), 0);
    sub_14232e8f0(a1, 0xffffffff);
    sub_14232e910(a1, 0xffffffff);
    return ((uint64_t)(sub_1457cecb0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 120)))));
}

void *sub_14232fb50(struct s_14530dc70_0 *a1)
{
    struct s_14232fb50_33 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = ((struct s_14232fb50_33 *)(*(ptr_u *)(((char *)(sub_14530dc70(a1))) + 112)));
    for (;;) {
        sub_141a3efc0(&local_28);
        v2 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), local_28)));
        sub_141ac87d0(local_24);
        v3 = VCALL(v1, 3)(v1, local_24);
        if (v2 != 0 || (uint8_t)v3 != 0) {
            return (void *)(v2 == 0 ? v2 : (uint64_t)v1);
        }
        v1 = (struct s_14232fb50_33 *)v1->f0x70_64;
        if (v1 == NULL) {
            v4 = NULL;
            break;
        }
    }
    return v4;
}

int8_t sub_14232fbd0(struct s_14080b2c0_0 *a1)
{
    struct s_14232fbd0_33 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = ((struct s_14232fbd0_33 *)(*(ptr_u *)(((char *)(sub_14080b2c0(a1))) + 112)));
    for (;;) {
        sub_141998570(local_20);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, local_20)   == 0) {
            sub_141aceee0(local_1c);
            v2 = VCALL(v1, 3)(v1, local_1c);
            if ((uint8_t)v2 == 0) goto continue_14232fc1a;
            v3 = 1;
            break;
        }
        return 0;
    continue_14232fc1a:
        v1 = (struct s_14232fbd0_33 *)v1->f0x70_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return v3;
}

void class_1461a9ca0::sub_14232fc40()
{
    uint64_t v1;
    uint8_t local_90;

    local_90 = 0;
    sub_14059d920(&local_90, ((void *)("navHandler_%p")), this);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, &local_90,   &v1);
    this->f0x38_32 = v1;
    return;
}

void sub_14232fc80(struct s_14232fc80_0 *a1, struct class_1461b9f10 *a2)
{
    uint64_t rbp;
    uint16_t v1;
    void *v2, *v4, *v7, *v9;
    uint64_t v3, v5;
    uint32_t v6;
    uint8_t v8;

    v1 = a1->f0x68_16;
    v2 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!((uint32_t)sub_14232e870(v2, v1, a2) != -1), 0)) {
        return;
    }
    if (v1 != a1->f0x6a_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v6 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v4, v2, v5);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x6a_16 = v6;
        a1->f0x60_64 = (uint64_t)v4;
        v3 = a1->f0x68_16;
        rbp = v6;
    }
    v7 = ((char *)((void *)a1)) + 120;
    v8 = 1;
    a1->f0x68_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    sub_14230b990(((struct s_14050c330_1 *)(v7)), 1);
    v9 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_142a27f20)(v9, *(uint64_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(a2->f0x30_64))))) + 112))   == 0) {
        v8 = 0;
    } else if ((a1->f0x159_8 & 4) == 0) {
        v8 = a1->f0x68_16 == 1;
    }
    sub_14230b9b0(((struct s_14050c330_1 *)(v7)), v8); return;
}

void sub_14232fd90(struct class_1461b9f10 *a1)
{
    struct s_14232fd90_32 *v1;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14232fd90_32 *)a1->f0x48_64;
    sub_142a299a0(&local_1c);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_28, local_1c);
    a1->f0x190_32 = local_28;
    sub_142a299b0(&local_20);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_28, local_20);
    a1->f0x18c_32 = local_28;
    sub_142a299c0(&local_24);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_28, local_24);
    a1->f0x194_32 = local_28;
    if ((uint8_t)sub_1422da630(((struct s_1405f31e0_0 *)(v1)), a1) != 0) {
        return;
    }
    sub_14232fe50(a1); return;
}

struct s_14232fe40_0 *sub_14232fe40(struct s_14232fe40_0 *a1)
{
    struct s_14232fe40_0 *v1;

    for (;;) {
        v1 = (struct s_14232fe40_0 *)a1->f0x70_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    return a1;
}

void sub_14232fe50(struct class_1461b9f10 *a1)
{
    void *v1;

    if (a1->f0x38_32 == 0) {
        ((struct class_1461a9ca0 *)(a1))->sub_14232fc40();
    }
    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    sub_1422da560(v1, a1); return;
}

int32_t sub_14232fe90(struct class_1461b9f10 *a1, struct s_14232fe90_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_142a299c0(&local_28);
    v1 = local_24;
    if (!(v1 != local_28)) {
        v4 = sub_14232ffa0(a1, a2->f0x10_32, a2->f0x14_32);
    } else {
        local_2c = 0;
        local_30 = 0;
        if (v1 == 0xf27210c7) {
            v2 = a2->f0x18_32;
            v3 = (uint32_t)sub_142a29b50(a2->f0x1c_32);
        } else if (v1 == 0xc80b7bdc) {
            v2 = (int8_t)a2->f0x10_8;
            v3 = (uint32_t)(int8_t)a2->f0x11_8;
        } else if (v1 != 0xade15fc7) {
            v2 = 0;
            v3 = 0;
        } else {
            v4 = sub_14232ffb0(a1, a2->f0x10_32, a2->f0x14_32);
            if ((uint32_t)v4 != 0) goto L_b11;
            sub_142a29b10(a2->f0x10_32, a2->f0x14_32, &local_2c, &local_30);
            v2 = local_2c;
            v3 = local_30;
        }
        if (__builtin_expect(!!((v2 | (uint32_t)v3) == 0), 0)) {
            v4 = 0;
        } else {
            v4 = sub_14232ffc0(((struct s_1418601e0_34 *)(a1)), v2, v3);
        }
    }
L_b11:
    if (__builtin_expect(!!((uint32_t)v4 == 2), 0)) {
        sub_1457ceda0(((struct s_1418601e0_34 *)(a1)));
        sub_144ec8b40();
        sub_1423c2c40(((struct s_1423c2c40_0 *)(sub_14583e680())), a2);
        v4 = (uint32_t)v4;
    }
    return v4;
}

int32_t sub_14232ffa0(struct class_1461b9f10 *a1, uint128_t a2, uint128_t a3)
{
    if (a1->f0x1a8_32 != 0) {
        return sub_142330df0(a1, a2, a3);
    }
    return 0;
}

int32_t sub_14232ffb0(struct class_1461b9f10 *a1, uint128_t a2, uint128_t a3)
{
    return sub_142330720(a1, a2, a3);
}

int32_t sub_14232ffc0(struct s_14232ffc0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1->f0x68_16 == 0) {
        if (a1->f0x1a8_32 == 0) {
            return sub_1423306e0(((struct class_1461b9f10 *)(a1)), a2, a3);
        }
        return sub_1423303f0(a1, a2, a3);
    }
    v1 = sub_141a3f180(a1);
    if (v1 == 0) {
        return sub_142330070(a1, a2, a3);
    }
    if ((uint32_t)sub_14232ffc0(((struct s_1418601e0_34 *)(v1)), a2, a3)   == 2) {
        if (sub_14232b3d0(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))) != 0) {
            sub_14232f070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
        return 2;
    }
    return sub_142330070(a1, a2, a3);
}

int32_t sub_142330070(struct s_142330070_0 *a1, int32_t a2, int32_t a3)
{
    void *v1;
    struct s_14108abf0_0 *v2;
    uint128_t v3, v5, v11;
    uint64_t v4, v8, v12, v20, v21;
    struct s_142330070_32 *v6;
    struct s_142330070_33 *v7;
    uint32_t v9;
    struct s_140591260_0 *v10;
    uint8_t v13, v14;
    float v15, v16, v17, v18;
    struct s_14232e8a0_0 *v19;
    uint8_t local_140[8];
    uint8_t local_138[16];
    uint8_t local_128[40];
    uint8_t local_100[24];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = ((char *)((void *)a1)) + 120;
    sub_14230b9f0(((struct s_14230b9f0_0 *)(local_d8)), v1, a1->f0x68_16, a1->f0x19c_32, a1->f0x1a0_32, a2, a3, 1);
    sub_14230ba70(local_128);
    if ((uint8_t)sub_14230b9d0(a1->f0x158_16) != 0) {
        sub_1405c63f0(local_138);
        v2 = (struct s_14108abf0_0 *)sub_14232f110(a1);
        if (v2 != NULL) {
            sub_14108abf0(v2, ((struct s_140007b80_0 *)(local_138)));
        }
        sub_1458c8950(((struct s_140007b80_0 *)(local_68)), ((struct s_140007b80_0 *)(local_138)));
        v3 = *(uint64_u *)local_68;
        local_88 = *(uint64_u *)&local_68[8];
        local_78 = v3;
        sub_1423308a0(local_e0, &local_78, &local_88, (uint32_t)a2, a3);
        sub_142330920(a1, ((struct s_14230ba90_0 *)(local_100)), ((struct s_142330920_2 *)(local_d8)), ((struct s_140196350_32 *)(local_e0)), ((uint8_t)a1->f0x158_16 & 6) != 0);
        v4 = *(uint64_u *)&local_100[16];
        v5 = *(uint128_u *)local_100;
    } else {
        sub_142a2b090(((struct s_1423303f0_32 *)(sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64))))), ((struct s_140001830_35 *)(local_100)));
        v4 = *(uint64_u *)&local_100[16];
        v5 = *(uint128_u *)local_100;
    }
    *(uint64_u *)&local_128[16] = v4;
    *(uint128_t *)local_128 = v5;
    v6 = ((struct s_14050c330_0 *)(*(ptr_u *)local_128));
    if (v6 == NULL) {
        return 0;
    }
    sub_141a3efc0(local_100);
    v7 = (struct s_142330070_33 *)sub_140c80c30(((struct s_140669d40_32 *)(v6->f0x78_64)), *(uint32_u *)local_100);
    if (v7 == NULL) {
        return 0;
    }
    v8 = sub_141a3f180(a1);
    if ((uint64_t)v7 == v8) {
        v9 = 1;
    } else {
        *(uint64_u *)&local_128[32] = v8;
        v10 = (struct s_140591260_0 *)sub_14232f110(a1);
        sub_14232e8f0(a1, *(uint32_u *)&local_128[16]);
        sub_14232e910(a1, *(uint32_u *)&local_128[20]);
        sub_14230b8c0(((struct s_14050c330_1 *)(v1)), v6, *(uint32_u *)&local_128[8], *(uint32_u *)&local_128[12]);
        if (v10 == NULL) {
            return 2;
        }
        sub_1405c63f0(local_100);
        sub_14108abf0(v10, ((struct s_140007b80_0 *)(local_100)));
        v11 = *(uint64_u *)local_100;
        local_a8 = *(uint64_u *)&local_100[8];
        local_98 = v11;
        sub_142a29640(&local_98, &local_a8, local_140);
        if ((uint8_t)sub_142330ca0(v10, v6, (uint32_t)a2, (uint32_t)a3) == 0) {
            v12 = __clobbered_rdx;
        } else {
            sub_1405c63f0(local_138);
            sub_14108abf0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))), ((struct s_140007b80_0 *)(local_138)));
            v13 = a1->f0x158_16;
            v14 = (a2 == 0) | ((v13 & 2) == 0);
            v12 = (__clobbered_rdx & 0xffffffffffffff00) | v14;
            if (v14 != 0) {
                if (((a3 == 0) | ((v13 & 4) == 0)) == 0) {
                    v15 = *(float_u *)&local_138[4];
                    if (a3 > 0) {
                        v16 = v15;
                    } else {
                        v16 = v15 + *(float_u *)&local_138[12];
                    }
                    *(float_u *)&local_140[4] = v16;
                }
            } else {
                v17 = *(float_u *)local_138;
                if (a2 > 0) {
                    v18 = v17;
                } else {
                    v18 = v17 + *(float_u *)&local_138[8];
                }
                *(float_u *)local_140 = v18;
            }
        }
        v19 = ((struct s_1418601e0_34 *)(*(ptr_u *)&local_128[32]));
        if (v19 != NULL) {
            sub_14232e8a0(v19);
            v12 = __clobbered_rdx;
        }
        if ((int8_t)a1->f0x158_8 < 0) {
            sub_14232e970(v7, (v12 & 0xffffffffffffff00) | 1, 1);
            v9 = 2;
        } else {
            v20 = sub_14232e560(((struct s_140669d40_32 *)(v7->f0x30_64)));
            v21 = *(uint64_u *)local_140;
            if ((uint8_t)v20 != 0) {
                local_e8 = v21;
                if ((uint8_t)sub_14232ed00(v7, &local_e8) != 0) {
                    return 2;
                }
            }
            local_b8 = v21;
            sub_140b45710(((char *)((void *)v7)) + 352, &local_b8);
            v7->f0x17c_8 = v7->f0x17c_8 | 8;
            v9 = 2;
        }
    }
    return v9;
}

int32_t sub_1423303f0(struct s_1423303f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v10, v11, v14, v15, v16, v17, v18, v19, v21, v22, v25;
    struct s_1423303f0_32 *v4;
    struct s_1405934a0_0 *v5;
    void *v6, *v12;
    uint64_t v7, v8, v13, v20, v24;
    struct s_14050c330_0 *v9;
    uint8_t v23;
    struct s_140591110_0 *v26;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a1->f0x19c_32;
    v2 = a1->f0x1a0_32;
    v3 = a1->f0x1a8_32;
    local_bc = a3;
    local_c0 = a2;
    local_a0 = (uint64_t)&a1->f0x78_64;
    local_c4 = v1;
    sub_14230b9f0(((struct s_14230b9f0_0 *)(local_60)), ((char *)((void *)a1)) + 120, v3, v1, v2, a2, a3, 0);
    v4 = (struct s_1423303f0_32 *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_142a2b090(v4, ((struct s_140001830_35 *)(local_98)));
    v5 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v6 = (void *)a1->f0x78_64;
    v7 = a1->f0x80_64;
    local_a8 = (uint64_t)v5;
    v8 = ((uint64_t)(sub_141a3f1e0(v6, v7, v5)));
    v9 = ((struct s_14050c330_0 *)(*(ptr_u *)local_98));
    v10 = *(uint32_u *)&local_98[16];
    v11 = *(uint32_u *)&local_98[20];
    sub_1408e8520(local_80);
    v12 = (void *)v4->f0x0_64;
    local_b0 = (uint64_t)v4;
    v13 = VTCALL(v12, 3)(v4, local_80);
    if (v9 == NULL) {
        local_b8 = v8;
        v14 = local_c4;
        v15 = local_c0;
        v16 = local_bc;
        if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
            if ((uint8_t)sub_14230bab0(((struct s_14230ba90_0 *)(local_98))) != 0 && (v10 != v14 || v11 != v2)) {
                sub_14230b6e0(((struct s_14050c330_1 *)(local_a0)), ((struct s_1405934a0_0 *)(local_a8)), 0, 0xffffffff, 0xffffffff);
                v17 = *(uint32_u *)&local_98[16];
                v18 = *(uint32_u *)&local_98[8];
                v19 = *(uint32_u *)&local_98[20];
                sub_14232e8f0(a1, v17);
                sub_14232e910(a1, v19);
                sub_14232e930(a1, 1);
                sub_14232e4f0(a1, 0, v18, 0xffffffff, v17, v19);
                v20 = sub_14232e560(((struct s_140669d40_32 *)(a1->f0x30_64)));
                a1->f0x17c_8 = (((uint8_t)v20 ^ 1) << 3) | (a1->f0x17c_8 & 0xf7);
                return 2;
            }
        }
        v21 = a1->f0x158_16;
        v22 = v21 & 2;
        if (((v15 != 0) & (uint8_t)(v22 >> 1)) != 0) {
            return 2;
        }
        v23 = (uint8_t)((v21 & 4) >> 2);
        if (__builtin_expect(!!(((v16 != 0) & v23) != 0), 0)) {
            return 2;
        }
        if (__builtin_expect(!!(v15 == 0 || v22 != 0), 0)) {
            if ((v23 | (v16 == 0) | ((v2 & v14) == -1)) != 0) {
                return 0;
            }
            v24 = local_b8;
            v25 = v14;
        } else {
            if ((v2 & v14) == -1) {
                return 0;
            }
            v24 = local_b8;
            v25 = v14;
        }
        ((struct class_146315380 *)((struct class_146315380 *)local_80))->ctor(((void *)(v24)));
        v26 = (struct s_140591110_0 *)local_b0;
        *(ptr_u *)local_80 = (void *)&g_1461bbc60;
        *(uint32_u *)&local_80[16] = v25;
        *(uint32_u *)&local_80[20] = v2;
        *(uint32_u *)&local_80[24] = v15;
        *(uint32_u *)&local_80[28] = v16;
        sub_140591110(v26, ((uint64_t)(local_80)));
        return 0;
    }
    if ((uint64_t)v9 == v8) {
        return 1;
    }
    sub_14230b6e0(((struct s_14050c330_1 *)(local_a0)), ((struct s_1405934a0_0 *)(local_a8)), v9, *(uint32_u *)&local_98[8], *(uint32_u *)&local_98[12]);
    sub_14232e8f0(a1, *(uint32_u *)&local_98[16]);
    sub_14232e910(a1, *(uint32_u *)&local_98[20]);
    sub_142a28b90(((void *)(local_b0)), v9, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_14232e930(a1, 1);
    return 2;
}

int32_t sub_1423306e0(struct s_142330720_0 *a1, int32_t a2, int32_t a3)
{
    uint128_t v1;

    if (a2 < -1) {
        v1 = 0xbf800000;
    } else {
        v1 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)a2)), 0, 32);
    }
    if (a3 < -1) {
        return sub_142330720(a1, v1, -1.0f);
    }
    return sub_142330720(a1, v1, f32_min_x86(1.0f, (float)a3));
}

int32_t sub_142330720(struct s_142330720_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t local_30;
    uint128_t local_28;

    sub_14232d1c0(((struct s_140008a30_3 *)(&local_30)), a2, a3, a1->f0x198_32);
    local_28 = local_30;
    return sub_142330760(((struct s_142330760_0 *)(a1)), &local_28);
}

int32_t sub_142330760(struct s_142330760_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint64_t local_18;

    v1 = (void *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    local_18 = *(uint64_u *)a2;
    v2 = sub_14232d230(v1, &local_18);
    if ((uint32_t)v2 == 2) {
        sub_1423307c0(a1);
        if (a1->f0x68_16 != 0 || a1->f0x1a8_32 != 0) {
            v3 = *(ptr_u *)&g_147bc7ec8;
            VCALL(v3, 6)(v3);
        }
    }
    return v2;
}

void sub_1423307c0(struct s_1423307c0_0 *a1)
{
    struct class_146311fe0 *v1;
    uint32_t v2, v4;
    struct s_1423307c0_32 *v3;
    void *v5;
    uint64_t v6;
    struct s_14050c330_0 *v7;

    v1 = (struct class_146311fe0 *)sub_14232b3d0(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))));
    if (v1 == NULL) {
        return;
    }
    if (sub_14230b250(((void *)(((struct class_146311fe0 *)(v1))->vf123()))) == 0) {
        return;
    }
    v2 = a1->f0x154_32;
    if (v2 == -1) {
        return;
    }
    v3 = (struct s_1423307c0_32 *)((struct class_146311fe0 *)(v1))->vf123();
    v4 = v3->f0x16c_32;
    if (v4 == 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 120;
    v6 = 0;
    do {
        if ((uint32_t)sub_142a2d4a0(v3, (uint32_t)v6) != v2) goto continue_b11;
        if (v6 == a1->f0x150_32) goto continue_b11;
        if (v6 >= v3->f0x16c_32) {
            v7 = NULL;
        } else {
            v7 = ((struct s_14050c330_0 *)(*(ptr_u *)(v3->f0x170_64 + (v6 << 3))));
        }
        sub_14230b6e0(((struct s_14050c330_1 *)(v5)), ((struct s_1405934a0_0 *)(sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64))))), v7, (uint32_t)v6, v2);
    continue_b11:
        v6 = v6 + 1;
    } while (v4 != v6);
    return;
}

void sub_1423308a0(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1, v2;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    local_48 = v2;
    local_38 = v1;
    sub_142a29640(&local_38, &local_48, &local_50);
    *(uint64_u *)a1 = v_fmuladd32x4(v2, v_fmul32x4(v_sitof32x4(insert128((uint128_t)a4, a5, 32, 32)), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)local_50);
    return;
}

void sub_142330920(struct s_142330920_0 *a1, struct s_14230ba90_0 *a2, struct s_142330920_2 *a3, struct s_142330920_3 *a4, uint8_t a5)
{
    struct s_14530dc70_0 *v1;
    struct s_142330920_32 *v2;
    uint32_t v3, v5, v6;
    int64_t v4, v7, v9, v10, v12, v16;
    uint16_t v8;
    float v11, v19, v21, v24, v25, v27;
    struct s_142330920_33 *v13;
    struct s_14530dc70_0 *v14;
    uint128_t v15, v17, v18;
    bool v20;
    uint8_t v22;
    int32_t v23, v26;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[32];
    uint64_t local_120;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[12];
    uint8_t local_c8[24];
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (struct s_14530dc70_0 *)a1->f0x30_64;
    v2 = (struct s_142330920_32 *)sub_14530dc70(v1);
    if (__builtin_expect(!!((uint8_t)sub_14530e200((uint16_t)v2->f0x148_32) == 0), 1)) {
        v3 = 0xffffffff;
        v4 = 0;
    } else if (v2->f0x153_8 != 1) {
        v3 = 0xffffffff;
        v4 = 0;
    } else if (v2->f0x155_8 != 1 || a3->f0x1c_32 != 1) {
        v3 = 0xffffffff;
        v4 = 0;
    } else {
        v5 = a3->f0xc_32;
        v6 = a3->f0x10_32;
        sub_142a2b540(((void *)(((uint64_t (*)(FD_ANYARGS))sub_141a3f080)(v1, 0))));
        local_88 = *(uint64_u *)&local_c8[8];
        sub_1405c6460(local_e0, &local_88);
        local_98 = *(uint64_u *)&local_c8[16];
        sub_144f21c60(((struct s_140007b80_0 *)(local_140)), &local_98, local_e0);
        sub_1458c8950(((struct s_140007b80_0 *)(local_78)), ((struct s_140007b80_0 *)(local_140)));
        *(uint64_u *)local_c8 = a4->f0x0_64;
        sub_142330d20(((struct s_140007210_32 *)(local_a8)), ((struct s_140303700_1 *)(local_c8)), ((struct s_140303700_1 *)(local_78)), v5, v6);
        if ((uint8_t)sub_142a2b550(*(uint32_u *)&local_a8[8], *(uint32_u *)&local_a8[12]) == 0) {
            local_158 = v6;
            local_154 = v5;
            v7 = sub_141a3f180(a1);
            v8 = a1->f0x68_16;
            *(uint64_u *)&local_140[24] = v7;
            if (v8 == 0) {
                v4 = 0;
                v3 = 0xffffffff;
            } else {
                v9 = a1->f0x60_64;
                local_158 = -local_158;
                local_154 = -local_154;
                *(uint64_u *)&local_140[16] = v9;
                v10 = 0;
                v4 = 0;
                v11 = 3.4028235e38f;
                v3 = 0xffffffff;
                v12 = (uint32_t)v8 << 3;
                do {
                    v13 = ((struct s_1418601e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_140[16] + (v10 << 3))));
                    if ((uint64_t)v13 == *(uint64_u *)&local_140[24]) goto continue_b13;
                    v14 = (struct s_14530dc70_0 *)v13->f0x30_64;
                    local_150 = v4;
                    if ((uint8_t)sub_14232f250(((struct s_1422fbbb0_32 *)(sub_14530dc70(v14)))) != 0) {
                        local_148 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(v13->f0x30_64)))));
                        sub_1405c63f0(local_e0);
                        sub_14108abf0(((struct s_14050c330_0 *)(local_148)), ((struct s_140007b80_0 *)(local_e0)));
                        sub_1458c8950(((struct s_140007b80_0 *)(local_118)), ((struct s_140007b80_0 *)(local_e0)));
                        v15 = *(uint64_u *)local_118;
                        local_108 = *(uint64_u *)&local_118[8];
                        local_f8 = v15;
                        sub_1423308a0(&local_120, &local_f8, &local_108, local_154, local_158);
                        v16 = local_120;
                        if ((uint8_t)sub_142a2b570(((struct s_140303700_1 *)(local_a8)), (uint32_t)v16, v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 1, 1, 3, 3)) != 0) {
                            v17 = v_fsub32x4((uint128_t)a4->f0x0_64, (uint128_t)v16);
                            v18 = v_fmul32x4(v17, v17);
                            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                            v20 = v11 > v19;
                            v4 = v20 ? local_148 : local_150;
                            v11 = f32_min_x86(v19, v11);
                            v3 = v20 ? (uint32_t)v10 : v3;
                            goto continue_b13;
                        }
                    }
                    v4 = local_150;
                continue_b13:
                    v10 = v10 + 1;
                    v12 = v12 - 8;
                } while (v12 != 0);
            }
            if ((a5 & (v4 == 0)) != 0) {
                v21 = as_f32(a4->f0x0_32);
                v22 = a1->f0x158_16;
                if ((v22 & 2) != 0) {
                    v23 = a3->f0xc_32;
                    if (v23 != 0) {
                        v24 = *(float_u *)local_140;
                        if (v23 > 0) {
                            v21 = v24;
                        } else {
                            v21 = v24 + *(float_u *)&local_140[8];
                        }
                    }
                }
                v25 = as_f32(a4->f0x4_32);
                if ((v22 & 4) != 0) {
                    v26 = a3->f0x10_32;
                    if (v26 != 0) {
                        v27 = *(float_u *)&local_140[4];
                        if (v26 > 0) {
                            v25 = v27;
                        } else {
                            v25 = v27 + *(float_u *)&local_140[12];
                        }
                    }
                }
                *(float_u *)local_b0 = v21;
                *(float_u *)&local_b0[4] = v25;
                sub_142330920(a1, ((struct s_14230ba90_0 *)(local_e0)), a3, ((struct s_140196350_32 *)(local_b0)), 0);
                v3 = *(uint32_u *)&local_e0[8];
                v4 = *(uint64_u *)local_e0;
            }
        } else {
            v3 = 0xffffffff;
            v4 = 0;
        }
    }
    sub_14230ba90(a2, ((void *)(v4)), v3, v3, v3, 0xffffffff);
    return;
}

int8_t sub_142330ca0(struct s_140591260_0 *a1, struct s_140591260_0 *a2, int32_t a3, int32_t a4)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_28[8];
    uint8_t local_20[8];

    sub_140593e90(a1, local_20);
    sub_140593e90(a2, local_28);
    if (__builtin_expect(!!(a3 < 1), 1)) {
        if (!(((uint32_t)a3 >> 31) & 1)) {
            v1 = 0;
            goto L_b6;
        }
        v2 = (uint64_t)local_28;
        v3 = (uint64_t)local_20;
    } else {
        v2 = (uint64_t)local_20;
        v3 = (uint64_t)local_28;
    }
    if (!(*(float_u *)v2 > *(float_u *)v3)) {
        v1 = 0;
    } else {
        v1 = 1;
    }
L_b6:
    if (a4 < 1) {
        if (!(((uint32_t)a4 >> 31) & 1)) {
            return v1;
        }
        if (!(*(float_u *)&local_28[4] > *(float_u *)&local_20[4])) {
            return v1;
        }
    } else if (!(*(float_u *)&local_20[4] > *(float_u *)&local_28[4])) {
        return v1;
    }
    return 1;
}

void sub_142330d20(struct s_1405c6420_0 *a1, struct s_142330d20_1 *a2, struct s_142330d20_1 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_142330d20_1 *v2, *v3;
    bool v4;
    uint128_t v5, v8;
    int32_t v6, v7;

    v1 = a5;
    sub_1405c63f0(a1);
    v2 = a4 == 1 ? a2 : a3;
    v3 = v1 == 1 ? a2 : a3;
    v4 = a4 == 0;
    if (v4) {
        v5 = a3->f0x8_32;
    } else if (v4 | ((a4 >> 31) & 1)) {
        v5 = (uint128_t)as_u32(a2->f0x0_f32 - a3->f0x0_f32);
    } else {
        v5 = (uint128_t)as_u32(a3->f0x8_f32 + a3->f0x0_f32 - a2->f0x0_f32);
    }
    v6 = v2->f0x0_32;
    v7 = v3->f0x4_32;
    if (v1 == 0) {
        v8 = a3->f0xc_32;
    } else if (v1 < 1) {
        v8 = (uint128_t)as_u32(a2->f0x4_f32 - a3->f0x4_f32);
    } else {
        v8 = (uint128_t)as_u32(a3->f0xc_f32 + a3->f0x4_f32 - a2->f0x4_f32);
    }
    sub_1406ce820(((struct s_1406ce820_0 *)(a1)), v6, v7);
    sub_1405c6420(a1, v5, v8); return;
}

int32_t sub_142330df0(struct class_1461b9f10 *a1, float a2, float a3)
{
    struct s_142a2b7d0_0 *v1;
    struct s_1405934a0_0 *v2;
    uint64_t v3;
    struct s_14050c330_0 *v4;
    uint32_t v5;
    uint8_t local_68[24];
    uint8_t local_50[32];

    sub_14230ba30(((struct s_14230b9f0_0 *)(local_50)), ((char *)((void *)a1)) + 120, a1->f0x1a8_32, a1->f0x19c_32, a1->f0x1a0_32, a2, a3);
    v1 = (struct s_142a2b7d0_0 *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_142a2b7d0(v1, ((struct s_140001830_35 *)(local_68)));
    v2 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v3 = ((uint64_t)(sub_141a3f1e0(((void *)(a1->f0x78_64)), a1->f0x80_64, v2)));
    v4 = ((struct s_14050c330_0 *)(*(ptr_u *)local_68));
    if (v4 == NULL) {
        v5 = 0;
    } else if ((uint64_t)v4 == v3) {
        v5 = 1;
    } else {
        sub_14230b6e0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 120)), v2, v4, *(uint32_u *)&local_68[8], *(uint32_u *)&local_68[12]);
        sub_14232e8f0(((struct s_1418601e0_34 *)(a1)), *(uint32_u *)&local_68[16]);
        sub_14232e910(((struct s_1418601e0_34 *)(a1)), *(uint32_u *)&local_68[20]);
        sub_142a28b90(v1, v4, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_14232e930(((struct s_1418601e0_34 *)(a1)), 1);
        v5 = 2;
    }
    return v5;
}

int8_t sub_142330ef0(struct s_142330ef0_0 *a1, uint64_t a2)
{
    struct s_142330ef0_32 *v1;
    void *v2;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_30[12];
    uint32_t local_24;

    v1 = (struct s_142330ef0_32 *)a1->f0x8_64;
    *(uint32_u *)&local_30[8] = 0;
    *(uint32_u *)&local_30[4] = 0;
    local_24 = 0;
    *(uint32_u *)local_30 = 0;
    v2 = (void *)a1->f0x0_64;
    local_40 = (uint64_t)local_30;
    local_48 = (uint64_t)&local_24;
    sub_142a294d0(v2);
    if (local_24 == v1->f0x19c_32 && *(uint32_u *)local_30 == v1->f0x1a0_32) {
        *(uint64_u *)a1->f0x10_64 = a2;
        *(uint32_u *)a1->f0x18_64 = *(uint32_u *)&local_30[8];
        *(uint32_u *)a1->f0x20_64 = *(uint32_u *)&local_30[4];
    }
    return *(uint64_u *)a1->f0x10_64 != 0;
}

void sub_142330f90(struct class_1461b9f10 *a1, struct s_142330f90_1 *a2)
{
    struct s_142330f90_32 *v1;
    uint64_t v2, v3;
    uint8_t v4, v5;
    uint32_t v6;
    struct s_1405934a0_0 *v7;

    v1 = (struct s_142330f90_32 *)a2->f0x70_64;
    sub_141a3f090(((struct s_1418601e0_34 *)(a1)), v1);
    v2 = sub_1405918f0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), a2);
    v3 = sub_142a2d4a0(v1, (uint32_t)v2);
    v4 = 1;
    if (a1->f0x80_64 != 0) {
        v5 = 0;
    } else if (a1->f0x150_32 != -1) {
        v5 = 0;
    } else {
        v6 = a1->f0x154_32;
        v5 = v6 != -1;
        v4 = ((uint32_t)v3 == -1) | (v6 == -1) | ((uint32_t)v3 != v6);
    }
    v7 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if (__builtin_expect(!!(sub_141a3f1e0(((void *)(a1->f0x78_64)), a1->f0x80_64, v7) != 0), 1)) {
        return;
    }
    if ((v5 & v4) == 0 && a1->f0x1b0_8 == 0 && a1->f0x48_64 != 0) {
        sub_14232e970(((struct s_1418601e0_34 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1); return;
    }
    return;
}

void sub_142331050(struct class_1461b9f10 *a1, struct s_142331050_1 *a2)
{
    struct s_1405934a0_0 *v1;
    struct s_142331050_32 *v2;
    uint8_t v3, v9;
    struct s_142331050_33 *v4;
    uint16_t v5;
    struct s_14230b6e0_0 *v6;
    struct s_142331050_34 *v7;
    uint64_t v8;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = (struct s_142331050_32 *)sub_141a3f1e0(((void *)(a1->f0x78_64)), a1->f0x80_64, v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_142331350(&local_48);
        v4 = (struct s_142331050_33 *)sub_140c80c30(((struct s_140669d40_32 *)(v2->f0x78_64)), local_48);
        if (((v4 == NULL) | ((void *)v2 != a2)) != 0) {
            v3 = 0;
        } else {
            v3 = v4->f0x40_8;
        }
    }
    v5 = a1->f0x68_16;
    if (a1->f0x48_64 == 0) {
        if (v3 == 0) {
            return;
        }
        v6 = ((struct s_14050c330_1 *)(((char *)((void *)a1)) + 120));
    } else {
        v7 = (struct s_142331050_34 *)a2->f0x70_64;
        local_50 = (uint64_t)&a1->f0x78_64;
        sub_1408e8520(local_44);
        v8 = VCALL(v7, 3)(v7, local_44);
        if (v3 == 0) {
            v9 = 0;
        } else {
            if ((uint8_t)v8 != 0) {
                sub_14230b670(((struct s_14230b670_0 *)(local_50)), v1);
                a1->f0x17c_8 = a1->f0x17c_8 | 0x20;
                if (v5 == 0) {
                    sub_141a3f090(((struct s_1418601e0_34 *)(a1)), v7);
                    a1->f0x1a8_32 = a1->f0x1a8_32 - 1;
                }
                sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 424);
                return;
            }
            if ((uint8_t)sub_142331360(((struct s_1418601e0_34 *)(a1)), ((struct class_14631b420 *)(a2->f0x70_64))) == 0) {
                v9 = 1;
            } else {
                v9 = ((uint64_t)(sub_141a3f1e0(((void *)(a1->f0x78_64)), a1->f0x80_64, v1))) == (uint64_t)a2;
            }
        }
        if (v5 == 0) {
            sub_141a3f090(((struct s_1418601e0_34 *)(a1)), v7);
            if ((uint8_t)v8 == 0) {
                if ((uint8_t)sub_140c80b90(a2) == 0) goto L_b14;
            }
            a1->f0x1a8_32 = a1->f0x1a8_32 - 1;
            sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 424);
            if (v9 != 0) {
                v6 = (struct s_14230b6e0_0 *)local_50;
                goto L_b16;
            }
            return;
        }
    L_b14:
        sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 424);
        if (v9 == 0) {
            return;
        }
        v6 = (struct s_14230b6e0_0 *)local_50;
    }
    if (v5 != 0) {
        sub_1457cecb0(v6);
        return;
    }
L_b16:
    sub_14230b6e0(v6, v1, 0, 0xffffffff, 0xffffffff);
    sub_14232e930(((struct s_1418601e0_34 *)(a1)), 0);
    return;
}

void sub_142331230(struct class_1461b9f10 *a1)
{
    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 352))); return;
}

void *class_1463178b0::sub_142331240()
{
    void *v1;
    uint8_t local_14[4];

    if (this == NULL) {
        v1 = NULL;
    } else {
        sub_141860ad0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf0)(this, local_14)   != 0 ? (void *)this : NULL;
    }
    return v1;
}

uint64_t sub_142331280(struct class_1461b9f10 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_142331300(sub_14232fe40(((struct s_1418601e0_34 *)(a1))), a2);
}

void sub_1423312b0(struct s_1423312b0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 352)));
    a1->f0x17c_8 = a1->f0x17c_8 & 0xfd;
    v1 = a1->f0x68_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x60_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_1423312b0(((struct class_1461b9f10 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

uint64_t sub_142331300(struct s_142331300_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1->f0x38_32 == a2) {
        return (uint64_t)a1;
    }
    v1 = a1->f0x68_16;
    if (v1 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = 0;
    do {
        a1 = ((struct s_1418601e0_34 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (a1->f0x38_32 == a2) {
            return (uint64_t)a1;
        }
        a1 = (struct s_142331300_0 *)sub_142331300(a1, a2);
        if (a1 != NULL) {
            return (uint64_t)a1;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_142331350(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868058;
    return;
}

int8_t sub_142331360(struct s_142331360_0 *a1, struct s_142a2bc50_0 *a2)
{
    uint64_t v1, v6, v7;
    uint16_t v2;
    uint32_t v3, v4, v5, v8, v9;
    bool v10;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = sub_142a2bc50(a2, a1->f0x150_32);
    sub_142a2bca0(a2);
    v2 = a1->f0x68_16;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = a1->f0x1a8_32;
    }
    v4 = local_20;
    v5 = local_1c;
    if ((uint32_t)v1 + 1 == v3) {
        v6 = v5;
        v7 = v4;
    } else {
        v8 = -v5;
        v9 = -v4;
        local_1c = v8;
        local_20 = v9;
        v6 = v8;
        v7 = v9;
    }
    v10 = (uint32_t)sub_14232ffc0(a1, v6, v7) != 0;
    return v10;
}
