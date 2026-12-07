#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14572be60.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int8_t sub_14572be60(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t rax;
    struct s_144ee4200_0 *v1;
    uint8_t local_9;

    if (!(0.0001f > as_f32(a9))) {
        v1 = (struct s_144ee4200_0 *)a7;
        if (v1 != NULL) {
            local_9 = 0;
            ((int32_t (*)(FD_ANYARGS))sub_144ee4200)(v1, 0x2deefadd798e6985, &local_9,   &rax);
            if (local_9 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
