#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8bde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_14162d360.h"
#include "americas/src/sub_story/game/renderer/renderer_14162d370.h"
#include "americas/src/sub_story/game/renderer/renderer_141706360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437333f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42ee0.h"

uint64_t class_1464ee9e0::vf10(struct s_1411886e0_1 *a2)
{
    struct s_145d8bde0_32 *v1;
    struct s_141706360_0 *v2;
    void *v3, *v6;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_188[64];
    uint8_t local_148[68];
    uint8_t local_f8[64];
    uint8_t local_b8[98];

    v1 = (struct s_145d8bde0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141706360_0 *)a2->f0x50_64;
    if (v2 != NULL) {
        v3 = (void *)sub_144f01400(v1->f0x9c_32);
        if (v3 == NULL) {
            v1 = (struct s_145d8bde0_32 *)v3;
        } else {
            sub_145071840(((struct s_1400ff690_0 *)(local_188)));
            sub_145071840(((struct s_1400ff690_0 *)(local_148)));
            *(uint32_u *)&local_148[64] = 0;
            this->sub_145a43050(((struct s_140096f50_193 *)(local_188)), ((struct s_14004dc20_0 *)(a2)), v1);
            v4 = this->f0x28_8 != 0 ? (uint64_t)local_148 : 0;
            sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
            sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
            v5 = *(uint32_u *)&local_148[64];
            v6 = ((char *)(v3)) + 16;
            *(uint16_u *)&local_b8[96] = 0;
            *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
            v1 = (struct s_145d8bde0_32 *)sub_141188df0(((struct s_1402112f0_0 *)(v6)), ((struct s_141188df0_1 *)(local_f8)), v2, 0, ((uint64_t)(local_188)), v4, v5, 0, 0);
            if ((uint8_t)(uint64_t)v1 != 0) {
                sub_14162d370(((struct s_1402112f0_0 *)(v6)), ((struct s_14162d370_1 *)(local_f8)), v2, ((char *)((void *)this)) + 24);
                v1 = (struct s_145d8bde0_32 *)sub_14162d360(v3);
            }
        }
    }
    return (uint64_t)v1;
}
