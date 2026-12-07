#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437333f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t class_1464ee9e0::vf6(struct s_1411886e0_1 *a2)
{
    struct s_145a42ee0_32 *v1;
    struct s_145a42ee0_33 *v2;
    uint64_t v3, v4, v8;
    uint32_t v5, v7;
    void *v6;
    uint8_t local_189;
    uint8_t local_188[64];
    uint8_t local_148[98];
    uint8_t local_d8[64];
    uint8_t local_98[68];

    v1 = (struct s_145a42ee0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145a42ee0_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v3 == 0) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    *(uint32_u *)&local_98[64] = 0;
    this->sub_145a43050(((struct s_140096f50_193 *)(local_d8)), ((struct s_14004dc20_0 *)(a2)), v1);
    v4 = this->f0x28_8 != 0 ? (uint64_t)local_98 : 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_188)));
    sub_145071840(((struct s_1400ff690_0 *)(local_148)));
    v5 = *(uint32_u *)&local_98[64];
    v6 = (void *)(v3 + 16);
    *(uint16_u *)&local_148[96] = 0;
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_141188df0(((struct s_1402112f0_0 *)(v6)), ((struct s_141188df0_1 *)(local_188)), v2, 0, ((uint64_t)(local_d8)), v4, v5, 0, 0) == 0) {
        v7 = 0;
    } else {
        local_189 = 0;
        v8 = sub_141188990(((struct s_1402112f0_0 *)(v6)), ((struct s_141188990_1 *)(local_188)), v2, &local_189, 0, 0);
        v7 = v8;
        if ((uint8_t)v8 != 0) {
            if (local_189 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 35))(v2)   != 0) {
                    v2->f0xb2_8 = 1;
                }
            }
        }
    }
    return v7;
}

void class_1464ee9e0::sub_145a43050(struct s_140096f50_193 *a2, struct s_14004dc20_0 *a3, struct s_140001440_32 *a4)
{
    struct s_145224ba0_1 *v1;
    struct s_145224ba0_1 *v2;
    uint64_t v3;

    if (this->f0x28_8 == 1) {
        v1 = (struct s_145224ba0_1 *)sub_144e6ea20(a3, this->f0x14_32);
        if (v1 != NULL) {
            sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 64)), v1, 0);
        }
    }
    v2 = (struct s_145224ba0_1 *)sub_144e6ea20(a3, this->f0x10_32);
    if (v2 != NULL) {
        sub_145224ba0(((struct s_1401013c0_1 *)(a2)), v2, 0);
    }
    a2->f0x80_32 = *(uint32_u *)sub_141c0d950();
    v3 = ((uint64_t)(sub_144ef6110(a4->f0x9c_32)));
    if (v3 != 0) {
        a2->f0x80_32 = *(uint32_u *)sub_144ef6100(((void *)(v3)));
    }
    return;
}
