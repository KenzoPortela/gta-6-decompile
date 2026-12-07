#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458637d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_141abd990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"

void sub_1458637d0(struct s_1458637d0_0 *a1, struct s_1458637d0_1 *a2)
{
    struct s_1458637d0_1 *v1;
    struct s_1458637d0_33 *v2;
    uint32_t v3, v4, v10, v12, v16;
    void *v5, *v6, *v7;
    uint16_t v8, v9, v11, v17, v18;
    struct s_1450cb0c0_0 *v13;
    struct s_1458637d0_32 *v14;
    uint64_t v15;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = (struct s_1458637d0_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbf370;
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = (void *)v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(v5 + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + (uint64_t)v6 : 0);
        v8 = *(uint16_u *)(v7 + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(v7 + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(v7 + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? (uint64_t)v6 + v4 * v8 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        sub_145515410(v2, v7);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v13 = (struct s_1450cb0c0_0 *)sub_141abd990();
        sub_1450cb0c0(v13, (void *)a1 + 8, a2->f0x8_16);
        v14 = *(ptr_u *)&g_14abbf370;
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
    sub_144d9dab0(&g_14abbf350); return;
}
