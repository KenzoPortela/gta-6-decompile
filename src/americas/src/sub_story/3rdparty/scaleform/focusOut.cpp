#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf680.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/audio/audio_1411db610.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/peds/peds_1414c4ec0.h"
#include "americas/src/sub_story/game/audio/audio_141701ae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9260.h"
#include "americas/src/sub_story/game/audio/audio_141cc32f0.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b77a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb820.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2a60.h"
#include "americas/src/sub_story/game/control/control_144d88660.h"
#include "americas/src/sub_story/game/control/control_144d88970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145710f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/network/network_145af49f0.h"

int32_t class_14663cd20::vf20(struct s_141496eb0_0 *a2, uint64_t a3)
{
    struct class_1466357b0 *v1, *v3;
    uint64_t v2, v5, v8, v9;
    bool v4, v6;
    void *v7;

    v1 = (struct class_1466357b0 *)this->f0x18_64;
    v2 = v1->vt->vf65(v1, a3, 1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct class_1466357b0 *)this->f0x18_64;
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v5 = a2->f0x8_64;
    v6 = v5 == -1;
    sub_1445edf20(a2, ((void *)(a2->f0x18_64)), v5 + 1);
    v7 = (void *)a2->f0x0_64;
    if (((v7 == NULL) | v6) == 0) {
        *(uint64_u *)(((char *)(v7)) + (v5 << 3)) = 0;
    }
    v8 = a2->f0x8_64;
    v9 = v8 - 1;
    if (v8 != 1) {
        memmove(((char *)(v7)) + 8, v7, v9 << 3);
        v7 = (void *)a2->f0x0_64;
    }
    if (v7 != NULL) {
        if (!v4) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        *(ptr_u *)v7 = v3;
    }
    if (!v4) {
        sub_145189ef0(((struct class_14663d2d0 *)(v3)));
    }
    return v2;
}

void sub_1445edf20(struct s_1445edf20_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v16, v17;
    void *v8;
    struct s_145189ef0_0 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v15;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b18;
        }
    } else {
        v8 = (void *)a1->f0x0_64;
        do {
            v9 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v8)) + (v1 << 3) - 8)));
            if (v9 != NULL) {
                sub_145189ef0(v9);
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b18;
        }
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11 = v10->vt->vf11__purecall(v10, v4, v6);
    a1->f0x0_64 = v11;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b18:
    *(uint32_u *)v7 = 2;
    v12 = VCALL(a2, 10)(a2, v6, v7);
    a1->f0x0_64 = v12;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v13 = a1->f0x0_64;
    if (v13 == 0) {
        v14 = 0;
        a1->f0x10_64 = v14;
        a1->f0x8_64 = a3;
        return;
    }
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, v13);
    v16 = 0;
    v17 = 0;
    a1->f0x10_64 = v17;
    a1->f0x0_64 = v16;
    a1->f0x8_64 = a3;
    return;
}

uint64_t class_14663cd20::class_14663c750__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_14663c750 *)((struct class_14663c750 *)((uint64_t)this - 144)))->deleting_dtor(a2)));
}

int32_t class_14663cd20::class_14663c750__vf14_off144(uint32_t a2)
{
    struct s_1445ee040_32 *v1, *v2, *v3, *v5, *v6;
    uint64_t v4, v17;
    struct class_1466357b0 *v7, *v15, *v22;
    uint32_t v8, v11, v12, v13, v14, v19, v21, v24, v25;
    struct s_1445ee040_33 *v9;
    void *v10;
    struct s_140ebbce0_0 *v16;
    struct s_1445ee040_35 *v18;
    struct s_1445ee040_36 *v20;
    struct s_141d67a30_2 *v23;
    uint8_t local_a8[8];
    uint8_t local_a0[24];
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = (struct s_1445ee040_32 *)this->f0x8_64;
    v2 = (struct s_1445ee040_32 *)this->f0x10_64;
    v3 = v2 == NULL ? v1 : v2;
    if ((((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1) != 0) {
        v4 = 0;
    } else {
        v4 = this->vf14(a2);
        v2 = (struct s_1445ee040_32 *)this->f0x10_64;
        v1 = (struct s_1445ee040_32 *)this->f0x8_64;
    }
    v5 = v2 != NULL ? v2 : v1;
    v6 = (struct s_1445ee040_32 *)(((uint8_t)(uint64_t)v5 & 1) == 0 ? (uint64_t)v5 : (uint64_t)v5 - 1);
    if (v6 == NULL || v6->f0x98_64 != 0) {
        return v4;
    }
    v7 = (struct class_1466357b0 *)this->f0x18_64;
    v8 = v4;
    if (__builtin_expect(!!(v7->vt->vf68(v7, v2)   == 0), 1)) {
        return (uint64_t)v8;
    }
    *(uint32_u *)local_78 = 4;
    *(uint128_u *)&local_78[8] = 0;
    *(uint32_u *)local_58 = 4;
    *(uint128_u *)&local_58[8] = 0;
    v9 = (struct s_1445ee040_33 *)this->f0x40_64;
    if (v9 != NULL) {
        v10 = (void *)v9->f0x18_64;
        if (v10 != NULL) {
            VCALL(v10, 5)(v10, local_a8);
            v11 = *(uint32_u *)local_a8;
            *(uint32_u *)local_a0 = 3;
            *(uint64_u *)&local_a0[8] = 0;
            *(uint32_u *)&local_a0[16] = v11;
            sub_145490090(((struct s_14041fc70_0 *)(local_78)), ((struct s_140d5fa90_0 *)(local_a0)));
            v12 = *(uint32_u *)local_a0;
            if ((v12 & 0x1e) >= 10) {
                if ((v12 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
                }
            }
            v13 = *(uint32_u *)&local_a8[4];
            *(uint32_u *)local_a0 = 3;
            *(uint64_u *)&local_a0[8] = 0;
            *(uint32_u *)&local_a0[16] = v13;
            sub_145490090(((struct s_14041fc70_0 *)(local_58)), ((struct s_140d5fa90_0 *)(local_a0)));
            v14 = *(uint32_u *)local_a0;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
                }
            }
        }
    }
    *(uint64_u *)local_a8 = 0;
    v15 = (struct class_1466357b0 *)this->f0x18_64;
    v16 = (struct s_140ebbce0_0 *)v15->vt->vf68(v15);
    local_7c = *(uint32_u *)(this->f0x18_64 + 40);
    v17 = ((uint64_t)(sub_140ebbce0(v16, ((struct s_140ebbce0_1 *)(&local_7c)))));
    v18 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(this->f0x18_64 + 32) + 136)));
    if (__builtin_expect(!!(v17 != 0), 1)) {
        *(uint32_u *)local_a0 = 0;
        *(uint64_u *)&local_a0[8] = 0;
        local_80 = 2;
        if ((uint8_t)sub_1414c4ec0(v18, ((void *)((*(uint64_u *)v17 & 0xfffffffffffffffc) + 12)), ((struct s_1402bfcf0_34 *)(this->f0x28_64)), ((uint64_t)(local_a0)), ((uint64_t)(&local_80)), ((uint64_t)(local_78)))   != 0) {
            if ((uint8_t)a2 == 0) {
                v8 = (uint32_t)v4 + 1;
            } else {
                sub_141127fb0(v18, 1);
            }
        }
        if (v18->f0xb8_8 == 0) {
            v19 = *(uint32_u *)local_a0 & 0x1f;
            if (v19 == 0) {
                v20 = NULL;
            } else {
                if (v19 == 10) {
                    v20 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_a0[16]));
                    if (v20->f0x8_64 + 128 == (uint64_t)v20) {
                        v20 = NULL;
                        goto L_b26;
                    }
                } else {
                    v20 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_a0[16]));
                    if (v20 == NULL) goto L_b26;
                }
                v20->f0x8_32 = (v20->f0x8_32 + 1) & 0x8fffffff;
                sub_145af4ac0(local_a8);
                *(ptr_u *)local_a8 = v20;
            }
        } else {
            sub_14571e570(v18);
            v20 = NULL;
        }
    L_b26:
        v21 = *(uint32_u *)local_a0;
        if ((v21 & 0x1e) >= 10) {
            if ((v21 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
            }
        }
    } else {
        sub_14191d720(v18, local_a0, local_a8, ((void *)("flash.display.BitmapData")), 2, ((uint64_t)(local_78)));
        v20 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)local_a8));
    }
    if (v20 != NULL) {
        v22 = (struct class_1466357b0 *)this->f0x18_64;
        v23 = (struct s_141d67a30_2 *)v22->vt->vf68(v22);
        sub_141d67a30(((struct class_1467365b0 *)(v20)), ((struct class_146568df0 *)(this->f0x40_64)), v23);
        sub_145af49f0(v6, ((struct class_1467365b0 *)(*(uint64_u *)local_a8)));
    }
    sub_145af4ac0(local_a8);
    v24 = *(uint32_u *)local_58;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    v25 = *(uint32_u *)local_78;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    return (uint64_t)v8;
}

uint64_t class_14663c750__vf15_off144(void)
{
    return (uint64_t)"flash.display.Bitmap";
}

struct s_140ebbaa0_0 *class_14663c750__vf16_off144(uint64_t a1, struct s_140ebbaa0_0 *a2)
{
    sub_140ebba60(a2, ((void *)("flash.display.Bitmap")));
    return a2;
}

void class_14663cd20::class_14663c750__vf61_thunk()
{
    ((struct class_14663c750 *)((struct class_14663c750 *)((uint64_t)this - 144)))->vf61(); return;
}

void class_14663c750::vf61()
{
    struct s_141723f80_0 *v1, *v2, *v3;

    v2 = (struct s_141723f80_0 *)this->f0xa0_64;
    v1 = (struct s_141723f80_0 *)this->f0x98_64;
    if (((uint64_t)v2 | (uint64_t)v1) == 0) {
        return;
    }
    v3 = v2 != NULL ? v2 : v1;
    sub_141723f80(((struct s_1402bf8d0_44 *)(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1)), 0); return;
}

struct class_14663c750 *class_14663c750::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663c750::dtor()
{
    void *v1;
    struct s_1407d50f0_0 *v2, *v4;
    struct s_140d07710_0 *v3;

    this->vt = ((struct class_14663c750_vtbl *)((void *)&g_14663c750));
    this->f0x18_64 = (uint64_t)&g_14663ca08;
    v1 = ((char *)((void *)this)) + 144;
    *(ptr_u *)v1 = (void *)&g_14663ca20;
    v2 = (struct s_1407d50f0_0 *)this->f0xc8_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1402becc0)(*(uint64_u *)(this->f0x20_64 + 16), v2, 8);
    }
    this->f0x6d_8 = 0;
    v3 = (struct s_140d07710_0 *)this->f0xd0_64;
    if (v3 != NULL) {
        sub_140d07710(v3);
    }
    v4 = (struct s_1407d50f0_0 *)this->f0xc8_64;
    if (v4 != NULL) {
        sub_140d07710(v4);
    }
    ((struct class_14663cd20 *)((struct class_14663cd20 *)v1))->ctor();
    ((struct class_1466357b0 *)((struct class_1466357b0 *)this))->ctor(); return;
}

