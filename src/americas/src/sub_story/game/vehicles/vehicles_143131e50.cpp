#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143131e50.h"
#include "americas/src/sub_story/game/task/ai_143131c60.h"

int8_t class_1463ce160::vf10()
{
    struct s_143131e50_32 *v1;

    v1 = (struct s_143131e50_32 *)this->f0x18_64;
    if ((v1->f0x6c_8 & 1) != 0) {
        return 0;
    }
    return v1->f0x70_32 == 0;
}
