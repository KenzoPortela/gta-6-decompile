#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a74240.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_1416500f0.h"

int32_t class_146526900::vf1(uint32_t a2)
{
    struct s_143a74240_32 *v1;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x7118_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x7110));
    } else if (this->f0xe208_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0xe200));
    } else {
        if (this->f0x152f8_32 != a2) {
            return 2;
        }
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x152f0));
    }
    return (uint32_t)(v1->f0xcd_8 == 5);
}
