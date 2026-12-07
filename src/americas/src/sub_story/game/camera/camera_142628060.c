#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142628060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/animation/animation_140a1c530.h"
#include "americas/src/sub_story/game/camera/camera_1422832e0.h"
#include "americas/src/sub_story/game/camera/camera_14404d030.h"
#include "americas/src/sub_story/game/camera/camera_14404d140.h"
#include "americas/src/sub_story/game/camera/camera_14404d400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142628060(struct s_142628060_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v3, v13, v23, v26;
    uint8_t v2, v4, v5;
    int32_t v6, v7, v8, v9, v11, v12;
    uint32_t v10, v18, v19, v20, v21, v22, v25, v29;
    struct s_142628060_32 *v14, *v16;
    void *v15, *v17, *v24;
    struct s_142628060_33 *v27;
    struct s_142628060_34 *v28;

    v1 = *(uint64_u *)&g_1498e6410;
    v2 = *(uint32_u *)&g_14ab44324;
    v3 = *(uint64_u *)&g_148fdc4e0;
    v4 = *(uint8_t *)&g_149df7334;
    v5 = *(uint8_t *)&g_149df735c;
    v6 = (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 5);
    v7 = v6 / a2;
    v8 = v6 % a2;
    v9 = (v8 > a3) + (uint32_t)v7;
    sub_14404d030();
    if (v9 < 1) {
        sub_14404d140(); return;
    }
    v10 = v9;
    v11 = v7 * a3 + (v8 >= a3 ? a3 : v8);
    for (;;) {
        v12 = v10 < 128 ? v10 : 128;
        v13 = (uint32_t)(v12 << 5);
        v14 = (struct s_142628060_32 *)(a1->f0x0_64 + ((int64_t)v11 << 5));
        v15 = (void *)v14 + v13;
        v16 = v14;
        v17 = (void *)v14 + 32;
        do {
            v18 = v14->f0xc_32;
            v19 = (uint32_t)(v13 >> 5) - 1;
            v20 = v19 > 3 ? 4 : v19;
            v14->f0xc_32 = (v18 & 0xfc03ffff) | 0x700000;
            if (v14 == v16) {
                v21 = (uint32_t)(((uint64_t)v15 - (uint64_t)v14) >> 5);
                v22 = v21 - 1;
                v23 = v22 < 4 ? v22 : 4;
                if (v21 != 1) {
                    v24 = v17;
                    v25 = -v20;
                    do {
                        v26 = *(uint64_u *)v24;
                        if (v26 != 0) {
                            prefetch_nta(v26 + 32);
                        }
                        prefetch_w(v26 + 128);
                        v24 = v24 + 32;
                        v25 = v25 + 1;
                    } while (v25 != 0);
                }
                v16 = (void *)v14 + (v23 << 5);
            }
            v27 = (struct s_142628060_33 *)v14->f0x0_64;
            if (((v27 == NULL) | (((uint8_t)v18 & 1) == 0)) != 0) goto continue_b15;
            sub_142628250(v27, (void *)v14 + 16, v1, v3, v5, v4, v2 >> 7);
            v28 = (struct s_142628060_34 *)v27->f0x28_64;
            if (v28 == NULL) {
                v29 = v14->f0xc_32 & 0xfffffffe;
            } else {
                v29 = (v14->f0xc_32 & 0xfc03ffff) | ((uint32_t)v28->f0x138_8 << 18);
            }
            v14->f0xc_32 = v29;
        continue_b15:
            v14 = (void *)v14 + 32;
            v13 = v13 - 32;
            v17 = v17 + 32;
        } while (v14 != v15);
        if ((int32_t)v10 > v12) {
            v10 = v10 - v12;
            v11 = v11 + v12;
        } else {
            break;
        }
    }
    sub_14404d140(); return;
}

