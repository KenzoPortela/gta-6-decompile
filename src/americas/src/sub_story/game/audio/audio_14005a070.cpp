#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140324530.h"
#include "americas/src/sub_story/game/system/system_1455aa450.h"

void *sub_14005a070(void *a1, uint64_t a2)
{
    struct s_14005a070_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_20[16];

    v1 = (struct s_14005a070_32 *)VCALL(a1, 5)(a1);
    if (v1 != NULL) {
        return (void *)v1;
    }
    sub_14005a140(((struct s_140007b80_0 *)(local_20)));
    v2 = *(ptr_u *)local_20;
    for (;;) {
        if (v2 == NULL) {
            v1 = NULL;
            sub_14005a120(local_20);
            return (void *)v1;
        }
        v3 = VCALL(v2, 25)(v2, a2);
        v1 = ((struct s_140001140_32 *)(*(ptr_u *)local_20));
        if ((uint8_t)v3 != 0) break;
        if ((uint64_t)v1 != *(uint64_u *)&local_20[8]) goto continue_14005a0bc;
        *(uint64_u *)local_20 = 0;
        v1 = NULL;
        sub_14005a120(local_20);
        return (void *)v1;
    continue_14005a0bc:
        v2 = (void *)v1->f0x8_64;
        *(ptr_u *)local_20 = v2;
    }
    sub_14005a120(local_20);
    return (void *)v1;
}

uint64_t class_146187c20::vf5()
{
    uint64_t rdx;

    return ((uint8_t (*)(FD_ANYARGS))this->vt->vf25)(this, rdx)   != 0 ? (uint64_t)this : 0;
}

void sub_14005a120(void *a1)
{
    *(uint128_u *)a1 = 0;
    sub_1402c59f0(((struct s_140007c20_0 *)(sub_1455aa450()))); return;
}

struct s_14005a140_0 *sub_14005a140(struct s_14005a140_0 *a1)
{
    struct s_14005a140_33 *v1;
    uint64_t v2, v4, v8, v20;
    struct s_14005a140_34 *v3;
    uint32_t v5, v6, v9, v11, v13;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = (struct s_14005a140_33 *)sub_1455aa450();
    v2 = v1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v4 != v2) {
        v5 = v1->f0x0_32;
        for (;;) {
            if ((v5 & 0x1ff0000) == 0) {
                v6 = atomic_cas32((uint64_t)v1, v5, v5 + 1);
                v7 = v5 == v6;
                if (v5 == v6) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)v1, v5, v5 + 256);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
                if (v11 != 0) {
                    v12 = v1->f0x8_64;
                    v13 = v11;
                    for (;;) {
                        if (v12 < 4294967296) {
                            pause();
                            v12 = v1->f0x8_64;
                        } else {
                            v14 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                            v15 = v12 == v14;
                            v16 = v15 ? v12 : v14;
                            if (v12 == v16) goto L_b20;
                            v12 = v16;
                        }
                        if (v13 == 1) break;
                        v13 = v13 - 1;
                    }
                }
                v17 = v1->f0x8_64;
                do {
                    local_40 = v17;
                    for (; v17 <= 4294967295; v17 = local_40) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 8, 1, &local_40) != 0) goto L_b20;
                    }
                    v18 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_40 != (uint64_t)v17);
            L_b20:
                v5 = v8;
            }
        }
    }
    if (*(uint64_u *)(((char *)(sub_140324530())) + 16) == 0) {
        a1->f0x0_64 = 0;
        v20 = 0;
    } else {
        a1->f0x0_64 = *(uint64_u *)sub_140324530();
        v20 = *(uint64_u *)(((char *)(sub_140324530())) + 8);
    }
    a1->f0x8_64 = v20;
    return a1;
}
