#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d603b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/audio/audio_142a23500.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5bd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_14583bda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ec70.h"

void *sub_144d603b0(void *a1, struct s_144d603b0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146742ba0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_61(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146742ba0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146742ba0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

void sub_144d60450(uint64_t a1, uint64_t a2, struct s_144d60450_2 *a3, uint64_t a4)
{
    struct s_144d604d0_0 *v1;
    struct s_144d60450_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d604d0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d604d0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d60450_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d604d0(struct s_144d604d0_0 *a1, void *a2)
{
    struct s_144d604d0_32 *v1;
    struct s_144d604d0_34 *v2;
    struct s_144d604d0_35 *v3;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_144d604d0_32 *)a1->f0x28_64;
    v2 = (struct s_144d604d0_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146742980 *)((struct class_146742980 *)v2))->ctor(v1);
    }
    v3 = (struct s_144d604d0_35 *)a1->f0x40_64;
    sub_144d5c8d0(v3->f0x20_32, &local_30);
    sub_144d5c8d0(v3->f0x24_32, &local_38);
    sub_140019da0(v3->f0x1c_32, &local_3c);
    sub_144d5cb50(((struct s_14003aff0_32 *)(v2->f0x40_64)), local_30);
    sub_144d5cb80(((struct s_140040480_32 *)(v2->f0x40_64)), local_38);
    sub_144d5cbc0(((struct s_140057c80_38 *)(v2->f0x40_64)), local_3c);
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    return;
}

struct class_146742980 *class_146742980::ctor(struct class_14663e220 *a2)
{
    struct class_14663bde0 *v1;
    struct class_14674ac30 *v2, *v4;
    uint32_t v3;

    ((struct class_146742700 *)((struct class_146742700 *)this))->ctor(a2);
    this->vt = ((struct class_146742980_vtbl *)((void *)&g_146742980));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_14674ac30 *)v1->vt->vf10__purecall(v1, 80, 0);
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 0;
    v2->f0x14_8 = 0;
    *(uint64_u *)&v2->f0x20_32 = 0x42c8000042c80000;
    *(uint64_u *)(((char *)((void *)v2)) + 40) = 0;
    v2->f0x30_64 = 0xff0000003f800000;
    *(uint128_u *)(((char *)((void *)v2)) + 64) = 0;
    v2->f0x38_32 = 0;
    v2->f0x18_32 = 0;
    v2->vt = ((struct class_14674ac30_vtbl *)((void *)&g_14674ac30));
    v3 = (uint32_t)sub_145389d90(4.0f);
    v2->f0x20_32 = v3;
    v2->f0x24_32 = v3;
    v2->f0x1c_32 = 1;
    v4 = (struct class_14674ac30 *)this->f0x40_64;
    if (v4 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    this->f0x40_64 = (uint64_t)v2;
    return this;
}

void class_146742980::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint32_t v1, v4;
    struct s_144d60640_33 *v2;
    struct s_144d60640_35 *v3;
    uint8_t local_4c[4];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    *(uint32_u *)local_4c = 1;
    local_40 = 0x4010000000000000;
    local_48 = 0x4010000000000000;
    if (a2 < 4) {
        if (a2 == 0) {
            v1 = 1;
        } else {
            sub_140d3f3e0(a3, local_38, &local_40);
            if (*(uint8_t *)local_38 != 1) {
                return;
            }
            if (a2 != 1) {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_38, &local_48);
                if (*(uint8_t *)local_38 != 1) {
                    return;
                }
                if (a2 != 3) {
                    v1 = 1;
                } else {
                    sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 64)), local_38, local_4c);
                    if (*(uint8_t *)local_38 != 1) {
                        return;
                    }
                    v1 = *(int16_u *)local_4c;
                }
            } else {
                v1 = 1;
            }
        }
        sub_144d5cb50(((struct s_14003aff0_32 *)(this->f0x40_64)), local_40);
        sub_144d5cb80(((struct s_140040480_32 *)(this->f0x40_64)), local_48);
        sub_144d5cbc0(((struct s_140057c80_38 *)(this->f0x40_64)), v1); return;
    }
    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
    sub_1445daf30(v2, local_38);
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_61(struct class_14663eae8 *a2)
{
    this->ctor_120(a2, ((struct s_140df03f0_2 *)(&g_146733b68)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146742ba0 *class_146742ba0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146742800 *)((struct class_146742800 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733b68)));
    this->vt = ((struct class_146742ba0_vtbl *)((void *)&g_146742ba0));
    return this;
}

uint64_t class_146742ba0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d607d0_2 *a3)
{
    struct class_146742980 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146742980 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146742980 *)(v1))->ctor(a3);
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
