#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b66940.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"

void sub_141b66940(struct s_141b66960_0 *a1, uint32_t a2, struct s_141b66960_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_141b66960(a1, a2, &local_8, a3);
    return;
}

void sub_141b66960(struct s_141b66960_0 *a1, uint32_t a2, struct s_141b66960_2 *a3, struct s_141b66960_3 *a4)
{
    struct s_141b66960_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_141b66960_33 *v3;
    uint64_t v7, v8, v9;

    v1 = (struct s_141b66960_32 *)sub_144da2d90(a1, a2, 32, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v3 = (struct s_141b66960_33 *)a4->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v5 = a3->f0x0_32;
    v6 = a3->f0x4_32;
    v1->f0x0_32 = v5;
    v1->f0x4_32 = v6;
    if (((v6 != 0) & (v5 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v7 = sub_144da2ee0(v1);
    if (v7 != 0) {
        v8 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
        v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
    }
    return;
}
