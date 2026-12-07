#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b816e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/scene/scene_141331700.h"
#include "americas/src/sub_story/game/scene/scene_141331840.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_145b816e0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    return sub_145b81710(a1, a2, a3, 1, 0, &g_14678d1bb);
}

int32_t sub_145b81710(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3, v5;
    uint64_t v4, v6, v16;
    struct s_145b81710_32 *v7;
    uint32_t v8, v9, v15;
    int32_t v10, v17;
    bool v11;
    uint128_t v12, v13;
    struct s_145b81710_33 *v14;
    struct s_145b81710_35 *v18;
    uint8_t local_80ac[4];
    uint8_t local_80a8[8];
    uint64_t local_80a0;
    uint128_t local_8098;
    uint8_t local_8088[16];
    uint128_t local_8078;
    uint128_t local_8068;
    uint8_t local_8058[32788];

    __chkstk();
    v1 = (void *)a6;
    *(uint32_u *)local_80ac = a4;
    if (((uint8_t)a4 & 1) == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v2 = (void *)sub_1415a98f0(a1);
        v3 = v2 != NULL;
    }
    if (v1 == NULL) {
        *(uint64_u *)local_80a8 = 0;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)v1;
        *(uint64_u *)local_80a8 = 0;
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v6);
            *(uint64_u *)local_80a8 = (v6 & 0xffffffffffffff00) | 1;
            v4 = (uint32_t)v6;
        } else {
            v4 = 0;
        }
    }
    v7 = (struct s_145b81710_32 *)sub_1408bc530(a2);
    if (a3 == 0 || v7 == NULL) {
        return 0;
    }
    if (((uint8_t)((*(uint32_u *)local_80ac & 2) >> 1) | v3) == 0) {
        return 0;
    }
    v8 = a3 - 1;
    if (v8 > 2) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)(g_146536c30 + ((uint64_t)v8 << 2));
    }
    v10 = v7->f0x2c_32;
    v11 = v3 == 0;
    if (v11) {
        v12 = 0;
        v13 = 0x4479c000;
    } else {
        VCALL(v2, 13)(v2, &local_8078, local_8058);
        v9 = v9 | 0x800;
        v12 = local_8078;
        v13 = *(uint32_u *)local_8058;
    }
    *(uint8_t *)&g_149e257f8 = 1;
    *(uint32_u *)&local_8058[32768] = 0;
    local_8068 = v12;
    sub_140d78c40(local_8058, v9, &local_8068, v13);
    *(uint64_u *)&local_8058[32776] = 0;
    *(uint32_u *)&local_8058[32784] = 0;
    v14 = (struct s_145b81710_33 *)sub_140d78800(local_8058);
    if (v14 == NULL) {
        v15 = 0;
        *(uint8_t *)&g_149e257f8 = 0;
        return v15;
    }
    local_80a0 = v4;
    if (v10 > 255) {
        v15 = 0;
        *(uint8_t *)&g_149e257f8 = 0;
        return v15;
    }
    v16 = a5;
    v17 = 256 - v10;
    v15 = 0;
    do {
        if ((*(uint8_t *)local_80ac & 2) != 0) {
            if (!(((uint32_t)28 >> (v14->f0x30_32 & 0x1f)) & 1)) goto continue_b20;
            if ((v14->f0xe8_32 & 0x380000) != 0x180000) goto continue_b20;
        }
        if (v16 != 0) {
            v18 = (struct s_145b81710_35 *)sub_144e929d0(*(uint32_u *)(v14->f0x20_64 + 92));
            if (v18 == NULL) goto continue_b20;
            if (v18->f0x60_64 != v16) goto continue_b20;
        }
        if (*(uint8_t *)local_80a8 != 0) {
            if ((uint8_t)sub_14267ea90(v14, local_80a0) == 0) goto continue_b20;
        }
        if (!v11) {
            local_8098 = *(uint128_t *)((void *)v14 + 112);
            sub_144dc3790(&local_8098, local_8088);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, local_8088)   == 0) goto continue_b20;
        }
        sub_140445690(v14, 0);
        v15 = v15 + (uint8_t)sub_141331840(v7, v14);
    continue_b20:
        v14 = (struct s_145b81710_33 *)sub_140d78800(local_8058);
    } while (v14 != NULL && (int32_t)v15 < v17);
    *(uint8_t *)&g_149e257f8 = 0;
    return v15;
}
