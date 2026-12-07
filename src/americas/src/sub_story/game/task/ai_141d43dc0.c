#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d43dc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9310.h"
#include "americas/src/sub_story/game/renderer/renderer_141415480.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/renderer/renderer_1425314f0.h"
#include "americas/src/sub_story/game/physics/physics_14300d490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"

int8_t sub_141d43dc0(struct class_1462e68f0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v6, *v7, *v17, *v18, *v24, *v25, *v33;
    uint32_t v3, v15, v16, v21, v28, v29, v30, v31;
    struct s_141d43dc0_32 *v4;
    struct s_140d154f0_0 *v5;
    uint64_t v8, v9, v12, v19, v20, v26, v27, v32;
    int64_t v10;
    struct s_141d43dc0_33 *v11;
    uint8_t v13;
    struct s_141d43dc0_34 *v14;
    struct s_141d43dc0_35 *v22;
    int32_t v23;
    uint64_t local_228;
    uint32_t local_21c;
    uint8_t local_218[424];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint128_t *)a4 = 0;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f80000000000000;
    *(uint32_u *)v1 = 0;
    if (((a3 == 0) | (a1 == NULL)) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    local_228 = (uint64_t)a4;
    v4 = (struct s_141d43dc0_32 *)sub_144eaa5a0(v3);
    if (v4 == NULL) {
        v5 = (struct s_140d154f0_0 *)sub_144fa4a90(v3);
        if (v5 == NULL) {
            return 0;
        }
        sub_140d154f0(v5, local_218);
        if (*(uint32_u *)local_218 == 0) {
            return 0;
        }
        sub_140d154f0(v5, &local_21c);
        v6 = (void *)sub_140081790(local_21c);
    } else {
        v6 = (void *)v4->f0x28_64;
    }
    if (v6 == NULL) {
        return 0;
    }
    sub_1450e1570(local_218, v6, a2);
    v7 = (void *)sub_141092ec0(local_218);
    *(uint32_u *)&local_218[412] = 0;
    v8 = *(uint64_u *)&local_218[416];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v9 = *(uint64_u *)&local_218[384];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    if (v7 == NULL) {
        return 0;
    }
    v10 = a3;
    v11 = (struct s_141d43dc0_33 *)sub_14182f450(v7, 1, a3);
    if (v11 == NULL) {
        v12 = sub_141347610(a3);
        v13 = (uint8_t)sub_1450e1330(v6, 10);
        if ((uint8_t)v12 == v13) {
            return 0;
        }
        if (v13 == 0) {
            sub_14149f8e0(local_218, a3);
        } else {
            sub_14300d490(local_218, a3);
        }
        v11 = (struct s_141d43dc0_33 *)sub_14182f450(v7, 1, *(uint32_u *)local_218);
        if (v11 == NULL) {
            return 0;
        }
    }
    v14 = *(ptr_u *)&g_148568370;
    if (v14 == NULL) {
        return 0;
    }
    v15 = v11->f0xc_32;
    if (v15 == 0) {
        return 0;
    }
    if (v14->f0x20_8 != 1 || v14->f0x21_8 == 1) {
        v16 = v14->f0x14_32;
        if (v16 == 0) {
            return 0;
        }
        v17 = (void *)v14->f0x18_64;
        v18 = *(ptr_u *)&g_14ab83ec0;
        v19 = (uint64_t)v16 << 2;
        v20 = 0;
        for (;;) {
            v21 = *(uint32_u *)(v17 + v20);
            v22 = v18 + v21;
            if (*(uint32_u *)((v21 != 0 ? (uint64_t)v22 : (uint64_t)v21) + 32) == v15) break;
            v20 = v20 + 4;
            if (v19 == v20) {
                return 0;
            }
        }
    } else {
        v23 = v14->f0x14_32 - 1;
        if (v23 < 0) {
            return 0;
        }
        v24 = (void *)v14->f0x18_64;
        v25 = *(ptr_u *)&g_14ab83ec0;
        v26 = 0;
        v27 = (uint32_t)v23;
        for (;;) {
            v28 = (uint32_t)(v26 + v27) >> 1;
            v29 = *(uint32_u *)(v24 + ((uint64_t)v28 << 2));
            v22 = v25 + v29;
            v30 = *(uint32_u *)((v29 != 0 ? (uint64_t)v22 : (uint64_t)v29) + 32);
            if (v30 == v15) break;
            if (v30 > v15) {
                v27 = v28 - 1;
            } else {
                v26 = v28 + 1;
            }
            if ((int32_t)v26 > (int32_t)v27) {
                return 0;
            }
        }
    }
    if (v22 != NULL && v22->f0x19_8 == 1) {
        sub_1425314f0(local_218, v22, 0, a1);
        v31 = *(uint32_u *)local_218;
        *(uint32_u *)v1 = v31;
        v32 = sub_141415480(a1, v31);
        sub_1413f9310(local_218, v22, a1, (uint32_t)v32);
        v33 = (void *)local_228;
        *(uint128_t *)v33 = *(uint128_t *)&local_218[16];
        *(uint128_t *)v2 = *(uint128_t *)local_218;
        return 1;
    }
    return 0;
}
