#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14563db80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"

struct s_14563db80_0 *sub_14563db80(struct s_14563db80_0 *a1, struct s_145614dd0_1 *a2, struct s_14563db80_2 *a3, struct s_14563db80_3 *a4)
{
    struct s_14563db80_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_14563db80_33 *v4;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_145614dd0((void *)a1 + 16, a2);
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x38_64 = a3->f0x0_64;
    a1->f0x40_64 = a3->f0x8_64;
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x48_64 = a4->f0x0_64;
    a1->f0x50_64 = a4->f0x8_64;
    a4->f0x0_64 = 0;
    a4->f0x8_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    _Mtx_init_in_situ((void *)a1 + 104, 2);
    v1 = (struct s_14563db80_32 *)a3->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = (struct s_14563db80_33 *)a4->f0x8_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    return a1;
}
