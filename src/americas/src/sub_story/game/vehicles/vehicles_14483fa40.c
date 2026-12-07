#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fa40.h"
#include "americas/src/sub_story/game/streaming/streaming_1416aa1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14483fa40(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1304, 8);
    if (v1 != NULL) {
        sub_14483fab0(v1);
    }
    return v1;
}

void sub_14483fa70(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14483fab0(a2); return;
}

void sub_14483fa80(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = 1288;
    do {
        sub_1416aa1d0(a2 + v1);
        v1 = v1 - 16;
    } while (v1 != -8);
    return;
}

void *sub_14483fab0(void *a1)
{
    uint64_t v1;

    *(uint32_u *)a1 = 0;
    v1 = 8;
    do {
        *(uint128_u *)(a1 + v1) = 0;
        v1 = v1 + 16;
    } while (v1 != 1304);
    return a1;
}
