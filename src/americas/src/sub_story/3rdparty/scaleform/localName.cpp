#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/text/text_140343750.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/control/control_141127e80.h"
#include "americas/src/sub_story/game/control/control_141127f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_1415141f0.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141a5f1f0.h"
#include "americas/src/sub_story/game/network/network_141a611a0.h"
#include "americas/src/sub_story/game/network/network_141a8d550.h"
#include "americas/src/sub_story/game/audio/audio_141cb7170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/text/text_144d03e80.h"
#include "americas/src/sub_story/game/text/text_144d03fb0.h"
#include "americas/src/sub_story/game/text/text_144d040e0.h"
#include "americas/src/sub_story/game/network/network_144d04220.h"
#include "americas/src/sub_story/game/network/network_144d04290.h"
#include "americas/src/sub_story/game/control/control_144d04460.h"
#include "americas/src/sub_story/game/text/text_144d3e630.h"
#include "americas/src/sub_story/game/text/text_144d3e8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/audio/audio_1459d2870.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e577e0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b990.h"
#include "americas/src/sub_story/game/peds/peds_145f3bab0.h"

void sub_144d1a080(struct s_144d1a080_0 *a1, void *a2)
{
    struct s_144d1a080_32 *v1;
    struct s_144d1a080_33 *v2, *v12, *v13, *v19, *v20, *v22, *v23, *v24;
    void *v3, *v4, *v7, *v8, *v15, *v16;
    uint32_t v5, v9, v14, v17, v21, v25;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v10;
    uint64_t v11;
    struct class_14663bde0 *v18;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d1a080_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_140d074e0(&local_28, ((void *)("*::")));
        v2 = (struct s_144d1a080_33 *)a1->f0x40_64;
        sub_141725730(&local_20, ((void *)(v2->f0x0_64)), v2->f0x20_32);
        sub_140343750(((struct s_140343780_0 *)(&local_28)), ((struct s_140343780_0 *)(&local_30)), &local_20);
        v3 = (void *)(local_20 & 0xfffffffffffffffc);
        v4 = ((char *)(v3)) + 8;
        v5 = atomic_add32((uint64_t)v4, 0xffffffff);
        if (v5 == 1) {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v3);
        }
        v7 = (void *)(local_28 & 0xfffffffffffffffc);
        v8 = ((char *)(v7)) + 8;
        v9 = atomic_add32((uint64_t)v8, 0xffffffff);
        if (v9 == 1) {
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10->vt->vf12__purecall(v10, v7);
        }
        v11 = local_30 & 0xfffffffffffffffc;
        v12 = (struct s_144d1a080_33 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)a2 + 8))), ((void *)(v11 + 12)), *(uint64_u *)v11 & 0x7fffffffffffffff);
        v12->f0x18_32 = v12->f0x18_32 + 1;
        v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_140d0a190(v13, __noarg);
        }
        *(ptr_u *)a2 = v12;
        v15 = (void *)(local_30 & 0xfffffffffffffffc);
        v16 = ((char *)(v15)) + 8;
        v17 = atomic_add32((uint64_t)v16, 0xffffffff);
        if (v17 == 1) {
            v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v18->vt->vf12__purecall(v18, v15);
        }
    } else {
        v19 = (struct s_144d1a080_33 *)v1->f0x38_64;
        if (v19->f0x20_32 != 0) {
            v19->f0x18_32 = v19->f0x18_32 + 1;
            v20 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                sub_140d0a190(v20, ((uint64_t)(a2)));
            }
            *(ptr_u *)a2 = v19;
            sub_145e577e0(a2, ((void *)("::")), 2);
            v22 = (struct s_144d1a080_33 *)a1->f0x40_64;
            sub_1445c1b20(a2, ((void *)(v22->f0x0_64)), v22->f0x20_32); return;
        }
        v23 = (struct s_144d1a080_33 *)a1->f0x40_64;
        v23->f0x18_32 = v23->f0x18_32 + 1;
        v24 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v25 = v24->f0x18_32;
        v24->f0x18_32 = v25 - 1;
        if (v25 == 1) {
            sub_140d0a190(v24, ((uint64_t)(a2)));
        }
        *(ptr_u *)a2 = v23;
    }
    return;
}

uint64_t sub_144d1a1d0(void *a1, struct s_144d1a1d0_1 *a2)
{
    uint32_t v1, v2;

    if (a1 != NULL) {
        return sub_1412c7770(a2, ((char *)(a1)) + 56);
    }
    v1 = a2->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a2)));
        }
    }
    v2 = (a2->f0x0_32 & 0xffffffe0) | 0xc;
    a2->f0x0_32 = v2;
    a2->f0x10_64 = 0;
    return v2;
}

void sub_144d1a260(struct s_144d1a260_0 *a1, struct s_144d1a260_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    }
    v1 = a1->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 0xb;
    a1->f0x10_64 = (uint64_t)a2;
    return;
}

void sub_144d1a2c0(struct s_144d1a2c0_0 *a1, struct s_144d1a2c0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    }
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 0xb;
    a1->f0x10_64 = (uint64_t)a2;
    return;
}

void sub_144d1a2f0(struct s_144d1a2f0_0 *a1, struct class_146727bd0 *a2)
{
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 0xb;
    a1->f0x10_64 = (uint64_t)a2;
    return;
}

uint64_t class_146727bd0::vf0(uint64_t a2, uint64_t a3)
{
    int32_t v1, v2, v4;
    void *v3;

    v1 = this->f0x48_32 & 0x1f;
    v2 = v1 - 13;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        if (this->f0x60_64 == 0) {
            return v1;
        }
        v3 = ((char *)((void *)this)) + 96;
    } else {
        v4 = v1 - 11;
        if (v4 >= 2) {
            return v4;
        }
        if (this->f0x58_64 == 0) {
            return v4;
        }
        v3 = ((char *)((void *)this)) + 88;
    }
    return ((fn_t)a3)(a2, v3, a3, v2);
}

