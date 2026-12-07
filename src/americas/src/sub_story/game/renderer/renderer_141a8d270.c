#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8d270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/physics/physics_14488e450.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_141a8d270(struct s_141a8d270_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14488e450_0 *v4;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a1->f0x9c_32;
    if (v1 != -1) {
        sub_145227d40(a1->f0x48_64, &local_30);
        v2 = local_30;
        if (v2 != 0) {
            v3 = (uint8_t)sub_142442540(v1, v2, a2, a3) ^ 1;
            sub_145227d00((void *)a1 + 80, &local_40);
            sub_1453588a0(a1->f0x48_64, &local_48);
            sub_140cb5060(&local_38, local_48, local_40);
            v4 = (struct s_14488e450_0 *)local_38;
            if (((v4 == NULL) | v3) == 0) {
                sub_14488e450(v4, a1);
            }
        }
    }
    a1->f0x98_64 = 0xffffffff00000000;
    return;
}
