#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a79b30.h"

uint64_t sub_144da54f0(struct s_144da54f0_0 *a1, struct s_144da54f0_1 *a2, void *a3, uint64_t a4)
{
    struct s_144da54f0_32 *v1, *v2;
    struct s_144da54f0_33 *v3;
    int32_t v4, v5;
    uint32_t v6, v9, v16, v17, v18;
    struct s_144da54f0_34 *v7;
    struct s_144da54f0_35 *v8;
    uint64_t v10, v11, v13, v14;
    void *v12;
    uint8_t v15;
    uint64_t local_38;

    if (a3 != NULL) {
        local_38 = (uint64_t)a1;
        v1 = (struct s_144da54f0_32 *)sub_144a79b30(&local_38, a2, a3, a4);
    } else {
        v1 = (struct s_144da54f0_32 *)a1->f0x28_64;
        if ((uint64_t)v1 == a2->f0x28_64) {
            v1 = (struct s_144da54f0_32 *)a1->f0x8_64;
            if (v1 != NULL) {
                return memcpy(a1->f0x0_64, a2->f0x0_64, v1->f0x34_32);
            }
        } else {
            v2 = (struct s_144da54f0_32 *)a1->f0x8_64;
            local_38 = (uint64_t)a1;
            if (v2 == NULL) {
                return (uint64_t)v1;
            }
            v3 = (struct s_144da54f0_33 *)a2->f0x8_64;
            if (v3 == NULL) {
                return (uint64_t)v1;
            }
            v4 = v2->f0x30_32;
            v5 = v3->f0x30_32;
            if (((v5 < 1) | (v4 < 1)) != 0) {
                return (uint32_t)v5;
            }
            v6 = 0;
            v7 = (struct s_144da54f0_34 *)v2->f0x0_64;
            v8 = (struct s_144da54f0_35 *)v3->f0x0_64;
            v9 = 0;
            do {
                if ((int32_t)v6 >= v5) goto L_b12;
                v10 = v7->f0x0_64;
                for (;;) {
                    v11 = v8->f0x0_64;
                    if (v11 == v10) {
                        v12 = (void *)a2->f0x0_64;
                        if (*(uint32_u *)(v12 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a2->f0x8_64 + (uint64_t)v6 * 12 + 10) << 2)) == -1) {
                            v6 = v6 + 1;
                            v8 = (void *)v8 + 12;
                            break;
                        }
                        v13 = v8->f0xa_16;
                        v15 = v7->f0x8_8;
                        v14 = v7->f0xa_16;
                        if (v15 == 0) {
                            *(uint128_t *)(a1->f0x0_64 + (v14 << 2)) = *(uint128_t *)(v12 + (v13 << 2));
                        } else {
                            v16 = (uint32_t)v15 - 1;
                            if (v16 > 3) {
                                v6 = v6 + 1;
                                v8 = (void *)v8 + 12;
                                break;
                            }
                            switch ((uint64_t)v16) {
                            case 0:
                                *(uint128_t *)(a1->f0x0_64 + (v14 << 2)) = *(uint128_t *)(v12 + (v13 << 2));
                                break;
                            case 1:
                                *(uint128_t *)(a1->f0x0_64 + (v14 << 2)) = *(uint128_t *)(v12 + (v13 << 2));
                                break;
                            case 2:
                                *(uint64_u *)(a1->f0x0_64 + (v14 << 2)) = *(uint64_u *)(v12 + (v13 << 2));
                                v6 = v6 + 1;
                                v8 = (void *)v8 + 12;
                                goto L_b12;
                            case 3:
                                *(uint32_u *)(a1->f0x0_64 + (v14 << 2)) = *(uint32_u *)(v12 + (v13 << 2));
                                v6 = v6 + 1;
                                v8 = (void *)v8 + 12;
                                goto L_b12;
                            default:
                                __unreachable();
                            }
                        }
                        v6 = v6 + 1;
                        v8 = (void *)v8 + 12;
                        break;
                    }
                    if (v11 > v10) break;
                    v17 = v6 + 1;
                    v8 = (void *)v8 + 12;
                    if ((uint32_t)v5 == v17) {
                        v6 = v5;
                        break;
                    }
                    v6 = v17;
                }
            L_b12:
                v18 = v9 + 1;
                v7 = (void *)v7 + 12;
                v9 = v18;
            } while (v9 != (uint32_t)v4);
            v1 = (struct s_144da54f0_32 *)(uint64_t)(uint32_t)v5;
        }
    }
    return (uint64_t)v1;
}
