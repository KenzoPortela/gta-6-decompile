#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c0df10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"

void sub_140c0df10(void *a1, struct s_140c0df10_1 *a2, void *a3, int32_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v13;
    struct s_140c0df10_32 *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v12;
    void *v7;
    uint8_t v14;
    uint8_t local_188[64];
    uint8_t local_148[8];

    *(uint32_u *)local_148 = 64;
    *(ptr_u *)&local_188[56] = a3;
    *(ptr_u *)&local_188[40] = a1;
    v1 = a2->f0x4_32;
    *(uint32_u *)&local_148[4] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140c0df10_32 *)a6;
    v3 = (uint64_t)v1 << 2;
    *(ptr_u *)&local_188[48] = (void *)a2 + 8;
    v4 = 0;
    do {
        *(uint32_u *)(local_188 + v4 + 72) = (uint32_t)*(uint8_t *)((void *)a2 + (v4 << 2) + 20) | 0xffff0000;
        v4 = v4 + 4;
    } while (v3 != v4);
    if (a4 >= 1) {
        v5 = 0;
        do {
            v6 = (v5 << 4) + *(uint64_u *)&local_188[48];
            v7 = *(ptr_u *)&local_188[56];
            v8 = (uint32_t)a4;
            do {
                v9 = v2->f0x0_64;
                v10 = v2->f0x8_64;
                if (v9 == 0) {
                    v11 = ((fn_t)v10)(v6, v7);
                } else {
                    v11 = ((fn_t)v10)(v9, v6, v7);
                }
                if ((uint8_t)v11 != 0) {
                    *(uint16_u *)(local_188 + (v5 << 2) + 74) = *(uint8_t *)(v7 + 36);
                    break;
                }
                v7 = v7 + 40;
                v8 = v8 - 1;
            } while (v8 != 0);
            v5 = v5 + 1;
        } while (v5 < a2->f0x4_32);
    }
    v12 = 0;
    for (;;) {
        v13 = *(uint32_u *)(local_188 + v12 + 72);
        if (v13 != ror32(v13, 16)) break;
        v12 = v12 + 4;
        if (v3 == v12) {
            return;
        }
    }
    v14 = *(uint8_t *)(sub_14527b310(*(uint32_u *)(*(uint64_u *)&local_188[40] + 5132)) + 16);
    sub_140c0e050(v14, local_148, a5);
    return;
}

int8_t sub_140c0e040(uint64_t a1, struct s_140c0e040_1 *a2, struct s_140c0e040_2 *a3)
{
    return a2->f0x8_32 == a3->f0x18_32;
}

void sub_140c0e050(uint32_t a1, struct s_140c0e050_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v9, v10, v11, v12, v18;
    uint64_t v2, v4, v7, v8, v14, v15, v16, v17, v20;
    struct s_140c0e050_32 *v3;
    void *v6, *v13, *v19;

    if (a2->f0x4_32 == 0) {
        return;
    }
    sub_140004b40(&g_14ab2bb70);
    v1 = *(uint32_u *)&g_14ab2bb94;
    v2 = (uint64_t)v1 * 272;
    if (v1 != 0) {
        v3 = (struct s_140c0e050_32 *)g_14ab2bb98;
        v4 = v2;
        for (;;) {
            if (v3->f0x0_32 == a1 && v3->f0x4_8 == a3) {
                v5 = v3->f0xc_32;
                if (v5 == 0) {
                    sub_144d9dab0(&g_14ab2bb70); return;
                }
                v6 = (void *)a2 + 8;
                v7 = 0;
                do {
                    v8 = (uint64_t)v3 + (v7 << 2) + 16;
                    v9 = *(uint32_u *)v8;
                    v10 = a2->f0x4_32;
                    if (v10 == 0) {
                        v11 = 0xffff0000;
                        goto continue_b20;
                    }
                    v12 = v9 >> 16;
                    v13 = v6;
                    v14 = (uint64_t)v10 << 2;
                    for (;;) {
                        if (*(uint16_u *)v13 != v12) goto continue_140c0e17e;
                        v15 = (uint64_t)v13 - (uint64_t)v6;
                        if ((v15 >> 33) & 1) {
                            v11 = 0xffff0000;
                            break;
                        }
                        v11 = (uint32_t)*(uint16_u *)(v6 + (v15 & 0x1fffffffc) + 2) << 16;
                        break;
                    continue_140c0e17e:
                        if (v14 == 4) {
                            v11 = 0xffff0000;
                            break;
                        }
                        v13 = v13 + 4;
                        v14 = v14 - 4;
                    }
                continue_b20:
                    *(uint32_u *)v8 = (uint16_t)v9 | v11;
                    v7 = v7 + 1;
                } while (v7 != v5);
                sub_144d9dab0(&g_14ab2bb70); return;
            }
            v3 = (void *)v3 + 272;
            v16 = v4 - 272;
            if (v4 == 272) break;
            v4 = v16;
        }
    }
    *(uint32_u *)&g_14ab2bb94 = v1 + 1;
    v17 = v2 + (uint64_t)g_14ab2bba0;
    *(uint64_u *)v17 = 64;
    *(uint32_u *)(g_14ab2bb98 + v2) = a1;
    *(uint8_t *)(g_14ab2bb9c + v2) = a3;
    if (v17 == (uint64_t)a2) {
        sub_144d9dab0(&g_14ab2bb70); return;
    }
    v18 = a2->f0x4_32;
    if (v18 == 0) {
        sub_144d9dab0(&g_14ab2bb70); return;
    }
    v19 = (void *)a2 + 8;
    v20 = (uint64_t)v18 << 2;
    if (v18 > 64) {
        *(uint32_u *)v17 = v18;
    }
    memcpy((void *)&g_14ab2bba8 + v2, v19, v20);
    *(uint32_u *)(g_14ab2bba4 + v2) = v18;
    sub_144d9dab0(&g_14ab2bb70); return;
}
