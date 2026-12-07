#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409ddf60.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"

void *sub_1409ddf60(void *a1)
{
    void *v1, *v2, *v3;

    *(uint32_u *)a1 = 0;
    v1 = a1 + 260;
    v2 = a1 + 180;
    v3 = a1 + 100;
    *(uint64_u *)(a1 + 4) = 0x3f0000003a83126f;
    *(uint64_u *)(a1 + 12) = 0x3f0000003f800000;
    *(v256_u *)(a1 + 340) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(a1 + 372) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    sub_140538a70(a1 + 20);
    sub_140538a70(v3);
    sub_140538a70(v2);
    sub_140538a70(v1);
    return a1;
}
