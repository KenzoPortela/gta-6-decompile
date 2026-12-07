#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc24c0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t class_146289450::vf3()
{
    struct s_145cc24c0_32 *v1;

    v1 = (struct s_145cc24c0_32 *)sub_1452f7180(this->f0x134_32);
    if (v1 != NULL) {
        if ((*(uint8_t *)(v1->f0x10_64 + 845) & 0x20) != 0) {
            return 227;
        }
    }
    return 283;
}
