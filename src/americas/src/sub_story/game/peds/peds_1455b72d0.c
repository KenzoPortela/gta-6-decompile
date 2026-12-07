#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b72d0.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/peds/peds_142d60f80.h"
#include "americas/src/sub_story/game/peds/peds_142d61200.h"
#include "americas/src/sub_story/game/peds/peds_142d61260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145ecab70.h"
#include "americas/src/sub_story/game/peds/peds_145ecab80.h"

void sub_1455b72d0(struct s_1455b72d0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v8, v12, v17, v20, v24, v27, v30, v32, v34, v37;
    void *v2, *v3, *v7, *v9, *v10, *v11, *v14, *v16, *v25, *v26, *v28, *v29, *v33, *v35, *v36;
    struct s_1455b72d0_0 *v4, *v18, *v19, *v22, *v31, *v38;
    int64_t v13;
    struct s_1455b72d0_32 *v15;
    bool v21, v23;
    uint8_t local_88[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 2048) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142d61260(local_88, a1, a2, a4);
                v3 = *(ptr_u *)local_88;
                v4 = *(ptr_u *)&local_88[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1455b72d0(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1455b72d0(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 2048) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 7;
        v6 = v1 >> 6;
        v7 = (void *)a1 + (v5 << 6) - 8;
        v8 = v5 + 1;
        do {
            *(v256_u *)local_88 = *(v256_u *)(v7 - 56);
            v9 = v7 - 24;
            *(uint8_t *)&local_88[32] = *(uint8_t *)v9;
            v10 = v7 - 16;
            *(uint64_u *)&local_88[40] = *(uint64_u *)v10;
            v11 = v7 - 8;
            *(uint32_u *)&local_88[48] = *(uint32_u *)v11;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)v11 = 0;
            *(uint8_t *)v9 = 1;
            *(uint8_t *)&local_88[56] = *(uint8_t *)v7;
            sub_142d60f80(a1, v8 - 2, v6, local_88, a4);
            if (*(uint16_u *)&local_88[50] == 0) goto continue_b47;
            v12 = *(uint64_u *)&local_88[40];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b47:
            v8 = v8 - 1;
            v7 = v7 - 64;
        } while (v8 > 1);
        v13 = (uint64_t)a2 - (uint64_t)a1;
        if (v13 < 65) {
            return;
        }
        v14 = (void *)a1 + 32;
        v15 = a2 - 32;
        for (;;) {
            v16 = (void *)v15 - 32;
            *(v256_u *)local_88 = *(v256_u *)v16;
            *(uint8_t *)&local_88[32] = v15->f0x0_8;
            *(uint64_u *)&local_88[40] = v15->f0x8_64;
            *(uint32_u *)&local_88[48] = v15->f0x10_32;
            v15->f0x8_64 = 0;
            v15->f0x10_32 = 0;
            v15->f0x0_8 = 1;
            *(uint8_t *)&local_88[56] = v15->f0x18_8;
            *(v256_u *)v16 = *(v256_u *)a1;
            sub_142d61200(v15, v14);
            v13 = v13 - 64;
            v15->f0x18_8 = a1->f0x38_8;
            sub_142d60f80(a1, 0, v13 >> 6, local_88, a4);
            if (*(uint16_u *)&local_88[50] == 0) goto continue_b53;
            v17 = *(uint64_u *)&local_88[40];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        continue_b53:
            if (v13 <= 64) {
                return;
            }
            v15 = (void *)v15 - 64;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v18 = (void *)a1 + 64;
    if (v18 == a2) {
        return;
    }
    v19 = a1;
    v20 = 64;
    do {
        *(v256_u *)local_88 = *(v256_u *)v18;
        *(uint8_t *)&local_88[32] = a1->f0x60_8;
        *(uint64_u *)&local_88[40] = a1->f0x68_64;
        *(uint32_u *)&local_88[48] = a1->f0x70_32;
        a1->f0x68_64 = 0;
        a1->f0x70_32 = 0;
        a1->f0x60_8 = 1;
        *(uint8_t *)&local_88[56] = a1->f0x78_8;
        v21 = a4 != (uint64_t)sub_145ecab70;
        if (v21) {
            if (a4 != (uint64_t)sub_145ecab80) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(local_88, v19, a1)   != 0) goto L_b37;
                v22 = v18;
                goto L_b7;
            }
            v23 = !(*(float_u *)&local_88[12] > v19->f0xc_f32);
        } else {
            v23 = !(*(float_u *)&local_88[8] > v19->f0x8_f32);
        }
        if (!v23) {
        L_b37:
            v24 = v20;
            do {
                v25 = (void *)v19 + v24;
                *(v256_u *)v25 = *(v256_u *)(v25 - 64);
                v26 = v25 - 32;
                *(uint8_t *)(v25 + 32) = *(uint8_t *)v26;
                if (*(uint16_u *)(v25 + 50) == 0) goto continue_b20;
                v27 = *(uint64_u *)(v25 + 40);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            continue_b20:
                v28 = v25 - 24;
                *(uint64_u *)(v25 + 40) = *(uint64_u *)v28;
                v29 = v25 - 16;
                *(uint32_u *)(v25 + 48) = *(uint32_u *)v29;
                *(uint64_u *)v28 = 0;
                *(uint32_u *)v29 = 0;
                *(uint8_t *)v26 = 1;
                *(uint8_t *)(v25 + 56) = *(uint8_t *)(v25 - 8);
                v24 = v24 - 64;
            } while (v24 != 0);
            *(v256_u *)v19 = *(v256_u *)local_88;
            v19->f0x20_8 = *(uint8_t *)&local_88[32];
            if (v19->f0x32_16 != 0) {
                v30 = v19->f0x28_64;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
            v19->f0x28_64 = *(uint64_u *)&local_88[40];
            v19->f0x30_32 = *(uint32_u *)&local_88[48];
            v19->f0x38_8 = *(uint8_t *)&local_88[56];
            goto continue_b11;
        }
        v22 = v18;
        for (;;) {
        L_b7:
            v31 = (void *)v22 - 64;
            if (v21) {
                if (a4 != (uint64_t)sub_145ecab80) {
                    *(ptr_u *)&local_88[64] = v19;
                    v32 = ((fn_t)a4)(local_88, v31);
                    v19 = *(ptr_u *)&local_88[64];
                    if ((uint8_t)v32 == 0) break;
                } else if (!(*(float_u *)&local_88[12] > *(float_u *)((void *)v22 - 52))) break;
            } else if (!(*(float_u *)&local_88[8] > *(float_u *)((void *)v22 - 56))) break;
            *(v256_u *)v22 = *(v256_u *)v31;
            v33 = (void *)v22 - 32;
            v22->f0x20_8 = *(uint8_t *)v33;
            if (v22->f0x32_16 == 0) goto continue_b16;
            v34 = v22->f0x28_64;
            if (v34 != 0) {
                *(ptr_u *)&local_88[64] = v19;
                sub_144d9c130(v34);
                v19 = *(ptr_u *)&local_88[64];
            }
        continue_b16:
            v35 = (void *)v22 - 24;
            v22->f0x28_64 = *(uint64_u *)v35;
            v36 = (void *)v22 - 16;
            v22->f0x30_32 = *(uint32_u *)v36;
            *(uint64_u *)v35 = 0;
            *(uint32_u *)v36 = 0;
            *(uint8_t *)v33 = 1;
            v22->f0x38_8 = *(uint8_t *)((void *)v22 - 8);
            v22 = v31;
        }
        *(v256_u *)v22 = *(v256_u *)local_88;
        v22->f0x20_8 = *(uint8_t *)&local_88[32];
        if (v22->f0x32_16 != 0) {
            v37 = v22->f0x28_64;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
        }
        v22->f0x28_64 = *(uint64_u *)&local_88[40];
        v22->f0x30_32 = *(uint32_u *)&local_88[48];
        v22->f0x38_8 = *(uint8_t *)&local_88[56];
    continue_b11:
        v38 = (void *)v18 + 64;
        a1 = v18;
        v20 = v20 + 64;
        v18 = v38;
    } while (v18 != a2);
    return;
}
