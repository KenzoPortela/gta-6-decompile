#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d2c370.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/text/text_140343750.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1ce80.h"
#include "americas/src/sub_story/3rdparty/scaleform/bigEndian.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_144d2c370(struct s_144d2c370_0 *a1, uint32_t a2)
{
    struct s_144d2c370_33 *v1;
    struct s_144d2c370_35 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a2 == 0 || a2 == 3) {
        a1->f0x50_32 = a2;
    } else {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1058, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1417f52d0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    }
    return;
}

void sub_144d2c3d0(struct s_144d2c3d0_0 *a1, void *a2, void *a3)
{
    void *v1, *v9, *v10, *v13, *v14, *v28, *v29;
    struct s_144d2c3d0_34 *v2;
    struct s_144d2c3d0_33 *v3;
    struct s_144d2c3d0_37 *v4;
    uint32_t v5, v11, v15, v26, v30;
    uint64_t v6, v7, v8, v17;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v16;
    struct class_14663c660 *v18;
    int64_t v19;
    struct s_144d2c3d0_39 *v20;
    struct s_144d2c3d0_41 *v21, *v22;
    struct class_14663c660 *v23;
    int32_t v24;
    struct s_144d2c3d0_38 *v25;
    struct class_14663c660 *v27;
    struct class_14663bde0 *v31;
    uint8_t local_459;
    uint64_t local_458;
    uint8_t local_450[24];
    uint8_t local_438[16];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 56);
    VCALL(v1, 1)(v1, 2, "The method class_::ByteArray::readFile() is not implemented\n");
    v2 = ((struct s_140d42660_33 *)(*(ptr_u *)a3));
    v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    if ((uint64_t)v2 == v2->f0x8_64 + 128) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_438)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        sub_1445df7b0(v3, local_438);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_438[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v4, __noarg);
        }
    } else {
        v6 = sub_140d42760(v2);
        sub_141725730(&local_458, ((void *)(*(uint64_u *)*(uint64_u *)a3)), (uint32_t)v6);
        if ((uint8_t)sub_14459c3f0((local_458 & 0xfffffffffffffffc) + 12) == 0) {
            v7 = v3->f0x108_64;
            if (v7 != 0) {
                v8 = v7 - 1;
                sub_1445d8b70(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x120_64 + (v8 >> 6 << 3)) + ((uint32_t)v8 & 0x3f) * 160 + 24) + 160) + 24)), local_450);
                sub_140343750(((struct s_140343780_0 *)(local_450)), ((struct s_140343780_0 *)(local_438)), &local_458);
                sub_140eaf680(((struct s_140343780_0 *)(&local_458)), ((struct s_140343780_0 *)(local_438)));
                v9 = (void *)(*(uint64_u *)local_438 & 0xfffffffffffffffc);
                v10 = ((char *)(v9)) + 8;
                v11 = atomic_add32((uint64_t)v10, 0xffffffff);
                if (v11 == 1) {
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v12->vt->vf12__purecall(v12, v9);
                }
                v13 = (void *)(*(uint64_u *)local_450 & 0xfffffffffffffffc);
                v14 = ((char *)(v13)) + 8;
                v15 = atomic_add32((uint64_t)v14, 0xffffffff);
                if (v15 == 1) {
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16->vt->vf12__purecall(v16, v13);
                }
            }
        }
        ((struct class_14663bc50 *)((struct class_14663bc50 *)local_450))->ctor();
        if ((uint8_t)sub_1445d8d90(((struct s_1445d8d90_0 *)(local_450)), ((struct s_140343780_0 *)(&local_458)), 33) == 0) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_438)), 1500, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
            sub_1445e1130(v3, local_438);
            v17 = (uint64_t)local_438;
        } else {
            v18 = ((struct class_14663c660 *)(*(ptr_u *)&local_450[16]));
            v19 = v18->vt->vf7(v18);
            if (v19 < 2147483647) {
                v20 = ((struct class_14663e220 *)(*(ptr_u *)(a1->f0x28_64 + 208)));
                v21 = (struct s_144d2c3d0_41 *)sub_140d04ce0(v20->f0x80_32, ((void *)(*(uint64_u *)(v20->f0x98_64 + 72))));
                if (v21 != NULL) {
                    ((struct class_14672e790 *)((struct class_14672e790 *)v21))->ctor(v20);
                }
                v22 = ((struct class_14672e790 *)(*(ptr_u *)a2));
                if (v22 != v21) {
                    sub_1445dbb40(a2);
                    *(ptr_u *)a2 = v21;
                    v22 = v21;
                }
                if ((uint32_t)v19 != 0) {
                    for (;;) {
                        v23 = ((struct class_14663c660 *)(*(ptr_u *)&local_450[16]));
                        v24 = (int32_t)v19 < 1024 ? (uint32_t)v19 : 1024;
                        v23->vt->vf10(v23, local_438, (uint32_t)v24);
                        sub_144d1ceb0(((struct s_144d1ceb0_0 *)(*(uint64_u *)a2 + 104)), &local_459, local_438, (uint32_t)v24);
                        if (local_459 == 0) goto L_b25;
                        if ((uint32_t)v19 == (uint32_t)v24) {
                            v22 = ((struct class_14672e790 *)(*(ptr_u *)a2));
                            break;
                        }
                        v19 = (uint32_t)v19 - v24;
                    }
                }
                v22->f0x44_32 = 0;
                goto L_b25;
            }
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_438)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
            sub_1417f52d0(v3, local_438);
            v17 = (uint64_t)local_438;
        }
        v25 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v17 + 8)));
        v26 = v25->f0x18_32;
        v25->f0x18_32 = v26 - 1;
        if (v26 == 1) {
            sub_140d0a190(v25, __noarg);
        }
    L_b25:
        *(ptr_u *)local_450 = (void *)&g_146749950;
        v27 = ((struct class_14663c660 *)(*(ptr_u *)&local_450[16]));
        if (v27 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v27)));
        }
        v28 = (void *)(local_458 & 0xfffffffffffffffc);
        v29 = ((char *)(v28)) + 8;
        v30 = atomic_add32((uint64_t)v29, 0xffffffff);
        if (v30 == 1) {
            v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v31->vt->vf12__purecall(v31, v28);
        }
    }
    return;
}

