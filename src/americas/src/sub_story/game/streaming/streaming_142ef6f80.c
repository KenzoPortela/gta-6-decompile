#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef6f80.h"
#include "americas/src/sub_story/game/physics/physics_14253a5e0.h"
#include "americas/src/sub_story/game/task/ai_1426732b0.h"
#include "americas/src/sub_story/game/physics/physics_142673470.h"
#include "americas/src/sub_story/game/system/system_145b1aae0.h"

void sub_142ef6f80(struct s_142ef6f80_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (*(uint8_t *)(v1 + 41) == 1) {
        sub_145b1ab60(a1->f0x0_64, 1, 1, 0, 0, 0, 1, 1);
        sub_142673470(a1->f0x0_64);
    }
    if (*(uint8_t *)(v1 + 40) != 1) {
        return;
    }
    sub_1426732b0(a1->f0x0_64, 1, 1, 0); return;
}