uint64_t sub_1445ee4f0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14663c750 *)((struct class_14663c750 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

int8_t class_14663c750::vf65(struct s_140008a30_3 *a2)
{
    struct s_1445ee500_32 *v1;
    void *v2;
    uint128_t v3, v4, v7;
    float v5, v8;
    int64_t v6;
    uint8_t local_20[16];

    v1 = (struct s_1445ee500_32 *)this->f0xd0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x18_64;
    v3 = VCALL(v2, 6)(v2, local_20);
    v4 = sub_145389d90(insert128(v3, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&local_20[8] - *(uint32_u *)local_20)), 0, 32));
    v5 = a2->f0x0_f32;
    if (as_f32((uint32_t)v4) >= v5) {
        if (v5 >= 0.0f) {
            v6 = *(uint32_u *)&local_20[12] - *(uint32_u *)&local_20[4];
            v7 = sub_145389d90(insert128(__clobbered_xmm2, as_u32((float)v6), 0, 32));
            v8 = a2->f0x4_f32;
            if (as_f32((uint32_t)v7) >= v8) {
                if (v8 >= 0.0f) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t class_14663c750::vf66(struct s_140089a50_32 *a2, void *a3)
{
    void *v1, *v5, *v6;
    uint128_t v2, v3, v4, v9;
    float v7, v8, v10, v12;
    uint32_t v11;
    uint8_t local_c8[16];
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[32];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   == 0) {
        return 2;
    }
    if (this->f0xd0_64 == 0) {
        return 2;
    }
    sub_1445b2130(((struct class_14663d2d0 *)(this)), ((struct s_140008a30_3 *)(local_b0)), a2, 1);
    v1 = *(ptr_u *)(this->f0xd0_64 + 24);
    v2 = VCALL(v1, 6)(v1, local_78);
    v3 = sub_145389d90(insert128(v2, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&local_78[12] - *(uint32_u *)&local_78[4])), 0, 32));
    v4 = sub_145389d90(insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&local_78[8] - *(uint32_u *)local_78)), 0, 32));
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[8] = v4;
    *(uint32_u *)&local_c8[12] = v3;
    v5 = *(ptr_u *)(this->f0xd0_64 + 24);
    v6 = (void *)VCALL(v5, 9)(v5);
    if (v6 == NULL) {
        v7 = as_f32((uint32_t)v4);
        v8 = 0.0f;
    } else {
        sub_14538eaf0(((struct s_140185980_3 *)(local_68)));
        VCALL(v6, 14)(v6, local_68);
        v9 = *(uint128_t *)local_68;
        local_98 = *(uint128_t *)&local_68[16];
        local_88 = v9;
        local_a8 = insert128(0, (uint64_t)v_shuffle32x4(v4, v3, 0, 4, -1, -1), 64, 64);
        sub_145183200(&local_88, &local_98, local_c8, &local_a8);
        v7 = *(float_u *)&local_c8[8];
        v8 = *(float_u *)local_c8;
    }
    v10 = *(float_u *)local_b0;
    if (!(v7 >= v10) || !(v10 >= v8)) {
        v11 = 2;
    } else {
        v12 = *(float_u *)&local_b0[4];
        if (!(*(float_u *)&local_c8[12] >= v12) || !(v12 >= *(float_u *)&local_c8[4])) {
            v11 = 2;
        } else {
            *(uint64_u *)a3 = this->f0x38_64;
            v11 = 1;
        }
    }
    return v11;
}

struct class_14663cad0 *class_14663cad0::ctor(struct class_146634ce0 *a2)
{
    ((struct class_14663d150 *)((struct class_14663d150 *)this))->ctor(((struct class_146636050 *)(a2)));
    this->vt = ((struct class_14663cad0_vtbl *)((void *)&g_14663cad0));
    this->f0x38_64 = (uint64_t)&g_14663cba0;
    this->f0x48_64 = (uint64_t)&g_14663cc50;
    a2->f0xb8_8 = a2->f0xb8_8 | 0x60;
    return this;
}

struct class_14663cd20 *sub_1445ee770(void *a1)
{
    struct class_14663cd20 *v1;

    v1 = ((struct class_14663cd20 *)(((char *)(a1)) - 72));
    sub_1402bd5c0(v1);
    return v1;
}

int32_t class_14663d150__vf8_thunk(void *a1, struct s_1402bd940_1 *a2)
{
    return ((struct class_14663d150 *)((struct class_14663d150 *)((uint64_t)a1 - 72)))->vf8(a2);
}

void class_14663d150__vf9_thunk(void *a1)
{
    ((struct class_14663d150 *)((struct class_14663d150 *)((uint64_t)a1 - 72)))->vf9(); return;
}

void sub_1445ee7b0(void *a1)
{
    ((struct class_14663d150 *)((struct class_14663d150 *)((uint64_t)a1 - 72)))->vf10(); return;
}

int32_t sub_1445ee7c0(void *a1)
{
    return sub_1445ef4e0(((char *)(a1)) - 16);
}

int8_t sub_1445ee7d0(void *a1)
{
    return sub_1445ef370(((char *)(a1)) - 16);
}

