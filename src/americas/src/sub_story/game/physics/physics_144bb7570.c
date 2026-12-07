#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb7570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144bb7570(uint32_t a1, int32_t a2, struct s_14001c590_0 *a3, struct s_144bb7570_3 *a4)
{
    uint64_t v1, v2, v3, v4, v6, v19, v20, v22, v24, v26, v30, v38;
    uint32_t v5, v8, v10, v11, v14, v16, v17, v18, v21, v25, v27, v29, v31, v32, v34, v37, v39;
    void *v7, *v12, *v15;
    uint128_t v9, v13, v23, v28, v33, v36;
    struct s_144bb7570_36 *v35;
    uint8_t local_88[63];

    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    *(uint64_u *)&local_88[48] = 0;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[56] = 0xffffffff;
    *(uint8_t *)&local_88[60] = 10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint8_t *)&local_88[61] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint8_t *)&local_88[62] = 0;
    }
    if (a4 == NULL) {
        v3 = sub_14001c590(a3, a1);
        v4 = v3 != 0 ? v3 : (uint64_t)local_88;
    } else {
        v5 = a4->f0x0_32;
        if (v5 == 0) {
            v6 = sub_14001c590(a3, a1);
            v4 = v6 != 0 ? v6 : (uint64_t)local_88;
        } else {
            v7 = (void *)a4->f0x8_64;
            v8 = v5 - 1;
            v9 = (uint8_t)a1 & 0x7f;
            v10 = a1 >> 7;
            for (;;) {
                v11 = v10 & v8;
                v12 = v7 + (uint64_t)v11 * 1296;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + v17 * 80) != a1) goto continue_144bb7690;
                        v18 = (v11 << 4) | v17;
                        v19 = v18 != -1 ? (v17 & 0xf) * 80 + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 1296) + 16 : 0;
                        if (v18 == -1) {
                            v20 = sub_14001c590(a3, a1);
                            v4 = v20 != 0 ? v20 : (uint64_t)local_88;
                            goto L_b18;
                        }
                        v4 = v19 + 16;
                        goto L_b18;
                    continue_144bb7690:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            v22 = sub_14001c590(a3, a1);
            v4 = v22 != 0 ? v22 : (uint64_t)local_88;
        }
    }
L_b18:
    v23 = *(uint128_t *)(v4 + 16);
    v24 = (uint64_t)a3 + (int64_t)a2 * 24 + 32;
    for (;;) {
        v25 = atomic_cas32(v24, 0, 0xffffffff);
        if (-v25 == 0) break;
        pause();
    }
    v26 = sub_144dab470(a3, a1, (uint32_t)a2);
    if (v26 != 0) {
        *(uint128_t *)(v26 + 16) = v23;
    }
    v27 = atomic_add32(v24, 1);
    v28 = *(uint128_t *)v4;
    for (;;) {
        v29 = atomic_cas32(v24, 0, 0xffffffff);
        if (-v29 == 0) break;
        pause();
    }
    v30 = sub_144dab470(a3, a1, (uint32_t)a2);
    if (v30 != 0) {
        *(uint128_t *)v30 = v28;
    }
    v31 = atomic_add32(v24, 1);
    if ((uint32_t)*(uint8_t *)(v4 + 60) - 10 > 0xfffffffd) {
        v32 = *(uint32_u *)(v4 + 48);
        v33 = *(uint128_t *)(v4 + 32);
        for (;;) {
            v34 = atomic_cas32(v24, 0, 0xffffffff);
            if (-v34 == 0) break;
            pause();
        }
        v35 = (struct s_144bb7570_36 *)sub_144dab470(a3, a1, (uint32_t)a2);
        if (v35 != NULL) {
            *(uint128_t *)((void *)v35 + 32) = v33;
            v35->f0x30_32 = v32;
        }
    } else {
        v36 = *(uint128_t *)(v4 + 32);
        for (;;) {
            v37 = atomic_cas32(v24, 0, 0xffffffff);
            if (-v37 == 0) break;
            pause();
        }
        v38 = sub_144dab470(a3, a1, (uint32_t)a2);
        if (v38 != 0) {
            *(uint128_t *)(v38 + 32) = v36;
        }
    }
    v39 = atomic_add32(v24, 1);
    return;
}

int32_t sub_144bb7840(struct s_144bb7840_0 *a1, uint32_t a2)
{
    sub_144bb7570(a2, 0, a1->f0x0_64, a1->f0x8_64);
    return 0;
}
