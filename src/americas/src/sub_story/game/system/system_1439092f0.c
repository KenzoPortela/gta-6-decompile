#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1439092f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

uint64_t sub_1439092f0(struct s_1439092f0_0 *a1)
{
    uint64_t v1;
    struct s_1439092f0_32 *v2;
    struct s_1439092f0_33 *v3;

    v1 = 0;
    do {
        v2 = *(ptr_u *)((void *)a1 + v1 + 1544);
        if (v2 == NULL) goto continue_b4;
        if (v2->f0x38_64 != 0) {
            VCALL(v2, 40)(v2, 0, 1, 0);
            sub_1453f8770(v2->f0x38_64, &g_14ab440c8);
        }
    continue_b4:
        v1 = v1 + 16;
    } while (v1 != 256);
    v3 = (struct s_1439092f0_33 *)a1->f0xbd070_64;
    if (v3 != NULL) {
        *(uint128_t *)((void *)v3 + 64) = 0;
        *(uint128_t *)(a1->f0xbd070_64 + 80) = 0;
        v3 = (struct s_1439092f0_33 *)a1->f0xbd070_64;
        v3->f0x68_8 = 1;
        v3->f0x64_32 = 0xffffffff;
    }
    return (uint64_t)v3;
}
