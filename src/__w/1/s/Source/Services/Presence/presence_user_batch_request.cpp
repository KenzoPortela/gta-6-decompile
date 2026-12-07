#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Presence/presence_user_batch_request.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1e170.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

uint64_t sub_144d1f7d0(struct s_144d1f7d0_0 *a1, struct s_144d1f7d0_1 *a2)
{
    void *v1, *v6;
    uint32_t v2, v3, v8;
    uint64_t v4;
    struct s_144d1f7d0_34 *v5;
    struct s_144d1f7d0_35 *v7;
    uint64_t local_18;

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        if ((uint32_t)sub_140d42760(((struct s_140d42660_33 *)(a1->f0x48_64))) != 0) {
            return sub_1412c7770(a2, ((char *)((void *)a1)) + 72);
        }
        v2 = a2->f0x0_32;
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a2)));
            }
        }
        v3 = (a2->f0x0_32 & 0xffffffe0) | 0xc;
        a2->f0x0_32 = v3;
        a2->f0x10_64 = 0;
        v4 = v3;
    } else {
        v5 = ((struct s_140bd7660_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16)));
        v6 = (void *)VCALL(v1, 1)(v1);
        v7 = (struct s_144d1f7d0_35 *)sub_140ea9360(((struct class_146634c98 *)(v5->f0x218_64)), v6);
        local_18 = (uint64_t)v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        v4 = sub_1412c7770(a2, &local_18);
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            v4 = ((uint64_t)(sub_140d0a190(v7, __noarg)));
        }
    }
    return v4;
}

uint64_t sub_144d1f890(struct s_144d1f890_0 *a1, struct s_144d1f890_1 *a2)
{
    struct s_144d1f890_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v7;
    struct s_144d1f890_33 *v5;
    void *v6;
    struct s_144d1f890_36 *v8;
    uint64_t local_18;

    v1 = (struct s_144d1f890_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        if ((uint32_t)sub_140d42760(((struct s_140d42660_33 *)(a1->f0x50_64))) != 0) {
            return sub_1412c7770(a2, ((char *)((void *)a1)) + 80);
        }
        v2 = a2->f0x0_32;
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a2)));
            }
        }
        v3 = (a2->f0x0_32 & 0xffffffe0) | 0xc;
        a2->f0x0_32 = v3;
        a2->f0x10_64 = 0;
        v4 = v3;
    } else {
        if ((v1->f0x1c_8 & 3) == 0) {
            v5 = (struct s_144d1f890_33 *)a1->f0x28_64;
            v6 = (void *)"regular";
            v7 = 7;
        } else {
            v5 = (struct s_144d1f890_33 *)a1->f0x28_64;
            v6 = (void *)"boldItalic";
            v7 = 10;
        }
        v8 = (struct s_144d1f890_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(v5->f0x98_64 + 16) + 536))), v6, v7, 0);
        local_18 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v4 = sub_1412c7770(a2, &local_18);
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            v4 = ((uint64_t)(sub_140d0a190(v8, __noarg)));
        }
    }
    return v4;
}

uint64_t sub_144d1f970(struct s_144d1f970_0 *a1, struct s_144d1f970_1 *a2)
{
    struct s_144d1f970_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v7;
    struct s_144d1f970_33 *v5;
    void *v6;
    struct s_144d1f970_36 *v8;
    uint64_t local_18;

    v1 = (struct s_144d1f970_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        if ((uint32_t)sub_140d42760(((struct s_140d42660_33 *)(a1->f0x58_64))) != 0) {
            return sub_1412c7770(a2, ((char *)((void *)a1)) + 88);
        }
        v2 = a2->f0x0_32;
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a2)));
            }
        }
        v3 = (a2->f0x0_32 & 0xffffffe0) | 0xc;
        a2->f0x0_32 = v3;
        a2->f0x10_64 = 0;
        v4 = v3;
    } else {
        if ((v1->f0x1c_8 & 0x10) != 0) {
            v5 = (struct s_144d1f970_33 *)a1->f0x28_64;
            v6 = (void *)"device";
            v7 = 6;
        } else {
            v5 = (struct s_144d1f970_33 *)a1->f0x28_64;
            v6 = (void *)"embedded";
            v7 = 8;
        }
        v8 = (struct s_144d1f970_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(v5->f0x98_64 + 16) + 536))), v6, v7, 0);
        local_18 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v4 = sub_1412c7770(a2, &local_18);
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            v4 = ((uint64_t)(sub_140d0a190(v8, __noarg)));
        }
    }
    return v4;
}