int32_t sub_1445ee7e0(void *a1)
{
    struct s_1445ee7e0_32 *v1, *v18;
    struct s_1445ee7e0_33 *v2;
    uint64_t v3, v4, v6, v8, v10, v11, v22, v23, v26, v27, v28, v30, v32, v33, v34, v36, v37, v39, v40,
        v41, v43, v45, v48, v52, v54, v56, v58, v65, v66, v75, v80, v81, v82;
    void *v5, *v13, *v15, *v16, *v17, *v20, *v29, *v38, *v46, *v47, *v50, *v51, *v59, *v61, *v62, *v67,
        *v68, *v69, *v71, *v72;
    struct s_1445ee7e0_34 *v7;
    uint32_t v9, v12, v74, v77;
    struct s_1445ee7e0_35 *v14;
    struct s_1445ee7e0_37 *v19;
    struct s_1445ee7e0_36 *v21, *v25;
    uint16_t v24, v31;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v44;
    struct s_145189ef0_0 *v49;
    struct class_14663bde0 *v53;
    struct class_14663bde0 *v55;
    struct class_14663bde0 *v57;
    struct s_1445ee7e0_39 *v60;
    struct s_140de9360_2 *v63;
    struct s_1445ee7e0_40 *v64;
    struct s_1445ee7e0_41 *v70;
    struct s_1445ee7e0_42 *v73;
    struct s_14503e5c0_0 *v76;
    struct s_140de9360_0 *v78;
    struct s_1445ee7e0_43 *v79;
    uint128_t local_160;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[72];
    uint8_t local_e0[8];
    uint8_t local_c8[32];
    uint8_t local_a8[70];

    v1 = ((struct s_1445c2a60_0 *)(*(ptr_u *)(((char *)(a1)) - 48)));
    v2 = (struct s_1445ee7e0_33 *)v1->f0xd8_64;
    v3 = sub_141cc32f0(v1->f0x168_32);
    v4 = v2->f0x28_64;
    local_138 = v3;
    *(ptr_u *)&local_128[16] = v2;
    *(uint64_u *)&local_128[8] = v4;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return v3;
    }
    v5 = ((char *)((void *)v1)) + 224;
    *(ptr_u *)&local_128[32] = a1;
    *(ptr_u *)&local_128[40] = v1;
    *(ptr_u *)&local_128[56] = v5;
    v6 = 0;
    do {
        v7 = ((struct s_140026960_0 *)(*(ptr_u *)&local_128[16]));
        *(uint64_u *)&local_128[24] = v6;
        v8 = v7->f0x20_64 + v6 * 96;
        *(uint64_u *)&local_128[48] = v8 + 32;
        local_134 = *(uint8_t *)(v8 + 84);
        v9 = 1;
        for (;;) {
            if ((local_134 & v9) == 0) goto continue_b75;
            if (__builtin_expect(!!(((uint8_t)v9 & 8) != 0), 0)) {
                v10 = 0;
                v11 = 0;
            } else if (((uint8_t)v9 & 2) != 0) {
                v10 = 2;
                v11 = 0;
            } else if (((uint8_t)v9 & 4) != 0) {
                v10 = 1;
                v11 = 0;
            } else {
                v12 = v9 & 1;
                v10 = v12 * 3;
                v11 = v12;
            }
            *(uint64_u *)&local_128[64] = v11;
            local_130 = v10;
            v13 = ((char *)(v5)) + ((uint32_t)v10 << 5);
            v14 = ((struct s_14025e3c0_34 *)(*(ptr_u *)v13));
            if (v14 == NULL) {
                sub_1445c2a60(v1, local_c8, v10);
                v14 = ((struct s_14025e3c0_34 *)(*(ptr_u *)local_c8));
                if (v14 != NULL && v14->f0x18_64 == 0) {
                    sub_1402bd1e0(v14);
                }
            } else {
                v14->f0x18_64 = v14->f0x18_64 + 1;
            }
            v15 = ((char *)(v13)) + 8;
            v16 = ((char *)(v13)) + 16;
            if (*(uint64_u *)v16 == 0) {
                v17 = ((char *)(a1)) - 48;
                v18 = ((struct s_1445c2a60_0 *)(*(ptr_u *)v17));
                local_148 = (uint64_t)v15;
                sub_140d075d0(((struct s_140d075d0_0 *)(v18->f0xb0_64)), ((struct s_140d075d0_1 *)(local_c8)), 0x10001);
                v19 = ((struct s_1445c2a60_32 *)(*(ptr_u *)(*(uint64_u *)v17 + 32)));
                v20 = (void *)v19->f0x18_64;
                local_12c = *(uint32_u *)(v8 + 72);
                v21 = (struct s_1445ee7e0_36 *)VCALL(v20, 4)(v20, v19->f0x10_64, local_c8, 0, &local_12c, 0);
                v22 = v21->f0x6d_8;
                v23 = *(uint64_u *)(((char *)(a1)) - 32);
                local_140 = (uint64_t)v21;
                *(uint64_u *)(((char *)((void *)v21)) + (v22 << 2) + 40) = v23;
                v24 = v21->f0x6a_16;
                v25 = (v24 >> 10) & 1 ? v21 : NULL;
                if ((v24 >> 10) & 1) {
                    v26 = local_140 + 8;
                    *(uint32_u *)v26 = *(uint32_u *)v26 + 2;
                }
                v27 = *(uint64_u *)v16;
                v28 = v27 + 1;
                if (v27 != -1) {
                    v29 = ((char *)(v13)) + 24;
                    v30 = *(uint64_u *)v29;
                    if (v30 >= v28) {
                        v31 = v24;
                    } else {
                        v32 = (v28 >> 2) + v28;
                        if (v30 == v32) {
                            v31 = v24;
                        } else if (v32 == 0) {
                            v33 = *(uint64_u *)local_148;
                            if (v33 == 0) {
                                v34 = 0;
                                v31 = v24;
                                *(uint64_u *)v29 = v34;
                            } else {
                                local_14c = v24;
                                v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v35->vt->vf12__purecall(v35, v33);
                                v36 = 0;
                                v37 = 0;
                                *(uint64_u *)local_148 = v36;
                                v31 = local_14c;
                                *(uint64_u *)v29 = v37;
                            }
                        } else {
                            v38 = (void *)local_148;
                            local_14c = v24;
                            v39 = (v32 + 3) & 0xfffffffffffffffc;
                            v41 = *(uint64_u *)v38;
                            v40 = v39 << 4;
                            if (v41 == 0) {
                                v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                *(uint32_u *)local_e0 = 2;
                                v43 = v42->vt->vf14__purecall(v42, v38, v40, local_e0);
                                *(uint64_u *)local_148 = v43;
                                v31 = local_14c;
                                *(uint64_u *)v29 = v39;
                            } else {
                                v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v45 = v44->vt->vf11__purecall(v44, v41, v40, v38);
                                *(uint64_u *)local_148 = v45;
                                v31 = local_14c;
                                *(uint64_u *)v29 = v39;
                            }
                        }
                    }
                } else {
                    v46 = (void *)local_148;
                    local_14c = v24;
                    v47 = (void *)(*(uint64_u *)v46 - 32);
                    v48 = 0xffffffffffffffff;
                    do {
                        v49 = ((struct class_14663d2d0 *)(*(ptr_u *)v47));
                        if (v49 != NULL) {
                            sub_145189ef0(v49);
                        }
                        v47 = ((char *)(v47)) - 16;
                        v48 = v48 - 1;
                    } while (v48 != 0);
                    v50 = ((char *)(v13)) + 24;
                    a1 = *(ptr_u *)&local_128[32];
                    v31 = local_14c;
                    if (*(uint64_u *)v50 >> 1 > v28) {
                        v51 = (void *)local_148;
                        v52 = *(uint64_u *)v51;
                        if (v27 == -1) {
                            if (v52 == 0) {
                                *(uint64_u *)v50 = 0;
                            } else {
                                v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v53->vt->vf12__purecall(v53, v52);
                                v54 = 0;
                                v31 = local_14c;
                                *(uint64_u *)v51 = v54;
                                *(uint64_u *)v50 = 0;
                            }
                        } else if (v52 == 0) {
                            v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            *(uint32_u *)local_e0 = 2;
                            v56 = v55->vt->vf14__purecall(v55, v51, 0, local_e0);
                            v31 = local_14c;
                            *(uint64_u *)v51 = v56;
                            *(uint64_u *)v50 = 0;
                        } else {
                            v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v58 = v57->vt->vf11__purecall(v57, v52, 0);
                            v31 = local_14c;
                            *(uint64_u *)v51 = v58;
                            *(uint64_u *)v50 = 0;
                        }
                    }
                }
                *(uint64_u *)v16 = v28;
                v59 = *(ptr_u *)v15;
                if ((v31 >> 10) & 1) {
                    v60 = (struct s_1445ee7e0_39 *)local_140;
                    v60->f0x8_32 = v60->f0x8_32 + 1;
                    v61 = ((char *)(v59)) + (v28 << 4);
                    *(ptr_u *)(((char *)(v61)) - 16) = v60;
                    *(uint64_u *)(((char *)(v61)) - 8) = v8;
                    sub_145189ef0(v60);
                } else {
                    v60 = (struct s_1445ee7e0_39 *)local_140;
                    v62 = ((char *)(v59)) + (v28 << 4);
                    *(uint64_u *)(((char *)(v62)) - 16) = 0;
                    *(uint64_u *)(((char *)(v62)) - 8) = v8;
                }
                sub_140d05be0(v25);
                v63 = (struct s_140de9360_2 *)sub_145159650(v60);
                v64 = (struct s_1445ee7e0_40 *)sub_145159620(v14);
                v65 = v64->f0x90_64;
                v1 = ((struct s_1445c2a60_0 *)(*(ptr_u *)&local_128[40]));
                if (__builtin_expect(!!(v65 != 0), 0)) {
                    if (((uint8_t)v65 & 1) != 0) {
                        v66 = *(uint64_u *)((v65 & 0xfffffffffffffffe) + 8);
                    } else {
                        v66 = 2 - (uint64_t)(v64->f0x98_64 == 0);
                    }
                } else {
                    v66 = 0;
                }
                sub_140de9360(v14, v66, v63);
                sub_145189ef0(v60);
            } else {
                v25 = ((struct class_14663d2d0 *)(*(ptr_u *)*(uint64_u *)v15));
                if (__builtin_expect(!!(v25 != NULL), 0)) {
                    if (((uint32_t)v25->f0x6a_16 & 0x400) == 0) {
                        v25 = NULL;
                    } else {
                        v25->f0x8_32 = v25->f0x8_32 + 1;
                    }
                }
            }
            v67 = ((char *)(a1)) - 48;
            v68 = (void *)(v8 + 72);
            sub_140d075d0(((struct s_140d075d0_0 *)(*(uint64_u *)(*(uint64_u *)v67 + 176))), ((struct s_140d075d0_1 *)(local_e0)), *(uint32_u *)v68);
            if (*(uint64_u *)local_e0 != 0) {
                sub_14518ae00(local_c8);
                sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
                v69 = *(ptr_u *)&local_128[48];
                *(uint128_t *)&local_a8[32] = 0;
                *(uint32_u *)&local_a8[48] = 0x40000;
                *(uint64_u *)&local_a8[61] = 0;
                *(uint64_u *)&local_a8[56] = 0;
                *(uint8_t *)&local_a8[69] = 1;
                *(v256_u *)local_c8 = *(v256_u *)v69;
                *(uint32_u *)local_a8 = *(uint32_u *)v8;
                *(uint32_u *)&local_a8[4] = *(uint32_u *)(v8 + 4);
                *(uint32_u *)&local_a8[8] = *(uint32_u *)(v8 + 8);
                *(uint32_u *)&local_a8[12] = *(uint32_u *)(v8 + 12);
                *(uint32_u *)&local_a8[16] = *(uint32_u *)(v8 + 16);
                *(uint32_u *)&local_a8[20] = *(uint32_u *)(v8 + 20);
                *(uint32_u *)&local_a8[24] = *(uint32_u *)(v8 + 24);
                *(uint32_u *)&local_a8[28] = *(uint32_u *)(v8 + 28);
                *(uint32_u *)&local_a8[48] = *(uint32_u *)v68;
                *(uint8_t *)&local_a8[68] = *(uint8_t *)(v8 + 80);
                *(uint32_u *)&local_a8[44] = *(uint16_u *)(v8 + 76);
                *(uint16_u *)&local_a8[66] = 143;
                v70 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v67 + 32) + 952)));
                *(ptr_u *)local_128 = ((char *)((void *)v70)) + 72;
                v70->f0x60_32 = v70->f0x60_32 + 1;
                v71 = (void *)v25->f0x0_64;
                local_160 = 0;
                v72 = (void *)VTCALL(v71, 120)(v25, local_c8, local_128, 0, 0, 0, 4);
                v73 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_128));
                v74 = v73->f0x18_32;
                v73->f0x18_32 = v74 - 1;
                if (v74 == 1) {
                    sub_140d0a190(v73, __noarg);
                }
                if (v72 != NULL) {
                    v75 = *(uint64_u *)(v8 + 64);
                    if (v75 != 0) {
                        VCALL(v72, 57)(v72, v75);
                    }
                }
                if ((v1->f0x6a_8 & 1) != 0) {
                    v25->f0x6a_8 = v25->f0x6a_8 | 1;
                    VCALL(v25, 21)(v25);
                }
                v76 = ((struct class_146568df0 *)(*(ptr_u *)&local_a8[32]));
                if (v76 != NULL) {
                    sub_14503e5c0(v76);
                }
            }
            v77 = local_130;
            if (*(uint8_t *)&local_128[64] != 0) {
                v25->f0x38_64 = (uint64_t)v1;
            }
            if (local_138 == v77 && v14->f0x30_64 == 0) {
                v78 = (struct s_140de9360_0 *)VCALL(v1, 71)(v1);
                v79 = (struct s_1445ee7e0_43 *)sub_145159620(v78);
                v80 = v79->f0x90_64;
                if (__builtin_expect(!!(v80 != 0), 0)) {
                    if (((uint8_t)v80 & 1) != 0) {
                        v81 = *(uint64_u *)((v80 & 0xfffffffffffffffe) + 8);
                    } else {
                        v81 = 2 - (uint64_t)(v79->f0x98_64 == 0);
                    }
                } else {
                    v81 = 0;
                }
                sub_140de9360(v78, v81, v14);
            }
            if (v25 != NULL) {
                sub_145189ef0(v25);
            }
            v5 = *(ptr_u *)&local_128[56];
            if (v14 == NULL) goto continue_b75;
            v82 = v14->f0x18_64;
            v14->f0x18_64 = v82 - 1;
            if (v82 == 1) {
                sub_1402bd1e0(v14);
            }
        continue_b75:
            v3 = (uint8_t)v9;
            if (((uint8_t)v9 & 7) != 0) {
                v9 = v3 << 1;
            } else {
                break;
            }
        }
        v6 = *(uint64_u *)&local_128[24] + 1;
    } while (v6 != *(uint64_u *)&local_128[8]);
    return v3;
}

uint64_t sub_1445eeef0(void *a1, struct s_1445eeef0_1 *a2)
{
    void *v1;
    struct s_144d88970_0 *v2, *v3, *v5, *v6;
    uint64_t v4;
    uint32_t v7;
    uint8_t local_18[20];

    if (a2->f0x0_32 != 1024) {
        v1 = ((char *)(a1)) - 72;
        return VCALL(v1, 8)(v1, a2);
    }
    v2 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 56)));
    v3 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 64)));
    v4 = (uint64_t)v2 | (uint64_t)v3;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v2 != NULL ? v2 : v3;
        v6 = (struct s_144d88970_0 *)(((uint8_t)(uint64_t)v5 & 1) == 0 ? (uint64_t)v5 : (uint64_t)v5 - 1);
        *(uint128_t *)local_18 = *(uint128_u *)a2;
        v7 = a2->f0x10_32;
        *(uint32_u *)local_18 = 0x100000c;
        *(uint32_u *)&local_18[16] = v7;
        ((void (*)(FD_ANYARGS))sub_144d88970)(v6, local_18, *(uint64_u *)(((char *)(a1)) - 48),   &v4);
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

uint64_t sub_1445eef70(void *a1, uint32_t a2)
{
    struct s_1445eef70_32 *v1;
    uint16_t v2;

    v1 = ((struct s_1445c2a60_0 *)(*(ptr_u *)(((char *)(a1)) - 48)));
    v2 = v1->f0x6a_16;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x10) != 0 || (v2 >> 12) & 1 || (int32_t)v1->f0x2c_32 < -1), 0)) {
        return v2;
    }
    return sub_1445eefb0(v1, (uint32_t)sub_141cc32f0(a2));
}

