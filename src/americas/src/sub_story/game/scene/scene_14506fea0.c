#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14506fea0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145070000.h"

void sub_14506fea0(struct s_14506fea0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_145070000_0 *v1;
    void *v2;

    v1 = (struct s_145070000_0 *)a5;
    if ((a4 | a3 | (a1->f0x42_8 ^ 1)) != 1) {
        return;
    }
    a1->f0x42_8 = a3;
    a1->f0xbc_32 = a2;
    if (v1 == NULL) {
        v2 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
        if (v2 == NULL) {
            return;
        }
        v1 = (struct s_145070000_0 *)sub_144f56f90(v2);
        if (v1 == NULL) {
            return;
        }
    }
    sub_145070000(v1, a1->f0x58_64, a2, a1->f0xc0_32); return;
}
