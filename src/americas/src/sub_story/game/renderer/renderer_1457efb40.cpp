#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5e10.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/vfx/vfx_141987470.h"
#include "americas/src/sub_story/game/renderer/renderer_141987520.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

void sub_1457efb40(struct class_146651b80 *a1)
{
    struct s_1457efb40_32 *v1;
    void *v2, *v9;
    uint128_t v3;
    uint32_t v4, v5, v11, v12;
    uint64_t v6;
    struct class_1463ce850 *v7;
    struct s_1457efb40_34 *v8;
    struct class_1466a1748 *v10;
    uint32_t local_1c;

    v1 = (struct s_1457efb40_32 *)a1->f0x10_64;
    sub_141987520(((struct s_141987520_0 *)(a1)));
    v2 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v2, ((void *)(&g_14665947c)));
    sub_1404b27c0(((struct class_146657060 *)(v2)), v1, 0);
    sub_140210500(((struct class_146657060 *)(v2)));
    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8),   &v3);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x378_64)), 0xdfd07086, v3);
    sub_140210950(((struct class_14633aab0 *)(a1->f0x378_64)), 0x3209e2c7, a1->f0x720_32);
    v4 = a1->f0x724_32;
    if (v4 != 0) {
        sub_140210950(((struct class_14633aab0 *)(a1->f0x378_64)), 0x29deded5, v4);
        a1->f0x724_32 = 0;
    }
    v5 = a1->f0x728_32;
    if (v5 == 0) {
        sub_144622db0(&local_1c, v1);
        v6 = local_1c;
    } else {
        a1->f0x728_32 = 0;
        v6 = v5;
    }
    v7 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v8 = (struct s_1457efb40_34 *)v7->vt->vf9(v7, 0xd04282e2, v6);
    if (v8 == NULL) {
        if ((a1->f0x734_8 & 8) == 0) {
            return;
        }
        sub_141987590(a1); return;
    }
    v9 = (void *)sub_141223540(v1->f0x9c_32, 1);
    if (v9 != NULL) {
        if ((uint32_t)sub_145450f20(v9, 9) != 0) {
            v10 = (struct class_1466a1748 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(384, 9);
            ((struct class_1466a1748 *)(v10))->ctor();
            v10->f0x18_32 = v8->f0x18_32;
            v10->f0x40_64 = v8->f0x40_64;
            *(uint128_t *)(((char *)((void *)v10)) + 48) = *(uint128_t *)(((char *)((void *)v8)) + 48);
            v10->f0x70_64 = v8->f0x70_64;
            *(uint128_t *)(((char *)((void *)v10)) + 96) = *(uint128_t *)(((char *)((void *)v8)) + 96);
            v11 = v8->f0x80_32;
            v10->f0x83_32 = v8->f0x83_32;
            v10->f0x80_32 = v11;
            v10->f0xb0_64 = v8->f0xb0_64;
            *(uint128_t *)(((char *)((void *)v10)) + 160) = *(uint128_t *)(((char *)((void *)v8)) + 160);
            v10->f0xe0_64 = v8->f0xe0_64;
            *(uint128_t *)(((char *)((void *)v10)) + 208) = *(uint128_t *)(((char *)((void *)v8)) + 208);
            v10->f0x110_64 = v8->f0x110_64;
            *(uint128_t *)(((char *)((void *)v10)) + 256) = *(uint128_t *)(((char *)((void *)v8)) + 256);
            *(uint128_t *)(((char *)((void *)v10)) + 288) = *(uint128_t *)(((char *)((void *)v8)) + 288);
            *(uint128_t *)(((char *)((void *)v10)) + 304) = *(uint128_t *)(((char *)((void *)v8)) + 304);
            *(v256_u *)(((char *)((void *)v10)) + 320) = *(v256_u *)(((char *)((void *)v8)) + 320);
            *(uint128_t *)(((char *)((void *)v10)) + 352) = *(uint128_t *)(((char *)((void *)v8)) + 352);
            v10->f0x170_32 = v8->f0x170_32;
            sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0x8f052221, ((struct class_14667eb80 *)(v10)));
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                v10->vt->vf0_deleting_dtor(v10, 1);
            }
            if ((a1->f0x734_8 & 8) == 0) {
                return;
            }
            sub_141987590(a1); return;
        }
    }
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0x8f052221, ((struct class_14667eb80 *)(v8)));
    if ((a1->f0x734_8 & 8) == 0) {
        return;
    }
    sub_141987590(a1); return;
}