uint64_t sub_1445eefb0(struct s_1445eefb0_0 *a1, uint32_t a2)
{
    uint16_t v1, v30;
    uint64_t v2, v25, v38, v39, v42, v43, v44, v48, v49, v50;
    struct s_1445eefb0_33 *v3, *v4, *v5;
    struct s_1445eefb0_34 *v6;
    void *v7, *v8, *v14, *v15, *v17, *v22, *v23, *v26, *v33, *v35, *v40;
    struct s_140d06c40_0 *v9;
    struct s_1445eefb0_35 *v10, *v11, *v12;
    struct s_1445eefb0_36 *v13;
    struct s_140d06c40_0 *v16;
    struct s_1445eefb0_37 *v18, *v19, *v20;
    struct s_1445eefb0_38 *v21;
    struct s_140d06c40_0 *v24;
    struct s_1445eefb0_39 *v27;
    struct s_1445eefb0_40 *v28, *v29;
    bool v31;
    struct s_1445eefb0_0 *v32, *v34;
    struct s_140de9360_2 *v36;
    struct s_1445eefb0_43 *v37;
    struct s_140d06c40_0 *v41;
    struct s_1445eefb0_44 *v45;
    struct s_140de9360_0 *v46;
    struct s_1445eefb0_45 *v47;

    v1 = a1->f0x6a_16;
    if (((uint8_t)v1 & 0x10) != 0 || (v1 >> 12) & 1 || (int32_t)a1->f0x2c_32 < -1) {
        return v1;
    }
    v2 = *(uint64_u *)(((char *)(sub_145159620(((void *)(VCALL(a1, 71)(a1)))))) + 144);
    if (v2 != 0 && (((uint8_t)v2 & 1) == 0 || *(uint64_u *)((v2 & 0xfffffffffffffffe) + 8) != 0)) {
        sub_140d466f0(((struct s_14025e3c0_34 *)(VCALL(a1, 71)(a1))), 0, 1);
    }
    if (a1->f0xf0_64 != 0) {
        v3 = ((struct s_1445eefb0_33 *)(*(ptr_u *)a1->f0xe8_64));
        v4 = (v3->f0x6b_8 & 1) == 0 ? NULL : v3;
        v5 = (v4->f0x6b_8 & 2) != 0 ? v4 : NULL;
        if (a2 != 0) {
            v6 = (struct s_1445eefb0_34 *)v4->f0x38_64;
            if (v6 != NULL) {
                v7 = ((char *)((void *)v6)) + ((uint64_t)v6->f0x6d_8 << 2);
                VCALL(v7, 21)(v7, v4);
                v4->f0x38_64 = 0;
                if (v5 != NULL) {
                    v8 = ((char *)((void *)v5)) + ((uint64_t)v5->f0x6d_8 << 2);
                    v9 = (struct s_140d06c40_0 *)VCALL(v8, 1)(v8);
                    sub_140d06c40(((struct s_140d06c40_0 *)(v9 == NULL ? (uint64_t)v9 : (uint64_t)v9 - 56)));
                }
            }
        }
    }
    if (a1->f0x110_64 != 0) {
        v10 = ((struct s_1445eefb0_35 *)(*(ptr_u *)a1->f0x108_64));
        v11 = (v10->f0x6b_8 & 1) == 0 ? NULL : v10;
        v12 = (v11->f0x6b_8 & 2) != 0 ? v11 : NULL;
        if (a2 != 1) {
            v13 = (struct s_1445eefb0_36 *)v11->f0x38_64;
            if (v13 != NULL) {
                v14 = ((char *)((void *)v13)) + ((uint64_t)v13->f0x6d_8 << 2);
                VCALL(v14, 21)(v14, v11);
                v11->f0x38_64 = 0;
                if (v12 != NULL) {
                    v15 = ((char *)((void *)v12)) + ((uint64_t)v12->f0x6d_8 << 2);
                    v16 = (struct s_140d06c40_0 *)VCALL(v15, 1)(v15);
                    sub_140d06c40(((struct s_140d06c40_0 *)(v16 == NULL ? (uint64_t)v16 : (uint64_t)v16 - 56)));
                }
            }
        }
    }
    v17 = ((char *)((void *)a1)) + 224;
    if (a1->f0x130_64 != 0) {
        v18 = ((struct s_1445eefb0_37 *)(*(ptr_u *)a1->f0x128_64));
        v19 = (v18->f0x6b_8 & 1) == 0 ? NULL : v18;
        v20 = (v19->f0x6b_8 & 2) != 0 ? v19 : NULL;
        if (a2 != 2) {
            v21 = (struct s_1445eefb0_38 *)v19->f0x38_64;
            if (v21 != NULL) {
                v22 = ((char *)((void *)v21)) + ((uint64_t)v21->f0x6d_8 << 2);
                VCALL(v22, 21)(v22, v19);
                v19->f0x38_64 = 0;
                if (v20 != NULL) {
                    v23 = ((char *)((void *)v20)) + ((uint64_t)v20->f0x6d_8 << 2);
                    v24 = (struct s_140d06c40_0 *)VCALL(v23, 1)(v23);
                    sub_140d06c40(((struct s_140d06c40_0 *)(v24 == NULL ? (uint64_t)v24 : (uint64_t)v24 - 56)));
                }
            }
        }
    }
    v25 = (uint64_t)a2 << 5;
    v26 = ((char *)(v17)) + v25;
    if (*(uint64_u *)(((char *)(v26)) + 16) == 0) {
        return v25;
    }
    v27 = ((struct s_14025e3c0_34 *)(*(ptr_u *)v26));
    v28 = ((struct s_1445eefb0_40 *)(*(ptr_u *)*(uint64_u *)(((char *)(v26)) + 8)));
    v29 = (v28->f0x6b_8 & 1) != 0 ? v28 : NULL;
    v30 = v29->f0x6a_16;
    v31 = v27 == NULL;
    if (!v31) {
        v27->f0x18_64 = v27->f0x18_64 + 1;
    }
    v32 = (struct s_1445eefb0_0 *)v29->f0x38_64;
    if (v32 != NULL) {
        if (v32 != a1) {
            v33 = ((char *)((void *)v32)) + ((uint64_t)v32->f0x6d_8 << 2);
            VCALL(v33, 21)(v33, v29);
        } else if (*(uint64_u *)(((char *)(sub_145159650(((struct class_14663d2d0 *)(v29))))) + 48) != (uint64_t)v27) {
            v34 = (struct s_1445eefb0_0 *)v29->f0x38_64;
            v35 = ((char *)((void *)v34)) + ((uint64_t)v34->f0x6d_8 << 2);
            VCALL(v35, 21)(v35, v29);
        }
    }
    if (*(uint64_u *)(((char *)(sub_145159650(((struct class_14663d2d0 *)(v29))))) + 48) == 0) {
        v36 = (struct s_140de9360_2 *)sub_145159650(((struct class_14663d2d0 *)(v29)));
        v37 = (struct s_1445eefb0_43 *)sub_145159620(v27);
        v38 = v37->f0x90_64;
        if (__builtin_expect(!!(v38 != 0), 0)) {
            if (((uint8_t)v38 & 1) != 0) {
                v39 = *(uint64_u *)((v38 & 0xfffffffffffffffe) + 8);
            } else {
                v39 = 2 - (uint64_t)(v37->f0x98_64 == 0);
            }
        } else {
            v39 = 0;
        }
        sub_140de9360(v27, v39, v36);
    }
    if (v29->f0x38_64 == 0) {
        v29->f0x38_64 = (uint64_t)a1;
        if ((v30 >> 9) & 1) {
            v40 = ((char *)((void *)v29)) + ((uint64_t)v29->f0x6d_8 << 2);
            v41 = (struct s_140d06c40_0 *)VCALL(v40, 1)(v40);
            sub_140d06c40(((struct s_140d06c40_0 *)(v41 == NULL ? (uint64_t)v41 : (uint64_t)v41 - 56)));
            v42 = v29->f0xe0_64;
            if (v42 != 0) {
                v43 = 0;
                v44 = 0;
                do {
                    v45 = ((struct s_1445eefb0_44 *)(*(ptr_u *)(v29->f0xd8_64 + v43)));
                    if ((v45->f0x6b_8 & 4) != 0) {
                        VCALL(v45, 112)(v45, 0);
                        VCALL(v45, 116)(v45, 0);
                        v42 = v29->f0xe0_64;
                    }
                    v44 = v44 + 1;
                    v43 = v43 + 16;
                } while (v44 < v42);
            }
        }
    }
    v46 = (struct s_140de9360_0 *)VCALL(a1, 71)(a1);
    v47 = (struct s_1445eefb0_45 *)sub_145159620(v46);
    v48 = v47->f0x90_64;
    if (__builtin_expect(!!(v48 != 0), 0)) {
        if (((uint8_t)v48 & 1) != 0) {
            v49 = *(uint64_u *)((v48 & 0xfffffffffffffffe) + 8);
        } else {
            v49 = 2 - (uint64_t)(v47->f0x98_64 == 0);
        }
    } else {
        v49 = 0;
    }
    v25 = sub_140de9360(v46, v49, v27);
    if (!v31) {
        v50 = v27->f0x18_64;
        v27->f0x18_64 = v50 - 1;
        if (__builtin_expect(!!(v50 == 1), 0)) {
            return ((uint64_t)(sub_1402bd1e0(v27)));
        }
    }
    return v25;
}

int8_t sub_1445ef370(void *a1)
{
    void *v1;
    struct s_1445ef370_32 *v2, *v4;
    uint8_t v3;
    uint32_t v5;

    v1 = ((char *)(a1)) - 32;
    v2 = ((struct s_1445ef370_32 *)(*(ptr_u *)v1));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 60))(v2)   == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_1445ef370_32 *)(*(ptr_u *)v1));
        v5 = v4->f0xb8_32 & 0x60;
        if (v5 == 0) {
            v3 = (int16_t)v4->f0xbc_16 > 0;
        } else {
            v3 = v5 == 96;
        }
    }
    return v3;
}

void sub_1445ef3c0(void *a1, uint32_t a2, struct s_1445ef3c0_2 *a3, uint32_t a4)
{
    void *v1, *v3, *v6, *v8, *v13, *v15;
    struct s_1445ef3c0_32 *v2, *v4, *v12, *v14;
    bool v5;
    struct s_1405960e0_1 *v7, *v11;
    uint64_t v9, v10;
    struct s_1445ef3c0_36 *v16;
    uint32_t v17;
    uint64_t local_40;
    uint64_t local_38;

    v1 = ((char *)(a1)) - 48;
    v2 = ((struct class_14663e700 *)(*(ptr_u *)v1));
    v3 = ((char *)(a1)) - 40;
    v4 = ((struct class_14663e700 *)(*(ptr_u *)v3));
    if (((uint64_t)v4 | (uint64_t)v2) == 0) {
        return;
    }
    v5 = a2 == 0;
    v6 = v5 ? (void *)"focusOut" : (void *)"focusIn";
    if (a3 == NULL) {
        v7 = NULL;
    } else {
        v8 = ((char *)((void *)a3)) + ((uint64_t)a3->f0x6d_8 << 2);
        v9 = VCALL(v8, 1)(v8, "focusOut");
        v10 = v9 == 0 ? v9 : v9 - 56;
        v11 = ((struct class_14663e700 *)(*(ptr_u *)(v10 + 16)));
        if (v11 == NULL) {
            v11 = ((struct class_14663e700 *)(*(ptr_u *)(v10 + 8)));
        }
        v4 = ((struct class_14663e700 *)(*(ptr_u *)v3));
        v2 = ((struct class_14663e700 *)(*(ptr_u *)v1));
        v7 = (struct s_1405960e0_1 *)(((uint8_t)(uint64_t)v11 & 1) == 0 ? (uint64_t)v11 : (uint64_t)v11 - 1);
    }
    v12 = v4 != NULL ? v4 : v2;
    v13 = ((char *)(a1)) - 32;
    v14 = (struct s_1445ef3c0_32 *)(((uint8_t)(uint64_t)v12 & 1) == 0 ? (uint64_t)v12 : (uint64_t)v12 - 1);
    v15 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v13 + 32) + 16) + 24);
    v16 = (struct s_1445ef3c0_36 *)sub_140d3da50(((struct class_146634c98 *)(VCALL(v15, 60)(v15))), v6, (uint64_t)v5 + 7, 0);
    local_38 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    sub_144d88660(((struct s_1402bc1e0_32 *)(v14->f0x40_64)), &local_40, &local_38, v7, a4);
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v16, __noarg);
    }
    sub_140d05540(v14, ((struct s_140d04670_34 *)(local_40)), ((struct class_14663d2d0 *)(*(uint64_u *)v13)));
    sub_1445dbb40(&local_40);
    return;
}

int32_t sub_1445ef4e0(void *a1)
{
    return (*(uint32_u *)(*(uint64_u *)(((char *)(a1)) - 32) + 184) >> 4) & 1;
}