void class_146727bd0::vf3(uint32_t a2, struct s_140b570b0_1 *a3)
{
    struct s_144d1a340_32 *v1;
    uint32_t v2, v6, v10, v11, v14, v17, v20, v21, v23, v24, v25, v27, v28;
    struct s_144d1a340_36 *v3, *v5;
    struct s_145490090_0 *v4;
    struct s_144d1a340_38 *v7;
    struct s_144d1a340_39 *v8, *v9, *v12, *v13;
    struct s_144d1a340_34 *v15, *v26;
    struct s_144d1a340_37 *v16;
    void *v18;
    struct s_144d1a340_35 *v19;
    struct s_144d1a340_40 *v22;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (struct s_144d1a340_32 *)this->f0x30_64;
    if (a2 == 1) {
        v2 = a3->f0x0_32;
        v3 = (struct s_144d1a340_36 *)a3->f0x10_64;
        if ((v2 & 0x1f) == 11) {
            sub_144d1a610(this, v3); return;
        }
        if ((uint8_t)sub_140ea9470(v2, v3) == 0) {
            sub_144d1a690(this, a3);
            if ((a3->f0x0_32 & 0x1f) != 10) {
                sub_140d3d9e0();
                v4 = ((struct s_14041fc70_0 *)(((char *)((void *)this)) + 72));
                a3 = (struct s_144d1a340_2 *)&g_149e31260;
                sub_145490090(v4, ((struct s_140d5fa90_0 *)(a3))); return;
            }
            v5 = (struct s_144d1a340_36 *)a3->f0x10_64;
            v6 = v5->f0x20_32;
            if (v5->f0x18_32 == 0) {
                sub_140d0a190(v5, __noarg);
            }
            if (v6 == 0) {
                v4 = ((struct s_14041fc70_0 *)(((char *)((void *)this)) + 72));
                sub_145490090(v4, ((struct s_140d5fa90_0 *)(a3))); return;
            }
            sub_140d3d9e0();
            v4 = ((struct s_14041fc70_0 *)(((char *)((void *)this)) + 72));
            a3 = (struct s_144d1a340_2 *)&g_149e31260;
            sub_145490090(v4, ((struct s_140d5fa90_0 *)(a3))); return;
        }
        v7 = (struct s_144d1a340_38 *)v3->f0x48_64;
        if (v7 == NULL) {
            v8 = (struct s_144d1a340_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))), ((void *)(&g_146789c71)), 1, 0);
            v8->f0x18_32 = v8->f0x18_32 + 2;
            v9 = (struct s_144d1a340_39 *)this->f0x38_64;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_140d0a190(v9, __noarg);
            }
            this->f0x38_64 = (uint64_t)v8;
            v11 = v8->f0x18_32;
            v8->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v8, __noarg); return;
            }
        } else {
            v12 = (struct s_144d1a340_39 *)v7->f0x38_64;
            v12->f0x18_32 = v12->f0x18_32 + 1;
            v13 = (struct s_144d1a340_39 *)this->f0x38_64;
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_140d0a190(v13, ((uint64_t)(v3)));
            }
            this->f0x38_64 = (uint64_t)v12;
        }
    } else {
        if (a2 != 0) {
            v15 = ((struct class_146634c98 *)(*(ptr_u *)(v1->f0x10_64 + 536)));
            v16 = ((struct s_1402bd670_32 *)(((char *)((void *)v15)) + 72));
            local_58 = (uint64_t)v16;
            v17 = v15->f0x60_32;
            local_60 = (uint64_t)v16;
            v15->f0x60_32 = v17 + 2;
            sub_141126550(((struct s_140aa0d40_1 *)(a3)), local_50, &local_58);
            if (*(uint8_t *)local_50 == 1) {
                v18 = ((char *)((void *)a3)) + 32;
                sub_141126550(((struct s_140aa0d40_1 *)(v18)), local_50, &local_60);
                if (*(uint8_t *)local_50 == 0) {
                    v16 = (struct s_144d1a340_37 *)local_60;
                } else {
                    v19 = (struct s_144d1a340_35 *)local_58;
                    v16 = (struct s_144d1a340_37 *)local_60;
                    if (v19->f0x20_32 == 0 || v16->f0x20_32 != 0) {
                        sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 72)), ((struct s_140d5fa90_0 *)(a3)));
                        sub_144d1a690(this, ((struct s_140b570b0_1 *)(v18)));
                        v20 = v16->f0x18_32;
                        v16->f0x18_32 = v20 - 1;
                        if (v20 == 1) {
                            sub_140d0a190(v16, __noarg);
                        }
                        v21 = v19->f0x18_32;
                        v19->f0x18_32 = v21 - 1;
                        if (v21 != 1) {
                            return;
                        }
                        sub_140d0a190(v19, __noarg);
                        return;
                    }
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_50)), 1098, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
                    sub_1445df7b0(v1, local_50);
                    v22 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_50[8]));
                    v23 = v22->f0x18_32;
                    v22->f0x18_32 = v23 - 1;
                    if (v23 == 1) {
                        sub_140d0a190(v22, __noarg);
                    }
                }
            }
            v24 = v16->f0x18_32;
            v16->f0x18_32 = v24 - 1;
            if (v24 == 1) {
                sub_140d0a190(v16, __noarg);
            }
            v19 = (struct s_144d1a340_35 *)local_58;
            v25 = v19->f0x18_32;
            v19->f0x18_32 = v25 - 1;
            if (v25 != 1) {
                return;
            }
        } else {
            v26 = ((struct class_146634c98 *)(*(ptr_u *)(v1->f0x10_64 + 536)));
            v19 = ((struct s_1402bd670_32 *)(((char *)((void *)v26)) + 72));
            local_58 = (uint64_t)v19;
            v26->f0x60_32 = v26->f0x60_32 + 1;
            sub_140ea9340(((struct s_140ea9340_0 *)(local_50)), &local_58);
            sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 72)), ((struct s_140d5fa90_0 *)(local_50)));
            v27 = *(uint32_u *)local_50;
            if ((v27 & 0x1e) >= 10) {
                if ((v27 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_50)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
                }
            }
            v28 = v26->f0x60_32;
            v26->f0x60_32 = v28 - 1;
            if (v28 != 1) {
                return;
            }
        }
        sub_140d0a190(v19, __noarg);
    }
    return;
}

struct class_146727bd0 *sub_144d1a610(struct class_146727bd0 *a1, struct s_144d1a610_1 *a2)
{
    struct s_144d1a610_32 *v1, *v2;
    uint32_t v3;
    struct s_14503e5b0_0 *v4;
    struct s_14503e5c0_0 *v5;

