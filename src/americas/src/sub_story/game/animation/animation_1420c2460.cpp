#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c2460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465ca040::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1420c2460_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9;
    uint64_t v5, v7, v10, v11;

    v1 = (struct s_1420c2460_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_1420c2460_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 7856)));
            if (v1 != NULL) {
                v2 = *(uint32_u *)&g_147c24d48;
                v3 = v2 + 1;
                v4 = -(uint32_t)this->f0x10_8;
                v5 = (uint64_t)v1 + ((uint64_t)(v3 >> 5) << 2) + 136;
                v6 = v2 + 3;
                *(uint32_u *)v5 = (((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & v4) | (*(uint32_u *)v5 & ~((uint32_t)1 << (v3 & 0x1f)));
                v7 = (uint64_t)v1 + ((uint64_t)(v6 >> 5) << 2) + 136;
                *(uint32_u *)v7 = (((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & v4) | (*(uint32_u *)v7 & ~((uint32_t)1 << (v6 & 0x1f)));
                v8 = v2 + 5;
                v9 = v2 + 7;
                v10 = (uint64_t)v1 + ((uint64_t)(v8 >> 5) << 2) + 136;
                *(uint32_u *)v10 = (((uint32_t)1 << ((uint8_t)v8 & 0x1f)) & v4) | (*(uint32_u *)v10 & ~((uint32_t)1 << (v8 & 0x1f)));
                v11 = (uint64_t)v1 + ((uint64_t)(v9 >> 5) << 2) + 136;
                *(uint32_u *)v11 = (((uint32_t)1 << ((uint8_t)v9 & 0x1f)) & v4) | (*(uint32_u *)v11 & ~((uint32_t)1 << (v9 & 0x1f)));
            }
        }
    }
    return (uint64_t)v1;
}
