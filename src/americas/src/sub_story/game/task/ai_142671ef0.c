#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142671ef0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140b024a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d86d0.h"
#include "americas/src/sub_story/game/audio/audio_1455831c0.h"

int8_t sub_142671ef0(struct s_142671ef0_0 *a1, void *a2)
{
    struct s_142671ef0_32 *rax;
    uint8_t v1, v4;
    void *v2, *v3, *v5;
    uint32_t v6, v8, v9;
    struct s_142671ef0_33 *v7;
    uint8_t local_31;

    if (a1->f0x14c_8 == 0) {
        v1 = 0;
    } else {
        v1 = (int16_t)a1->f0x148_16 > -1;
    }
    v2 = a2 + 1;
    *(uint8_t *)v2 = *(uint8_t *)v2 | v1;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(v3 + 54) & 1) == 0) {
        if (*(uint8_t *)a2 != 1) {
            v4 = 1;
        } else {
            v4 = *(uint8_t *)v2 ^ 1;
        }
        return v4;
    }
    if (v1 != 0 || a1->f0x10_64 == 0) {
        v5 = v3 + 156;
        v6 = *(uint32_u *)v5;
        v7 = (struct s_142671ef0_33 *)sub_1454d86d0(v6);
        if (v7 == NULL) {
            v8 = v6;
        } else {
            if (sub_144fc4f80(v7->f0x1b0_64, 3) != 0) {
                if (v1 != 0) {
                    *(uint8_t *)a2 = 1;
                    goto L_b15;
                }
                v9 = *(uint32_u *)(sub_144fc4f80(v7->f0x1b0_64, 3) + 156);
                rax = (struct s_142671ef0_32 *)sub_1450ed6c0(v9);
                if (rax == NULL || rax->f0x14c_8 == 0) goto L_b17;
                if ((int16_t)rax->f0x148_16 > -1) {
                    *(uint8_t *)a2 = 1;
                    goto L_b17;
                }
                goto L_b17;
            }
            v8 = *(uint32_u *)v5;
        }
        rax = (struct s_142671ef0_32 *)sub_14522c450(v8);
        if (rax != NULL) {
            rax = (struct s_142671ef0_32 *)sub_1455831c0(rax->f0x1c_32, rax->f0x20_64);
            if ((uint8_t)(uint64_t)rax != 0) {
                *(uint8_t *)a2 = 1;
            }
        }
        if (v1 == 0) goto L_b17;
    L_b15:
        rax = (struct s_142671ef0_32 *)sub_144f9a620(*(uint32_u *)v5);
        if ((uint8_t)(uint64_t)rax != 0) {
            *(uint8_t *)a2 = 1;
        }
    }
L_b17:
    if (*(uint8_t *)a2 != 0) {
        if (*(uint8_t *)a2 != 1) {
            v4 = 1;
        } else {
            v4 = *(uint8_t *)v2 ^ 1;
        }
        return v4;
    }
    if (a1->f0x10_64 == 0 || *(uint8_t *)(v3 + 48) != 3) {
        if (*(uint8_t *)a2 != 1) {
            v4 = 1;
        } else {
            v4 = *(uint8_t *)v2 ^ 1;
        }
        return v4;
    }
    rax = (struct s_142671ef0_32 *)sub_144d9fa40(*(uint32_u *)(v3 + 156));
    if (rax != NULL) {
        ((int8_t (*)(FD_ANYARGS))sub_144f97b70)(rax, &local_31,   &rax);
        if (local_31 <= 1) {
            rax = (struct s_142671ef0_32 *)sub_140b024a0(v3);
            if ((uint8_t)(uint64_t)rax != 0) {
                *(uint8_t *)a2 = 1;
            }
        }
    }
    if (*(uint8_t *)a2 != 1) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)v2 ^ 1;
    }
    return v4;
}
