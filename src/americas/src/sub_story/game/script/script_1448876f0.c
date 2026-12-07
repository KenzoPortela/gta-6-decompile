#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448876f0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_1448876f0(struct s_1448876f0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1448876f0_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_1448876f0_32 *)sub_144ef6280(a2);
    if (v1 != NULL) {
        v2 = v1->f0x78_32;
        v3 = a3;
        v1->f0x78_32 = ((-v3 ^ v2) & 0x20000) ^ ((v2 & 0xfffeffff) | (v3 << 16));
    }
    v4 = (a1->f0x438_32 & 0xfffffff7) + ((uint64_t)a3 << 3);
    a1->f0x438_32 = v4;
    return v4;
}
