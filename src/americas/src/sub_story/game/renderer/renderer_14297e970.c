#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e970.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"

int8_t sub_14297e970(struct s_14297e970_0 *a1, void *a2)
{
    struct s_14297e970_32 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    v1 = (struct s_14297e970_32 *)sub_1452a3bb0(a1, a1->f0x18ac_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1a0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x1a8_32;
    if (v3 != -1) {
        if ((uint8_t)sub_144db7770(v3 + v2 + v1->f0x1a4_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144fb75c0(a1, v1) == 0) {
        sub_144fa06a0(v1, &local_28);
        *(uint128_t *)a2 = local_28;
        return 1;
    }
    return 0;
}