void sub_144d1fa50(struct s_144d1fa50_0 *a1, void *a2, struct s_144d1fa50_2 *a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    void *v5;
    uint64_t local_28;

    if (a1->f0x40_64 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v1 = a3->f0x0_64;
    local_28 = v1;
    v2 = a3->f0x20_32;
    *(uint8_t *)a2 = 1;
    v3 = v2 + v1;
    do {
        if (local_28 >= v3) {
            return;
        }
        v4 = (uint32_t)sub_140d42820(&local_28);
        if (v4 == 0) {
            local_28 = local_28 - 1;
        }
        v5 = (void *)a1->f0x40_64;
    } while (((int32_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5, v4)   > -1);
    *(uint8_t *)a2 = 0;
    return;
}

struct class_14672a380 *class_14672a380::ctor(struct class_14663e220 *a2)
{
    struct s_144d1fac0_34 *v1;
    void *v2;
    uint32_t v3;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14672a380_vtbl *)((void *)&g_14672a380));
    this->f0x40_64 = 0;
    v1 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x98_64 + 16) + 536)));
    v2 = ((char *)((void *)v1)) + 72;
    this->f0x48_64 = (uint64_t)v2;
    v3 = v1->f0x60_32;
    this->f0x50_64 = (uint64_t)v2;
    this->f0x58_64 = (uint64_t)v2;
    v1->f0x60_32 = v3 + 3;
    return this;
}

struct class_14672a380 *class_14672a380::vf2(uint64_t a2)
{
    struct s_144d1fb20_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3;
    struct s_144d1fb20_33 *v4;
    struct s_144d1fb20_34 *v6;
    struct s_14503e5c0_0 *v8;
    struct class_14663bde0 *v9;

    this->vt = ((struct class_14672a380_vtbl *)((void *)&g_14672a380));
    v1 = (struct s_144d1fb20_32 *)this->f0x58_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 != 1) {
        v3 = a2;
    } else {
        sub_140d0a190(v1, a2);
        v3 = __clobbered_rdx;
    }
    v4 = (struct s_144d1fb20_33 *)this->f0x50_64;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, v3);
        v3 = __clobbered_rdx;
    }
    v6 = (struct s_144d1fb20_34 *)this->f0x48_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, v3);
    }
    v8 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if ((uint32_t)a2 != 0) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, this);
    }
    return this;
}

void class_14672a380::vf13(uint8_t a2)
{
    if (a2 == 0) {
        this->vf25(); return;
    }
    return;
}

