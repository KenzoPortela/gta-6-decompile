#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e054b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14190fd20.h"

void sub_142e054b0(struct s_142e054b0_0 *a1, struct s_142e054b0_1 *a2)
{
    void *v1;

    v1 = (void *)a1 + 224;
    a2->f0x0_32 = (uint32_t)sub_142e05520(v1);
    a2->f0x4_32 = (uint32_t)sub_142e05550(v1);
    a2->f0x8_32 = (uint32_t)sub_142e05580(v1, 5);
    a2->f0xc_32 = (uint32_t)sub_142e05580(v1, 4);
    a2->f0x10_32 = a1->f0xe4_32;
    a2->f0x14_8 = 0;
    a2->f0x15_8 = (a1->f0x24c_8 >> 2) & 1;
    return;
}

int32_t sub_142e05520(struct s_142e05520_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + *(uint32_u *)((void *)a1 + v4 + 12);
        v4 = v4 + 40;
        v3 = v5;
    } while (v2 != v4);
    return v5;
}

int32_t sub_142e05550(struct s_142e05550_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1 + v3;
        if (*(uint32_u *)(v5 + 20) <= 2) {
            v4 = v4 + *(uint32_u *)(v5 + 12);
        }
        v3 = v3 + 40;
    } while (v2 != v3);
    return v4;
}

int32_t sub_142e05580(struct s_142e05580_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1 + v3;
        if (*(uint32_u *)(v5 + 20) == a2) {
            v4 = v4 + *(uint32_u *)(v5 + 12);
        }
        v3 = v3 + 40;
    } while (v2 != v3);
    return v4;
}
