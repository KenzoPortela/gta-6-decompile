#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc5a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_142cc5930.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"

uint64_t class_146365d40::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cc5a60_32 *v1;
    struct s_142cc5a60_33 *v2;
    uint64_t v3, v5, v6, v7, v8, v11, v16, v17;
    struct s_142cc5a60_34 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v15, *v18;
    uint16_t v14;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint8_t local_4d8[16];
    uint128_t local_4c8;
    uint64_t local_4b8;
    uint64_t local_108;
    uint8_t local_100[36];

    v1 = (struct s_142cc5a60_32 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142cc5a60_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x28_8 != 1) {
        local_4c8 = 0;
        v3 = ((uint64_t)(sub_142deb410(v1, ((char *)((void *)this)) + 36, v2->f0x184_32, 0, ((uint64_t)(&local_4c8)))));
    } else {
        v3 = ((uint64_t)(sub_142deb990(v1, ((char *)((void *)this)) + 36, ((struct s_14055d640_0 *)(v2)), 0)));
    }
    if (v3 == 0) {
        return 0;
    }
    VCALL(v3, 15)(v3, local_4d8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_4b8))->ctor(((struct s_140007b80_0 *)(this->f0x29_8 != 0 ? (uint64_t)&g_14a954e50 : (uint64_t)&g_14a954e40)), local_4d8);
    *(uint32_u *)&local_100[32] = *(uint32_u *)&local_100[32] | 0x800002;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_4b8)), 0xaa5b6884);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v13))->ctor_21(((struct s_145800d60_1 *)(&local_4b8)));
            local_4b8 = (uint64_t)&g_1466e1680;
            v14 = *(uint16_u *)&local_100[18];
            if (v14 != 0) {
                v15 = *(ptr_u *)&local_100[8];
                v16 = (uint32_t)v14 << 3;
                v17 = 0;
                do {
                    v18 = ((char *)(v15)) + v17;
                    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
                    if (v19 != NULL) {
                        sub_1450cb0e0(v19, v18);
                    }
                    v17 = v17 + 8;
                    *(uint64_u *)v18 = 0;
                } while (v16 != v17);
                if (v15 != NULL) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
            }
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
            if (v20 != NULL) {
                sub_1450cb0e0(v20, local_100);
            }
            *(uint64_u *)local_100 = 0;
            v21 = (struct s_1450cb0e0_0 *)local_108;
            if (v21 == NULL) {
                return (uint64_t)v13;
            }
            sub_1450cb0e0(v21, &local_108);
            return (uint64_t)v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
