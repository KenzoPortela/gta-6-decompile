#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd810.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140668c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f10.h"

struct s_1458fd8b0_0 *sub_1458fd810(struct s_1458fd8b0_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1 + 68;
    sub_140668cc0((void *)a1 + 112);
    sub_140668cc0((void *)a1 + 128);
    sub_140668c70(v1);
    v2 = (void *)a1 + 144;
    sub_140668cc0((void *)a1 + 188);
    sub_140668cc0((void *)a1 + 204);
    sub_140668c70(v2);
    v3 = (void *)a1 + 220;
    sub_140668cc0((void *)a1 + 264);
    sub_140668cc0((void *)a1 + 280);
    sub_140668c70(v3);
    sub_1458fd920((void *)a1 + 296);
    sub_1458fd8b0(a1);
    return a1;
}

void sub_1458fd8b0(struct s_1458fd8b0_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint64_u *)((void *)a1 + 4) = 0x3f666666;
    *(uint64_u *)((void *)a1 + 12) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x3e99999a40000000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f266666;
    a1->f0x40_32 = 0x3f800000;
    sub_140668c70((void *)a1 + 68);
    sub_140668c70((void *)a1 + 144);
    sub_140668c70((void *)a1 + 220);
    sub_1458fd920((void *)a1 + 296); return;
}

void sub_1458fd920(struct s_1458fd920_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x3f80000000000000;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}
