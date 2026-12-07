#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f6570.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0da0.h"

struct class_1462b4ca0 *class_1463246b0::vf22()
{
    struct s_1419b0ac0_0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    struct s_1419b0ac0_1 *v7;

    v1 = (struct s_1419b0ac0_0 *)sub_1419b0da0();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)this->f0x8_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        v7 = (struct s_1419b0ac0_1 *)VCALL(v6, 22)(v6);
        if (v7 != NULL) {
            sub_1419b0ac0(v1, v7);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}
