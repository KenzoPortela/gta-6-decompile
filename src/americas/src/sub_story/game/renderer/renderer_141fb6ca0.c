#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6ca0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_141fb6ca0(struct s_141fb6ca0_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v17;
    uint64_t v3, v6, v13, v19;
    uint32_t v4, v5, v10, v16;
    struct s_144eb5520_1 *v7;
    struct s_141fb6ca0_32 *v8;
    uint16_t v9, v15;
    bool v11, v12;
    struct s_141fb6ca0_33 *v14;
    struct s_141fb6ca0_34 *v18;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    if (v1 >= (int32_t)(a1->f0x88_32 - 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = a1->f0x68_64 + ((int64_t)v1 << 2);
    v4 = *(uint32_u *)v3;
    v5 = *(uint32_u *)(v3 + 4);
    v6 = (uint64_t)v4 & 0xffff;
    if (v6 == 0xffff) {
        v7 = NULL;
    } else if ((uint32_t)v6 > 4799) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)(v2 + (v6 << 3) + 3120);
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x8_16;
            v10 = v4 >> 16;
            v11 = v9 != 0;
            v12 = v8->f0x48_16 != 0;
            if (v10 >= v9 || (v11 | v12) == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_144eb5520_1 *)((uint64_t)v10 * 52 + v8->f0x0_64);
            }
        }
    }
    v13 = (uint64_t)v5 & 0xffff;
    if (v13 == 0xffff || (uint32_t)v13 > 4799) {
        return 0;
    }
    v14 = *(ptr_u *)(v2 + (v13 << 3) + 3120);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x8_16;
    if (((v14->f0x48_16 != 0) | (v15 != 0)) != 1) {
        return 0;
    }
    v16 = v5 >> 16;
    if (v16 >= v15 || v7 == NULL) {
        return 0;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = (struct s_141fb6ca0_34 *)sub_144eb5520(v2, v7, v17 + (uint64_t)v16 * 52);
    if (v18 != NULL && (v18->f0x14_8 & 0x20) != 0) {
        local_38 = *(uint128_t *)a2;
        v19 = sub_14310cab0(&local_38, v4, v5);
        return v19;
    }
    return 0;
}
