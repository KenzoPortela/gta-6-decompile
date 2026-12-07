#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144415f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/task/ai_144415e90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_14660c230::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v10, v16, v22, v25, v27;
    struct s_144415f00_32 *v2;
    uint64_t v4, v7, v9, v13, v18, v19, v20, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_144415f00_34 *v11;
    struct s_144415f00_33 *v12;
    struct s_144415f00_35 *v14;
    uint16_t v15;
    void *v17, *v21, *v24;
    struct s_14004dc20_0 *v23;
    bool v26;
    uint8_t local_2a8[48];
    uint8_t local_278[8];
    uint8_t local_268[160];
    uint8_t local_148[258];

    v1 = this->f0x10_32;
    *(ptr_u *)&local_2a8[32] = this;
    *(ptr_u *)&local_2a8[40] = a2;
    v2 = (struct s_144415f00_32 *)sub_144e6ea00(a2, v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_144fa1860(v2->f0x9c_32);
        if (v4 == 0) {
            return 0;
        }
        *(uint64_u *)local_278 = 2;
        *(uint64_u *)local_268 = 0x8080808080808080;
        *(uint64_u *)&local_268[8] = 0x8080808080808080;
        *(uint64_u *)&local_268[144] = 0x8080808080808080;
        *(uint64_u *)&local_268[152] = 0x8080808080808080;
        sub_142d60050(((struct s_140005030_32 *)(local_278)), ((struct s_140001550_33 *)(v4 + 5152)));
        v5 = *(uint32_u *)local_278;
        v6 = v5 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(local_268 + (uint64_t)((uint32_t)v7 >> 4) * 144 + ((uint32_t)v7 & 0xf)))) break;
                v8 = (uint32_t)v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)((uint32_t)v7 >> 4) * 144 + ((uint64_t)((uint32_t)v7 & 0xf) << 3);
        if (v9 == (uint64_t)v6 * 9) {
            v10 = v5;
        } else {
            v11 = ((struct s_1401b6170_1 *)(*(ptr_u *)&local_2a8[32]));
            v12 = ((struct s_144415f00_33 *)(*(ptr_u *)&g_149dc5c28));
            v13 = v9 + 16;
            do {
                v14 = (struct s_144415f00_35 *)v12->f0x8_64;
                v15 = v14->f0x10_16;
                if (v15 != 0) {
                    v16 = *(uint32_u *)(local_2a8 + v13 + 64);
                    v17 = (void *)v14->f0x8_64;
                    v18 = v15;
                    v19 = (uint64_t)v17;
                    do {
                        v20 = v18 >> 1;
                        v21 = (void *)(v19 + v20 * 40);
                        v22 = *(uint32_u *)v21;
                        v18 = v22 >= v16 ? v20 : ~v20 + v18;
                        v19 = v22 < v16 ? (uint64_t)v21 + 40 : v19;
                    } while ((int64_t)v18 > 0);
                    if (v19 != (uint64_t)v17 + (uint64_t)v15 * 40 && *(uint32_u *)v19 == v16) {
                        *(uint16_u *)local_148 = 0;
                        *(uint8_t *)&local_148[2] = 1;
                        v23 = ((struct s_14004dc20_0 *)(*(ptr_u *)&local_2a8[40]));
                        v24 = (void *)(v19 + 8);
                        *(uint16_u *)&local_148[72] = 0;
                        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_148[112] = 0;
                        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                        sub_144ed0120(local_148, 0, sub_144e6ea00(v23, v11->f0x10_32));
                        sub_144ed0120(local_148, 1, sub_144e6ea00(v23, v11->f0x14_32));
                        if ((uint8_t)sub_142d5e6e0(((struct s_142d5e6e0_0 *)(v24)), ((struct s_1400704c0_1 *)(local_148))) != 0) {
                            v10 = *(uint32_u *)local_278;
                            v3 = (v7 & 0xffffffffffffff00) | 1;
                            goto L_b26;
                        }
                        v12 = ((struct s_144415f00_33 *)(*(ptr_u *)&g_149dc5c28));
                    }
                }
                if ((uint32_t)v7 == v6) {
                    v25 = v6;
                    goto continue_b24;
                }
                v25 = (uint32_t)v7 + 1;
                for (;;) {
                    v26 = v25 == v6;
                    if (v25 >= v6) {
                        if (v26) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_268 + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) goto continue_b24;
                    v25 = v25 + 1;
                }
                v25 = v6;
            continue_b24:
                v27 = *(uint32_u *)local_278;
                v28 = (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3);
                v13 = v28 + 16;
                v7 = v25;
            } while (v28 != (uint64_t)(v27 << 4) * 9);
            v10 = v27;
        }
        v3 = 0;
    L_b26:
        if (v10 == 0) {
            return v3;
        }
        v29 = v10;
        v30 = (v29 << 4) + (v29 << 7);
        v31 = 0;
        do {
            v32 = (uint64_t)local_2a8 + v31;
            v33 = v32 + 64;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v32 + 65;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v32 + 66;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v32 + 67;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v32 + 68;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v32 + 69;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v32 + 70;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v32 + 71;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v32 + 72;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v32 + 73;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v32 + 74;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v32 + 75;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v32 + 76;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v32 + 77;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v32 + 78;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v32 + 79;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v31 = v31 + 144;
        } while (v30 != v31);
    }
    return v3;
}
