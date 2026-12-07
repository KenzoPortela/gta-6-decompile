#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bc510.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ab650.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1448bc570_0 *sub_1448bc510(void)
{
    struct s_1448bc570_0 *v1;

    v1 = (struct s_1448bc570_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1448bc570(v1);
    }
    return v1;
}

void sub_1448bc540(uint64_t a1, struct s_1448bc570_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1448bc570(a2); return;
}

void sub_1448bc550(uint64_t a1, struct s_1448bc550_1 *a2)
{
    a2->f0x10_64 = (uint64_t)&g_14671def8;
    sub_1416ab650((void *)a2 + 24); return;
}

struct s_1448bc570_0 *sub_1448bc570(struct s_1448bc570_0 *a1)
{
    a1->f0x0_64 = 0x3f80000000000000;
    a1->f0x8_8 = 0;
    a1->f0x10_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
