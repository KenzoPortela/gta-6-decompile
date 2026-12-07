#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14431a630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_14431a4d0.h"
#include "americas/src/sub_story/game/peds/peds_14431a710.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_1465c5a70::vf4()
{
    sub_140bdc940(this);
    return sub_14431a690(((struct s_1403b78f0_0 *)(this)));
}

struct s_1400535c0_34 *class_1465c5a70::vf8()
{
    struct s_14431a650_16 *v1;

    v1 = (struct s_14431a650_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x93f0f44)   != 0) {
            sub_14431a690(((struct s_1403b78f0_0 *)(v1)));
        }
    }
    return v1;
}

uint64_t sub_14431a690(struct s_14431a690_0 *a1)
{
    struct s_14431a690_32 *v1;
    uint32_t v2, v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_14431a690_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_14431a690_32 *)sub_144da28f0(v2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_14431a690_32 *)sub_14520f7a0(v2);
        if (v1 != NULL) {
            v3 = ~*(uint32_u *)(((char *)((void *)v1)) + 16);
            if (((uint8_t)v3 & 0xc) != 0) {
                v1 = (struct s_14431a690_32 *)(uint64_t)v3;
            } else {
                local_18 = 0;
                local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_14431a710)), 0, &local_18)));
                v1 = (struct s_14431a690_32 *)sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_20);
            }
        }
    }
    return (uint64_t)v1;
}
