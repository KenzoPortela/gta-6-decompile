#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19880.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"

void sub_144d19880(struct s_144d19880_0 *a1, void *a2)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 56);
    VCALL(v1, 1)(v1, 2, "The method XML::AS3setChildren() is not implemented\n");
    if (*(uint64_u *)a2 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}
