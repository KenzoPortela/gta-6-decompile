#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2d490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"

int32_t sub_143c2d490(struct s_143c2d490_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_143c2d490_32 *v1;
    uint64_t v2, v3;
    struct s_143c2d490_33 *v4;
    uint8_t local_20[16];

    v1 = (struct s_143c2d490_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v1);
    }
    v1 = (struct s_143c2d490_32 *)sub_140350170(local_20);
    if (v1 != NULL) {
        v4 = (struct s_143c2d490_33 *)sub_1454b9f30(v1->f0x9c_32);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if (((a2 == 0) | (v4 == NULL)) == 0) {
            v1 = (struct s_143c2d490_32 *)sub_1401e8110(v4->f0x20_32, v4->f0x30_64, a2);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v1);
        }
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v1);
}
