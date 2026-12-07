#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a72260.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

int32_t class_146526b30::vf1(uint32_t a2)
{
    struct s_143a72260_32 *v1;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x3158_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x3150));
    } else if (this->f0x6288_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x6280));
    } else {
        if (this->f0x93b8_32 != a2) {
            return 2;
        }
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x93b0));
    }
    return (uint32_t)(v1->f0xcd_8 == 5);
}
