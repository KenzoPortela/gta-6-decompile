#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371d820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/task/ai_14371d7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t class_1464f59f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14371d820_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v8, v9;
    struct s_14371d820_33 *v5;
    uint16_t v6;
    void *v7;
    struct s_14371d820_34 *v10;

    v1 = (struct s_14371d820_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 112) & 1) != 0 || (*(uint8_t *)(v4 + 252) & 1) != 0) {
            return v2;
        }
    }
    v5 = (struct s_14371d820_33 *)sub_144efb210(v3);
    if (v5 == NULL) {
        return v2;
    }
    v6 = v5->f0x128_16;
    if (v6 == 0) {
        return v2;
    }
    v7 = (void *)v5->f0x120_64;
    v8 = (uint32_t)v6 << 3;
    v9 = 0;
    do {
        v10 = ((struct s_140d23e40_36 *)(*(ptr_u *)(((char *)(v7)) + v9)));
        if (v10->f0x102_8 != 0) goto continue_14371d89f;
        if ((uint8_t)sub_142dfd8d0(((struct s_142c53720_32 *)(v10)), v3) != 0) {
            return 0;
        }
    continue_14371d89f:
        v9 = v9 + 8;
    } while (v8 != v9);
    return v2;
}
