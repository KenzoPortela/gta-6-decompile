#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e8d0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void *class_146632120::vf7(void *a2, struct s_1407755c0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14025e8d0_32 *v1, *v3;
    uint64_t v2;
    struct s_14503e5b0_0 *v4;
    void *v5;
    struct s_14503e5c0_0 *v6;
    struct s_14503e5c0_0 *v7;
    uint8_t local_e0[145];

    v1 = (struct s_14025e8d0_32 *)this->f0x48_64;
    v2 = VCALL(v1, 6)(v1);
    v3 = (struct s_14025e8d0_32 *)this->f0x48_64;
    v4 = (struct s_14503e5b0_0 *)this->f0x50_64;
    *(uint32_u *)&local_e0[8] = 1;
    *(ptr_u *)local_e0 = (void *)&g_1466342a0;
    if (v3 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(v3)));
    }
    v5 = (void *)a5;
    *(ptr_u *)&local_e0[16] = v3;
    if (v4 != NULL) {
        sub_14503e5b0(v4);
    }
    *(ptr_u *)&local_e0[24] = v4;
    *(uint32_u *)&local_e0[32] = a4;
    *(uint32_u *)&local_e0[36] = v2;
    *(v256_u *)&local_e0[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[52] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e0[84] = 0x3f800000;
    *(uint8_t *)&local_e0[88] = 0;
    *(uint32_u *)&local_e0[92] = v2;
    *(v256_u *)&local_e0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[108] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e0[140] = 0x3f800000;
    *(uint8_t *)&local_e0[144] = 0;
    if (v5 != NULL) {
        sub_144570ab0(a2, ((struct class_1466342a0 *)(local_e0)), a3, v5, a6);
    } else {
        sub_140773400(a2, ((struct class_1466345d0 *)(local_e0)), a3);
    }
    *(ptr_u *)local_e0 = (void *)&g_1466342a0;
    v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_e0[24]));
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    v7 = ((struct class_146568df0 *)(*(ptr_u *)&local_e0[16]));
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    return a2;
}