struct class_14663cd20 *sub_1445ef500(void *a1)
{
    struct class_14663cd20 *v1;

    v1 = ((struct class_14663cd20 *)(((char *)(a1)) - 56));
    sub_1402bd5c0(v1);
    return v1;
}

int32_t class_14663d150__vf8_thunk_2(void *a1, struct s_1402bd940_1 *a2)
{
    return ((struct class_14663d150 *)((struct class_14663d150 *)((uint64_t)a1 - 56)))->vf8(a2);
}

void class_14663d150__vf9_thunk_2(void *a1)
{
    ((struct class_14663d150 *)((struct class_14663d150 *)((uint64_t)a1 - 56)))->vf9(); return;
}

void sub_1445ef540(void *a1)
{
    ((struct class_14663d150 *)((struct class_14663d150 *)((uint64_t)a1 - 56)))->vf10(); return;
}

int8_t sub_1445ef550(void *a1)
{
    return sub_1445ef370(a1);
}

struct class_14663cd20 *sub_1445ef560(struct class_14663cd20 *a1)
{
    sub_1402bd5c0(a1);
    return a1;
}

int32_t class_14663d150::class_14663cad0__vf8(struct s_1402bd790_1 *a2)
{
    return this->vf8(a2);
}

uint64_t class_14663cad0__vf15(void)
{
    return (uint64_t)"flash.display.SimpleButton";
}

void class_14663d150::vf17()
{
    ((struct class_14663cd20 *)((struct class_14663cd20 *)this))->vf17(); return;
}

int32_t class_14663cad0::vf21(struct class_14663d2d0 *a2)
{
    struct s_1445ef5b0_32 *v1;
    struct s_1445ef5b0_33 *v2;
    bool v3, v18, v32;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44;
    struct s_140d466f0_0 *v8;
    struct s_1445ef5b0_35 *v9;
    struct s_1445ef5b0_37 *v17;
    struct s_140d466f0_0 *v22;
    struct s_1445ef5b0_39 *v23;
    struct s_1445ef5b0_41 *v31;
    struct s_140d466f0_0 *v36;
    struct s_1445ef5b0_43 *v37;
    uint64_t local_48;

    v1 = (struct s_1445ef5b0_32 *)this->f0x18_64;
    v2 = (struct s_1445ef5b0_33 *)v1->f0xe0_64;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x18_64 = v2->f0x18_64 + 1;
    }
    v4 = v1->f0xf0_64;
    local_48 = (uint64_t)v2;
    v5 = 0;
    v6 = 0;
    while (v5 != v4) {
        if (*(uint64_u *)(v1->f0xe8_64 + (v5 << 4)) != (uint64_t)a2) goto continue_b5;
        a2->f0x38_64 = 0;
        v7 = ((uint64_t)(sub_145159650(a2)));
        v6 = (v6 & 0xffffffffffffff00) | 1;
        if (v7 == 0) goto continue_b5;
        v8 = ((struct s_14025e3c0_34 *)(*(ptr_u *)(((char *)(sub_145159650(a2))) + 48)));
        if (v8 == NULL) goto continue_b5;
        v9 = (struct s_1445ef5b0_35 *)sub_145159620(v8);
        v10 = v9->f0x90_64;
        if (v10 == 0) goto continue_b5;
        if (((uint8_t)v10 & 1) != 0) {
            v11 = *(uint64_u *)((v10 & 0xfffffffffffffffe) + 8);
            if (v11 == 0) goto continue_b5;
        } else {
            v11 = 2 - (uint64_t)(v9->f0x98_64 == 0);
        }
        v12 = 0;
        for (;;) {
            v13 = ((uint64_t)(((char *)(sub_145159620(v8))) + 144));
            v14 = *(uint64_u *)v13;
            v15 = *(uint64_u *)((((uint8_t)v14 & 1) == 0 ? v13 : (v14 & 0xfffffffffffffffe) + 16) + (v12 << 3));
            if (__builtin_expect(!!(v15 == ((uint64_t)(sub_145159650(a2)))), 1)) {
                sub_140d466f0(v8, v12, 1);
                break;
            }
            v12 = v12 + 1;
            if (v11 == v12) break;
        }
        v6 = (v15 & 0xffffffffffffff00) | 1;
    continue_b5:
        v5 = v5 + 1;
    }
    if (!v3) {
        v16 = v2->f0x18_64;
        v2->f0x18_64 = v16 - 1;
        if (v16 == 1) {
            sub_1402bd1e0(v2);
        }
    }
    v17 = (struct s_1445ef5b0_37 *)v1->f0x100_64;
    v18 = v17 == NULL;
    if (!v18) {
        v17->f0x18_64 = v17->f0x18_64 + 1;
    }
    v19 = v1->f0x110_64;
    local_48 = (uint64_t)v17;
    v20 = 0;
    while (v20 != v19) {
        if (*(uint64_u *)(v1->f0x108_64 + (v20 << 4)) != (uint64_t)a2) goto continue_b27;
        a2->f0x38_64 = 0;
        v21 = ((uint64_t)(sub_145159650(a2)));
        v6 = (v6 & 0xffffffffffffff00) | 1;
        if (v21 == 0) goto continue_b27;
        v22 = ((struct s_14025e3c0_34 *)(*(ptr_u *)(((char *)(sub_145159650(a2))) + 48)));
        if (v22 == NULL) goto continue_b27;
        v23 = (struct s_1445ef5b0_39 *)sub_145159620(v22);
        v24 = v23->f0x90_64;
        if (v24 == 0) goto continue_b27;
        if (((uint8_t)v24 & 1) != 0) {
            v25 = *(uint64_u *)((v24 & 0xfffffffffffffffe) + 8);
            if (v25 == 0) goto continue_b27;
        } else {
            v25 = 2 - (uint64_t)(v23->f0x98_64 == 0);
        }
        v26 = 0;
        for (;;) {
            v27 = ((uint64_t)(((char *)(sub_145159620(v22))) + 144));
            v28 = *(uint64_u *)v27;
            v29 = *(uint64_u *)((((uint8_t)v28 & 1) == 0 ? v27 : (v28 & 0xfffffffffffffffe) + 16) + (v26 << 3));
            if (v29 == ((uint64_t)(sub_145159650(a2)))) {
                sub_140d466f0(v22, v26, 1);
                break;
            }
            v26 = v26 + 1;
            if (v25 == v26) break;
        }
        v6 = (v29 & 0xffffffffffffff00) | 1;
    continue_b27:
        v20 = v20 + 1;
    }
    if (!v18) {
        v30 = v17->f0x18_64;
        v17->f0x18_64 = v30 - 1;
        if (v30 == 1) {
            sub_1402bd1e0(v17);
        }
    }
    v31 = (struct s_1445ef5b0_41 *)v1->f0x120_64;
    v32 = v31 == NULL;
    if (!v32) {
        v31->f0x18_64 = v31->f0x18_64 + 1;
    }
    v33 = v1->f0x130_64;
    local_48 = (uint64_t)v31;
    v34 = 0;
    while (v34 != v33) {
        if (*(uint64_u *)(v1->f0x128_64 + (v34 << 4)) != (uint64_t)a2) goto continue_b49;
        a2->f0x38_64 = 0;
        v35 = ((uint64_t)(sub_145159650(a2)));
        v6 = (v6 & 0xffffffffffffff00) | 1;
        if (v35 == 0) goto continue_b49;
        v36 = ((struct s_14025e3c0_34 *)(*(ptr_u *)(((char *)(sub_145159650(a2))) + 48)));
        if (v36 == NULL) goto continue_b49;
        v37 = (struct s_1445ef5b0_43 *)sub_145159620(v36);
        v38 = v37->f0x90_64;
        if (v38 == 0) goto continue_b49;
        if (((uint8_t)v38 & 1) != 0) {
            v39 = *(uint64_u *)((v38 & 0xfffffffffffffffe) + 8);
            if (v39 == 0) goto continue_b49;
        } else {
            v39 = 2 - (uint64_t)(v37->f0x98_64 == 0);
        }
        v40 = 0;
        for (;;) {
            v41 = ((uint64_t)(((char *)(sub_145159620(v36))) + 144));
            v42 = *(uint64_u *)v41;
            v43 = *(uint64_u *)((((uint8_t)v42 & 1) == 0 ? v41 : (v42 & 0xfffffffffffffffe) + 16) + (v40 << 3));
            if (v43 == ((uint64_t)(sub_145159650(a2)))) {
                sub_140d466f0(v36, v40, 1);
                break;
            }
            v40 = v40 + 1;
            if (v39 == v40) break;
        }
        v6 = (v43 & 0xffffffffffffff00) | 1;
    continue_b49:
        v34 = v34 + 1;
    }
    if (!v32) {
        v44 = v31->f0x18_64;
        v31->f0x18_64 = v44 - 1;
        if (v44 == 1) {
            sub_1402bd1e0(v31);
        }
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

struct s_1445ef940_16 *class_14663d150::vf23()
{
    uint64_t rdx;
    struct s_1445ef940_16 *v1;
    struct s_1445ef940_32 *v2;
    struct s_1445ef940_33 *v3;

    v1 = (struct s_1445ef940_16 *)this->f0x18_64;
    v2 = (struct s_1445ef940_32 *)v1->f0x38_64;
    if (v2 != NULL) {
        v3 = (struct s_1445ef940_33 *)v2->f0x20_64;
        if (v3->f0x20_8 == 2) {
            return ((struct s_1445ef940_16 *)(VCALL(v2, 70)(v2, rdx, v3)));
        }
    }
    return v1;
}

uint64_t class_14663d150::vf24()
{
    struct s_1445ef970_33 *v1;
    uint64_t v2, v5;
    struct s_1445ef970_35 *v3;
    void *v4;

    v1 = ((struct s_1445ef970_33 *)(*(ptr_u *)(this->f0x18_64 + 56)));
    if (*(uint8_t *)(v1->f0x20_64 + 32) != 2) {
        v2 = 0;
    } else {
        v3 = (struct s_1445ef970_35 *)VCALL(v1, 70)(v1);
        v4 = ((char *)((void *)v3)) + ((uint64_t)v3->f0x6d_8 << 2);
        v5 = VCALL(v4, 1)(v4);
        v2 = v5 == 0 ? v5 : v5 - 56;
    }
    return v2;
}

uint64_t class_14663d150::vf25(struct s_1445ef9c0_1 *a2)
{
    struct s_1445ef9c0_32 *v1;
    uint16_t v2;
    uint64_t v3;
    struct s_1445ef9c0_33 *v4;

    v1 = (struct s_1445ef9c0_32 *)this->f0x18_64;
    v2 = v1->f0x6a_16;
    if (((uint8_t)v2 & 0x10) != 0) {
        return 0;
    }
    if ((v2 >> 12) & 1 || (int32_t)v1->f0x2c_32 < -1) {
        v3 = 0;
    } else {
        v4 = (struct s_1445ef9c0_33 *)a2->f0x38_64;
        if (v4 == NULL) {
            return 0;
        }
        v3 = v4->f0x90_64;
    }
    return v3;
}

int32_t class_14663cd20__vf11_thunk(void *a1, uint32_t a2)
{
    return ((struct class_14663cd20 *)((struct class_14663cd20 *)((uint64_t)a1 - 56)))->vf11(a2);
}

int8_t sub_1445efa10(void *a1)
{
    struct s_1445efa10_32 *v1, *v2, *v3;
    void *v4;

    v1 = ((struct s_1400720b0_37 *)(*(ptr_u *)(((char *)(a1)) - 48)));
    v2 = ((struct s_1400720b0_37 *)(*(ptr_u *)(((char *)(a1)) - 40)));
    if (((uint64_t)v2 | (uint64_t)v1) == 0) {
        return 1;
    }
    v3 = v2 != NULL ? v2 : v1;
    v4 = *(ptr_u *)((((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1) + 72);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v4)) + 18) == 0) {
        return *(uint8_t *)(((char *)(v4)) + 19) != 0;
    }
    return 1;
}

