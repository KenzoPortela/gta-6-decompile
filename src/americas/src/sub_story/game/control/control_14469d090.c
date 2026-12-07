#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14469d090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t sub_14469d090(struct s_14469d090_0 *a1, struct s_14469d090_1 *a2, struct s_14469d090_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;
    float v4, v6;
    struct s_14469d090_33 *v5;
    struct s_14469d090_34 *v7;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xa9f_8 & 0x20) == 0) {
        return v1;
    }
    if (sub_1413a8340(a1->f0x220_32, a1->f0x270_8) != (uint64_t)a2) {
        return v1;
    }
    if ((a3 != NULL && (a3->f0xbd_8 & 2) != 0) || a2 == NULL || a2->f0x30_8 != 3) {
        return v1;
    }
    sub_140c29de0(&local_28, *(uint32_u *)(a1->f0x10_64 + 156));
    v2 = sub_140c29e20(local_28);
    sub_1437a2ed0(&local_24, a2->f0x9c_32);
    v3 = sub_140c29e20(local_24);
    if (v2 == 0) {
        v4 = 0.0f;
    } else {
        v5 = *(ptr_u *)v2;
        if (v5 == NULL) {
            v4 = 0.0f;
        } else {
            v4 = v5->f0x50_f32;
        }
    }
    if (v3 == 0) {
        v6 = 0.0f;
    } else {
        v7 = *(ptr_u *)v3;
        if (v7 == NULL) {
            v6 = 0.0f;
        } else {
            v6 = as_f32(v7->f0x50_32);
        }
    }
    if (v4 > v6) {
        v1 = 0;
    }
    return v1;
}

int8_t sub_14469d170(struct s_14469d170_0 *a1, struct s_14469d170_1 *a2, struct s_14469d090_2 *a3)
{
    struct s_14469d170_32 *v1;
    void *v2;
    uint64_t v3;

    if (a2 != NULL) {
        if ((uint8_t)sub_144e72540(a2->f0x9c_32) != 0) {
            return 0;
        }
    }
    v1 = (struct s_14469d170_32 *)a1->f0x5f0_64;
    if (v1 != NULL) {
        v2 = (void *)v1 + (uint64_t)v1->f0x180_32 * 320;
        if (*(uint8_t *)(v2 + 400) != 0) {
            if (*(uint8_t *)(v2 + 424) != 0) {
                return 1;
            }
        }
    }
    v3 = sub_14469d090(a1, a2, a3);
    return (uint8_t)v3 ^ 1;
}