int32_t class_14672a380::vf25()
{
    struct s_144d1fbb0_32 *v1, *v4;
    struct s_144d1fbb0_33 *v2;
    struct s_140d09600_0 *v3;
    void *v5, *v13;
    struct s_140d09320_0 *v6;
    uint64_t v7;
    struct s_144d1fbb0_35 *v8;
    uint32_t v9, v18;
    struct class_14663bde0 *v10;
    struct s_14503e5c0_0 *v11;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5b0_0 *v14, *v15;
    struct s_140d07710_0 *v16;
    struct s_144d1fbb0_37 *v17;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;

    if (this->f0x40_64 != 0) {
        return 0;
    }
    v1 = (struct s_144d1fbb0_32 *)this->f0x28_64;
    v2 = (struct s_144d1fbb0_33 *)v1->f0x98_64;
    v3 = (struct s_140d09600_0 *)sub_140d07240(v2, v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144d1fbb0_32 *)this->f0x28_64;
    if ((v4->f0x88_8 & 0x10) == 0) {
        return 0;
    }
    VCALL(v4, 6)(v4, &local_38, 1);
    v5 = (void *)local_38;
    *(uint128_t *)local_48 = 0;
    v6 = ((struct class_146636ac0 *)(*(ptr_u *)(v2->f0x300_64 + 16)));
    sub_140d074e0(&local_50, ((void *)(*(uint64_u *)v5)));
    v7 = sub_140d09320(v6, v3, ((struct s_140d097d0_1 *)(local_48)), &local_50);
    v8 = (struct s_144d1fbb0_35 *)(local_50 & 0xfffffffffffffffc);
    v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
    if (v9 == 1) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v8);
        v8 = (struct s_144d1fbb0_35 *)__clobbered_rdx;
    }
    if ((uint8_t)v7 == 0) {
        sub_140433170(&local_50);
        v11 = (struct s_14503e5c0_0 *)local_50;
        if (v11 != NULL) {
            sub_14503e5c0(v11);
            sub_140433170(&local_50);
            v12 = (struct s_14503e5c0_0 *)local_50;
            if (v12 == NULL) {
                v8 = (struct s_144d1fbb0_35 *)__clobbered_rdx;
            } else {
                sub_14503e5c0(v12);
                v8 = (struct s_144d1fbb0_35 *)__clobbered_rdx;
            }
        }
    } else {
        v13 = *(ptr_u *)local_48;
        if (v13 == NULL) goto L_b19;
        if ((VCALL(v13, 2)(v13)   >> 9) & 1) {
            v14 = ((struct class_146568df0 *)(*(ptr_u *)(*(uint64_u *)local_48 + 24)));
            if (v14 != NULL) {
                sub_14503e5b0(v14);
            }
            v15 = (struct s_14503e5b0_0 *)this->f0x40_64;
            if (v15 != NULL) {
                sub_14503e5c0(v15);
            }
            this->f0x40_64 = (uint64_t)v14;
            v8 = (struct s_144d1fbb0_35 *)__clobbered_rdx;
        } else {
            v8 = (struct s_144d1fbb0_35 *)__clobbered_rdx;
        }
    }
    v16 = ((struct class_146568df0 *)(*(ptr_u *)local_48));
    if (v16 != NULL) {
        sub_140d07710(v16);
        v8 = (struct s_144d1fbb0_35 *)__clobbered_rdx;
    }
L_b19:
    v17 = (struct s_144d1fbb0_37 *)local_38;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v17, ((uint64_t)(v8)));
    }
    return 0;
}

uint64_t class_14672a380__vf26(uint64_t a1, uint64_t a2, struct s_144d1fd10_2 *a3, struct s_144d1f7d0_1 *a4)
{
    return sub_144d1f7d0(((struct s_144d1f7d0_0 *)(a3->f0x10_64)), a4);
}

uint64_t sub_144d1fd20(uint64_t a1, uint64_t a2, struct s_144d1fd20_2 *a3, struct s_144d1f890_1 *a4)
{
    return sub_144d1f890(((struct s_144d1f890_0 *)(a3->f0x10_64)), a4);
}

uint64_t sub_144d1fd30(uint64_t a1, uint64_t a2, struct s_144d1fd30_2 *a3, struct s_144d1f970_1 *a4)
{
    return sub_144d1f970(((struct s_144d1f970_0 *)(a3->f0x10_64)), a4);
}