uint64_t class_14663d150__vf15(void)
{
    return (uint64_t)"flash.display.InteractiveObject";
}

void sub_1445efa50(struct s_1445efa50_0 *a1, uint32_t a2, struct s_1445efa50_2 *a3)
{
    struct s_1445efa50_32 *v1, *v8;
    void *v2, *v9, *v17, *v24;
    struct s_1445efa50_34 *v3;
    struct s_1445efa50_35 *v4;
    struct s_1445efa50_36 *v5;
    uint64_t v6, v7, v12, v13, v14, v16, v19, v21, v22, v23, v25;
    struct s_140de9360_2 *v10;
    struct s_1445efa50_39 *v11;
    struct s_1445efa50_33 *v15;
    struct s_145189ef0_0 *v18;
    struct class_14663bde0 *v20;
    struct s_145189ef0_0 *v26;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v28;
    struct s_1445efa50_2 *v29;
    uint8_t local_48[8];

    v1 = (struct s_1445efa50_32 *)a1->f0x18_64;
    if (a2 != 3) {
        v2 = ((char *)((void *)v1)) + ((uint64_t)a2 << 5);
        v3 = ((struct s_140001830_35 *)(((char *)(v2)) + 224));
        v4 = ((struct s_14025e3c0_34 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            sub_1445c2a60(v1, local_48, a2);
            v4 = ((struct s_14025e3c0_34 *)(*(ptr_u *)local_48));
            if (v4 != NULL && v4->f0x18_64 == 0) {
                sub_1402bd1e0(v4);
            }
        } else {
            v4->f0x18_64 = v4->f0x18_64 + 1;
            v5 = (struct s_1445efa50_36 *)sub_145159620(v4);
            v6 = v5->f0x90_64;
            if (v6 == 0) {
                v7 = 0;
            } else if (((uint8_t)v6 & 1) != 0) {
                v7 = *(uint64_u *)((v6 & 0xfffffffffffffffe) + 8);
            } else {
                v7 = 2 - (uint64_t)(v5->f0x98_64 == 0);
            }
            sub_140d466f0(v4, 0, v7);
        }
        v8 = (struct s_1445efa50_32 *)a3->f0x38_64;
        if (v8 != NULL) {
            if (v8 == v1) {
                if (*(uint64_u *)(((char *)(sub_145159650(a3))) + 48) == (uint64_t)v4) goto L_b29;
                v8 = (struct s_1445efa50_32 *)a3->f0x38_64;
            }
            v9 = ((char *)((void *)v8)) + ((uint64_t)v8->f0x6d_8 << 2);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 21))(v9, a3)   != 0) {
                a3->f0x38_64 = (uint64_t)v1;
            }
        }
    L_b29:
        if (*(uint64_u *)(((char *)(sub_145159650(a3))) + 48) == 0) {
            v10 = (struct s_140de9360_2 *)sub_145159650(a3);
            v11 = (struct s_1445efa50_39 *)sub_145159620(v4);
            v12 = v11->f0x90_64;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                if (((uint8_t)v12 & 1) != 0) {
                    v13 = *(uint64_u *)((v12 & 0xfffffffffffffffe) + 8);
                } else {
                    v13 = 2 - (uint64_t)(v11->f0x98_64 == 0);
                }
            } else {
                v13 = 0;
            }
            sub_140de9360(v4, v13, v10);
        }
        if (v4 != NULL) {
            v14 = v4->f0x18_64;
            v4->f0x18_64 = v14 - 1;
            if (v14 == 1) {
                sub_1402bd1e0(v4);
            }
        }
        v15 = ((struct s_1401ca7b0_38 *)(((char *)(v2)) + 232));
    } else {
        if (a3 == NULL) {
            v16 = v1->f0x150_64;
            if (v16 != 0) {
                v17 = (void *)((v16 << 4) + v1->f0x148_64 - 16);
                do {
                    v18 = ((struct class_14663d2d0 *)(*(ptr_u *)v17));
                    if (v18 != NULL) {
                        sub_145189ef0(v18);
                    }
                    v17 = ((char *)(v17)) - 16;
                    v16 = v16 - 1;
                } while (v16 != 0);
                if (v1->f0x158_64 >= 2) {
                    v19 = v1->f0x148_64;
                    if (v19 != 0) {
                        v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v20->vt->vf12__purecall(v20, v19);
                        v1->f0x148_64 = 0;
                    }
                    v1->f0x158_64 = 0;
                }
            }
            v1->f0x150_64 = 0;
            goto L_b55;
        }
        v3 = ((struct s_140001830_35 *)(((char *)((void *)v1)) + 320));
        v15 = ((struct s_1401ca7b0_38 *)(((char *)((void *)v1)) + 328));
    }
    v21 = v3->f0x10_64;
    v22 = v15->f0x8_64;
    if (v22 < 2) {
        v23 = v15->f0x0_64;
        if (v15->f0x10_64 != 0) goto L_b49;
    } else {
        v24 = (void *)((v22 << 4) + v15->f0x0_64 - 16);
        v25 = v22 - 1;
        do {
            v26 = ((struct class_14663d2d0 *)(*(ptr_u *)v24));
            if (v26 != NULL) {
                sub_145189ef0(v26);
            }
            v24 = ((char *)(v24)) - 16;
            v25 = v25 - 1;
        } while (v25 != 0);
        v23 = v15->f0x0_64;
        if (v15->f0x10_64 <= 3) goto L_b49;
    }
    if (v23 == 0) {
        v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        *(uint32_u *)local_48 = 2;
        v23 = v27->vt->vf14__purecall(v27, v15, 64, local_48, 2);
    } else {
        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v23 = v28->vt->vf11__purecall(v28, v23, 64);
    }
    v15->f0x0_64 = v23;
    v15->f0x10_64 = 4;
L_b49:
    v15->f0x8_64 = 1;
    if (v21 != 0 || v23 == 0) {
        v29 = ((struct class_14663d2d0 *)(*(ptr_u *)v23));
        a3->f0x8_32 = a3->f0x8_32 + 1;
        if (v29 != NULL) {
            sub_145189ef0(v29);
        }
    } else {
        a3->f0x8_32 = a3->f0x8_32 + 1;
    }
    *(ptr_u *)v23 = a3;
L_b55:
    if ((uint32_t)sub_141cc32f0(v1->f0x168_32) == a2) {
        sub_1445eefb0(((struct s_1445c2a60_0 *)(a1->f0x18_64)), a2);
    }
    return;
}

void sub_1445efd50(struct s_1445efa50_0 *a1, struct s_1445efa50_2 *a2)
{
    sub_1445efa50(a1, 0, a2); return;
}

void sub_1445efd60(struct s_1445efa50_0 *a1, struct s_1445efa50_2 *a2)
{
    sub_1445efa50(a1, 1, a2); return;
}

void sub_1445efd70(struct s_1445efa50_0 *a1, struct s_1445efa50_2 *a2)
{
    sub_1445efa50(a1, 2, a2); return;
}

void sub_1445efd80(struct s_1445efa50_0 *a1, struct s_1445efa50_2 *a2)
{
    sub_1445efa50(a1, 3, a2); return;
}

