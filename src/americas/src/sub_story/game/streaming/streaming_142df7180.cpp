#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142df7180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/system/system_14193c070.h"
#include "americas/src/sub_story/game/peds/peds_142d5adc0.h"
#include "americas/src/sub_story/game/task/ai_142ddd100.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/task/ai_142de5520.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

int8_t class_14637e340::vf4()
{
    struct s_142df7180_32 *v1;
    uint64_t v2;

    v1 = (struct s_142df7180_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if ((uint8_t)sub_140ae3cd0(v1->f0x214_32) != 0) {
            return 0;
        }
    }
    v2 = sub_142df7600(((struct s_14088e740_33 *)(v1)));
    return (this->f0xdc_32 == 0) & (uint8_t)v2;
}

int32_t class_14637e340::vf7()
{
    struct s_142df71d0_32 *v1;
    uint64_t v2;
    uint32_t local_d8;
    uint8_t local_58[72];

    sub_140ae4a50(((struct s_140ae4a50_0 *)(&local_d8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_140ae40b0(((struct class_14637e0e0 *)(this)), ((struct s_140ae40b0_1 *)(&local_d8)));
    v1 = (struct s_142df71d0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140083270(v1->f0x18c_32) != 0) {
            local_d8 = 0xc77f0ba6;
        }
    }
    v2 = sub_140ae45c0(((struct s_1400b9980_0 *)(&local_d8)), this->f0xd8_32);
    this->f0xd8_32 = v2;
    return v2;
}

void *class_14637e340::vf23(void *a2)
{
    uint32_t local_1c;

    sub_142ddd100(((struct class_14637bdf0 *)(this)), &local_1c);
    if (local_1c == 0) {
        *(uint32_u *)a2 = 0x63ceaa8b;
    } else {
        sub_142ddd100(((struct class_14637bdf0 *)(this)), a2);
    }
    return a2;
}

int32_t class_14637e340::vf26()
{
    uint32_t v1;

    v1 = (uint8_t)sub_142df7600(((struct s_14088e740_33 *)(this->f0x10_64))) != 0 ? (uint32_t)1 : 208;
    return v1;
}

uint64_t class_14637e340::vf28(uint64_t a2, struct s_1400ca9a0_35 *a3)
{
    uint64_t v1;

    v1 = sub_142dddbe0(a3->f0x28_32);
    return this->vt->vf33__purecall(this, v1, 0xde0b3901);
}

uint64_t class_14637e340::vf29(uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142df72f0_33 *v3;
    struct s_142df72f0_34 *v4, *v5;

    v1 = *(uint32_u *)a3;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_142df72f0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (struct s_142df72f0_34 *)v3->f0x48_64;
            if (((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) == 0) {
                v5 = v4->f0x30_8 == 3 ? v4 : NULL;
                return this->vt->vf33__purecall(this, v5, 0xde0b3901);
            }
        }
    }
    v5 = NULL;
    return this->vt->vf33__purecall(this, v5, 0xde0b3901);
}

uint64_t class_14637e340::vf30()
{
    uint64_t rdx;

    return this->vt->vf33__purecall(this, rdx, 0xde0b3901);
}

void class_14637e340::vf33(struct s_1400016d0_33 *a2, int32_t a3)
{
    uint64_t v1;
    struct s_142df7480_0 *v2;

    if (!(a3 > 495321213)) {
        if (a3 != -569689855) {
            if (a3 != 317952361) {
                return;
            }
            if (this->f0xdc_32 != 0) goto L_b16;
            sub_14193c220(((struct class_14637e0e0 *)(this)), 1);
            goto L_b16;
        }
        if (this->f0xdc_32 == 3) goto L_b16;
        v1 = 3;
    } else {
        if (a3 == 857747343) {
            sub_141857b00(((struct class_14637e0e0 *)(this)));
            sub_141248390(((struct class_14637e0e0 *)(this)), a2, (uint32_t)a3); return;
        }
        if (a3 != 495321214) {
            return;
        }
        if (this->f0xdc_32 == 2) goto L_b16;
        v1 = 2;
    }
    sub_14193c220(((struct class_14637e0e0 *)(this)), v1);
    if (a2 != NULL) {
        v2 = (struct s_142df7480_0 *)this->f0x10_64;
        if (v2 != NULL) {
            sub_142df7480(v2, a2, this);
        }
        sub_142df75e0(a2);
    }
L_b16:
    if (this->f0x68_32 == 0) {
        sub_141248390(((struct class_14637e0e0 *)(this)), a2, (uint32_t)a3); return;
    }
    sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, (uint32_t)a3); return;
}

void class_14637e340::vf69()
{
    sub_1412482b0(((struct class_14637e0e0 *)(this)), 1);
    sub_141857b00(((struct class_14637e0e0 *)(this))); return;
}

void class_14637e340::vf70()
{
    sub_141857b00(((struct class_14637e0e0 *)(this))); return;
}

void sub_142df7480(struct s_142df7480_0 *a1, struct s_142df7480_1 *a2, struct class_14637e340 *a3)
{
    uint32_t v1, v14, v16;
    uint64_t v2, v5, v6, v7, v11, v12;
    uint16_t v3, v9;
    void *v4, *v10;
    struct s_142df7480_32 *v8;
    struct s_142df7480_33 *v13;
    struct s_142df7480_34 *v15;
    struct s_142df7480_35 *v17;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = sub_144f3aef0(v1);
        if (v2 != 0) {
            sub_1414a6cf0(((void *)(v2 + 1232)), 82, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
        }
    }
    v3 = a1->f0x28_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x20_64;
        v5 = (uint32_t)v3 << 3;
        if (a3 == NULL) {
            v6 = 0;
            do {
                sub_142de5520(((struct class_14637e0e0 *)(*(uint64_u *)(((char *)(v4)) + v6))), 1, 0);
                v6 = v6 + 8;
            } while (v5 != v6);
        } else {
            v7 = 0;
            do {
                v8 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v4)) + v7)));
                if (v8->f0x100_64 == (uint64_t)a3) {
                    sub_142de5520(v8, 1, 0);
                }
                v7 = v7 + 8;
            } while (v5 != v7);
        }
    }
    v9 = a1->f0xf8_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a1->f0xf0_64;
    v11 = (uint32_t)v9 << 3;
    v12 = 0;
    do {
        v13 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v10)) + v12)));
        v13->f0x1c_32 = 0;
        if ((uint8_t)sub_1406e5f20(v13, 1, 0) == 0) goto continue_b21;
        v14 = v13->f0x10_32;
        if (v14 == 0x1ffff) goto continue_b21;
        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
        if ((~v16 & v15->f0x30_32) != 0) goto continue_b21;
        if ((v16 & 0x7fe0000) != (v14 & 0xfffe0000) || v15->f0x0_64 == 0) goto continue_b21;
        v17 = (struct s_142df7480_35 *)a1->f0x438_64;
        if (v17 != NULL) {
            sub_143023720(v17->f0x34_32, ((void *)(v17->f0x38_64)));
        }
    continue_b21:
        v12 = v12 + 8;
    } while (v11 != v12);
    return;
}

void sub_142df75e0(struct s_142d5add0_0 *a1)
{
    uint32_t local_4;

    local_4 = 0xfc5607a;
    sub_142d5adc0(a1, &local_4);
    return;
}

int8_t sub_142df7600(struct s_142df7600_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || (a1->f0x221_8 & 0x10) == 0), 1)) {
        return 1;
    }
    return 0;
}
