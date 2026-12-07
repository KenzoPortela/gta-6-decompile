#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420866b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

uint64_t class_14653b170::vf30()
{
    struct s_1420866b0_32 *v1;
    uint16_t v2;
    uint64_t v3;

    if (this->f0x2e8_64 != 0) {
        v1 = (struct s_1420866b0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 720)));
        if (v1 != NULL) {
            v2 = this->f0x2e0_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x2d8_64 + (v3 << 2)), this->f0x2e8_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x2e0_16 = 0;
    this->f0x2f0_64 = 0;
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}
