#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"

uint64_t sub_14003bd80(struct s_14003bdc0_0 *a1, uint32_t a2, struct s_14003bdc0_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    return sub_14003bdc0(a1, a2, &local_8, a3);
}

void sub_14003bda0(struct s_14003be70_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_14003be70(a1, a2, &local_8, a3);
    return;
}

uint64_t sub_14003bdc0(struct s_14003bdc0_0 *a1, uint32_t a2, struct s_14003bdc0_2 *a3, struct s_14003bdc0_3 *a4)
{
    struct s_14003bdc0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_14003bdc0_32 *)sub_144da2d90(a1, a2, 22, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v4;
    if (((v4 != 0) & (v3 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (v5 != 0) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        v5 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v5;
    }
    return v5;
}

void sub_14003be70(struct s_14003be70_0 *a1, uint32_t a2, struct s_14003be70_2 *a3, uint64_t a4)
{
    struct s_14003be70_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_14003be70_32 *)sub_144da2d90(a1, a2, 15, 8);
    v1->f0x10_64 = a4;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v1->f0x0_32 = v2;
    v1->f0x4_32 = v3;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v4 = sub_144da2ee0(v1);
    if (v4 != 0) {
        v5 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    }
    return;
}
