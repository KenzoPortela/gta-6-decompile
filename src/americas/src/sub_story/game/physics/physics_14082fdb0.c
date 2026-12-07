#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082fdb0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/physics/physics_1408300d0.h"

int8_t sub_14082fdb0(struct s_14082fdb0_0 *a1)
{
    struct s_14082fdb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14082fdb0_32 *)a1->f0x0_64;
    v2 = sub_14082fde0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

uint64_t sub_14082fde0(void *a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v3, v6, v7, v8;
    struct s_14082fee0_0 *v2;
    struct s_14082fde0_33 *v4;
    struct s_140051860_0 *v5;
    uint64_t local_40;
    uint128_t local_38;

    if (a1 == a2) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        if (a1 == NULL || a2 == NULL) {
            return 0;
        }
        local_38 = 0;
        v2 = *(ptr_u *)a1;
        v3 = sub_14082fec0(0, 6);
        sub_14082fee0(v2, 0x80000000, (uint32_t)v3, &local_38);
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_40 = (uint64_t)a2;
        v5 = (struct s_140051860_0 *)v4->f0x1478_64;
        v6 = *(uint64_u *)&g_14abce178;
        if (v6 <= (uint64_t)a2 && v6 + 0x1fffff >= (uint64_t)a2) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_40 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_40 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                a2 = (void *)local_40;
            }
        }
        v1 = sub_1408300d0(v5, &local_38, a1, a2);
    }
    return v1;
}
