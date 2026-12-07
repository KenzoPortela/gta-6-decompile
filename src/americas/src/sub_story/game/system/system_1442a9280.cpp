#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442a9280.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c3a0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/scene/scene_144ffa940.h"

int8_t sub_1442a9280(struct class_14640b1a0 *a1, struct s_1442a9280_1 *a2)
{
    uint32_t v1;
    struct s_1442a9280_33 *v2;
    int32_t v3, v8, v13, v18, v23;
    void *v4, *v9, *v14, *v19, *v24;
    uint64_t v5, v6, v10, v11, v15, v16, v20, v21, v25, v26;
    bool v7, v12, v17, v22, v27;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (uint32_t)a2->f0x1a_8 - 1;
    if (v1 > 4) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_1442a9280_33 *)((struct class_14640b1a0 *)(a1))->vf0((uint64_t)(208));
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v2->f0x8_64;
        v5 = (int64_t)v3 * 320 - 320;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(((char *)(v4)) + v6 + 128) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v7);
            if (v7) {
                return (uint64_t)v2;
            }
            if (v5 != v6) {
                v6 = v6 + 320;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    case 1:
        v2 = (struct s_1442a9280_33 *)((struct class_146636ac0 *)((struct class_146636ac0 *)a1))->vf24((uint64_t)(208));
        v8 = v2->f0x4_32;
        if (v8 == 0) {
            return 0;
        }
        v9 = (void *)v2->f0x8_64;
        v10 = (int64_t)v8 * 464 - 464;
        v11 = 0;
        for (;;) {
            v12 = *(uint64_u *)(((char *)(v9)) + v11) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v12);
            if (v12) {
                return (uint64_t)v2;
            }
            if (v10 != v11) {
                v11 = v11 + 464;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    case 2:
        v2 = (struct s_1442a9280_33 *)((void * (*)(FD_ANYARGS))sub_144ffa940)(a1, 208);
        v13 = v2->f0x4_32;
        if (v13 == 0) {
            return 0;
        }
        v14 = (void *)v2->f0x8_64;
        v15 = (int64_t)v13 * 208 - 208;
        v16 = 0;
        for (;;) {
            v17 = *(uint64_u *)(((char *)(v14)) + v16) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v17);
            if (v17) {
                return (uint64_t)v2;
            }
            if (v15 != v16) {
                v16 = v16 + 208;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    case 3:
        v2 = (struct s_1442a9280_33 *)((void * (*)(FD_ANYARGS))sub_142a60f90)(a1, 208);
        v18 = v2->f0x4_32;
        if (v18 == 0) {
            return 0;
        }
        v19 = (void *)v2->f0x8_64;
        v20 = (int64_t)v18 * 176 - 176;
        v21 = 0;
        for (;;) {
            v22 = *(uint64_u *)(((char *)(v19)) + v21) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v22);
            if (v22) {
                return (uint64_t)v2;
            }
            if (v20 != v21) {
                v21 = v21 + 176;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    case 4:
        v2 = (struct s_1442a9280_33 *)((void * (*)(FD_ANYARGS))sub_144ded1e0)(a1, 208);
        v23 = v2->f0x4_32;
        if (v23 == 0) {
            return 0;
        }
        v24 = (void *)v2->f0x8_64;
        v25 = (int64_t)v23 * 112 - 112;
        v26 = 0;
        for (;;) {
            v27 = *(uint64_u *)(((char *)(v24)) + v26 + 80) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v27);
            if (v27) {
                return (uint64_t)v2;
            }
            if (v25 != v26) {
                v26 = v26 + 112;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    default:
        __unreachable();
    }
}
