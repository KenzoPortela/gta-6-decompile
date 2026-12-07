#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f14a70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

int32_t class_1465f5d10::vf47()
{
    struct s_140f14a70_32 *v1;

    v1 = (struct s_140f14a70_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return (int32_t)(v1->f0xd0_32 << 21) >> 21;
}
