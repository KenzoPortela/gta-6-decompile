#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_14082fd70.h"
#include "americas/src/sub_story/game/system/system_144decbc0.h"
#include "americas/src/sub_story/game/script/script_145068250.h"
#include "americas/src/sub_story/game/peds/peds_1455cd540.h"

int32_t sub_14005b720(struct s_14005b720_0 *a1, struct s_145068250_0 *a2, uint16_t a3, uint32_t a4)
{
    struct s_14005b720_32 *v1;
    void *v2;
    uint32_t v3, v6, v7, v10, v11, v12, v14, v15, v16, v17, v20;
    struct s_14005b720_34 *v4;
    struct s_14005b720_35 *v5;
    bool v8, v18;
    struct s_14005b720_36 *v9;
    uint64_t v13, v19;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14abbf348;
    if ((uint8_t)sub_144decbc0(*(uint64_u *)(v1->f0x141a8_64 + 104), a3, (uint16_t)a4) == 0) {
        return 0;
    }
    v2 = (void *)v1->f0x28_64;
    v3 = a3;
    local_48 = (uint64_t)a2;
    v4 = *(ptr_u *)(v2 + (v3 << 4));
    v5 = *(ptr_u *)(v2 + ((uint32_t)(uint16_t)a4 << 4));
    v6 = v4->f0x10_32;
    v7 = v5->f0x10_32;
    if ((uint8_t)sub_1455cd540(v1->f0x14188_64, v1->f0x1419e_16, v6, v7) != 0) {
        return 0;
    }
    v8 = (void *)v4 == v5;
    if (v8) {
        v9 = (struct s_14005b720_36 *)v4->f0x20_64;
        if (v9 == NULL || (v9->f0x26e_8 & 2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_14082fd70(v4) == 0) {
            return 0;
        }
    }
    if ((v4->f0x19_8 & 0x10) != 0 || (v5->f0x19_8 & 0x10) != 0) {
        return 0;
    }
    if (!v8) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 65))(v4, v5)   == 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 65))(v5, v4)   == 0) {
            return 0;
        }
    }
    v10 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v10) {
        return 0;
    }
    v11 = v10;
    do {
        v12 = v11 - 1;
        v13 = a1->f0x8_32;
        for (;;) {
            v14 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v13 & v12) << 2));
            if (v14 != (uint32_t)v13) {
                v15 = a1->f0x8_32;
                if (v14 < (uint32_t)v13) break;
                v13 = v15;
            } else {
                v16 = v13 + 1;
                v17 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v13, v16);
                v18 = (uint32_t)v13 == v17;
                v13 = v18 ? v13 : (uint64_t)v17;
                if (v18) {
                    v19 = (uint64_t)((uint32_t)v13 & v12) << 2;
                    *(uint32_u *)(a1->f0x18_64 + v19) = (a4 << 16) | v3;
                    *(uint32_u *)(a1->f0x10_64 + v19) = v16;
                    sub_145068250(a2, (uint16_t)v6);
                    if (v6 == v7) {
                        return 1;
                    }
                    sub_145068250(a2, (uint16_t)v7);
                    return 1;
                }
            }
        }
        v20 = a1->f0x0_32;
        v11 = v20;
    } while (v15 - a1->f0x4_32 < v11);
    return 0;
}
