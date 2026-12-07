#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444dd3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14195e9f0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"

void sub_1444dd3e0(void *a1, int32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1444dd3e0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    struct s_140872980_1 *v12;
    uint128_t local_48;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a5;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_146519440 *)((struct class_146519440 *)v11))->ctor();
            *(float_u *)(((char *)(v11)) + 668) = (float)a2 * 0.001f;
            *(uint8_t *)(((char *)(v11)) + 540) = a4;
            *(uint8_t *)(((char *)(v11)) + 897) = v2;
            v12 = (struct s_140872980_1 *)sub_1415a98f0(a3);
            if (v12 != NULL) {
                sub_140872980(((char *)(v11)) + 528, v12);
            }
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v11)), 190, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