    if ((void *)a1 == a2) {
        return a1;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)a1)) + 72)), ((struct s_140d5fa90_0 *)(((char *)((void *)a2)) + 72)));
    v1 = (struct s_144d1a610_32 *)a2->f0x38_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_144d1a610_32 *)a1->f0x38_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    a1->f0x38_64 = (uint64_t)v1;
    a1->f0x28_64 = (a1->f0x28_64 & 0xfffffffffffffff0) | ((uint32_t)a2->f0x28_64 & 0xf);
    v4 = (struct s_14503e5b0_0 *)a2->f0x40_64;
    if (v4 != NULL) {
        sub_14503e5b0(v4);
    }
    v5 = (struct s_14503e5c0_0 *)a1->f0x40_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    a1->f0x40_64 = a2->f0x40_64;
    return a1;
}

void sub_144d1a690(struct class_146727bd0 *a1, struct s_144d1a690_1 *a2)
{
    struct s_144d1a690_32 *v1;
    struct s_144d1a690_33 *v2;
    struct s_144d1a690_34 *v3;
    struct s_144d1a690_35 *v4;
    struct s_144d1a690_36 *v5, *v6, *v9, *v10;
    uint32_t v7, v8, v11;
    uint8_t local_21[1];

    v1 = (struct s_144d1a690_32 *)a1->f0x30_64;
    v2 = (struct s_144d1a690_33 *)a2->f0x10_64;
    v3 = (struct s_144d1a690_34 *)sub_1453f0c50(v1, a2->f0x0_32, v2);
    if (v3->f0x90_32 != 17 || (v3->f0x88_8 & 0x20) != 0) {
        sub_141126550(((struct s_140aa0d40_1 *)(a2)), local_21, ((char *)((void *)a1)) + 56);
    } else {
        if (v2 == NULL) {
            return;
        }
        v4 = (struct s_144d1a690_35 *)v2->f0x48_64;
        if (v4 == NULL) {
            v5 = (struct s_144d1a690_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))), ((void *)(&g_146789c71)), 1, 0);
            v5->f0x18_32 = v5->f0x18_32 + 2;
            v6 = (struct s_144d1a690_36 *)a1->f0x38_64;
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_140d0a190(v6, __noarg);
            }
            a1->f0x38_64 = (uint64_t)v5;
            v8 = v5->f0x18_32;
            v5->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v5, __noarg); return;
            }
        } else {
            v9 = (struct s_144d1a690_36 *)v4->f0x38_64;
            v9->f0x18_32 = v9->f0x18_32 + 1;
            v10 = (struct s_144d1a690_36 *)a1->f0x38_64;
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v10, __noarg);
            }
            a1->f0x38_64 = (uint64_t)v9;
        }
    }
    return;
}

int8_t sub_144d1a760(struct s_144d1a760_0 *a1)
{
    return *(uint64_u *)(a1->f0x30_64 + 472) == (uint64_t)a1;
}

void sub_144d1a770(struct s_144d1a770_0 *a1, struct s_1412c7770_0 *a2, uint32_t a3)
{
    struct s_144d1a770_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_144d1a770_33 *v4;
    uint32_t v5;
    uint64_t local_18;

    if (a3 == 2) {
        v1 = (struct s_144d1a770_32 *)a1->f0x10_64;
        v2 = (void *)"prefix";
        v3 = 6;
    } else {
        if (a3 != 1) {
            return;
        }
        v1 = (struct s_144d1a770_32 *)a1->f0x10_64;
        v2 = (void *)"uri";
        v3 = 3;
    }
    v4 = (struct s_144d1a770_33 *)sub_140d3da50(((struct class_146634c98 *)(v1->f0x218_64)), v2, v3, 0);
    local_18 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_1412c7770(a2, &local_18);
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 != 1) {
        return;
    }
    sub_140d0a190(v4, __noarg);
    return;
}

void sub_144d1a7f0(void *a1, struct s_1412c7770_0 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == 2), 0)) {
        sub_145490090(((struct s_14041fc70_0 *)(a2)), ((struct s_140d5fa90_0 *)(((char *)(a1)) + 72))); return;
    }
    if (__builtin_expect(!!(a3 != 1), 0)) {
        return;
    }
    sub_1412c7770(a2, ((char *)(a1)) + 56); return;
}

void sub_144d1a830(void *a1, uint64_t a2)
{
    *(uint32_u *)a1 = (uint32_t)a2 < 2 ? (uint32_t)(a2 + 1) : 0;
    return;
}

uint64_t sub_144d1a850(uint64_t a1, struct s_144d1a860_1 *a2, struct s_144d1a860_2 *a3, struct s_1412c7770_0 *a4)
{
    return sub_144d1a860(__noarg, a2, a3, a4);
}

uint64_t sub_144d1a860(uint64_t a1, struct s_144d1a860_1 *a2, struct s_144d1a860_2 *a3, struct s_1412c7770_0 *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    struct s_144d1a860_33 *v3;
    struct s_144d1a860_34 *v5;
    uint8_t local_28[16];

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 != 11) {
        if (v1 == 12) {
            v2 = a3->f0x10_64;
            if (v2 != 0) {
                if (__builtin_expect(!!(v2 == ((uint64_t)(sub_141127c60(((struct s_141127c60_0 *)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x210_64 + 208)))))))))), 0)) {
                    v3 = (struct s_144d1a860_33 *)a2->f0x10_64;
                    return sub_1412c7770(a4, v3);
                }
            }
        }
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1065, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
        v4 = sub_1445df7b0(a2, local_28);
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            v4 = ((uint64_t)(sub_140d0a190(v5, __noarg)));
        }
        return v4;
    }
    v3 = (struct s_144d1a860_33 *)(a3->f0x10_64 + 56);
    return sub_1412c7770(a4, v3);
}

uint64_t sub_144d1a910(struct s_144d1a910_0 *a1, struct s_144d1a910_1 *a2)
{
    uint64_t v1, v3;
    struct s_144d1a910_32 *v2;
    uint32_t v4;
    uint64_t local_20;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    local_20 = 0;
    if ((uint8_t)sub_145f3b990(((struct s_140007210_32 *)(a1->f0x10_64)), 0, a2, &local_20) != 0) {
        v1 = (uint64_t)&local_20;
    } else {
        v2 = (struct s_144d1a910_32 *)a1->f0x18_64;
        if (v2 == NULL) {
            v1 = (uint64_t)&local_20;
        } else {
            v1 = v2->f0x98_64 + 472;
        }
    }
    v3 = *(uint64_u *)v1;
    v4 = a2->f0x18_32;
    a2->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(a2, __noarg);
    }
    return v3;
}

