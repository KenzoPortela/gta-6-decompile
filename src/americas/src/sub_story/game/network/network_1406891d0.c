#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void *sub_1406891d0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_1c;

    *(uint32_u *)a1 = 0;
    v1 = sub_144fc21d0(a2, 0);
    sub_140689250(&local_1c, (uint32_t)v1);
    v2 = local_1c;
    *(uint32_u *)a1 = v2;
    if ((uint8_t)sub_140689220(v2) == 0) {
        sub_140689280(a1, a2);
    }
    return a1;
}

uint64_t sub_140689220(uint32_t a1)
{
    if (a1 != 0) {
        return sub_140689230(a1);
    }
    return 0;
}

uint64_t sub_140689230(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 8))(v1, a1);
}

void sub_140689250(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 16))(v1, a1, a2); return;
}

void sub_140689280(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_a0;
    uint8_t local_98[128];

    local_a0 = (uint64_t)a2;
    *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    sub_144dac8f0(local_98, &local_a0, 128);
    v1 = (void *)strchr(local_98, 45);
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
    }
    ((int32_t (*)(FD_ANYARGS))sub_144fc21d0)(local_98, 0,   &v2);
    ((void (*)(FD_ANYARGS))sub_140689300)(a1, (uint32_t)v2);
    return;
}

void sub_140689300(void *a1)
{
    uint64_t rdx;
    uint32_t v1;
    uint32_t local_14;

    sub_140689250(&local_14, rdx);
    v1 = local_14;
    *(uint32_u *)a1 = v1;
    if (__builtin_expect(!!((uint8_t)sub_140689220(v1) == 0), 0)) {
        *(uint32_u *)a1 = 0;
    }
    return;
}
