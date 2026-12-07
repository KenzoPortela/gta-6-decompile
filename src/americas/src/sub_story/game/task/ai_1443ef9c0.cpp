#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ef9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1443ef950.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t class_14661c3f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ef9c0_32 *v1;
    uint32_t v2, v3, v5, v7, v8;
    uint8_t v4;
    struct s_1443ef9c0_33 *v6;
    void *v9;

    v1 = (struct s_1443ef9c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_1443ef9c0_32 *)sub_144e52860(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_1443ef9c0_32 *)sub_144da6540(v2);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_1443ef9c0_32 *)v1->f0x10c8_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v3 = v1->f0xfc0_32;
    v1 = (struct s_1443ef9c0_32 *)sub_14501bbd0(v3, v1->f0x1010_8);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v4 = 1;
    if (this->f0x14_8 != 1) {
    L_b15:
        return (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1) & v4;
    }
    v5 = v3 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return (uint8_t)0 & v4;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return (uint8_t)0 & v4;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v7 >> 17) & 0x3ff) == v3 >> 22) {
        v8 = v6->f0x30_32;
        if ((v7 & v8) == v8) {
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                v1 = (struct s_1443ef9c0_32 *)(uint64_t)(v5 * v6->f0x8_32);
                if (*(uint8_t *)(((char *)(v9)) + (uint64_t)v1 + 48) == 3) goto L_b15;
            }
        }
    }
    return (uint8_t)0 & v4;
}