void class_146727cd0::vf12(struct s_14041fc70_0 *a2, void *a3, struct s_1401a0620_0 *a4)
{
    struct s_144d1a980_32 *v1;
    struct s_144d1a980_33 *v2;
    struct s_144d1a980_34 *v3;
    struct s_144d1a980_35 *v4;
    struct s_144d1a980_37 *v5;
    void *v6, *v10, *v11;
    uint32_t v7, v9;
    struct class_146727bd0 *v8;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_144d1a980_32 *)this->f0x28_64;
    v2 = (struct s_144d1a980_33 *)v1->f0x98_64;
    if (*(uint32_u *)a3 == 1) {
        v3 = (struct s_144d1a980_34 *)sub_1453f0c50(v2, a4->f0x0_32, ((void *)(a4->f0x10_64)));
        if (v3->f0x90_32 == 6 && (v3->f0x88_8 & 0x20) == 0) {
            sub_145490090(a2, ((struct s_140d5fa90_0 *)(a4))); return;
        }
    }
    v4 = (struct s_144d1a980_35 *)v1->f0xd0_64;
    sub_140d3d9e0();
    v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    v6 = ((char *)((void *)v5)) + 72;
    *(ptr_u *)local_58 = v6;
    v5->f0x60_32 = v5->f0x60_32 + 1;
    sub_145f3bab0(v4, &local_60, ((uint64_t)(local_58)));
    v7 = v5->f0x60_32;
    v5->f0x60_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(((struct s_1402bd670_32 *)(v6)), __noarg);
    }
    v8 = (struct class_146727bd0 *)local_60;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    sub_144d1a2f0(((struct s_144d1a2f0_0 *)(local_58)), v8);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_58)));
    v9 = *(uint32_u *)local_58;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    v8->vt->vf3(v8, *(uint32_u *)a3, a4);
    if (v2->f0xb8_8 == 0) {
        v10 = (void *)v4->f0xf8_64;
        *(ptr_u *)local_58 = v8;
        v11 = ((char *)(v10)) + 16;
        sub_140d3ffd0(v11, v11, local_58, ((*(uint32_u *)(v8->f0x38_64 + 28) << 2) & 0x3fffffc) ^ ((int32_t)(v8->f0x28_32 << 28) >> 28));
    }
    return;
}

uint64_t class_146727cd0::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146727c70)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146727ca0)));
    return sub_141644c60(((struct class_14663e7d0 *)(this)), ((struct class_14663e700 *)(a2)));
}

int32_t class_146727db0::vf12(struct s_14041fc70_0 *a2, uint64_t a3)
{
    uint32_t v1, v6;
    struct s_140d64af0_0 *v2;
    void *v3, *v4;
    uint8_t v5;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = a2->f0x0_32;
    v2 = (struct s_140d64af0_0 *)this->f0xd0_64;
    *(uint32_u *)local_40 = v1;
    v3 = (void *)a2->f0x8_64;
    *(ptr_u *)&local_40[8] = v3;
    *(uint128_u *)&local_40[16] = *(uint128_u *)(((char *)((void *)a2)) + 16);
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_140d069b0(v3);
        } else {
            sub_145490100(a2);
        }
    }
    v4 = (void *)sub_140d64af0(v2);
    local_44 = 1;
    VCALL(v4, 12)(v4, a3, &local_44, local_40, 1, 1);
    v5 = *(uint8_t *)(this->f0x98_64 + 184);
    v6 = *(uint32_u *)local_40;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_40)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_40)));
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | (v5 ^ 1);
}

uint64_t sub_144d1ac10(uint64_t a1, struct s_144d1ac10_1 *a2, struct s_144d1ac10_2 *a3, struct s_1412c7770_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;

    if (__builtin_expect(!!((a3->f0x0_32 & 0x1f) == 12), 0)) {
        v1 = a3->f0x10_64;
        if (v1 == ((uint64_t)(sub_141127c60(((struct s_141127c60_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x228_64 + 208)))))))))) {
            return sub_1412c7770(a4, ((void *)(a2->f0x10_64 + 120)));
        }
    }
    return sub_141a611a0(__noarg, a2, a3, a4, a5, a6);
}

uint64_t sub_144d1ac90(uint64_t a1, struct s_144d1ac10_1 *a2, struct s_144d1ac10_2 *a3, struct s_1412c7770_0 *a4, uint64_t a5, uint64_t a6)
{
    return sub_144d1ac10(__noarg, a2, a3, a4, a5, a6);
}

void sub_144d1aca0(uint64_t a1, struct s_144d1aca0_1 *a2, struct s_144d1aca0_2 *a3, struct s_144d1aca0_3 *a4)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((a3->f0x0_32 & 0x1f) != 12), 1)) {
        sub_144d04220(__noarg, a2, a3, a4);
        return;
    }
    v1 = a3->f0x10_64;
    if (v1 != ((uint64_t)(sub_141127c60(((struct s_141127c60_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x228_64 + 208)))))))))) {
        sub_144d04220(__noarg, a2, a3, a4);
        return;
    }
    v2 = a4->f0x0_32;
    if (__builtin_expect(!!((v2 & 0x1e) > 9), 0)) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 4;
    a4->f0x10_64 = 0;
    return;
}

