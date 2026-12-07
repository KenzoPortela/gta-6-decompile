#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1a30.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"

int32_t sub_1445c1a30(struct s_1445c1a30_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1445c1a30_0 *v3;
    int32_t v5, v6;
    uint64_t local_28;

    if ((a1->f0x1f_8 & 8) != 0) {
        v1 = (uint32_t)*(int8_t *)(a1->f0x0_64 + a2);
    } else {
        v2 = a1->f0x2c_32;
        if (((v2 > a2) | (v2 == -1)) == 0) {
            v3 = (void *)a1 + 48;
            v4 = v2;
        } else {
            a1->f0x2c_32 = 0;
            v3 = a1;
            v4 = 0;
        }
        local_28 = v3->f0x0_64;
        v5 = a2 - v4 + 1;
        do {
            a1->f0x30_64 = local_28;
            v1 = sub_140d42820(&local_28);
            v6 = v5 - 1;
            v5 = v6;
        } while (v5 > 0);
        a1->f0x2c_32 = a2;
    }
    return v1;
}
