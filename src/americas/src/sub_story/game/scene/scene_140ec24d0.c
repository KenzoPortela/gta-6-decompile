#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec24d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"

uint64_t sub_140ec24d0(struct s_140ec24d0_0 *a1, struct s_140ec24d0_1 *a2, uint32_t a3, struct s_140ec24d0_3 *a4, uint8_t a5)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9;
    struct s_140ec24d0_32 *v2, *v11;
    uint32_t v6;
    uint8_t v10;
    uint8_t local_a0[16];
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[32];

    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    v1 = a3;
    v2 = (struct s_140ec24d0_32 *)sub_1400ff260(a1->f0x10_64, a1->f0x18_16, a3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    if (v3 == 0) {
        v5 = ((fn_t)v4)(v1, v2);
    } else {
        v5 = ((fn_t)v4)(v3, v1, v2);
    }
    if ((uint8_t)v5 == 0) {
        if (a5 == 0) {
            v1 = 0;
        } else {
            *(v256_u *)local_68 = *(v256_u *)a4;
            VCALL(v2, 6)(v2, &local_8c);
            sub_140ec24d0(a1, local_a0, local_8c, local_68, 1);
            v6 = *(uint32_u *)local_a0;
            v7 = *(uint64_u *)&local_a0[8];
            a2->f0x0_32 = v6;
            a2->f0x8_64 = v7;
            if (v7 != 0) {
                return v7;
            }
            v1 = v6;
        }
        v8 = VCALL(v2, 2)(v2);
        if ((uint32_t)v8 != 5) {
            return v8;
        }
        if (v2->f0x18_16 == 0) {
            v2 = NULL;
        } else {
            v9 = 0;
            for (;;) {
                v10 = a5;
                *(v256_u *)local_88 = *(v256_u *)a4;
                sub_140ec24d0(a1, local_a0, *(uint32_u *)(v2->f0x10_64 + (v9 << 2)), local_88, v10);
                v1 = *(uint32_u *)local_a0;
                v11 = *(ptr_u *)&local_a0[8];
                if (v11 != NULL) {
                    v2 = v11;
                    break;
                }
                v9 = v9 + 1;
                if (v9 >= v2->f0x18_16) {
                    v2 = NULL;
                    break;
                }
            }
        }
    }
    a2->f0x0_32 = v1;
    a2->f0x8_64 = (uint64_t)v2;
    return (uint64_t)v2;
}
