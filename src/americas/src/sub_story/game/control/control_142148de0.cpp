#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142148de0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/script/script_14084bb60.h"
#include "americas/src/sub_story/game/peds/peds_140dc4860.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/text/text_141be4850.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"

void class_146702620::vf42(struct s_142148de0_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v10;
    struct s_142148de0_32 *v3;
    struct s_142148de0_33 *v4;
    struct s_145359720_0 *v5;
    struct s_145359720_1 *v6;
    struct s_140dc4860_0 *v7;
    uint128_t v8;
    float v9;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != 0) {
        if (a3 != 7) {
            return;
        }
        v1 = ((char *)((void *)this)) + 80;
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_70);
        v2 = (void *)local_70;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0) {
            return;
        }
        v3 = (struct s_142148de0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x30_8 == 2) {
            sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_70);
            v4 = (struct s_142148de0_33 *)local_70;
            v5 = (struct s_145359720_0 *)v4->f0x8_64;
            v6 = (struct s_145359720_1 *)v4->f0x48_64;
            if ((uint8_t)sub_145359720(v5, v6, 12) != 0) {
                sub_14084bb60(v4->f0x110_32, (uint8_t)v4->f0x430_32);
            } else if ((uint8_t)sub_145359720(v5, v6, 13) != 0) {
                sub_14084bb60(v4->f0x110_32, (uint8_t)v4->f0x430_32);
            }
        }
        v7 = (struct s_140dc4860_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v7 != NULL) {
            sub_140dc4860(v7, a2->f0xae4_32);
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v8);
            v9 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))));
            if (!f32_lessgreater(as_f32((uint32_t)v8), v9) && !f32_unordered(as_f32((uint32_t)v8), v9)) {
                local_58 = 0;
                local_68 = 0;
                sub_145232c20(v7, &local_68, &local_58);
            }
        }
    } else {
        v10 = (void *)this->f0x98_64;
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1);
            this->f0x98_64 = 0;
        }
    }
    return;
}
