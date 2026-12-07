#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143602b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d245a0.h"
#include "americas/src/sub_story/game/peds/peds_142b6cda0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void class_14647a5a0__vf3(uint64_t a1, struct s_143602b80_1 *a2, struct s_143602b80_2 *a3)
{
    struct s_143602b80_32 *v1;
    struct s_143602b80_33 *v2;
    struct s_143602b80_34 *v3;
    struct s_143602b80_35 *v4;
    uint8_t v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    void *v13, *v14;

    a3->f0x68_8 = 1;
    v1 = (struct s_143602b80_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 != NULL) {
        v2 = (struct s_143602b80_33 *)sub_1450da490(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143602b80_34 *)v2->f0xb10_64;
            if (v3 != NULL && v3->f0x48_32 != 0) {
                a3->f0x68_8 = (v3->f0x78_8 & 4) == 0;
                sub_1440b9cd0(((struct s_1440b9cd0_0 *)(v3)));
            }
        }
    }
    sub_141d245a0(((struct s_141d245a0_0 *)(a3)));
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = a3->f0x68_8;
    v6 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v12 = v4->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
            v13 = (void *)v4->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v14);
            }
            ((struct class_1463339b0 *)((struct class_1463339b0 *)v14))->ctor(((struct s_142b6cda0_1 *)(((char *)((void *)a3)) + 80)), v5 ^ 1);
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v14))); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
