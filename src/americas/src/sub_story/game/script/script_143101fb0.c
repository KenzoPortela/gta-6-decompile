#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143101fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

int32_t sub_143101fb0(struct s_143101fb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v6, v8, v9, v12, v14;
    uint8_t v2, v3;
    struct s_143101fb0_32 *v5;
    uint32_t v7, v10, v13;
    void *v11;
    uint8_t local_8d;
    uint8_t local_8c[12];
    uint8_t local_80[40];
    uint128_t local_58;

    *(uint8_t *)local_80 = 0;
    *(uint32_u *)&local_80[4] = 0;
    *(uint16_u *)&local_80[8] = 256;
    *(uint64_u *)&local_80[12] = 0xffffffffffffffff;
    *(uint128_u *)&local_80[24] = 0;
    if (a1->f0x32_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        local_58 = *(uint128_t *)((void *)a1 + 32);
        v1 = (uint8_t)sub_1452afb50(&local_58, v2, local_80) != 0 ? (uint64_t)local_80 : 0;
    }
    v3 = a1->f0x30_8;
    v4 = v1 + 8;
    v5 = (struct s_143101fb0_32 *)sub_14522f160(*(uint16_u *)(v1 != 0 ? v4 : ((v3 & 1) != 0 ? (uint64_t)&g_14a1e8a70 : (uint64_t)&g_14a1e8a20)));
    if (v5 == NULL) {
        v6 = 0x4000;
    } else {
        v7 = v5->f0xc_32;
        if (v7 == 0) {
            v6 = 0x4000;
        } else {
            local_8d = v3;
            *(uint64_u *)&local_8c[4] = a2;
            v8 = 0;
            v9 = 0;
            v10 = v7;
            do {
                v11 = (void *)(v5->f0x10_64 + v8);
                if (*(uint8_t *)(v11 + 71) != 0) goto continue_b9;
                *(uint32_u *)local_8c = 0xffffffff;
                if ((uint8_t)sub_14522ef70(v11, a1->f0x4_32, local_8c) != 0) {
                    v6 = (uint16_t)sub_1452afeb0(*(uint16_u *)(v1 == 0 ? ((local_8d & 1) != 0 ? (uint64_t)&g_14a1e8a70 : (uint64_t)&g_14a1e8a20) : v4), (uint32_t)v9);
                    v12 = sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, *(uint32_u *)(*(uint64_u *)(v11 + 16) + (uint64_t)*(uint32_u *)local_8c * 56));
                    v13 = (uint32_t)v12 << 16;
                    if ((uint32_t)(v13 + v6) == -49152) {
                        v6 = 0x4000;
                        goto L_b13;
                    }
                    *(uint32_u *)*(uint64_u *)&local_8c[4] = v13 != -65536 ? (uint32_t)(uint16_t)v12 : 0xffffffff;
                    goto L_b13;
                }
                v10 = v5->f0xc_32;
            continue_b9:
                v9 = v9 + 1;
                v8 = v8 + 88;
            } while (v9 < v10);
            v6 = 0x4000;
        }
    }
L_b13:
    *(uint32_u *)&local_80[28] = 0;
    v14 = *(uint64_u *)&local_80[32];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return v6;
}