uint64_t sub_144d1fd40(uint64_t a1, struct s_144d1fd40_1 *a2, struct s_144d1fd40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1fd40_32 *v1;
    struct s_144d1fa50_0 *v2;
    struct s_144d1fd40_33 *v3;
    void *v4, *v5;
    uint32_t v6, v10, v11;
    struct s_144d1fd40_35 *v7;
    struct s_144d1fd40_36 *v8;
    uint8_t v9;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = (struct s_144d1fd40_32 *)a6;
    v2 = (struct s_144d1fa50_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    *(uint8_t *)local_20 = 0;
    v3 = (struct s_144d1fd40_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)&local_20[8] = v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d1fa50(v2, local_20, v3);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        a2 = (struct s_144d1fd40_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    v7 = (struct s_144d1fd40_35 *)local_30;
    if (v7->f0xb8_8 != 0) {
        return (uint64_t)v7;
    }
    v8 = (struct s_144d1fd40_36 *)local_28;
    v9 = *(uint8_t *)local_20;
    v10 = v8->f0x0_32;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v8)));
        }
    }
    v11 = (v8->f0x0_32 & 0xffffffe0) + 1;
    v8->f0x0_32 = v11;
    v8->f0x10_8 = v9;
    return v11;
}

struct class_14672a510 *class_14672a510::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146734018)));
    this->vt = ((struct class_14672a510_vtbl *)((void *)&g_14672a510));
    return this;
}

uint64_t class_14672a510__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1fe50_2 *a3)
{
    struct class_14672a380 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14672a380 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14672a380 *)(v1))->ctor(a3);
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