uint64_t sub_144d1ad40(uint64_t a1, struct s_144d1ad40_1 *a2, struct s_140d3f3e0_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_144d1ad40_33 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t local_40[16];
    uint8_t local_20[16];

    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    if ((uint8_t)sub_140d3f360(a3, ((struct s_14041fc70_0 *)(local_40))) == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
        sub_1445df7b0(a2, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else {
        v3 = a5;
        sub_144d03e80((uint8_t)v3, a2, ((struct s_140001830_35 *)(local_40)), a4, v3, a6);
    }
    v4 = *(uint32_u *)local_40;
    if ((v4 & 0x1e) < 10) {
        v5 = v4;
    } else if ((v4 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_40,   &v5);
    } else {
        v5 = sub_145282af0(((struct s_14041fc70_0 *)(local_40)));
    }
    return v5;
}

uint64_t sub_144d1ae00(uint64_t a1, struct s_144d1ae00_1 *a2, struct s_140d3f3e0_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_144d1ae00_33 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t local_40[16];
    uint8_t local_20[16];

    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    if ((uint8_t)sub_140d3f360(a3, ((struct s_14041fc70_0 *)(local_40))) == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
        sub_1445df7b0(a2, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else {
        v3 = a5;
        sub_144d03fb0((uint8_t)v3, a2, ((struct s_140001830_35 *)(local_40)), a4, v3, a6);
    }
    v4 = *(uint32_u *)local_40;
    if ((v4 & 0x1e) < 10) {
        v5 = v4;
    } else if ((v4 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_40,   &v5);
    } else {
        v5 = sub_145282af0(((struct s_14041fc70_0 *)(local_40)));
    }
    return v5;
}

uint64_t sub_144d1aec0(uint64_t a1, struct s_144d1aec0_1 *a2, struct s_140d3f3e0_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_144d1aec0_33 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t local_40[16];
    uint8_t local_20[16];

    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    if ((uint8_t)sub_140d3f360(a3, ((struct s_14041fc70_0 *)(local_40))) == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
        sub_1445df7b0(a2, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else {
        v3 = a5;
        sub_144d040e0((uint8_t)v3, a2, ((struct s_140001830_35 *)(local_40)), a4, v3, a6);
    }
    v4 = *(uint32_u *)local_40;
    if ((v4 & 0x1e) < 10) {
        v5 = v4;
    } else if ((v4 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_40,   &v5);
    } else {
        v5 = sub_145282af0(((struct s_14041fc70_0 *)(local_40)));
    }
    return v5;
}

void class_146728030::vf12(struct s_14041fc70_0 *a2, void *a3, struct s_140aa0d40_1 *a4)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2;
    struct s_144d1af80_33 *v4;
    struct s_144d1af80_35 *v5;
    uint8_t local_39;
    uint8_t local_38[16];

    v1 = *(uint32_u *)a3;
    if (v1 == 1) {
        sub_140d3f3e0(a4, &local_39, local_38);
        if (local_39 != 1) {
            return;
        }
        v2 = *(uint64_u *)local_38;
        v3 = a2->f0x0_32;
        if (__builtin_expect(!!((v3 & 0x1e) > 9), 0)) {
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(a2);
            } else {
                sub_145282af0(a2);
            }
        }
        a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 4;
        a2->f0x10_64 = v2;
    } else if (v1 != 0) {
        v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v4->f0x10_64 + 536))));
        sub_1445daf30(v4, local_38);
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v5, __noarg);
        }
    } else {
        v7 = a2->f0x0_32;
        if (__builtin_expect(!!((v7 & 0x1e) > 9), 0)) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(a2);
            } else {
                sub_145282af0(a2);
            }
        }
        a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 4;
        a2->f0x10_64 = 0;
    }
    return;
}

uint64_t class_146728030::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146727f10)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146727f40)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146727f70)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146727fa0)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146727fd0)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146728000)));
    return sub_141644c60(((struct class_14663e7d0 *)(this)), ((struct class_14663e700 *)(a2)));
}

uint64_t class_146728230__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1b190_1 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint64_t local_38;
    uint8_t local_30[16];

    sub_144d1b190(&local_38, a3);
    v1 = local_38;
    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_30)), ((void *)(v1)));
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_30)));
    v2 = *(uint32_u *)local_30;
    if ((v2 & 0x1e) < 10) {
        v3 = v2;
    } else if ((v2 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_30,   &v3);
    } else {
        v3 = sub_145282af0(((struct s_14041fc70_0 *)(local_30)));
    }
    return v3;
}

void sub_144d1b190(void *a1, struct s_144d1b190_1 *a2)
{
    struct class_14663e320 *v1;

    v1 = (struct class_14663e320 *)sub_140d04ce0(a2->f0x80_32, ((void *)(*(uint64_u *)(a2->f0x98_64 + 72))));
    if (v1 != NULL) {
        ((struct class_14663e320 *)(v1))->ctor(a2);
    }
    *(ptr_u *)a1 = v1;
    return;
}

void sub_144d1b1e0(uint64_t a1, struct s_1459d2870_1 *a2, struct s_1459d2870_2 *a3, struct s_141cb7170_0 *a4, uint64_t a5, uint64_t a6)
{
    sub_1459d2870(__noarg, a2, a3, a4, a5, a6); return;
}

void sub_144d1b1f0(uint64_t a1, struct s_144d04460_1 *a2, struct s_144d04460_2 *a3, struct s_144d04460_3 *a4, uint64_t a5, uint64_t a6)
{
    sub_144d04460(__noarg, a2, a3, a4, a5, a6); return;
}