void sub_142628250(struct s_142628250_0 *a1, struct s_142628250_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v2, v6, v9, v12, v13, v32, v35, v45, v48, v49, v51;
    uint32_t v3, v4, v26, v27, v28, v29, v34, v47, v50;
    uint8_t v5, v7, v8, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v30, v36, v38, v39, v41, v42,
        v43, v44;
    struct s_142628250_32 *v10;
    uint16_t v14, v15, v25;
    void *v31, *v33, *v40, *v46;
    bool v37;
    uint8_t local_62;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = a2->f0x0_64;
    local_62 = a7;
    v2 = a2->f0x8_64;
    v3 = (rbp & 0xffffffffffffff00) | a6;
    v4 = (rbx & 0xffffffffffffff00) | a5;
    v5 = (((uint8_t)v2 & 4) == 0) & (((uint32_t)0x7d1e >> ((uint32_t)(v2 >> 33) & 0xf)) & 1);
    v6 = sub_140086d80(a1, 0);
    v7 = a1->f0x94_8;
    if (v5 != 1) {
        v8 = v7;
        v9 = v6;
    } else {
        v10 = (struct s_142628250_32 *)a1->f0x20_64;
        local_61 = v7;
        local_60 = v1;
        v11 = v10->f0x84_8;
        v9 = sub_140086d80(a1, 1);
        v3 = v3;
        v4 = v4;
        v8 = local_61;
        v1 = local_60;
        if ((uint8_t)v9 == 0 && (v11 & 7) != 4) {
            v9 = ~(a2->f0x0_64 >> 8);
            v12 = atomic_and64((uint64_t)&g_148d7aa70, v9);
        }
    }
    v13 = v1 >> 8;
    if ((uint8_t)v4 == 0) {
        a1->f0x91_8 = 0;
        v14 = a1->f0x8e_16;
        v15 = a1->f0x8c_16;
        if (v14 != v15) {
            v16 = atomic_and8((uint64_t)&a1->f0x94_8, 223);
        } else {
            v17 = atomic_or8((uint64_t)&a1->f0x94_8, 32);
        }
        if ((v13 & a3) == 0 || (v8 & 0xc0) != 64 || (uint8_t)v3 == 0) {
            v18 = a1->f0x90_8;
        } else {
            a1->f0x90_8 = 0;
            v18 = 0;
        }
        v19 = a1->f0x94_8;
        v20 = (v13 & (a4 | a3)) != 0;
        v21 = (a1->f0x95_8 & 0xf6) | (uint8_t)v6 | (v20 << 3);
        a1->f0x95_8 = v21;
        a1->f0x94_8 = v19 & 0xbf;
        if ((v19 & 0x10) != 0) {
            v22 = (v18 > 51 ? (uint32_t)v18 : 51) - 51;
            v23 = local_62;
        } else {
            v24 = a2->f0x0_8;
            if (((v24 > v18) & *(uint8_t *)&g_149df7334 & v20) != 1) {
                v22 = v24;
                v23 = local_62;
            } else {
                v25 = a1->f0x96_16;
                v23 = local_62;
                v26 = (uint32_t)v25 & 0xf;
                if (lshr32(*(uint32_u *)&g_149df7330, v26) & 1) {
                    v27 = (uint32_t)v18 + 51;
                    v22 = v27 < v24 ? v27 : (uint32_t)v24;
                } else if (a1->f0x80_64 != 0 || (uint16_t)v26 == 5 || v26 == 0) {
                    if ((((uint16_t)((uint32_t)v25 & 0x70) != 96) & ((v25 & 0x7f) != 21)) != 0) {
                        v22 = v24;
                    } else {
                        v28 = (uint32_t)v18 + 51;
                        v22 = v28 < v24 ? v28 : (uint32_t)v24;
                    }
                } else {
                    v29 = (uint32_t)v18 + 51;
                    v22 = v29 < v24 ? v29 : (uint32_t)v24;
                }
            }
        }
        v30 = v21 & 0xfb;
        a1->f0x90_8 = v22;
        a1->f0x95_8 = v30;
        v31 = (void *)a1->f0x80_64;
        if (v31 == NULL) {
            v32 = ((uint64_t)v14 & 0xffffffffffffff00) | v30;
        } else {
            v32 = a2->f0x8_64 & 0x1e00000000;
            if (v32 != 0xc00000000) {
                v33 = v31 + 145;
                v34 = ((uint64_t)0xc00000000 & 0xffffffffffffff00) | *(uint8_t *)v33;
                for (;;) {
                    if ((uint8_t)v34 >= v22) break;
                    v35 = v34;
                    v36 = atomic_cas8((uint64_t)v33, (uint8_t)v34, v22);
                    v37 = (uint8_t)v34 == v36;
                    v32 = v37 ? v35 : (v35 & 0xffffffffffffff00) | v36;
                    if ((uint8_t)v34 != (uint8_t)v32) {
                        v34 = v32;
                    } else {
                        break;
                    }
                }
                if (a1->f0x90_8 == 255) {
                    v38 = a1->f0x95_8;
                    if ((v38 & 8) == 0) {
                        v32 = (v32 & 0xffffffffffffff00) | v38;
                    } else {
                        v39 = v38 | v23;
                        v32 = (v32 & 0xffffffffffffff00) | v39;
                        if ((v39 & 1) == 0) {
                            v40 = v31 + 148;
                            v41 = atomic_and8((uint64_t)v40, 223);
                        }
                    }
                }
            }
        }
        v42 = a1->f0x94_8;
        if ((uint8_t)v6 == 0) {
            v43 = v42;
        } else {
            v44 = v42 & 0x7f;
            a1->f0x94_8 = v44;
            v43 = v44;
        }
    } else {
        v43 = a1->f0x94_8;
        v23 = local_62;
        a1->f0x95_8 = (((v13 & a3) != 0) << 3) | (uint8_t)v6 | (a1->f0x95_8 & 0xf6);
        a1->f0x90_8 = -(int32_t)((*(uint32_u *)&g_149df7358 >> ((uint32_t)a1->f0x96_8 & 0xf)) & 1);
    }
    if ((v43 & 3) == 0) {
        if ((a1->f0x97_8 & 2) != 0 && a1->f0x13c_32 != 0) {
            memset(a1->f0x130_64, 0, (uint64_t)a1->f0x138_32 << 2);
        }
    } else {
        a1->f0x95_8 = (a1->f0x95_8 & 0xbf) | ((a1->f0x8e_16 != 0) << 6);
        if (a1->f0x13c_32 != 0) {
            memset(a1->f0x130_64, 0, (uint64_t)a1->f0x138_32 << 2);
        }
        if ((a1->f0xb4_32 & 0x3e) != 8) {
            if (v23 == 0) {
                return;
            }
            sub_142283440(a1); return;
        }
        *(uint128_t *)local_58 = 0;
        v45 = sub_14404d400(a1, local_58);
        v46 = *(ptr_u *)&local_58[8];
        if ((uint8_t)v45 != 0) {
            a1->f0x95_8 = a1->f0x95_8 | 0x40;
            v47 = *(uint32_u *)&local_58[4];
            if (v47 != 0) {
                v48 = (uint64_t)v47 << 2;
                v49 = 0;
                do {
                    v50 = *(uint32_u *)(v46 + v49);
                    if ((int32_t)a1->f0x13c_32 > (int32_t)v50) {
                        v51 = a1->f0x130_64 + ((uint64_t)(v50 >> 5) << 2);
                        *(uint32_u *)v51 = *(uint32_u *)v51 | ((uint32_t)1 << ((uint8_t)v50 & 0x1f));
                    }
                    v49 = v49 + 4;
                } while (v48 != v49);
            }
        }
        if (v46 != NULL) {
            sub_144d9c130(v46);
        }
    }
    if (v23 == 0) {
        return;
    }
    sub_142283440(a1); return;
}
