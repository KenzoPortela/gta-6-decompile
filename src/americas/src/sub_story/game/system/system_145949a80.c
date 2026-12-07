#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145949a80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"

uint64_t sub_145949a80(struct s_1400ff260_0 *a1, uint16_t a2, struct s_145949ae0_2 *a3, struct s_145949ac0_2 *a4, uint8_t a5)
{
    uint64_t v1;

    v1 = sub_145949ae0(a1, a2, a3, a5);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return v1;
    }
    return sub_145949ac0(a1, a2, a4);
}

uint64_t sub_145949ac0(struct s_1400ff260_0 *a1, uint16_t a2, struct s_145949ac0_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return sub_1400ff260(a1, a2, a3->f0x6c_32);
}

uint64_t sub_145949ae0(struct s_1400ff260_0 *a1, uint64_t a2, struct s_145949ae0_2 *a3, uint8_t a4)
{
    uint64_t v1;

    if (a4 != 0) {
        v1 = sub_1400ff260(a1, (uint16_t)a2, a3->f0x34_32);
        if (v1 != 0) {
            return v1;
        }
        a2 = (uint32_t)a2;
    }
    return sub_1400ff260(a1, a2, a3->f0x30_32);
}
