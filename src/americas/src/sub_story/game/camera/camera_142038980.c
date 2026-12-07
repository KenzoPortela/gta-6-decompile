#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142038980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b76c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b7730.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/peds/peds_1407bb4b0.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"

void *sub_142038980(struct class_1464765b0 *a1, struct s_142038980_1 *a2, void *a3)
{
    uint8_t v1, v2, v3, v5;
    struct s_1407b7730_0 *v4;
    uint32_t v6, v8;
    struct s_1407b7730_0 *v7;
    uint64_t v9;
    uint128_t v10;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[20];
    uint8_t local_58[20];

    v1 = *(uint8_t *)(a3 + 5712);
    if (v1 == 255) {
        v2 = *(uint8_t *)(a3 + 5713);
        if (v2 == 255) {
            return NULL;
        }
        v3 = v2;
        v4 = NULL;
    } else {
        v4 = (struct s_1407b7730_0 *)sub_14528cc50(a3 + (uint64_t)v1 * 24 + 64);
        v5 = *(uint8_t *)(a3 + 5713);
        if (v5 == 255) {
            if (v4 == NULL) {
                return NULL;
            }
            v6 = a2->f0x9c_32;
            local_88 = *(uint128_t *)((void *)a2 + 112);
            sub_1407b75e0(local_b8, &local_88, v6);
            return (void *)v4;
        }
        v3 = v5;
    }
    v7 = (struct s_1407b7730_0 *)sub_14528cc50(a3 + (uint64_t)v3 * 24 + 64);
    if (v4 == NULL) {
        return (void *)v7;
    }
    v8 = a2->f0x9c_32;
    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_1407b75e0(local_b8, &local_98, v8);
    if (v7 == NULL) {
        return (void *)v4;
    }
    if (a1->f0x34_8 == 0) {
        v9 = 0;
    } else {
        if ((uint8_t)sub_1407b76c0((void *)a1 + 32, local_a8) == 0) {
            return (void *)v4;
        }
        v9 = (uint64_t)local_a8;
    }
    sub_1407bb4b0(v4, local_58, local_b8, v9);
    sub_1407bb4b0(v7, local_78, local_b8, a1->f0x34_8 == 0 ? 0 : (uint64_t)local_a8);
    v10 = *(uint32_u *)&local_78[16];
    v4 = ((uint8_t)(v_fcmp_olt32x4(0, v10) & v_fcmp_olt32x4(v10, (uint128_t)*(uint32_u *)&local_58[16])) & 1) != 0 ? (struct s_1407b7730_0 *)v7 : v4;
    return (void *)v4;
}
