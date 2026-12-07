#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a79cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

int32_t class_1465265c0::vf1(uint32_t a2)
{
    struct s_143a79cb0_32 *v1;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x5f8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 1520));
    } else if (this->f0xbc8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 3008));
    } else {
        if (this->f0x1198_32 != a2) {
            return 2;
        }
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 4496));
    }
    return (uint32_t)(v1->f0xcd_8 == 5);
}
