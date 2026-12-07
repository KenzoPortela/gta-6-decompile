#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d153d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"

void sub_144d153d0(struct s_144d153d0_0 *a1, void *a2)
{
    sub_144d15410(a1->f0x58_64, a1->f0x60_64);
    if (*(uint64_u *)a2 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}

void sub_144d15410(void *a1, uint64_t a2)
{
    int64_t v1, v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a2 - 1;
    if (v1 >= 1) {
        v2 = 1;
        for (;;) {
            v3 = (uint64_t)a1 + (v2 << 3) - 8;
            v4 = *(uint64_u *)v3;
            v5 = a1 + (v1 << 3);
            *(uint64_u *)v5 = v4;
            *(uint64_u *)v3 = *(uint64_u *)v5;
            v1 = v1 - 1;
            if (v2 < v1) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    }
    return;
}
