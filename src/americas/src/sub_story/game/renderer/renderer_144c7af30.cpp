#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7af30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7aff0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void class_146710950::vf17(struct s_14148cf00_2 *a2, uint32_t a3)
{
    uint8_t local_18[8];

    if (__builtin_expect(!!(a3 == 0), 0)) {
        sub_1453588a0(((struct class_1463cda20 *)(a2->f0x48_64)), local_18);
        sub_144c7af70(this, a2); return;
    }
    return;
}

void sub_144c7af70(struct class_146710950 *a1, void *a2)
{
    void *v1;
    struct s_144c7af70_32 *v2;
    uint64_t local_30;
    uint64_t local_28;

    if (a1->f0x20_8 != 1) {
        return;
    }
    v1 = ((char *)(a2)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_144c7af70_32 *)local_28;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
            sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_30);
            sub_144c7aff0(((struct s_14003d350_40 *)(local_30)), 0);
            sub_141191450(((struct s_141191450_0 *)(v2)), a1);
        }
    }
    a1->f0x20_8 = 0;
    return;
}
