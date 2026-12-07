#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbce20.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_142dbcb20.h"
#include "americas/src/sub_story/game/peds/peds_142dbcec0.h"

void class_146378400::vf2()
{
    this->sub_142dbce50();
    sub_14065d430(((struct s_140005030_32 *)(*(uint64_u *)&g_14ab72fa8)), ((char *)((void *)this)) + 80); return;
}

void class_146378400::sub_142dbce50()
{
    void *v1;
    int32_t v2, v3;

    if ((int32_t)this->f0x110_32 >= 1) {
        v1 = ((char *)((void *)this)) + 88;
        v2 = 0;
        do {
            v3 = v2 + 1;
            sub_142dbcec0(((struct s_142dbcec0_0 *)(((char *)(v1)) + (int64_t)((int32_t)(this->f0x10c_32 + v3) % 2) * 88)));
            v2 = v3;
        } while (v2 < (int32_t)this->f0x110_32);
    }
    this->f0x110_32 = 0;
    this->f0x108_64 = 0;
    return;
}
