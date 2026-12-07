#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b9b490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/task/ai_141abd990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"

void class_1465b7d20::sub_140b9b490(struct s_1400016d0_33 *a2)
{
    void *v1, *v2;
    struct s_140b9b490_32 *v3;
    uint128_t v4;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = ((char *)((void *)this)) + 224;
    sub_140b9b560(((struct s_140b9b560_0 *)(v1)), 0);
    v2 = ((char *)((void *)this)) + 240;
    sub_140b9b560(((struct s_140b9b560_0 *)(v2)), 0);
    v3 = (struct s_140b9b490_32 *)sub_140b9b700(a2);
    if (v3 != NULL) {
        VCALL(v3, 71)(v3, local_58);
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v4 = local_68;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v4, *(uint128_u *)&local_58[16]) & v_fcmp_ole32x4(*(uint128_t *)local_58, v4)) & 7) == 0) {
            sub_140b9b560(((struct s_140b9b560_0 *)(v1)), ((struct s_140032130_34 *)(v3)));
            sub_140b9b560(((struct s_140b9b560_0 *)(v2)), ((struct s_140032130_34 *)(sub_1408309c0(((struct s_1400016d0_33 *)(this->f0xe8_64))))));
        }
    }
    return;
}

void sub_140b9b560(struct s_140b9b560_0 *a1, struct s_140b9b560_1 *a2)
{
    struct s_140b9b560_1 *v1;
    struct s_140b9b560_32 *v2;
    uint32_t v3, v4, v10, v12, v16;
    void *v5, *v6, *v7;
    uint16_t v8, v9, v11, v17, v18;
    struct s_1450cb0c0_0 *v13;
    struct s_140b9b560_33 *v14;
    uint64_t v15;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_140b9b560_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = (void *)v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + (uint64_t)v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? (uint64_t)v6 + v4 * v8 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        sub_145515410(v2, v7);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v13 = (struct s_1450cb0c0_0 *)sub_141abd990();
        sub_1450cb0c0(v13, ((char *)((void *)a1)) + 8, a2->f0x8_16);
        v14 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
        v15 = v14->f0x0_64;
        v16 = v14->f0x8_32;
        v17 = ((uint64_t)v13 - v15) / v16;
        v18 = a2->f0x8_16;
        if (v18 != 0xffff) {
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v14->f0x28_64 + ((uint32_t)v18 >> 3)) >> ((uint32_t)v18 & 7)) & 1 ? v15 + v16 * v18 : 0) + 8) = v17;
        }
        a2->f0x8_16 = v17;
        a1->f0x0_16 = v17;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}
