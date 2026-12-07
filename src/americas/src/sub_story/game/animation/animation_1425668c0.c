#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1425668c0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2310.h"
#include "americas/src/sub_story/game/animation/animation_142566100.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ad0.h"

int32_t sub_1425668c0(struct s_1425668c0_0 *a1, void *a2, struct s_1425668c0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v20;
    uint64_t v2, v3, v5, v6, v8, v12, v14, v15, v21;
    struct s_1425668c0_33 *v4;
    uint32_t v7, v11;
    uint8_t v9;
    struct s_1425668c0_32 *v10;
    struct s_1425668c0_34 *v13;
    struct s_1425668c0_36 *v16;
    struct s_1425668c0_37 *v17;
    uint16_t v18;
    int16_t v19;
    uint128_t local_68;

    v1 = (void *)a8;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450e1330(v1, 243) != 0) {
        if ((uint8_t)sub_1450e1330(v1, 16) == 0) {
            v2 = sub_1450e1330(v1, 17);
            if (a3 != NULL && (uint8_t)v2 != 0) goto L_b7;
            return 0;
        }
    }
    if (a3 == NULL) {
        return 0;
    }
L_b7:
    if ((*(uint8_t *)(a3->f0x10_64 + 360) & 0x41) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141ba2310(a1) == 0) {
        return 0;
    }
    v3 = a7;
    v4 = *(ptr_u *)&g_14a9b33c0;
    v5 = (uint16_t)v3;
    if (v5 == v4->f0x328_64 || v5 == v4->f0x2c8_64) {
        return 0;
    }
    if (v5 == v4->f0x2d0_64) {
        return 0;
    }
    v6 = a6;
    if (a1 != NULL) {
        v7 = a1->f0x30_32;
        if (((uint32_t)28 >> (v7 & 0x1f)) & 1) {
            v8 = sub_144fa4c80(a1, 40);
            if ((uint8_t)v8 != 0) {
                return 0;
            }
            v9 = a1->f0x30_8;
        } else {
            v9 = v7;
        }
        if (v9 != 3) {
            v10 = (struct s_1425668c0_32 *)a3->f0x10_64;
        } else {
            if ((uint8_t)sub_140f7a970(v6) == 0) {
                return 0;
            }
            v10 = (struct s_1425668c0_32 *)a3->f0x10_64;
            v11 = a1->f0x9c_32;
            if ((uint8_t)sub_145ed9ad0(v10, v11) == 0) {
                return 0;
            }
            v12 = sub_144ef6280(v11);
            if (v12 != 0) {
                if ((*(uint8_t *)(v12 + 74) & 2) != 0 || (*(uint8_t *)(v12 + 214) & 2) != 0) {
                    return 0;
                }
            }
        }
        if ((v10->f0x168_8 & 0x40) == 0) {
            v13 = *(ptr_u *)&g_14a9b33c0;
            v14 = v13->f0x10_64 & v3;
            if (v14 >= v13->f0x18_32) {
                v14 = 0;
            }
            if ((uint8_t)sub_144dd7660(*(uint32_u *)(v13->f0x20_64 + v13->f0x1c_32 * v14 + 64), 2) != 0) {
                return 0;
            }
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v15 + 8) == (uint16_t)(v6 >> 16)) {
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 22))(v16, a2)   != 0) {
                        v17 = (struct s_1425668c0_37 *)v16->f0x1a8_64;
                        if (v17 != NULL) {
                            v18 = (uint16_t)sub_140193d70(v16, v6, 1);
                            if (v18 != 0xffff) {
                                v19 = *(uint16_u *)(*(uint64_u *)(v16->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v18 * 5) << 4) + 72);
                                if (v19 != -1 && (*(uint8_t *)(v17->f0x20_64 + (int64_t)v19 * 112) & 2) != 0) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        v20 = (void *)a1->f0x20_64;
        if (v20 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 16))(v20, &g_1492dfb50)   != 0) {
                return 0;
            }
        }
    }
    local_68 = *(uint128_t *)a5;
    v21 = sub_142566100(a1, a2, a3, a4, &local_68, v6, v3, v1);
    return v21;
}