void *sub_1445efd90(struct s_1445efd90_0 *a1)
{
    struct s_1445efd90_32 *v1, *v2;
    void *v3;

    for (;;) {
        v1 = (struct s_1445efd90_32 *)a1->f0x10_64;
        if (v1 == NULL) {
            v1 = (struct s_1445efd90_32 *)a1->f0x8_64;
        }
        v2 = (struct s_1445efd90_32 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
        if (v2 != NULL && v2->f0x80_64 != 0) {
            v3 = (void *)a1->f0x18_64;
            break;
        }
        a1 = (struct s_1445efd90_0 *)sub_140d052c0(((struct class_14663d2d0 *)(*(uint64_u *)(a1->f0x18_64 + 56))));
        if (a1 == NULL) {
            v3 = NULL;
            break;
        }
    }
    return v3;
}

void *sub_1445efdf0(struct s_1445efdf0_0 *a1)
{
    return (void *)a1->f0x198_64;
}

void sub_1445efe00(struct s_1445efe00_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct class_14663bde0 *v2;
    void *v4;

    if (a1->f0x20_64 == 0) {
        v1 = strlen(a2);
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3 = v1 + 1;
        v4 = (void *)v2->vt->vf14__purecall(v2, a1->f0x18_64, v3, 0);
        memcpy(v4, a2, v3);
        a1->f0x20_64 = (uint64_t)v4;
    }
    return;
}

int8_t sub_1445efe60(struct s_1445efe60_0 *a1, struct s_1445efe60_0 *a2, void *a3)
{
    struct s_1445efe60_0 *v1, *v2;
    void *v3;
    struct s_1445efe60_32 *v4;
    struct s_1445efe60_33 *v5;

    v1 = a2 != NULL ? a2 : a1;
    v2 = (struct s_1445efe60_0 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x28_64;
        v4 = (struct s_1445efe60_32 *)VCALL(v3, 8)(v3);
        if (v4 != NULL) {
            v5 = (struct s_1445efe60_33 *)v4->f0xa0_64;
            if (__builtin_expect(!!(v5->f0x178_64 == (uint64_t)a3), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t class_14663cd20::class_14663cdd0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_14663cdd0 *)((struct class_14663cdd0 *)((uint64_t)this - 144)))->deleting_dtor(a2)));
}

uint64_t sub_1445efec0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14663cdd0 *)((struct class_14663cdd0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

void *class_14663cdd0::vf64(void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->f0xc8_64;
    VCALL(v1, 8)(v1, &local_28, 0.0);
    v2 = *(uint128_t *)a3;
    v3 = local_28;
    local_48 = *(uint128_t *)(((char *)(a3)) + 16);
    local_38 = v2;
    local_58 = v3;
    sub_145183200(&local_38, &local_48, a2, &local_58);
    return a2;
}

uint64_t class_14663cdd0::vf65(struct s_140089a50_32 *a2, uint64_t a3)
{
    struct s_1445bb820_0 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1445bb820_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = sub_1445bb820(v1, a2, (uint8_t)a3 & 1);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        a3 = (uint32_t)a3;
    }
    v3 = (void *)this->f0xc8_64;
    return VCALL(v3, 6)(v3, a2, (uint8_t)a3 & 1, this);
}

int32_t class_14663cdd0::vf66(struct s_140089a50_32 *a2, struct s_1445b3040_2 *a3)
{
    uint64_t v1;
    uint8_t local_18[8];

    if (this->f0xd0_64 == 0) {
        v1 = sub_1445b3160(((struct class_1466357b0 *)(this)), ((void *)(this->f0xc8_64)), a2, a3->f0x24_8, a3->f0x10_64);
        a3->f0x0_64 = v1;
        if (v1 != 0) {
            return 3;
        }
    } else if ((uint8_t)sub_1445b9200(((struct class_1466357b0 *)(this)), ((struct s_140094bc0_1 *)(local_18)), a2) != 0) {
        if ((uint8_t)sub_1445bb820(((struct class_146635a98 *)(this->f0xd0_64)), ((struct s_140089a50_32 *)(local_18)), 1) != 0) {
            a3->f0x0_64 = this->f0x38_64;
            return 1;
        }
    }
    return 2;
}

void class_14663d2d0__vf10_off272_thunk(void *a1)
{
    ((struct class_14663d150 *)((struct class_14663d150 *)((uint64_t)a1 - 56)))->class_14663d2d0__vf10_off272(); return;
}

uint64_t class_14663d2d0__vf22_off344(void *a1, void *a2, struct s_1445f0040_2 *a3, struct s_1445f0040_3 *a4)
{
    uint128_t xmm7;
    struct s_1445f0040_32 *v1, *v3, *v15, *v18, *v21, *v22, *v26;
    void *v2;
    uint64_t v4, v5, v7, v8, v10;
    int64_t v6;
    uint32_t v9, v12, v13, v19, v24;
    uint128_t v11;
    uint8_t v14, v23, v25;
    struct s_1445f0040_33 *v16;
    bool v17;
    uint16_t v20;

    v1 = (struct s_1445f0040_32 *)__undef64();
    v2 = ((char *)(a1)) - 48;
    v3 = ((struct s_1445f0040_32 *)(*(ptr_u *)v2));
    v4 = VCALL(v3, 123)(v3);
    v5 = VCALL(v3, 122)(v3);
    v6 = *(uint64_u *)(*(uint64_u *)v2 + 224);
    if (__builtin_expect(!!(v6 >= 1), 1)) {
        v7 = (v6 << 4) - 16;
        v8 = v6 + 1;
        v9 = 2;
        v10 = xmm7;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        for (;;) {
            v15 = ((struct s_1445f0040_32 *)(*(ptr_u *)(*(uint64_u *)v2 + 216)));
            v16 = ((struct s_1445f0040_33 *)(*(ptr_u *)(((char *)((void *)v15)) + v7)));
            if (a4->f0x8_64 != 0) {
                v15 = (struct s_1445f0040_32 *)a4->f0x0_64;
                if (*(uint8_t *)(((char *)((void *)v15)) + v8 - 2) == 0 || v16->f0x68_16 != 0) goto continue_b30;
            }
            if ((v16->f0x6a_8 & 2) != 0) goto continue_b30;
            v15 = (struct s_1445f0040_32 *)VCALL(v16, 66)(v16, a2, a3);
            v17 = (uint32_t)(uint64_t)v15 != 1;
            if (v17) {
                if ((uint32_t)(uint64_t)v15 == 3) {
                    v18 = (struct s_1445f0040_32 *)a3->f0x0_64;
                    if (v18 != NULL) {
                        if (v4 != 0) {
                            v15 = (struct s_1445f0040_32 *)3;
                            break;
                        }
                        v12 = a3->f0x20_32;
                        v9 = 1;
                        v10 = a3->f0x8_64;
                        v11 = *(uint128_u *)(((char *)((void *)a3)) + 16);
                        v13 = ((uint64_t)v12 & 0xffffffffffffff00) | a3->f0x24_8;
                        goto L_b20;
                    }
                }
                if (v9 != 1) {
                    v9 = 2;
                    goto continue_b30;
                }
                if (v4 != 0) break;
                v9 = 1;
                v18 = v1;
            } else {
                v19 = v3->f0xb8_32;
                if ((v19 >> 13) & 1) {
                    a3->f0x0_64 = (uint64_t)v3;
                    v20 = v19;
                } else {
                    v21 = (struct s_1445f0040_32 *)a3->f0x0_64;
                    if (v21 == NULL) {
                        v20 = 0;
                    } else {
                        v20 = v21->f0xb8_32;
                    }
                }
                if ((v20 >> 12) & 1) {
                    v15 = v3;
                    v14 = 1;
                    a3->f0x0_64 = (uint64_t)v15;
                    goto continue_b30;
                }
                if (v4 != 0) {
                    a3->f0x18_64 = (uint64_t)v3;
                    return 1;
                }
                v18 = v1;
            }
        L_b20:
            if (v5 != 0) {
                v22 = (struct s_1445f0040_32 *)a3->f0x0_64;
                if (((v22 == v3) | (v22 == NULL)) != 0 || (int8_t)v22->f0x6a_8 >= 0) {
                    if (v5 == a3->f0x18_64) {
                        a3->f0x0_64 = (uint64_t)v3;
                        return 1;
                    }
                    v15 = NULL;
                    v9 = 2;
                    a3->f0x0_64 = (uint64_t)v15;
                    v1 = v18;
                    goto continue_b30;
                }
            }
            if (!v17) {
                return 1;
            }
            v1 = v18;
        continue_b30:
            v8 = v8 - 1;
            if (v8 <= 1) {
                v23 = v9 == 1;
                v24 = v12;
                v25 = v13;
                goto L_b33;
            }
            v7 = v7 - 16;
        }
        a3->f0x18_64 = (uint64_t)v3;
        a3->f0x0_64 = v4;
        return (uint64_t)v15;
    }
    v23 = 0;
    v10 = xmm7;
    v11 = 0;
    v24 = 0;
    v25 = 0;
    v14 = 0;
L_b33:
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v26 = (struct s_1445f0040_32 *)a3->f0x0_64;
        if (((v26 == v3) | (v26 == NULL)) != 0 || (int8_t)v26->f0x6a_8 >= 0) {
            if (__builtin_expect(!!(v5 == a3->f0x18_64), 0)) {
                a3->f0x0_64 = (uint64_t)v3;
                return 1;
            }
            a3->f0x0_64 = 0;
            return 2;
        }
    }
    if (v23 == 0) {
        a3->f0x8_64 = *(uint64_u *)a2;
        if ((v14 & 1) == 0) {
            a3->f0x0_64 = 0;
            return 3;
        }
        a3->f0x0_64 = (uint64_t)v3;
        if (v4 == 0) {
            return 1;
        }
    } else {
        a3->f0x0_64 = (uint64_t)v1;
        a3->f0x8_64 = v10;
        *(uint128_u *)(((char *)((void *)a3)) + 16) = v11;
        a3->f0x20_32 = v24;
        a3->f0x24_8 = v25;
        if (((v1 == v3) & (v4 != 0)) != 1) {
            return 1;
        }
    }
    a3->f0x18_64 = (uint64_t)v3;
    return 1;
}

void class_14663d2d0__vf23_off344(void *a1, struct s_1445f0320_1 *a2)
{
    void *v1, *v8, *v13;
    struct s_1445f0320_32 *v2;
    uint64_t v3, v4, v7, v10, v14;
    struct s_1445f0320_33 *v5;
    struct s_1445f0320_34 *v6, *v12;
    struct s_145189ef0_0 *v9;
    struct class_14663bde0 *v11;

    v1 = ((char *)(a1)) - 48;
    v2 = ((struct s_1445f0320_32 *)(*(ptr_u *)v1));
    v3 = v2->f0xe0_64;
    if (v3 == 0) {
        return;
    }
    if ((int8_t)v2->f0xb9_8 < 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = ((struct class_14663d2d0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v1 + 216) + (v4 << 4))));
        if (v5 == NULL || (int8_t)v5->f0x6a_8 > -1) goto continue_b26;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 60))(v5)   == 0) goto continue_b26;
        if ((int16_t)v5->f0xbc_16 >= 1) {
            if (a2->f0x8_8 == 0) {
                v6 = (struct s_1445f0320_34 *)a2->f0x0_64;
                v7 = v6->f0x8_64;
                if (v7 != 0) {
                    v8 = (void *)v6->f0x0_64;
                    do {
                        v9 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3) - 8)));
                        if (v9 != NULL) {
                            sub_145189ef0(v9);
                        }
                        v7 = v7 - 1;
                    } while (v7 != 0);
                    if (v6->f0x10_64 >= 2) {
                        v10 = v6->f0x0_64;
                        if (v10 != 0) {
                            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v11->vt->vf12__purecall(v11, v10);
                            v6->f0x0_64 = 0;
                        }
                        v6->f0x10_64 = 0;
                    }
                }
                v6->f0x8_64 = 0;
                a2->f0x8_8 = 1;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 89))(v5)   == 0) {
            if (a2->f0x9_8 != 1) goto L_b24;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 91))(v5, 2)   == 0) goto L_b24;
        }
        if (a2->f0x8_8 != 1 || (int16_t)v5->f0xbc_16 >= 1) {
            v12 = (struct s_1445f0320_34 *)a2->f0x0_64;
            v5->f0x8_32 = v5->f0x8_32 + 1;
            sub_1445be440(v12, ((void *)(v12->f0x18_64)), v12->f0x8_64 + 1);
            v13 = (void *)v12->f0x0_64;
            v14 = v12->f0x8_64;
            v5->f0x8_32 = v5->f0x8_32 + 1;
            *(ptr_u *)(((char *)(v13)) + (v14 << 3) - 8) = v5;
            sub_145189ef0(v5);
        }
    L_b24:
        if (__builtin_expect(!!((v5->f0x6b_8 & 2) != 0), 1)) {
            sub_1445c0620(((struct s_1400b5480_35 *)(v5)), a2);
        }
    continue_b26:
        v4 = v4 + 1;
    } while (v4 != v3);
    return;
}

void class_14663d2d0__vf24_off344(void *a1, void *a2)
{
    if (a2 != NULL && (*(uint8_t *)(((char *)(a2)) + 107) & 1) != 0) {
        *(uint64_u *)(((char *)(a2)) + ((uint64_t)*(uint8_t *)(((char *)(a2)) + 109) << 2) + 40) = *(uint64_u *)(((char *)(a1)) - 32);
    }
    return;
}

int8_t class_14663d150::sub_1445f04c0(uint64_t a2)
{
    bool v1;

    v1 = sub_141701ae0(this, ((void *)(a2))) != 0;
    return v1;
}