void sub_144d1b200(uint64_t a1, struct s_144d1b200_1 *a2, struct s_144d1b200_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v7, v9, v11, v12, v14, v17, v20, v22, v23;
    uint64_t v2, v6, v10, v21;
    struct s_141126550_0 *v3;
    struct s_144d1b200_33 *v4;
    struct s_144d1b200_35 *v5;
    struct s_144d1b200_36 *v8;
    void *v13, *v15;
    struct s_144d1b200_37 *v16;
    struct s_144d1b200_38 *v18;
    struct s_144d1b200_39 *v19;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = a5;
    if (v1 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_40)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
        sub_1445daf30(a2, local_40);
        v2 = (uint64_t)local_40;
    } else {
        if (__builtin_expect(!!((a3->f0x0_32 & 0x1f) == 12), 1)) {
            if (a3->f0x10_64 != 0) {
                v3 = (struct s_141126550_0 *)a6;
                v4 = ((struct class_146634c98 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
                local_48 = (uint64_t)v4 + 72;
                v4->f0x60_32 = v4->f0x60_32 + 1;
                sub_141126550(v3, local_40, &local_48);
                if (__builtin_expect(!!(*(uint8_t *)local_40 == 0), 1)) {
                    v5 = (struct s_144d1b200_35 *)local_48;
                    v6 = __clobbered_rdx;
                } else {
                    if (__builtin_expect(!!(v1 == 1), 0)) {
                        v7 = 0;
                    } else {
                        v7 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)v3)) + 32))) ^ 1;
                    }
                    v5 = (struct s_144d1b200_35 *)local_48;
                    v8 = ((struct s_144d04460_40 *)(*(ptr_u *)(a3->f0x10_64 + 48)));
                    v9 = v5->f0x18_32;
                    if (v8->f0x8_32 == 0) {
                        v6 = __clobbered_rdx;
                        v10 = 0xffffffffffffffff;
                    } else {
                        v11 = v8->f0x30_32;
                        v12 = v5->f0x1c_32 & 0xffffff;
                        v13 = (void *)v8->f0x38_64;
                        v14 = v11 & v12;
                        v10 = *(uint64_u *)(((char *)(v13)) + (v14 << 4));
                        if (v10 != -1) {
                            v15 = (void *)v8->f0x20_64;
                            v16 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v15)) + (v10 << 4) + 8)));
                            v17 = v16->f0x1c_32 & 0xffffff;
                            if (v14 != (v11 & v17)) {
                                v6 = v14;
                                v10 = 0xffffffffffffffff;
                            } else if (((v17 == v12) & ((void *)v16 == v5)) != 0) {
                                v6 = v14;
                            } else {
                                v6 = v14;
                                for (;;) {
                                    v6 = *(uint64_u *)(((char *)(v13)) + (v6 << 4) + 8);
                                    if (v6 == -1) {
                                        v10 = 0xffffffffffffffff;
                                        break;
                                    }
                                    v10 = *(uint64_u *)(((char *)(v13)) + (v6 << 4));
                                    v18 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v15)) + (v10 << 4) + 8)));
                                    if ((((void *)v18 != v5) | ((v18->f0x1c_32 & 0xffffff) != v12)) == 0) break;
                                }
                            }
                        } else {
                            v6 = v14;
                            v10 = 0xffffffffffffffff;
                        }
                    }
                    if (v9 == 0) {
                        sub_140d0a190(v5, v6);
                        v6 = __clobbered_rdx;
                    }
                    if (v10 == -1) {
                        sub_1417f52e0(((struct s_1400262f0_0 *)(local_40)), 1056, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
                        sub_145b86540(a2, local_40);
                        v19 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_40[8]));
                        v20 = v19->f0x18_32;
                        v19->f0x18_32 = v20 - 1;
                        if (v20 != 1) {
                            v6 = __clobbered_rdx;
                        } else {
                            sub_140d0a190(v19, __noarg);
                            v6 = __clobbered_rdx;
                        }
                    } else {
                        v21 = v8->f0x20_64 + (v10 << 4);
                        *(uint32_u *)v21 = (*(uint32_u *)v21 & 0xfffffffe) | v7;
                    }
                }
                v22 = v5->f0x18_32;
                v5->f0x18_32 = v22 - 1;
                if (v22 != 1) {
                    return;
                }
                sub_140d0a190(v5, v6);
                return;
            }
        }
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_40)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
        sub_1445df7b0(a2, local_40);
        v2 = (uint64_t)local_40;
    }
    v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v2 + 8)));
    v23 = v5->f0x18_32;
    v5->f0x18_32 = v23 - 1;
    if (v23 != 1) {
        return;
    }
    v6 = __clobbered_rdx;
    sub_140d0a190(v5, v6);
    return;
}

uint64_t sub_144d1b450(uint64_t a1, struct s_144d04290_1 *a2, struct s_144d04290_2 *a3, struct s_144d04290_3 *a4, uint64_t a5, uint64_t a6)
{
    return sub_144d04290(__noarg, a2, a3, a4, a5, a6);
}

uint64_t sub_144d1b460(uint64_t a1, struct s_144d1b460_1 *a2, struct s_144d1b460_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d1b460_33 *v1;
    struct s_144d1b460_35 *v2;
    struct s_144d1b460_36 *v3;
    uint64_t v4, v5, v13;
    struct s_144d1b460_32 *v6;
    struct s_144d1b460_40 *v7, *v9, *v10;
    uint32_t v8, v11, v15;
    struct s_144d1b460_41 *v12;
    struct s_144d1b460_42 *v14;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_144d1b460_33 *)sub_1453f0c50(a2, a3->f0x0_32, ((void *)(a3->f0x10_64)));
    v2 = (struct s_144d1b460_35 *)a2->f0x218_64;
    v3 = ((struct s_140003730_35 *)(*(ptr_u *)(a2->f0x10_64 + 152)));
    local_28 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    if (__builtin_expect(!!(v1->f0x90_32 != 10), 0)) {
        VCALL(v1, 4)(v1, local_20);
        v4 = (uint64_t)local_20;
    } else {
        if ((v1->f0x88_8 & 0x20) == 0) {
            if ((uint64_t)v1 == v2->f0xd8_64) {
                sub_144d3e910(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + 536))), local_20, a3->f0x10_64);
                v5 = (uint64_t)local_20;
            } else {
                if ((uint64_t)v1 == v2->f0xe0_64) {
                    v6 = (struct s_144d1b460_32 *)a3->f0x10_64;
                    VCALL(v6, 15)(v6, local_20);
                    v4 = (uint64_t)local_20;
                    goto L_b7;
                }
                if ((uint64_t)v1 == v2->f0xe8_64) {
                    sub_144d3e990(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + 536))), local_20, a3->f0x10_32);
                    v5 = (uint64_t)local_20;
                } else {
                    sub_144d3e990(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + 536))), local_20, *(uint32_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 248));
                    v5 = (uint64_t)local_20;
                }
            }
            v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)v5));
            sub_1445c1b20(&local_28, ((void *)(v7->f0x0_64)), v7->f0x20_32);
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 != 1) goto L_b13;
            sub_140d0a190(v7, __noarg);
            goto L_b13;
        }
        VCALL(v1, 4)(v1, local_20);
        v4 = (uint64_t)local_20;
    }
L_b7:
    v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)v4));
    sub_1445c1b20(&local_28, ((void *)(v9->f0x0_64)), v9->f0x20_32);
    v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)v4));
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        sub_140d0a190(v10, __noarg);
    }
L_b13:
    v12 = ((struct s_14003b570_1 *)(*(ptr_u *)(a2->f0x10_64 + 160)));
    sub_1445c1b20(&local_28, ((void *)(v12->f0x0_64)), v12->f0x20_32);
    v13 = sub_1412c7770(a4, &local_28);
    v14 = (struct s_144d1b460_42 *)local_28;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        v13 = ((uint64_t)(sub_140d0a190(v14, __noarg)));
    }
    return v13;
}

uint64_t sub_144d1b600(uint64_t a1, struct s_144d1b460_1 *a2, struct s_144d1b460_2 *a3, struct s_1412c7770_0 *a4)
{
    return sub_144d1b460(__noarg, a2, a3, a4);
}

void sub_144d1b610(uint64_t a1, uint64_t a2, struct s_145490090_1 *a3, struct s_145490090_0 *a4)
{
    sub_145490090(a4, a3); return;
}

