#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9e120.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"
#include "americas/src/sub_story/game/control/control_140bdd9e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_144e9e120(struct s_144e2ac90_0 *a1, void *a2, struct s_144e9e120_2 *a3, struct s_144e9e120_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_38[24];

    v1 = sub_144e9e1b0(a3->f0x28_64, a4->f0x2c_32);
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2;
    }
    if (v1 != v3) {
        v4 = a5;
        *(ptr_u *)local_38 = a3;
        *(ptr_u *)&local_38[8] = a4;
        *(uint64_u *)&local_38[16] = v4;
        sub_144e2ac90(a1, v1, (__clobbered_r8 & 0xffffffffffff0000) | 2, sub_140343e30, sub_140bdd9e0, local_38, a2);
    }
    return;
}

uint64_t sub_144e9e1b0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a2;
    v2 = ((a1 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
    return ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
}
