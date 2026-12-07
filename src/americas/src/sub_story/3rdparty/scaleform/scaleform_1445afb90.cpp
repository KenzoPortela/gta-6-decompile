#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445afb90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445863e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

int32_t class_146636f80::vf6(struct s_140008a30_3 *a2, uint8_t a3, uint64_t a4)
{
    return ((struct class_146636e50 *)(this->f0x28_64))->sub_1445afc40(((struct s_1400065c0_32 *)(this->f0x20_64)), a2, a3, a4);
}

void *class_146636f80::vf8(void *a2)
{
    struct class_146636e50 *v1;
    uint128_t v2, v3;
    uint128_t local_38;

    v1 = (struct class_146636e50 *)this->f0x28_64;
    v1->vt->vf13(v1, &local_38);
    v2 = local_38;
    v3 = v_fcmp_ole32x4(v_shuffle64x2(v2, 0, 1, 3), v2);
    if ((v_shuffle32x4(v3, v3, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        *(uint128_t *)a2 = v2;
    } else {
        this->vt->vf7(this, a2);
    }
    return a2;
}

uint64_t class_146636f80::vf15()
{
    struct class_146636e50 *v1;

    v1 = (struct class_146636e50 *)this->f0x28_64;
    return v1->vt->vf14(v1);
}

int32_t class_146636e50::sub_1445afc40(struct s_1400065c0_32 *a2, struct s_140008a30_3 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1445afc40_32 *v1;
    struct s_14456d580_0 *v2;
    bool v3, v9;
    float v4, v6, v8;
    uint128_t v5;
    uint32_t v7;
    uint64_t v10;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_1445afc40_32 *)a5;
    if (v1 == NULL || (v1->f0x6a_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_14456d580_0 *)sub_14459aa20(v1);
    }
    VCALL(&a2->f0x10_64, 5)(((char *)((void *)a2)) + 16, local_68);
    v3 = v2 == NULL;
    if (v3) {
        v4 = *(float_u *)&local_68[8];
        v5 = *(uint32_u *)local_68;
    } else {
        sub_1445863e0(v2, ((uint64_t)(local_58)), ((struct s_14007c4d0_32 *)(local_68)));
        v5 = *(uint128_t *)local_58;
        v4 = *(float_u *)&local_58[8];
        *(uint128_t *)local_68 = v5;
    }
    v6 = a3->f0x0_f32;
    if (!(v4 >= v6) || !(v6 >= as_f32((uint32_t)v5))) {
        v7 = 0;
    } else {
        v8 = a3->f0x4_f32;
        if (*(float_u *)&local_68[12] >= v8) {
            v9 = v8 >= *(float_u *)&local_68[4];
            if (__builtin_expect(!!((a4 & v9) != 1), 0)) {
                v7 = v9;
            } else {
                *(ptr_u *)local_58 = (void *)&g_1466390a0;
                *(ptr_u *)local_48 = (void *)&g_1466390d0;
                *(uint64_u *)&local_58[8] = 0;
                *(uint64_u *)&local_48[8] = 0;
                if (!(v3)) {
                    *(ptr_u *)&local_48[8] = v2;
                    v10 = (uint64_t)local_48;
                } else {
                    *(ptr_u *)&local_58[8] = (void *)&g_14abcc2f0;
                    v10 = (uint64_t)local_58;
                }
                v7 = (uint32_t)sub_14456f340(this, ((void *)(v10)), v6, v8);
            }
        } else {
            v7 = 0;
        }
    }
    if (!v3) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    return v7;
}