void class_146728490::vf12(struct s_14041fc70_0 *a2, void *a3, struct s_144d1b620_3 *a4)
{
    struct s_144d1b620_32 *v1;
    struct s_144d1b620_33 *v2;
    int32_t v3;
    struct s_144d1b620_36 *v4;
    uint64_t v5;
    uint32_t v6;
    struct s_144d1b620_38 *v7;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_144d1b620_32 *)this->f0x28_64;
    v2 = (struct s_144d1b620_33 *)v1->f0xd0_64;
    if (__builtin_expect(!!(*(uint32_u *)a3 == 0), 0)) {
        VCALL(v2, 12)(v2, a2, v2, a4); return;
    }
    v3 = a4->f0x0_32 & 0x1f;
    if (v3 <= 9) {
        if (v3 == 0) {
            VCALL(v2, 12)(v2, a2, v2, a4); return;
        }
        if (__builtin_expect(!!(v3 != 5), 0)) {
            sub_145490090(a2, ((struct s_140d5fa90_0 *)(a4))); return;
        }
        v4 = (struct s_144d1b620_36 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 536) + 208))));
        sub_144d3e630(((struct class_14663e220 *)(*(uint64_u *)(v4->f0x28_64 + 224))), &local_40, a4->f0x10_64, ((struct s_140014c20_0 *)(v2)));
        v5 = local_40;
        *(uint32_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0;
        sub_140d04cd0(((struct s_1409d5650_0 *)(local_38)), ((void *)(v5)));
        sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_38)));
        v6 = *(uint32_u *)local_38;
        if (__builtin_expect(!!((v6 & 0x1e) >= 10), 1)) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_38)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
            }
        }
        return;
    }
    if (v3 == 10) {
        v7 = (struct s_144d1b620_38 *)a4->f0x10_64;
        if (v7->f0x8_64 + 128 == (uint64_t)v7) {
            VCALL(v2, 12)(v2, a2, v2, a4); return;
        }
    } else if (v3 == 12 && a4->f0x10_64 == 0) {
        VCALL(v2, 12)(v2, a2, v2, a4); return;
    }
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(a4))); return;
}

struct class_146728620 *class_146728620::ctor(struct class_14663e220 *a2)
{
    struct s_144d1b740_35 *v1;
    struct s_144d1b740_37 *v2;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146728620_vtbl *)((void *)&g_146728620));
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    this->f0x40_64 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    v2 = ((struct s_14059c4b0_33 *)(*(ptr_u *)(a2->f0x98_64 + 472)));
    this->f0x48_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    return this;
}

void class_146728620::vf0(uint64_t a2, uint64_t a3)
{
    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    if (this->f0x48_64 == 0) {
        return;
    }
    ((fn_t)a3)(a2, ((char *)((void *)this)) + 72); return;
}

struct class_146728620 *class_146728620::vf2(uint32_t a2)
{
    struct s_144d1b7f0_32 *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146728620_vtbl *)((void *)&g_146728620));
    sub_140d3d810(((char *)((void *)this)) + 72);
    v1 = (struct s_144d1b7f0_32 *)this->f0x40_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

void class_146728620::vf11(uint64_t a2, struct s_144d1b850_2 *a3)
{
    void *v1, *v14;
    struct s_144d1b850_34 *v2;
    uint32_t v3, v5, v10, v12, v13, v19, v23, v24;
    struct s_144d1b850_37 *v4;
    struct s_144d1b850_35 *v6, *v20;
    struct s_144d1b850_40 *v7;
    uint64_t v8, v16;
    struct s_144d1b850_41 *v9;
    struct s_144d1b850_38 *v11;
    struct s_141126550_0 *v15;
    struct s_144d1b850_36 *v17, *v18, *v21, *v22;
    uint8_t local_41;
    uint8_t local_40[8];
    uint64_t local_38;

    if ((uint32_t)a2 == 1) {
        if ((a3->f0x0_8 & 0x1f) != 0) {
            sub_141126550(((struct s_140aa0d40_1 *)(a3)), local_40, ((char *)((void *)this)) + 64);
            if (*(uint8_t *)local_40 != 1) {
                return;
            }
        }
        v1 = *(ptr_u *)this->f0x40_64;
        if (*(uint8_t *)v1 == 42 && *(uint8_t *)(((char *)(v1)) + 1) == 0) {
            if (this->f0x48_64 != 0) {
                sub_140d3d810(((char *)((void *)this)) + 72);
                this->f0x48_64 = 0;
            }
        }
    } else {
        v2 = ((struct s_144d1b850_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16)));
        if (__builtin_expect(!!((uint32_t)a2 != 0), 1)) {
            if (this->f0x48_64 != 0) {
                sub_140d3d810(((char *)((void *)this)) + 72);
                this->f0x48_64 = 0;
            }
            v3 = a3->f0x0_32;
            v4 = (struct s_144d1b850_37 *)a3->f0x10_64;
            v5 = v3 & 0x1f;
            if (!(v5 == 10)) {
                if (v5 == 11) {
                    if (v4 == NULL) goto L_b32;
                    v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
                    sub_140d3d810(((char *)((void *)this)) + 72);
                    this->f0x48_64 = (uint64_t)v4;
                    goto L_b32;
                }
                if (v5 == 12 && v4 == NULL) goto L_b32;
            } else {
                if (v4->f0x8_64 + 128 == (uint64_t)v4) goto L_b32;
            }
            if ((uint8_t)sub_140ea9470(v3, ((struct s_1402bd670_32 *)(v4))) == 0) {
                v6 = (struct s_144d1b850_35 *)v2->f0x218_64;
                *(ptr_u *)local_40 = ((char *)((void *)v6)) + 72;
                v6->f0x60_32 = v6->f0x60_32 + 1;
                sub_141126550(((struct s_140aa0d40_1 *)(a3)), &local_41, local_40);
                if (local_41 == 1) {
                    v7 = ((struct s_140d3d8d0_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 528) + 208)));
                    sub_140d3d9e0();
                    sub_140d3dc70(((struct s_140d3dc70_0 *)(v7->f0xf8_64)), &local_38, 0, local_40);
                    v8 = local_38;
                    if (this->f0x48_64 != v8) {
                        sub_140d3d810(((char *)((void *)this)) + 72);
                        this->f0x48_64 = v8;
                    }
                }
                v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_40));
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    sub_140d0a190(v9, __noarg);
                }
            } else if ((void *)v4 != this) {
                v11 = (struct s_144d1b850_38 *)v4->f0x48_64;
                if (v11 != NULL) {
                    v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140d3d810(((char *)((void *)this)) + 72);
                this->f0x48_64 = v4->f0x48_64;
            }
        L_b32:
            v12 = a3->f0x20_32;
            v13 = v12 & 0x1f;
            if (v13 == 11) {
                v14 = ((char *)((void *)this)) + 64;
                v15 = (struct s_141126550_0 *)(a3->f0x10_64 + 72);
                v16 = (uint64_t)local_40;
                sub_141126550(v15, ((void *)(v16)), v14);
                return;
            }
            a2 = a3->f0x30_64;
            if ((uint8_t)sub_140ea9470(v12, ((struct s_1402bd670_32 *)(a2))) != 0) {
                v17 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a2 + 64)));
                v17->f0x18_32 = v17->f0x18_32 + 1;
                v18 = (struct s_144d1b850_36 *)this->f0x40_64;
                v19 = v18->f0x18_32;
                v18->f0x18_32 = v19 - 1;
                if (v19 == 1) {
                    sub_140d0a190(v18, a2);
                }
                this->f0x40_64 = (uint64_t)v17;
                return;
            }
            if (__builtin_expect(!!(v13 != 0), 1)) {
                v14 = ((char *)((void *)this)) + 64;
                v15 = ((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32));
                v16 = (uint64_t)local_40;
                sub_141126550(v15, ((void *)(v16)), v14);
                return;
            }
        }
        v20 = (struct s_144d1b850_35 *)v2->f0x218_64;
        v20->f0x60_32 = v20->f0x60_32 + 2;
        v21 = ((struct s_1402bd670_32 *)(((char *)((void *)v20)) + 72));
        v22 = (struct s_144d1b850_36 *)this->f0x40_64;
        v23 = v22->f0x18_32;
        v22->f0x18_32 = v23 - 1;
        if (v23 == 1) {
            sub_140d0a190(v22, a2);
            a2 = __clobbered_rdx;
        }
        this->f0x40_64 = (uint64_t)v21;
        v24 = v20->f0x60_32;
        v20->f0x60_32 = v24 - 1;
        if (v24 == 1) {
            sub_140d0a190(v21, a2); return;
        }
    }
    return;
}