void class_14672f040__vf16(uint64_t a1, struct s_144d2c6e0_1 *a2, struct s_144d2c6e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2c6e0_32 *v1;

    v1 = (struct s_144d2c6e0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2c370(((struct s_144d2c370_0 *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d2c700(uint64_t a1, uint64_t a2, struct s_144d2c700_2 *a3, uint64_t a4)
{
    struct s_144d2c700_32 *v1;
    struct s_144d2c700_33 *v2;
    struct s_144d2c700_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2c700_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x50_32, &local_18);
    v2 = (struct s_144d2c700_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2c700_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d2c780(uint64_t a1, struct s_144d2c780_1 *a2, struct s_144d2c780_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2c780_32 *v1;
    struct s_144d2c3d0_0 *v2;
    struct s_144d2c780_33 *v3;
    void *v4, *v5;
    uint32_t v6;
    struct s_144d2c780_36 *v7;
    struct s_140ea9f40_0 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d2c780_32 *)a6;
    v2 = (struct s_144d2c3d0_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v3 = (struct s_144d2c780_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_20 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d2c3d0(v2, &local_28, &local_20);
        v3 = (struct s_144d2c780_33 *)local_20;
        a2 = (struct s_144d2c780_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    if (*(uint8_t *)(local_38 + 184) != 0) {
        sub_1445dbb40(&local_28);
        return;
    }
    v7 = (struct s_144d2c780_36 *)local_28;
    v8 = (struct s_140ea9f40_0 *)local_30;
    local_18 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(&local_18);
    sub_1445dbb40(&local_28);
    return;
}