void sub_144d1fef0(struct s_144d1fef0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_144d1fef0_32 *v1;
    struct s_144d1fef0_33 *v2;
    void *v3, *v4, *v12, *v14, *v16, *v24, *v25, *v29, *v31, *v34, *v43, *v47, *v48, *v51, *v52, *v58;
    struct s_1445cb510_0 *v5;
    struct s_144d1fef0_34 *v6;
    struct s_141126d90_0 *v7;
    uint64_t v8, v11, v13, v18, v19, v28, v30, v36, v37, v44, v45, v46, v55, v57, v60, v61, v62, v63,
        v65;
    struct s_144d1fef0_35 *v9;
    struct s_144d1fef0_36 *v10;
    struct s_140d04910_0 *v15;
    struct s_144d1fef0_37 *v17;
    struct s_14503e5b0_0 *v20;
    struct s_14503e5c0_0 *v21;
    uint32_t v22, v40, v41, v49, v53;
    struct s_144d1fef0_38 *v23;
    struct s_144d1fef0_39 *v26;
    struct s_144d1fef0_40 *v27;
    bool v32;
    struct s_140d04910_0 *v33;
    struct s_144d1fef0_41 *v35;
    struct s_144d1fef0_42 *v38, *v39;
    struct s_144d1fef0_43 *v42;
    struct class_14663bde0 *v50;
    struct class_14663bde0 *v54;
    struct class_14663bde0 *v56;
    struct s_144d1fef0_44 *v59;
    struct s_14503e5c0_0 *v64;
    struct class_14663bde0 *v66;
    uint8_t local_b1;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[48];
    uint8_t local_50[16];

    v1 = (struct s_144d1fef0_32 *)a1->f0x300_64;
    *(ptr_u *)&local_a8[8] = a1;
    local_b1 = a3;
    *(uint64_u *)&local_80[40] = a2;
    v2 = (struct s_144d1fef0_33 *)v1->f0x10_64;
    v3 = (void *)VCALL(v2, 1)(v2);
    *(ptr_u *)local_50 = (void *)&g_146730890;
    *(uint64_u *)local_a8 = 0;
    *(ptr_u *)&local_50[8] = local_a8;
    VCALL(v3, 26)(v3, local_50, 1);
    sub_1445cec10(((struct s_1445cec10_0 *)(v2)), local_a8);
    v4 = (void *)v2->f0x10_64;
    *(ptr_u *)&local_80[32] = ((char *)((void *)v2)) + 16;
    v5 = (struct s_1445cb510_0 *)VTCALL(v4, 3)(((char *)((void *)v2)) + 16, 20);
    if (v5 != NULL) {
        sub_14503e5c0(v5);
        sub_1445cb510(v5, local_a8);
    }
    v6 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_a8[8]));
    v7 = (struct s_141126d90_0 *)v6->f0x1c8_64;
    *(ptr_u *)local_80 = ((ptr_u)("flash.text.Font"));
    *(uint64_u *)&local_80[8] = 15;
    v8 = ((uint64_t)(sub_1411db8b0(v6, ((struct s_140045f20_0 *)(local_80)), v7)));
    v9 = (struct s_144d1fef0_35 *)v6->f0x248_64;
    *(uint64_u *)&local_98[8] = v8;
    sub_1412aee80(((struct class_14663e220 *)(v9->f0xd0_64)), local_98);
    v10 = ((struct s_140007210_32 *)(*(ptr_u *)local_a8));
    if (v10 != NULL) {
        v11 = v10->f0x8_64;
        v12 = ((char *)((void *)v10)) + 16;
        v13 = 0;
        do {
            if (*(uint64_u *)v12 != -2) break;
            v13 = v13 + 1;
            v12 = ((char *)(v12)) + 24;
        } while (v13 <= v11);
        v14 = (void *)(*(uint64_u *)local_98 + 64);
        while ((int64_t)v13 <= (int64_t)v11) {
            v15 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_a8[8]));
            v16 = *(ptr_u *)&local_98[8];
            local_b0 = 0;
            sub_140d04910(v15, &local_b0, v16, 0, 0);
            v17 = (struct s_144d1fef0_37 *)local_b0;
            v18 = v13 * 24;
            v19 = *(uint64_u *)local_a8 + v18 + 32;
            v20 = ((struct class_146568df0 *)(*(ptr_u *)v19));
            if (v20 != NULL) {
                sub_14503e5b0(v20);
            }
            v21 = (struct s_14503e5c0_0 *)v17->f0x40_64;
            if (v21 != NULL) {
                sub_14503e5c0(v21);
            }
            v17->f0x40_64 = *(uint64_u *)v19;
            *(uint32_u *)local_80 = 0;
            *(uint64_u *)&local_80[8] = 0;
            sub_140dc9370(((struct s_140dc9340_0 *)(local_80)), ((struct s_140dc9370_1 *)(v17)));
            sub_141496e10(((struct class_146731200 *)(v14)), ((struct s_14041fc70_0 *)(local_80)));
            v22 = *(uint32_u *)local_80;
            if ((v22 & 0x1e) >= 10) {
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_80)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
                }
            }
            sub_1445dbb40(&local_b0);
            v23 = ((struct s_140007210_32 *)(*(ptr_u *)local_a8));
            v11 = v23->f0x8_64;
            if ((int64_t)v13 > (int64_t)v11) goto continue_b20;
            v13 = v13 + 1;
            v24 = ((char *)((void *)v23)) + v18 + 40;
            while (v13 <= v11) {
                if (*(uint64_u *)v24 != -2) break;
                v13 = v13 + 1;
                v24 = ((char *)(v24)) + 24;
            }
        continue_b20:
            if (v23 == NULL) break;
        }
    }
    if (local_b1 != 0) {
        v25 = *(ptr_u *)&local_80[32];
        v26 = (struct s_144d1fef0_39 *)VCALL(v25, 3)(v25, 22);
        if (v26 != NULL) {
            sub_14503e5c0(v26);
            local_b0 = 0;
            VCALL(v26, 2)(v26, &local_b0);
            v27 = (struct s_144d1fef0_40 *)local_b0;
            if (v27 != NULL) {
                v28 = v27->f0x8_64;
                v29 = ((char *)((void *)v27)) + 16;
                v30 = 0;
                do {
                    if (*(uint64_u *)v29 != -2) break;
                    v30 = v30 + 1;
                    v29 = ((char *)(v29)) + 32;
                } while (v30 <= v28);
                v31 = (void *)(*(uint64_u *)local_98 + 64);
                for (;;) {
                    v32 = (int64_t)v30 > (int64_t)v28;
                    if (v32) break;
                    v33 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_a8[8]));
                    v34 = *(ptr_u *)&local_98[8];
                    local_88 = 0;
                    sub_140d04910(v33, &local_88, v34, 0, 0);
                    v35 = (struct s_144d1fef0_41 *)local_88;
                    v36 = v30 << 5;
                    v37 = *(uint64_u *)(local_b0 + v36 + 32) & 0xfffffffffffffffc;
                    v38 = (struct s_144d1fef0_42 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(v35->f0x48_64 + 8))), ((void *)(v37 + 12)), *(uint64_u *)v37 & 0x7fffffffffffffff);
                    v38->f0x18_32 = v38->f0x18_32 + 1;
                    v39 = (struct s_144d1fef0_42 *)v35->f0x48_64;
                    v40 = v39->f0x18_32;
                    v39->f0x18_32 = v40 - 1;
                    if (v40 == 1) {
                        sub_140d0a190(v39, __noarg);
                    }
                    v35->f0x48_64 = (uint64_t)v38;
                    *(uint32_u *)local_80 = 0;
                    *(uint64_u *)&local_80[8] = 0;
                    sub_140dc9370(((struct s_140dc9340_0 *)(local_80)), ((struct s_140dc9370_1 *)(v35)));
                    sub_141496e10(((struct class_146731200 *)(v31)), ((struct s_14041fc70_0 *)(local_80)));
                    v41 = *(uint32_u *)local_80;
                    if ((v41 & 0x1e) >= 10) {
                        if ((v41 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_80)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
                        }
                    }
                    sub_1445dbb40(&local_88);
                    v42 = (struct s_144d1fef0_43 *)local_b0;
                    v28 = v42->f0x8_64;
                    if ((int64_t)v30 > (int64_t)v28) goto continue_b39;
                    v30 = v30 + 1;
                    v43 = ((char *)((void *)v42)) + v36 + 48;
                    while (v30 <= v28) {
                        if (*(uint64_u *)v43 != -2) break;
                        v30 = v30 + 1;
                        v43 = ((char *)(v43)) + 32;
                    }
                continue_b39:
                    if (v42 == NULL) {
                        if (v32) break;
                        goto L_b53;
                    }
                }
                v44 = 16;
                v45 = 0;
                do {
                    v46 = local_b0 + v44;
                    if (*(uint64_u *)v46 == -2) goto continue_b50;
                    v47 = (void *)(*(uint64_u *)(v46 + 24) & 0xfffffffffffffffc);
                    v48 = ((char *)(v47)) + 8;
                    v49 = atomic_add32((uint64_t)v48, 0xffffffff);
                    if (v49 == 1) {
                        v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v50->vt->vf12__purecall(v50, v47);
                    }
                    v51 = (void *)(*(uint64_u *)(v46 + 16) & 0xfffffffffffffffc);
                    v52 = ((char *)(v51)) + 8;
                    v53 = atomic_add32((uint64_t)v52, 0xffffffff);
                    if (v53 == 1) {
                        v54 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v54->vt->vf12__purecall(v54, v51);
                    }
                    *(uint64_u *)v46 = 0xfffffffffffffffe;
                continue_b50:
                    v45 = v45 + 1;
                    v44 = v44 + 32;
                } while (v45 <= v28);
                v55 = local_b0;
                if (v55 != 0) {
                    v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v56->vt->vf12__purecall(v56, v55);
                }
            }
        }
    }
