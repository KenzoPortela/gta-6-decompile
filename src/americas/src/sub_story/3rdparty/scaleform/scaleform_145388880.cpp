#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145388880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14017c8d0.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/control/control_1406f6c00.h"
#include "americas/src/sub_story/game/control/control_1406f6d80.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145388a70.h"

int8_t class_1463c1d50::vf21()
{
    uint32_t v1;
    struct s_145388880_33 *v2;
    struct s_145388880_34 *v3;
    struct s_1406f6c00_0 *v4;
    struct s_1406f6d80_0 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_145388880_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return 1;
    }
    v3 = (struct s_145388880_34 *)sub_144e371c0(v1);
    if (v3 == NULL || (v3->f0x63_8 & 2) == 0) {
        sub_145388910(this, v2, 0);
        sub_145388a70(((struct s_1405184c0_32 *)(this->f0x10_64)), this->f0x320_8);
    } else {
        v4 = (struct s_1406f6c00_0 *)v2->f0x1640_64;
        if (v4 != NULL) {
            sub_1406f6c00(v4);
        }
        v5 = (struct s_1406f6d80_0 *)v2->f0x1648_64;
        if (v5 != NULL) {
            sub_1406f6d80(v5);
        }
    }
    sub_144ecf9b0();
    return 1;
}

void sub_145388910(struct class_1463c1d50 *a1, void *a2, uint8_t a3)
{
    uint128_t xmm0;
    uint32_t v1;
    uint128_t v2, v3;

    v1 = a1->f0x32c_32;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14abbef4c;
        v3 = v2;
    } else {
        v2 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v1) * 0.001f), 0, 32);
        v3 = *(uint32_u *)&g_14abbef4c;
    }
    sub_145388990(((struct s_145388990_0 *)(((char *)(a2)) + 8144)), v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.1920929e-7f), 0, 32), v3, v2), a3);
    a1->f0x32c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_145388990(struct s_145388990_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_1406f7060_0 *v1;
    struct s_140066b50_0 *v2;
    uint64_t v3, v5;
    uint8_t v4;
    uint8_t local_39;

    v1 = (struct s_1406f7060_0 *)a1->f0x908_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)))));
    v3 = sub_140066b50(v2, 0xd74d43bf);
    v4 = (uint8_t)sub_140066b50(v2, 0x7e4a226);
    if ((uint8_t)v3 != v4) {
        v5 = a1->f0x6b8_64;
        if (v5 != 0 && v5 == a1->f0x800_64 && ((uint32_t)*(uint8_t *)(v5 + ((uint32_t)v4 >> 3) + 369) >> ((uint32_t)v4 & 7)) & 1) {
            local_39 = v4;
            sub_14017c8d0(v2, 0xd74d43bf, ((uint64_t)(&local_39)), 0x8000);
        }
    }
    sub_1406f7060(v1, ((struct s_1406f7060_1 *)(((char *)((void *)a1)) + 2320)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a2, a3);
    return;
}
