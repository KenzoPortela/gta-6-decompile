#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e026b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int8_t sub_143e026b0(uint64_t a1, void *a2)
{
    uint8_t v1, v3;
    void *v2;
    struct s_1453d3ce0_0 *v4;
    uint64_t v5;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)(((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
        v3 = *(uint32_u *)(v2 + 104) == 0;
        if (((uint8_t)a1 & 2) != 0 || ((*(uint8_t *)(v2 + 108) >> 5) & v3) != 0) {
            v1 = 0;
        } else {
            v4 = *(ptr_u *)a2;
            if (v2 == v4) {
                v1 = 1;
            } else {
                v5 = sub_1453d3ce0(v4, v2, 0);
                v1 = (uint32_t)v5 != -1;
            }
        }
    }
    return v1;
}

int8_t sub_143e02720(struct s_143e02720_0 *a1)
{
    struct s_143e02720_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143e02720_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143e02720_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143e02720_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e02720_32 *)a1->f0x0_64;
            v3 = (struct s_143e02720_33 *)local_10;
        }
    }
    v6 = sub_143e026b0(v3->f0x10_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