L_b53:
    v57 = *(uint64_u *)local_98;
    v58 = *(ptr_u *)&local_80[40];
    if (*(uint64_u *)v58 != v57) {
        sub_1417f3cb0(v58);
        *(uint64_u *)v58 = v57;
    }
    v59 = ((struct s_140007210_32 *)(*(ptr_u *)local_a8));
    if (v59 == NULL) {
        return;
    }
    v60 = v59->f0x8_64;
    v61 = 16;
    v62 = 0;
    do {
        v63 = *(uint64_u *)local_a8 + v61;
        if (*(uint64_u *)v63 == -2) goto continue_b61;
        v64 = ((struct class_146568df0 *)(*(ptr_u *)(v63 + 16)));
        if (v64 != NULL) {
            sub_14503e5c0(v64);
        }
        *(uint64_u *)v63 = 0xfffffffffffffffe;
    continue_b61:
        v62 = v62 + 1;
        v61 = v61 + 24;
    } while (v62 <= v60);
    v65 = *(uint64_u *)local_a8;
    if (v65 != 0) {
        v66 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v66->vt->vf12__purecall(v66, v65);
    }
    return;
}

void class_146730890::vf1(uint64_t a2, struct s_140214ba0_0 *a3)
{
    void *v1;
    uint64_t local_18;

    if ((((uint32_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   & 0xff00) == 512) {
        v1 = (void *)this->f0x8_64;
        local_18 = a3->f0x18_64;
        sub_1445cec70(v1, &local_18);
    }
    return;
}

void sub_144d203f0(struct s_144d203f0_0 *a1, struct s_144d203f0_1 *a2)
{
    void *v1, *v6, *v12, *v21, *v22;
    struct s_144d203f0_34 *v2, *v18;
    struct s_144d203f0_32 *v3, *v16;
    struct s_144d203f0_35 *v4;
    struct s_144d203f0_38 *v5;
    struct s_1407d50f0_0 *v7;
    struct s_140d09320_0 *v8;
    uint64_t v9;
    uint32_t v10, v15, v20, v23;
    struct class_14663bde0 *v11;
    struct s_140d07710_0 *v13;
    struct s_144d203f0_39 *v14;
    struct s_144d203f0_40 *v17;
    struct s_144d203f0_42 *v19;
    struct class_14663bde0 *v24;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_30;

    if (a2 == NULL) {
        sub_140d074e0(&local_50, ((void *)("unknown")));
    } else {
        if ((uint8_t)sub_140d64990(((struct class_146732990 *)(a1->f0x28_64)), ((struct class_14663e220 *)(a2->f0x28_64))) != 0) {
            v1 = *(ptr_u *)(a2->f0x28_64 + 208);
            v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            VCALL(v1, 6)(v1, &local_50, 1);
            v3 = (struct s_144d203f0_32 *)a2->f0x28_64;
            v4 = (struct s_144d203f0_35 *)VCALL(v3, 8)(v3);
            if (v4 == NULL) {
                v5 = (struct s_144d203f0_38 *)__clobbered_rdx;
            } else {
                v6 = (void *)local_50;
                v7 = ((struct class_146568df0 *)(*(ptr_u *)(v4->f0xa0_64 + 376)));
                *(uint128_t *)local_48 = 0;
                v8 = ((struct class_146636ac0 *)(*(ptr_u *)(v2->f0x300_64 + 16)));
                sub_140d074e0(&local_30, ((void *)(*(uint64_u *)v6)));
                v9 = sub_140d09320(v8, ((struct s_140d075d0_0 *)(v7)), ((struct s_140d097d0_1 *)(local_48)), &local_30);
                v5 = (struct s_144d203f0_38 *)(local_30 & 0xfffffffffffffffc);
                v10 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                if (v10 == 1) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11->vt->vf12__purecall(v11, v5);
                    v5 = (struct s_144d203f0_38 *)__clobbered_rdx;
                }
                if ((uint8_t)v9 != 0) {
                    v12 = *(ptr_u *)local_48;
                    if (v12 == NULL) goto L_b11;
                    if ((VCALL(v12, 2)(v12)   >> 9) & 1) {
                        sub_1445ce8e0(((struct s_1445ce8e0_0 *)(*(uint64_u *)(v2->f0x300_64 + 16))), v7, ((struct class_146568df0 *)(*(uint64_u *)local_48)));
                        v5 = (struct s_144d203f0_38 *)__clobbered_rdx;
                    } else {
                        v5 = (struct s_144d203f0_38 *)__clobbered_rdx;
                    }
                }
                v13 = ((struct class_146568df0 *)(*(ptr_u *)local_48));
                if (v13 != NULL) {
                    sub_140d07710(v13);
                    v5 = (struct s_144d203f0_38 *)__clobbered_rdx;
                }
            }
        L_b11:
            v14 = (struct s_144d203f0_39 *)local_50;
            v15 = v14->f0x18_32;
            v14->f0x18_32 = v15 - 1;
            if (v15 != 1) {
                return;
            }
            sub_140d0a190(v14, ((uint64_t)(v5)));
            return;
        }
        sub_140d074e0(&local_50, ((void *)("unknown")));
        v16 = (struct s_144d203f0_32 *)a2->f0x28_64;
        v17 = (struct s_144d203f0_40 *)VCALL(v16, 8)(v16);
        if (v17 != NULL) {
            sub_140eaf680(((struct s_140343780_0 *)(&local_50)), ((struct s_140343780_0 *)(v17->f0xa0_64 + 24)));
        }
    }
    v18 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 2136, ((struct class_146634c98 *)(*(uint64_u *)(v18->f0x10_64 + 536))));
    sub_1445daf30(v18, local_48);
    v19 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v19, __noarg);
    }
    v21 = (void *)(local_50 & 0xfffffffffffffffc);
    v22 = ((char *)(v21)) + 8;
    v23 = atomic_add32((uint64_t)v22, 0xffffffff);
    if (v23 != 1) {
        return;
    }
    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v24->vt->vf12__purecall(v24, v21);
    return;
}

