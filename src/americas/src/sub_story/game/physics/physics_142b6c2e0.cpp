#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142b6c2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/system/system_140f22c30.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ca00.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/physics/physics_14267efd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"

int32_t sub_142b6c2e0(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_14198c9e0_0 *v3;
    struct s_14198c9e0_0 *v4;
    uint8_t local_9;

    local_9 = 0;
    if ((uint8_t)sub_14267ea90(a1, 0xcaee388b) == 0) {
        ((struct class_146186388 *)(*(uint64_u *)&g_1492df768))->sub_14267efd0(0xcaee388b, 2, 0);
        v1 = 0;
    } else {
        v2 = (void *)sub_144e3bfa0(a1);
        v3 = (struct s_14198c9e0_0 *)sub_144e8f430(v2, *(uint32_u *)&g_149dc6254);
        if (v3 != NULL) {
            v4 = (struct s_14198c9e0_0 *)sub_14198c9e0(v3, 0xcaee388b);
            if (v4 != NULL) {
                sub_14198ca00(v4, &local_9);
                v1 = ((uint64_t)&local_9 & 0xffffffffffffff00) | local_9;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
        v1 = 0;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
