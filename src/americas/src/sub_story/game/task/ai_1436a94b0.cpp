#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a94b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/script/script_14089a130.h"
#include "americas/src/sub_story/game/script/script_14089a1a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t class_1464c52b0__vf50(uint64_t a1, void *a2)
{
    if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) != 0) {
        if ((uint8_t)sub_1436a94f0(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) != 0) {
            return 56;
        }
    }
    return 1;
}

int32_t sub_1436a94f0(struct s_1436a94f0_0 *a1)
{
    uint64_t rsi;

    if (sub_144e58980(a1->f0x9c_32) != 0) {
        if ((uint8_t)sub_1404e2670(a1, 0) != 0) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

uint64_t class_1464c4d90::vf46(void *a2)
{
    uint64_t rax;

    if (this->f0x984_32 != 0) {
        rax = sub_1452dd5f0(*(uint32_u *)(*(uint64_u *)a2 + 156), 0);
        if ((uint8_t)rax != 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14089a1a0)(this)));
        }
    }
    return   rax;
}

int32_t class_1464c4d90__vf50(uint64_t a1, void *a2)
{
    struct s_1436a9570_33 *v1;
    struct s_1436a9570_34 *v2, *v3;

    if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) != 0) {
        if ((uint8_t)sub_1436a94f0(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) != 0) {
            return 56;
        }
    }
    v1 = (struct s_1436a9570_33 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a2 + 156), 0, 0xffffffff);
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_146628a10 *)(v1->f0x1e0_64)), 0) == 0) {
        if ((v1->f0x538_8 & 8) == 0) {
            v2 = (struct s_1436a9570_34 *)v1->f0x3f0_64;
            if (v2 != NULL) {
                if ((v2->f0x3a_8 & 8) != 0) {
                    return 296;
                }
            }
        }
    } else {
        v3 = (struct s_1436a9570_34 *)v1->f0x3f0_64;
        if (v3 != NULL && (v3->f0x3a_8 & 0x10) != 0) {
            if ((v1->f0x538_8 & 8) == 0) {
                return 565;
            }
        }
    }
    return 1;
}
