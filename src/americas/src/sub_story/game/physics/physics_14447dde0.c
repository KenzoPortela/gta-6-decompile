#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14447dde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/system/system_140af4eb0.h"
#include "americas/src/sub_story/game/script/script_14447acc0.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_14447dde0(struct s_14447dde0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14447dde0_32 *v1;
    void *v2, *v4, *v8;
    uint32_t v3, v5;
    uint64_t v6;
    struct s_14447dde0_33 *v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[288];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_88[53];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14447dde0_32 *)sub_1407ba8d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 2304;
    sub_140af4eb0(v2, __noarg, __noarg, a4);
    v1->f0xb54_32 = 0;
    v3 = *(uint32_u *)&g_14a9451f4;
    if (v1->f0xb50_32 < v3) {
        v4 = (void *)sub_144d9c140(4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
        v5 = v1->f0xb54_32;
        if (v5 != 0) {
            memcpy(v4, v1->f0xb58_64, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        }
        v6 = v1->f0xb58_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v1->f0xb58_64 = (uint64_t)v4;
        v1->f0xb50_32 = v3;
    }
    sub_14057a230(local_218);
    *(uint32_u *)&local_88[16] = *(uint32_u *)&g_14a945200;
    local_228 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_228, local_88);
    v7 = (struct s_14447dde0_33 *)sub_144f1f810(a2);
    if (v7 != NULL) {
        *(uint32_u *)&local_88[16] = v7->f0x88_32;
        v8 = (void *)v7->f0x18_64;
        if (v8 == NULL) {
            local_238 = 0;
        } else {
            VCALL(v8, 4)(v8, &local_238);
        }
        *(uint128_t *)local_88 = local_238;
    }
    sub_144b01250(local_218);
    *(uint8_t *)&local_88[52] = *(uint8_t *)&local_88[52] | 8;
    sub_1408fbca0(v2, a1, local_218, (void *)v1 + 2896);
    v9 = (struct s_1450cb0e0_0 *)local_f0;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_f0);
    }
    local_f0 = 0;
    v10 = (struct s_1450cb0e0_0 *)local_f8;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_f8);
    }
    return;
}
