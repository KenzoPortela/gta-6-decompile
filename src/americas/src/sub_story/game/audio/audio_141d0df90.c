#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0df90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/audio/audio_141960e00.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/peds/peds_14471a300.h"
#include "americas/src/sub_story/game/peds/peds_14471a400.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d0df90(struct s_141d0df90_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1->f0x2c4_8 != 0) {
        *(ptr_u *)local_20 = &local_28;
        local_28 = (uint64_t)a1;
        *(ptr_u *)&local_20[8] = (void *)sub_143d5b890;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_141960e00(a1->f0x8_64, local_20, 0);
        return;
    }
    sub_141d0e000(a1, a1->f0x8_64 & 0xfffffffffffffff0, 0); return;
}

void sub_141d0e000(struct s_141d0e000_0 *a1, struct s_14471a300_1 *a2, uint8_t a3)
{
    uint64_t v1, v8, v9, v11, v12, v18, v21, v22, v28, v29, v30, v31, v34;
    uint32_t v2, v3, v5, v6, v7, v13, v15, v16, v17, v19, v23, v33;
    void *v4, *v14, *v35, *v36;
    struct s_141d0e000_33 *v10;
    bool v20, v32;
    struct s_141d0e000_36 *v24;
    struct s_141d0e000_38 *v25;
    struct s_14471a400_0 *v26;
    struct s_141d0e000_41 *v27;
    struct s_141d0e000_37 *v37;
    uint8_t local_188[72];

    v1 = a1->f0x228_64 + (uint64_t)a3 * 6240;
    if (*(uint8_t *)(v1 + 3) == 0) {
        return;
    }
    v2 = a1->f0x240_32;
    if ((uint8_t)sub_1406ca240(v2, (uint8_t)a1->f0x29c_32) != 0) {
        return;
    }
    *(uint32_u *)&local_188[64] = 32;
    v3 = *(uint32_u *)(v1 + 8);
    v4 = *(ptr_u *)(v1 + 16);
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        return;
    }
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = v8 + 16;
    v12 = v9 + 16;
    v13 = 0;
    do {
        v14 = v4 + v12;
        if (*(uint32_u *)(v14 + 12) == 3) {
            v15 = *(uint32_u *)v14;
            if (v15 != 0x1ffff) {
                v16 = v15 & 0x1ffff;
                v17 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v10->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v18 = v10->f0x0_64;
                    if (((v13 == 32) | (v18 == 0)) == 0) {
                        *(uint64_u *)(local_188 + ((uint64_t)v13 << 3) + 72) = v18 + v16 * v10->f0x8_32;
                        v13 = v13 + 1;
                    }
                }
            }
        }
        if (v6 == v5) {
            v19 = v5;
            goto continue_b24;
        }
        v19 = v6 + 1;
        for (;;) {
            v20 = v19 == v5;
            if (v19 >= v5) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b24;
            v19 = v19 + 1;
        }
        v19 = v5;
    continue_b24:
        v12 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4) + 16;
        v6 = v19;
    } while (v12 != v11);
    *(uint32_u *)&local_188[68] = v13;
    if (v13 == 0) {
        return;
    }
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
    v22 = 0;
    do {
        v23 = *(uint32_u *)(*(uint64_u *)(local_188 + (v22 << 3) + 72) + 156);
        v24 = (struct s_141d0e000_36 *)sub_144da10f0(v23);
        if (v24 == NULL) {
            v25 = (struct s_141d0e000_38 *)sub_144e59150(v23);
            if (v25 == NULL) goto continue_b45;
            if ((uint8_t)sub_1404c8910(v25->f0x8_64, 1, 1, 0, 0, 0, 0) == 0) goto continue_b45;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)v21 = 12;
            sub_14124ce80(v25, 1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)v21 = 21;
        } else {
            v26 = (struct s_14471a400_0 *)sub_144eb7510(v24->f0x650_64, 167);
            if (v26 == NULL) {
                v27 = *(ptr_u *)&g_14ab56668;
                v28 = v27->f0x20_64;
                for (;;) {
                    if ((uint32_t)v28 != 0x1fffe) goto continue_141d0e2cb;
                    __trap("bp");
                continue_141d0e2cb:
                    v29 = (uint64_t)(uint32_t)v28 << 2;
                    v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
                    v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
                    v32 = v28 == v31;
                    if (v28 != v31) {
                        v28 = v32 ? v28 : v31;
                    } else {
                        break;
                    }
                }
                v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
                v34 = v27->f0x28_64 + v29;
                *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
                v35 = (void *)v27->f0x0_64;
                if (v35 == NULL) {
                    __trap("bp");
                }
                v36 = v35 + v27->f0x8_32 * (uint32_t)v28;
                if (v27->f0x18_64 != 0) {
                    sub_14004c030(v27, v36);
                }
                sub_14471a300(v36, a2, 0);
                sub_14471a400(v36);
                v37 = (struct s_141d0e000_37 *)v24->f0x650_64;
                VCALL(v37, 8)(v37, v36, 5);
                VCALL(&v24->f0x640_64, 5)((void *)v24 + 1600);
            } else {
                sub_14471a400(v26);
            }
        }
    continue_b45:
        v22 = v22 + 1;
    } while (v22 < *(uint32_u *)&local_188[68]);
    return;
}
