#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1454c6af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

int32_t sub_1454c6af0(struct s_1454c6af0_0 *a1)
{
    void *v1, *v8;
    struct s_145478e80_0 *v2;
    struct s_1454c6af0_32 *v3;
    uint64_t v4, v10, v11;
    uint32_t v5, v6, v7;
    struct s_144f02e30_0 *v9;

    v1 = (void *)a1->f0x1250_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 42))(v1)   == 0) {
            return 0;
        }
    }
    v2 = (struct s_145478e80_0 *)sub_144f3a220(a1->f0xe80_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((int8_t)a1->f0x12e8_8 >= 0) {
        if (sub_145478e80(v2, 0, 0) == (uint64_t)v2) {
            return 0;
        }
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = 64;
    for (;;) {
        v5 = *(uint32_u *)((void *)a1 + v4);
        if (v5 == 0x1ffff) goto continue_1454c6b95;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v3->f0x30_32) != 0) goto continue_1454c6b95;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_1454c6b95;
        v8 = (void *)v3->f0x0_64;
        if (v8 == NULL) goto continue_1454c6b95;
        v9 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(v8 + v6 * v3->f0x8_32 + 156));
        if (v9 == NULL) goto continue_1454c6b95;
        v10 = sub_144f02e30(v9, 1);
        if (((v10 != 0) & (v10 != (uint64_t)a1)) != 0) {
            return 0;
        }
    continue_1454c6b95:
        v11 = v4 + 192;
        if (v4 != 3520) {
            v4 = v11;
        } else {
            break;
        }
    }
    return (v11 & 0xffffffffffffff00) | 1;
}
