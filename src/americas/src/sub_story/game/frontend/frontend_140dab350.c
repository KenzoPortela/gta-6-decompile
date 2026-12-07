#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140dab350(struct s_140dab350_0 *a1, uint32_t a2)
{
    struct s_140dab350_32 *v1;
    uint16_t v2, v20, v23, v26;
    void *v3, *v9, *v12, *v15, *v16, *v25;
    uint64_t v4, v5, v7, v10, v13, v14, v21, v22, v24, v27, v28;
    struct s_140dab350_33 *v6, *v8;
    uint32_t v11, v29, v30;
    struct s_140dab350_34 *v17;
    int32_t v18;
    uint8_t v19;

    v1 = (struct s_140dab350_32 *)sub_140dab5b0(a1->f0x0_32);
    if (v1->f0x1448_8 == 1) {
        sub_140004b40((void *)v1 + 5160);
    }
    v2 = v1->f0x1420_16;
    if (v2 == 0) {
        if (v1->f0x1448_8 != 1) {
            return;
        }
        sub_144d9dab0((void *)v1 + 5160); return;
    }
    v3 = (void *)v1->f0x1418_64;
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)(v3 + (v4 << 3)) == (uint64_t)a1) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            if (v1->f0x1448_8 != 1) {
                return;
            }
            sub_144d9dab0((void *)v1 + 5160); return;
        }
    }
    v5 = (uint64_t)(uint32_t)v4 << 3;
    v6 = *(ptr_u *)(v3 + v5);
    v6->f0x20_32 = a2;
    v7 = v1->f0x1400_64;
    if (v7 == 0) {
        v8 = (struct s_140dab350_33 *)v1->f0x1408_64;
        if (v8 != NULL) {
            v8->f0x10_64 = (uint64_t)v6;
            v6->f0x18_64 = v1->f0x1408_64;
            v1->f0x1408_64 = (uint64_t)v6;
            if (v1->f0x1400_64 == 0) {
                v1->f0x1400_64 = (uint64_t)v6;
            }
        } else {
            v9 = (void *)v1 + 5128;
            *(ptr_u *)v9 = v6;
            v1->f0x1400_64 = (uint64_t)v6;
        }
    } else {
        v6->f0x10_64 = v7;
        v10 = v1->f0x1400_64 + 24;
        *(ptr_u *)v10 = v6;
        v1->f0x1400_64 = (uint64_t)v6;
    }
    v1->f0x1410_64 = v1->f0x1410_64 + 1;
    v11 = (uint32_t)v2 - 1;
    v12 = (void *)v1->f0x1418_64;
    v1->f0x1420_16 = v11;
    *(uint64_u *)(v12 + v5) = *(uint64_u *)(v12 + ((uint64_t)(uint16_t)v11 << 3));
    if ((uint16_t)v11 < 2) {
        if (v1->f0x1448_8 != 1) {
            return;
        }
        sub_144d9dab0((void *)v1 + 5160); return;
    }
    v13 = 1;
    v14 = v11;
    do {
        v15 = (void *)v1->f0x1418_64;
        v16 = v15 + (v13 << 3);
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) goto continue_b32;
        v18 = v17->f0x8_32;
        if (v18 < 0) goto continue_b32;
        v19 = movemask64x2(v_eq64x2(v_zext32to64x2(v17->f0x0_64), v_zext32to64x2(a1->f0x0_64)));
        if ((v19 & 1) == 0) goto continue_b32;
        if (v19 >> 1 == 0 || (uint32_t)v18 != a1->f0x8_32) goto continue_b32;
        v20 = v14 - 1;
        v1->f0x1420_16 = v20;
        *(uint64_u *)v16 = *(uint64_u *)(v15 + ((uint64_t)v20 << 3));
        if (v20 != v1->f0x1422_16) {
            if (v20 != 0) {
                v21 = (uint64_t)v20 + 1;
                do {
                    v22 = v1->f0x1418_64 + (v21 << 3);
                    *(uint64_u *)(v22 - 8) = *(uint64_u *)(v22 - 16);
                    v21 = v21 - 1;
                } while (v21 > 1);
            }
            v1->f0x1420_16 = v14;
            *(ptr_u *)v1->f0x1418_64 = v17;
        } else {
            v23 = (uint32_t)v14 + 15;
            v1->f0x1422_16 = v23;
            v24 = sub_144d9c140(16, (uint32_t)v23 << 3);
            *(ptr_u *)v24 = v17;
            v25 = (void *)v1->f0x1418_64;
            v26 = v1->f0x1420_16;
            if (v26 != 0) {
                v27 = (uint64_t)v26 << 3;
                v28 = 0;
                do {
                    *(uint64_u *)(v24 + v28 + 8) = *(uint64_u *)(v25 + v28);
                    v28 = v28 + 8;
                } while (v27 != v28);
                v25 = (void *)v1->f0x1418_64;
            }
            if (v25 == NULL) {
                v29 = v26;
            } else {
                sub_144d9c130(v25);
                v29 = v1->f0x1420_16;
            }
            v30 = v29 + 1;
            v1->f0x1418_64 = v24;
            v1->f0x1420_16 = v30;
            v14 = v30;
        }
    continue_b32:
        v13 = v13 + 1;
    } while (v13 < (uint16_t)v14);
    if (v1->f0x1448_8 != 1) {
        return;
    }
    sub_144d9dab0((void *)v1 + 5160); return;
}

uint64_t sub_140dab5b0(uint32_t a1)
{
    return sub_140dab5c0(a1);
}