uint64_t class_14672a510__vf16(uint64_t a1, struct s_144d205d0_1 *a2, struct s_144d205d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d205d0_32 *v1;
    struct s_144d205d0_33 *v2;
    uint8_t v3, v4, v5;
    struct s_144d205d0_36 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[9];

    v1 = (struct s_144d205d0_32 *)a6;
    v2 = (struct s_144d205d0_33 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = v1->f0x10_8;
    *(uint8_t *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d1fef0(((struct s_144d1fef0_0 *)(*(uint64_u *)(v2->f0x28_64 + 152))), ((uint64_t)(local_18)), v3);
        v5 = *(uint8_t *)(*(uint64_u *)&local_30[8] + 184);
    }
    if ((v5 & 1) != 0) {
        return sub_1417f3cb0(local_18);
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_1417f3cb0(local_30);
    return sub_1417f3cb0(local_18);
}

void sub_144d20670(uint64_t a1, struct s_144d20670_1 *a2, struct s_144d20670_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d20670_32 *v1;

    v1 = (struct s_144d20670_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d203f0(((struct s_144d203f0_0 *)(a3->f0x10_64)), ((struct s_140d05190_34 *)(v1->f0x10_64))); return;
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_16(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146734018)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d206c0(void *a1, struct s_144d206c0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14672a510 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_16(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14672a510 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14672a510 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_3(v2);
    }
    return a1;
}

struct class_14663e7d0 *class_14663e7d0::ctor_6(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"device";
    this->f0x58_64 = (uint64_t)"embedded";
    return this;
}

struct class_1467288e0 *class_1467288e0::ctor_18(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146734078)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d20900(void *a1, struct s_144d20900_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_18(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146734078)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 96, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_6(v2);
    }
    return a1;
}
