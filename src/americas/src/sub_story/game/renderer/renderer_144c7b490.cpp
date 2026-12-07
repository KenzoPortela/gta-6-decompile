#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b490.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b3c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1467105a0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c7b490_32 *v1;
    uint64_t local_18;

    if (a3 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        v1 = (struct s_144c7b490_32 *)local_18;
        if (v1 != NULL) {
            v1->f0x568_64 = this->f0x8_64 + 56;
        }
    }
    return;
}
