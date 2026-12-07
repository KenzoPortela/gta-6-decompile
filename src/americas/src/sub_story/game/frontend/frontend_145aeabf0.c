#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeabf0.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeace0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aead00.h"

void sub_145aeabf0(struct s_145aeabf0_0 *a1)
{
    sub_145aeac40(a1->f0x14_32, a1->f0x18_64, 0);
    sub_145aeac50(a1->f0x14_32, a1->f0x18_64, 0);
    sub_145aeac60(a1->f0x14_32, a1->f0x18_64, 0);
    sub_145aeac70(a1);
    a1->f0x8_32 = 0;
    return;
}

void sub_145aeac40(uint32_t a1, void *a2, void *a3)
{
    *(ptr_u *)(a2 + (uint64_t)(a1 - 1) * 192 + 8) = a3;
    return;
}

void sub_145aeac50(uint32_t a1, void *a2, void *a3)
{
    *(ptr_u *)(a2 + (uint64_t)(a1 - 1) * 192 + 16) = a3;
    return;
}

void sub_145aeac60(uint32_t a1, void *a2, uint64_t a3)
{
    *(uint64_u *)(a2 + (uint64_t)(a1 - 1) * 192 + 24) = a3;
    return;
}

void sub_145aeac70(struct s_145aeac70_0 *a1)
{
    uint8_t local_a0[16];
    uint8_t local_90[132];

    *(v256_u *)&local_90[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_90[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_90[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_90 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_90[128] = 0;
    *(ptr_u *)local_a0 = local_90;
    *(uint64_u *)&local_a0[8] = 0;
    sub_145aead00(a1->f0x14_32, a1->f0x18_64, local_a0);
    sub_145aeace0(a1->f0x14_32, a1->f0x18_64, 0);
    return;
}
