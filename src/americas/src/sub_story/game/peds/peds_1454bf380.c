#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454bf380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"

int32_t sub_1454bf380(struct s_1454bf380_0 *a1, struct s_1454bf380_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v10, v12, v19, v29, v34, v36;
    uint16_t v3, v13, v23, v24;
    struct s_1454bf380_1 *v4, *v11, *v20;
    struct s_1454bf380_35 *v5, *v7;
    uint64_t v6, v8, v15, v17, v27, v28, v30, v32, v37;
    void *v9, *v18, *v25, *v33;
    struct s_1454bf380_36 *v14, *v16;
    bool v21;
    struct s_1454bf380_32 *v22;
    struct s_1454bf380_33 *v26, *v31;
    struct s_1454bf380_34 *v35;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x138_32 == a3) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x77b14c55)   == 0 || (a2->f0x278_8 & 0x20) == 0) {
        if ((a2->f0x3b_8 & 1) == 0) {
            v2 = a2->f0x98_32;
            if (v2 != 0) {
                v3 = *(uint16_u *)&g_14ab72ec0;
                if (v3 == 0) {
                    v4 = NULL;
                    a2 = v4 != NULL ? v4 : a2;
                } else {
                    v5 = *(ptr_u *)&g_14ab72eb8;
                    v6 = v3;
                    v7 = v5;
                    do {
                        v8 = v6 >> 1;
                        v9 = (void *)v7 + (v8 << 4);
                        v10 = *(uint32_u *)v9;
                        v6 = v10 >= v2 ? v8 : ~v8 + v6;
                        v7 = (struct s_1454bf380_35 *)(v10 < v2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
                    } while ((int64_t)v6 > 0);
                    if ((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v3 << 4)) {
                        v11 = NULL;
                    } else if (v7->f0x0_32 != v2) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_1454bf380_1 *)v7->f0x8_64;
                    }
                    a2 = v11 != NULL ? v11 : a2;
                }
            }
        }
    } else {
        v12 = a2->f0x98_32;
        if (v12 != 0) {
            v13 = *(uint16_u *)&g_14ab72ec0;
            if (v13 != 0) {
                v14 = *(ptr_u *)&g_14ab72eb8;
                v15 = v13;
                v16 = v14;
                do {
                    v17 = v15 >> 1;
                    v18 = (void *)v16 + (v17 << 4);
                    v19 = *(uint32_u *)v18;
                    v15 = v19 >= v12 ? v17 : ~v17 + v15;
                    v16 = (struct s_1454bf380_36 *)(v19 < v12 ? (uint64_t)v18 + 16 : (uint64_t)v16);
                } while ((int64_t)v15 > 0);
                if ((uint64_t)v16 != (uint64_t)v14 + ((uint32_t)v13 << 4) && v16->f0x0_32 == v12) {
                    v20 = (struct s_1454bf380_1 *)v16->f0x8_64;
                    if (v20 != NULL) {
                        if (v20->f0x138_32 == a3) {
                            return v1;
                        }
                        a2 = v20;
                    }
                }
            }
        }
    }
    v21 = a3 != 3;
    if (!v21) {
        v22 = (struct s_1454bf380_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v22 != NULL) {
            if ((uint8_t)sub_144f14c70(v22->f0x14_32, 1) != 0) {
                return 0;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526a040)(v22->f0x8_64, 1)   != 0) {
                return 0;
            }
        }
    }
    v23 = a2->f0x168_16;
    if (v23 != 0) {
        v24 = *(uint16_u *)&g_14ab72ec0;
        if (v24 == 0) {
            v1 = 0;
        } else {
            v25 = (void *)a2->f0x160_64;
            v26 = *(ptr_u *)&g_14ab72eb8;
            v27 = ((uint32_t)v23 << 4) + (uint64_t)v25;
            v28 = ((uint32_t)v24 << 4) + (uint64_t)v26;
            do {
                v29 = *(uint32_u *)v25;
                v30 = v24;
                v31 = v26;
                do {
                    v32 = v30 >> 1;
                    v33 = (void *)v31 + (v32 << 4);
                    v34 = *(uint32_u *)v33;
                    v30 = v34 >= v29 ? v32 : ~v32 + v30;
                    v31 = (struct s_1454bf380_33 *)(v34 < v29 ? (uint64_t)v33 + 16 : (uint64_t)v31);
                } while ((int64_t)v30 > 0);
                if ((uint64_t)v31 == v28 || v31->f0x0_32 != v29) goto continue_1454bf4b4;
                v35 = (struct s_1454bf380_34 *)v31->f0x8_64;
                if (v35 == NULL) goto continue_1454bf4b4;
                if (v35->f0x138_32 == a3) {
                    return (v30 & 0xffffffffffffff00) | 1;
                }
                v36 = v35->f0x44_32;
                if (v21) {
                    return (v36 & 4) >> 2;
                }
                return (v36 & 8) >> 3;
            continue_1454bf4b4:
                v25 = v25 + 16;
            } while ((uint64_t)v25 != v27);
            v1 = 0;
        }
    } else {
        if (a3 != 2) {
            if (v21) {
                return 0;
            }
            v37 = a2->f0x118_32;
        } else {
            v37 = a2->f0x108_32;
        }
        if ((uint32_t)v37 != 0) {
            if (sub_14058c230(v37) == 0) {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}