uint64_t class_146728620::vf20(struct s_140ea9c60_2 *a2, uint32_t a3)
{
    struct s_144d1bae0_34 *v1;
    struct s_140d3da50_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_144d1bae0_35 *v5;
    uint32_t v6;
    uint64_t local_18;

    v1 = ((struct s_140bd7660_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16)));
    if (a3 == 2) {
        v2 = (struct s_140d3da50_0 *)v1->f0x218_64;
        v3 = (void *)"localName";
        v4 = 9;
    } else {
        if (__builtin_expect(!!(a3 != 1), 0)) {
            return (uint64_t)v1;
        }
        v2 = (struct s_140d3da50_0 *)v1->f0x218_64;
        v3 = (void *)"uri";
        v4 = 3;
    }
    v5 = (struct s_144d1bae0_35 *)sub_140d3da50(v2, v3, v4, 0);
    local_18 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v1 = (struct s_144d1bae0_34 *)sub_1412c7770(a2, &local_18);
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144d1bae0_34 *)sub_140d0a190(v5, __noarg);
    return (uint64_t)v1;
}

void *class_146728620__vf21(uint64_t a1, void *a2, uint64_t a3)
{
    *(uint32_u *)a2 = (uint32_t)a3 < 2 ? (uint32_t)(a3 + 1) : 0;
    return a2;
}

void class_146728620::vf22(struct s_140ea9c60_2 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3;

    if (a3 != 2) {
        if (a3 != 1) {
            return;
        }
        v1 = (void *)this->f0x48_64;
        if (v1 != NULL) {
            v2 = ((char *)(v1)) + 56;
            sub_1412c7770(a2, v2); return;
        }
        v3 = a2->f0x0_32;
        if ((v3 & 0x1e) >= 10) {
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a2)));
            }
        }
        a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 0xc;
        a2->f0x10_64 = 0;
        return;
    }
    v2 = ((char *)((void *)this)) + 64;
    sub_1412c7770(a2, v2); return;
}

uint64_t sub_144d1bc10(uint64_t a1, struct s_144d1bc10_1 *a2, struct s_144d1bc10_2 *a3, struct s_1412c7770_0 *a4)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v6;
    struct s_144d1a080_0 *v4;
    struct s_144d1bc10_33 *v5;
    struct s_144d1bc10_36 *v7;
    struct s_144d1bc10_35 *v8;
    uint8_t local_30[16];

    v1 = a3->f0x0_32;
    if ((v1 & 0x1f) != 12) {
        v2 = v1;
    } else {
        v3 = a3->f0x10_64;
        if (__builtin_expect(!!(v3 == ((uint64_t)(sub_141127c60(((struct s_141127c60_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x250_64 + 208)))))))))), 0)) {
            return sub_1412c7770(a4, ((void *)(a2->f0x10_64)));
        }
        v2 = a3->f0x0_32;
    }
    v4 = (struct s_144d1a080_0 *)a3->f0x10_64;
    v5 = (struct s_144d1bc10_33 *)sub_1453f0c50(a2, v2, v4);
    if (v5->f0x90_32 != 17 || (v5->f0x88_8 & 0x20) != 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1004, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
        v6 = sub_1445df7b0(a2, local_30);
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
    } else {
        v8 = ((struct class_146634c98 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
        *(ptr_u *)local_30 = ((char *)((void *)v8)) + 72;
        v8->f0x60_32 = v8->f0x60_32 + 1;
        sub_144d1a080(v4, local_30);
        v6 = sub_1412c7770(a4, local_30);
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_30));
    }
    v9 = v7->f0x18_32;
    v7->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        v6 = ((uint64_t)(sub_140d0a190(v7, __noarg)));
    }
    return v6;
}

struct class_146728620 *class_146728620::ctor_2(struct class_14663e220 *a2, void *a3, struct s_14059c4b0_33 *a4)
{
    struct s_144d1bd10_32 *v1;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146728620_vtbl *)((void *)&g_146728620));
    v1 = ((struct s_140003730_35 *)(*(ptr_u *)a3));
    this->f0x40_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    this->f0x48_64 = (uint64_t)a4;
    if (a4 != NULL) {
        a4->f0x8_32 = (a4->f0x8_32 + 1) & 0x8fffffff;
    }
    return this;
}

uint64_t class_146728720__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1bd60_2 *a3)
{
    struct class_146728620 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146728620 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146728620 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}
