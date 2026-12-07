#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca32e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c809f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b80.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461b39c0::vf14()
{
    void *v1;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (void *)sub_140c80b80();
    local_18 = *(uint64_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))) + 128);
    local_1c = this->f0x40_32;
    return VCALL(v1, 5)(v1, &local_1c, &local_18);
}
