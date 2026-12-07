#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a759e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

int32_t class_146526870::vf1(uint32_t a2)
{
    struct s_143a759e0_32 *v1;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x55f8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x55f0));
    } else if (this->f0xabc8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0xabc0));
    } else if (this->f0x10198_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x10190));
    } else if (this->f0x15768_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x15760));
    } else if (this->f0x1ad38_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x1ad30));
    } else if (this->f0x20308_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x20300));
    } else {
        if (this->f0x258d8_32 != a2) {
            return 2;
        }
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x258d0));
    }
    return (uint32_t)(v1->f0xcd_8 == 5);
}
