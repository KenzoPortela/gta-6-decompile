#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a8960.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140af4eb0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

int32_t class_146519000::vf38(uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1411e43a0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x6a8_8 == 1 && (this->f0xc0_8 & 0x10) != 0) {
        this->f0xca_8 = this->f0xca_8 | 2;
    }
    if (this->f0x458_8 == 1) {
        sub_140af4eb0(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 544)), __noarg, __noarg, a4);
    }
    return 0;
}
