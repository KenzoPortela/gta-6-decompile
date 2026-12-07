#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141241dd0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_141241dd0(uint32_t a1)
{
    struct s_141241dd0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_141241dd0_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x44_8 & 4) == 0), 1)) {
        v2 = sub_144ef6280(a1);
        if (v2 != 0) {
            v3 = 1;
            if (__builtin_expect(!!((*(uint8_t *)(v2 + 68) & 0x10) != 0 || (*(uint8_t *)(v2 + 208) & 0x10) != 0), 1)) {
                return v3;
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
