#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487f310.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14487f0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146688ba0::vf53(struct s_14023f840_40 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint32_t local_1c;

    if (a3 != 1) {
        return;
    }
    if (this->f0x12a_8 != 1) {
        return;
    }
    v1 = sub_145228e90(a2->f0x497_8);
    if ((uint32_t)v1 > this->f0x124_32) {
        v2 = ((char *)((void *)this)) + 264;
        this->f0x12a_8 = 0;
        sub_144f16940(v2, &local_1c);
        if ((~local_1c & 0xfffffff) != 0) {
            sub_144fefc30(v2);
        }
        this->f0x118_64 = 0;
        this->f0x128_8 = 0;
    }
    return;
}
