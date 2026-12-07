#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40c40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_140f40d40.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"

void sub_140f40c40(struct s_140f40c40_0 *a1, struct s_140f40d40_2 *a2, struct s_140f40d40_3 *a3, float a4)
{
    struct s_140f40c40_32 *v1, *v4;
    struct s_140f40c40_33 *v2;
    uint64_t v3, v5;
    uint32_t v6;
    uint8_t v7;
    void *v8, *v10;
    struct s_140f40d40_0 *v9;

    v1 = (struct s_140f40c40_32 *)a1->f0x0_64;
    v2 = (struct s_140f40c40_33 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_140f40c40_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 != 255) {
            v8 = *(ptr_u *)((void *)v2 + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = v8 + 16;
                goto L_b3;
            }
        }
    }
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24);
    if (v10 == NULL) {
        return;
    }
    v9 = v10 + (uint64_t)a1->f0x8_8 * 432;
L_b3:
    sub_140f40d40(v9, 4, a2, a3, a4, 0x3f800000, 0);
    return;
}
