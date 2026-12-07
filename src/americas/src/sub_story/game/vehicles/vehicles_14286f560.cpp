#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f560.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_142702250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9e0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14286f560(struct s_14286f560_0 *a1, uint32_t a2)
{
    uint16_t v1, v14;
    struct s_14286f560_32 *v2, *v4;
    uint64_t v3, v6, v11, v17, v20;
    int64_t v5, v19;
    uint32_t v7, v8, v10, v12, v13;
    struct s_14286f560_33 *v9;
    struct s_14286f710_2 *v15, *v21;
    void *v16, *v18;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14286f560_32 *)(*(ptr_u *)&g_148efe8e8));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 464;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a2) {
            v3 = ~v3 + v5;
            v4 = ((struct s_14286f560_32 *)(((char *)((void *)v4)) + 464 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 464 || v4->f0x0_32 != a2 || v4->f0x1b4_8 != 1) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14286f710)(a1->f0x108_64, a2, ((char *)((void *)v4)) + 16, 464);
    v7 = v4->f0x15c_32;
    if ((~v7 & 0x1ffff) == 0) {
        return;
    }
    v8 = *(uint32_u *)&g_1478b1d00;
    if (v8 == 0) {
        return;
    }
    v9 = ((struct s_14286f560_33 *)(*(ptr_u *)(*(uint64_u *)&g_1478b1cf8 + ((uint64_t)(v7 % v8) << 3))));
    if (v9 == NULL) {
        return;
    }
    while (v7 != v9->f0x0_32) {
        v9 = (struct s_14286f560_33 *)v9->f0x18_64;
        if (v9 == NULL) {
            return;
        }
    }
    v10 = v9->f0x8_32;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = *(uint32_u *)(((char *)((void *)v9)) + (v11 << 2) + 12);
        if (((v13 == 0) | (v13 == a2)) != 0) goto continue_b29;
        v14 = *(uint16_u *)&g_148efe8f0;
        if (v14 == 0) {
            v15 = NULL;
            sub_14286f710(a1->f0x108_64, v13, v15);
            v12 = v9->f0x8_32;
        } else {
            v16 = *(ptr_u *)&g_148efe8e8;
            v17 = v14;
            v18 = v16;
            v19 = v14;
            do {
                v17 = v17 >> 1;
                v20 = v17 * 464;
                if (*(uint32_u *)(((char *)(v18)) + v20) < v13) {
                    v17 = ~v17 + v19;
                    v18 = ((char *)(v18)) + 464 + v20;
                }
                v19 = v17;
            } while (v19 > 0);
            if ((uint64_t)v18 == (uint64_t)v16 + (uint64_t)v14 * 464) {
                v21 = NULL;
            } else if (*(uint32_u *)v18 != v13) {
                v21 = NULL;
            } else {
                v21 = ((struct s_14286f710_2 *)(((char *)(v18)) + 16));
            }
            sub_14286f710(a1->f0x108_64, v13, v21);
            v12 = v9->f0x8_32;
        }
    continue_b29:
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}

void sub_14286f710(uint64_t a1, uint32_t a2, struct s_14286f710_2 *a3)
{
    struct class_1462b03e0 *v1;
    struct s_14286f710_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v10;
    uint8_t v7;
    struct s_14286f710_33 *v8;
    uint8_t local_178[41];

    if (a3 == NULL) {
        return;
    }
    if (a3->f0x1a4_8 != 1) {
        return;
    }
    if (a3->f0x120_32 == 2) {
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        if (v1 != NULL) {
            ((struct class_146240bd0 *)((struct class_146240bd0 *)local_178))->ctor(a1, a2, ((struct s_14048a690_39 *)(((char *)((void *)a3)) + 64)), a3->f0x1a5_8);
            v1->vt->vf1(v1, local_178, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_178))->dtor();
        }
    }
    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147c36268));
    v3 = a3->f0x138_64;
    *(ptr_u *)&local_178[8] = v2;
    *(ptr_u *)&local_178[16] = (void *)&g_147c36268;
    *(uint64_u *)&local_178[24] = 0;
    *(ptr_u *)&local_178[32] = (void *)&g_147c36268;
    v4 = *(uint64_u *)&g_147c36280;
    *(uint8_t *)&local_178[40] = 255;
    *(ptr_u *)&g_147c36280 = local_178;
    *(uint64_u *)local_178 = v4;
    if (v2 != NULL) {
        do {
            v5 = v2->f0x0_64;
            v6 = v2->f0x8_64;
            if (v5 == 0) {
                ((fn_t)v6)(a2, v3);
            } else {
                ((fn_t)v6)(v5, a2, v3);
            }
            v7 = *(uint8_t *)&local_178[40];
            if ((v7 & 1) == 0) {
                *(uint8_t *)&local_178[40] = v7 | 1;
                v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_178[8]));
            } else {
                v8 = ((struct s_14286f710_33 *)(*(ptr_u *)&local_178[8]));
                if (v8 == NULL) {
                    v9 = *(uint64_u *)&local_178[16];
                    if (((((uint8_t)v9 & 1) == 0) | (v9 < 2)) != 0) {
                        v2 = NULL;
                        continue;
                    }
                    v10 = v9 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_178[16] = v10;
                    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)v10));
                } else {
                    v2 = (struct s_14286f710_32 *)v8->f0x10_64;
                }
                *(ptr_u *)&local_178[8] = v2;
            }
        } while ((uint64_t)v2 != *(uint64_u *)&local_178[24]);
        v4 = *(uint64_u *)*(uint64_u *)&g_147c36280;
    }
    *(uint64_u *)&g_147c36280 = v4;
    return;
}