int32_t class_14663d150::class_14663d2d0__vf20_off272(struct s_140007210_32 *a2, struct s_140089a50_32 *a3)
{
    uint64_t v1, v3, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20;
    struct s_1445f04e0_32 *v2;
    int64_t v4;
    struct s_1445f04e0_33 *v5;
    struct s_1445f04e0_1 *v9;
    struct s_1445f04e0_34 *v18;
    void *v21;
    uint32_t v22;
    struct class_14663bde0 *v23;
    uint8_t local_f8[184];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    v2 = (struct s_1445f04e0_32 *)this->f0x18_64;
    v3 = v1 + 40;
    *(ptr_u *)v3 = a2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 60))(v2)   == 0) {
        return 0;
    }
    v4 = v2->f0xe0_64;
    v5 = (struct s_1445f04e0_33 *)sub_1402bd080(((struct class_14663d2d0 *)(v2)));
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 80))(v5)   != 0 && (v5->f0x6a_8 & 0x10) == 0) {
            v6 = v1 + 96;
            sub_14538eaf0(((struct s_140185980_3 *)(v6)));
            v7 = v1 + 64;
            sub_14538eaf0(((struct s_140185980_3 *)(v7)));
            VCALL(v5, 62)(v5, v7);
            sub_140283d50(((struct s_140185980_3 *)(v6)), ((struct s_140283d50_1 *)(v7)));
            sub_14538eaf0(((struct s_140185980_3 *)(v7)));
            VCALL(v2, 62)(v2, v7);
            sub_14511e990(((struct s_140185980_3 *)(v6)), ((struct s_14455fc50_35 *)(v7)));
            sub_14538ddc0(((struct s_140004b40_0 *)(v6)), ((struct s_140008a30_3 *)(v7)), a3);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 65))(v5, v7, 3)   == 0) {
                return 0;
            }
        }
    }
    v8 = v1 + 96;
    *(uint128_t *)v8 = 0;
    *(uint64_u *)(v1 + 112) = 0;
    sub_1445ba7e0(v2, ((struct s_1401ca7b0_38 *)(v8)), a3);
    v9 = ((struct s_140007210_32 *)(*(ptr_u *)v3));
    v10 = *(uint64_u *)v8;
    v11 = v1 + 64;
    *(uint64_u *)v11 = a3->f0x0_64;
    v12 = v9->f0x8_64;
    if (v4 < 1) {
        v13 = v12;
    } else {
        v14 = v1 + 56;
        *(ptr_u *)v14 = a3;
        a3 = ((struct s_140089a50_32 *)(*(ptr_u *)(v1 + 104)));
        v15 = v1 + 48;
        *(uint64_u *)v15 = v12;
        v17 = v4 + 1;
        v16 = (v4 << 4) - 16;
        do {
            v18 = ((struct s_1445f04e0_34 *)(*(ptr_u *)(v2->f0xd8_64 + v16)));
            if ((v18->f0x6b_8 & 1) == 0) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 60))(v18)   != 0 && (a3 == NULL || (*(uint8_t *)(v10 + v17 - 2) != 0 && v18->f0x68_16 == 0))) {
                v19 = VCALL(v18, 3)(v18);
                v20 = v1 + 128;
                *(v256_t *)v20 = *(v256_u *)v19;
                sub_1445b22f0(((void *)(v20)), ((struct s_140008a30_3 *)(v11)), ((struct s_140089a50_32 *)(*(uint64_u *)v14)));
                v21 = ((char *)((void *)v18)) + ((uint64_t)v18->f0x6d_8 << 2);
                VCALL(v21, 20)(v21, *(uint64_u *)v3, v11);
            }
        continue_b13:
            v17 = v17 - 1;
            v16 = v16 - 16;
        } while (v17 > 1);
        v12 = *(uint64_u *)(*(uint64_u *)v3 + 8);
        v13 = *(uint64_u *)v15;
    }
    v22 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v12 > v13);
    if (v10 == 0) {
        return v22;
    }
    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v23->vt->vf12__purecall(v23, v10);
    return v22;
}

int32_t sub_1445f0720(struct s_1445f0720_0 *a1, struct s_1445f0720_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v6, *v13;
    struct s_1445f0720_32 *v2, *v3, *v11, *v12;
    uint64_t v4, v7, v8;
    struct s_1405960e0_1 *v5, *v9;
    bool v10;
    struct s_1445f0720_36 *v14;
    uint32_t v15, v18;
    struct s_1445f0720_37 *v16;
    struct s_1445f0720_38 *v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a4 == 2 ? (void *)"keyFocusChange" : (void *)"mouseFocusChange";
    v3 = (struct s_1445f0720_32 *)a1->f0x10_64;
    v2 = (struct s_1445f0720_32 *)a1->f0x8_64;
    v4 = (uint64_t)v3 | (uint64_t)v2;
    if (v4 == 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (a2 == NULL) {
        v5 = NULL;
    } else {
        v6 = ((char *)((void *)a2)) + ((uint64_t)a2->f0x6d_8 << 2);
        v7 = VCALL(v6, 1)(v6, a2, v4);
        v8 = v7 == 0 ? v7 : v7 - 56;
        v9 = ((struct class_14663e700 *)(*(ptr_u *)(v8 + 16)));
        if (v9 == NULL) {
            v9 = ((struct class_14663e700 *)(*(ptr_u *)(v8 + 8)));
        }
        v3 = (struct s_1445f0720_32 *)a1->f0x10_64;
        v2 = (struct s_1445f0720_32 *)a1->f0x8_64;
        v5 = (struct s_1405960e0_1 *)(((uint8_t)(uint64_t)v9 & 1) == 0 ? (uint64_t)v9 : (uint64_t)v9 - 1);
    }
    v10 = a4 != 2;
    v11 = v3 != NULL ? v3 : v2;
    v12 = (struct s_1445f0720_32 *)(((uint8_t)(uint64_t)v11 & 1) == 0 ? (uint64_t)v11 : (uint64_t)v11 - 1);
    v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16) + 24);
    v14 = (struct s_1445f0720_36 *)sub_140d3da50(((struct class_146634c98 *)(VCALL(v13, 60)(v13))), v1, ((uint64_t)v10 << 1) + 14, 0);
    local_48 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_144d88660(((struct s_1402bc1e0_32 *)(v12->f0x40_64)), &local_50, &local_48, v5, a3);
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v14, __noarg);
    }
    v16 = (struct s_1445f0720_37 *)local_50;
    v16->f0x5c_8 = v16->f0x5c_8 | 2;
    if (!v10) {
        v17 = (struct s_1445f0720_38 *)a5;
        v16->f0x64_32 = v17->f0x34_32;
        v16->f0x60_8 = v17->f0x39_8 & 1;
    }
    sub_140d05540(v12, v16, ((struct class_14663d2d0 *)(a1->f0x18_64)));
    v18 = (rbp & 0xffffffffffffff00) | (uint8_t)((v16->f0x5c_8 & 4) == 0);
    sub_1445dbb40(&local_50);
    return v18;
}

uint64_t class_14663d2d0__deleting_dtor_thunk(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14663d2d0 *)((struct class_14663d2d0 *)((uint64_t)a1 - 344)))->deleting_dtor(a2)));
}

void class_14663d2d0__vf10_off272_thunk_2(void *a1)
{
    ((struct class_14663d150 *)((struct class_14663d150 *)((uint64_t)a1 - 72)))->class_14663d2d0__vf10_off272(); return;
}

int32_t class_14663cd20__vf11_thunk_2(void *a1, uint32_t a2)
{
    return ((struct class_14663cd20 *)((struct class_14663cd20 *)((uint64_t)a1 - 72)))->vf11(a2);
}

struct class_14663d2d0 *class_14663d2d0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663d2d0::dtor()
{
    void *v1;

    this->vt = ((struct class_14663d2d0_vtbl *)((void *)&g_14663d2d0));
    this->f0x18_64 = (uint64_t)&g_14663d6c0;
    v1 = ((char *)((void *)this)) + 272;
    *(ptr_u *)v1 = (void *)&g_14663d6d0;
    this->f0x148_64 = (uint64_t)&g_14663d7c0;
    this->f0x158_64 = (uint64_t)&g_14663d870;
    this->f0x6d_8 = 0;
    sub_1402bd5b0(((struct class_14663cd20 *)(v1)));
    ((struct class_146635100 *)((struct class_146635100 *)this))->dtor(); return;
}

uint64_t class_14663d2d0__deleting_dtor_thunk_2(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14663d2d0 *)((struct class_14663d2d0 *)((uint64_t)a1 - 328)))->deleting_dtor(a2)));
}

uint64_t class_14663d150::class_14663d2d0__deleting_dtor_thunk_3(uint32_t a2)
{
    return ((uint64_t)(((struct class_14663d2d0 *)((struct class_14663d2d0 *)((uint64_t)this - 272)))->deleting_dtor(a2)));
}

uint64_t class_14663d2d0__vf15_off272(void)
{
    return (uint64_t)"flash.display.Loader";
}

struct s_140ebbaa0_0 *class_14663d2d0__vf16_off272(uint64_t a1, struct s_140ebbaa0_0 *a2)
{
    sub_140ebba60(a2, ((void *)("flash.display.Loader")));
    return a2;
}

uint64_t sub_1445f09a0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14663d2d0 *)((struct class_14663d2d0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

int8_t sub_1445f09b0(struct s_1445f09b0_0 *a1)
{
    uint8_t v1;

    if ((a1->f0x30_8 & 1) != 0) {
        v1 = 1;
    } else {
        if ((*(uint64_u *)(((char *)((void *)a1)) - 48) | *(uint64_u *)(((char *)((void *)a1)) - 40)) != 0) {
            return sub_1445efa10(a1);
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_1445f09d0(struct s_1445f09d0_0 *a1)
{
    return (uint32_t)a1->f0x30_8 & 1;
}

__regs_t sub_1445f09e0(struct s_1445f09e0_0 *a1, uint32_t a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint128_t xmm0;
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 3), 0)) {
        if (a2 != 1) {
            v1 = 96;
        } else {
            if ((a1->f0x30_8 & 1) != 0) {
                rax = 168;
                return __regs(  (rax & 0xffffffffffffff00) | 1,   xmm0);
            }
            v1 = 168;
        }
        v2 = a1->f0x0_64;
        __indirect_jump(*(uint64_u *)(v2 + v1),   v1,   a1,   v2,   r8,   r9,   r10,   r11);
    }
    return __regs(  (rax & 0xffffffffffffff00) | 1,   xmm0);
}

int8_t sub_1445f0a10(struct s_1445f0a10_0 *a1)
{
    void *v1;
    struct s_1445f0a10_32 *v2, *v3;
    uint32_t v4;
    uint8_t v5;
    bool v6;

    v1 = ((char *)((void *)a1)) - 32;
    v2 = ((struct s_1445f0a10_32 *)(*(ptr_u *)v1));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 60))(v2)   == 0) {
        return 0;
    }
    v3 = ((struct s_1445f0a10_32 *)(*(ptr_u *)v1));
    v4 = v3->f0xb8_32 & 0x60;
    if (v4 == 0) {
        if ((int16_t)v3->f0xbc_16 > 0) {
            return 1;
        }
        return a1->f0x30_8 & 1;
    }
    if (v4 == 96) {
        v5 = v4;
        do {
            v3 = (struct s_1445f0a10_32 *)v3->f0x38_64;
            v6 = v3 == NULL;
            v5 = v6;
            if (__builtin_expect(!!(v6), 1)) {
                return v5;
            }
        } while ((int8_t)v3->f0xb9_8 > -1);
        return v5;
    }
    return 0;
}

int32_t class_14663d940::vf20(struct s_141496eb0_0 *a2, struct s_140089a50_32 *a3)
{
    uint64_t rbp;
    uint64_t v1, v6, v9, v10;
    uint32_t v2;
    struct s_1445f0a70_32 *v3, *v4;
    bool v5, v7;
    void *v8;

    v1 = ((struct class_14663d150 *)((struct class_14663d150 *)this))->class_14663d2d0__vf20_off272(((struct s_140007210_32 *)(a2)), a3);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = (struct s_1445f0a70_32 *)this->f0x18_64;
    if (v3->f0x120_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1445bb820(((struct class_146635a98 *)(VCALL(v3, 85)(v3))), a3, 1) == 0) {
        return 0;
    }
    v4 = (struct s_1445f0a70_32 *)this->f0x18_64;
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
    }
    v6 = a2->f0x8_64;
    v7 = v6 == -1;
    sub_1445edf20(a2, ((void *)(a2->f0x18_64)), v6 + 1);
    v8 = (void *)a2->f0x0_64;
    if (((v8 == NULL) | v7) == 0) {
        *(uint64_u *)(((char *)(v8)) + (v6 << 3)) = 0;
    }
    v9 = a2->f0x8_64;
    v10 = v9 - 1;
    if (v9 != 1) {
        memmove(((char *)(v8)) + 8, v8, v10 << 3);
        v8 = (void *)a2->f0x0_64;
    }
    if (v8 != NULL) {
        if (!v5) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
        *(ptr_u *)v8 = v4;
    }
    if (v5) {
        return v2;
    }
    sub_145189ef0(v4);
    return v2;
}
