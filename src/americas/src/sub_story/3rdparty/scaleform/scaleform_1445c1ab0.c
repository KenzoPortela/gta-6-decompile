#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1ab0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"

struct s_1445c1ab0_16 *sub_1445c1ab0(void *a1, uint32_t a2)
{
    struct s_1445c1ab0_32 *v1;
    struct s_1445c1ab0_16 *v2;
    uint64_t local_30;
    uint8_t local_28[8];

    local_30 = 0;
    sub_141725820(local_28, 8, &local_30, a2);
    v1 = *(ptr_u *)a1;
    v2 = (struct s_1445c1ab0_16 *)sub_140d42d80(v1->f0x8_64, v1->f0x0_64, v1->f0x20_32, local_28, local_30);
    if (a2 <= 127 && (*(uint32_u *)(*(uint64_u *)a1 + 28) & 0x8000000) != 0) {
        v2->f0x1f_8 = v2->f0x1f_8 | 8;
    }
    return v2;
}
