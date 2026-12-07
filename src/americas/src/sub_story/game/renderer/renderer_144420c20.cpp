#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144420c20.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_144420b90.h"

int8_t class_146606cb0::vf4()
{
    struct s_141228130_0 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
    if (v1 != NULL) {
        v2 = (void *)sub_141228130(v1, this->f0x10_32);
        if (v2 != NULL) {
            v3 = VCALL(v2, 16)(v2, 0);
            if ((uint32_t)v3 >= this->f0x14_32) {
                return 1;
            }
            v4 = VCALL(v2, 17)(v2, 0);
            return (uint32_t)v3 >= (uint32_t)v4;
        }
    }
    return 0;
}
