#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14326e5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad58c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14326e5d0(uint64_t a1, uint64_t a2, struct s_14326e5d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint8_t a12, uint64_t a13, uint64_t a14, uint64_t a15)
{
    struct s_14326e5d0_35 *v1;
    uint16_t v2, v4, v6, v10, v15, v20, v25, v30, v35, v57;
    uint64_t v3, v5, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v22, v23, v24, v26, v27, v31, v32,
        v33, v34, v36, v42, v45, v47, v54, v58, v59;
    uint8_t v14;
    bool v21;
    void *v28, *v29, *v46, *v48, *v49, *v50, *v51, *v52, *v53, *v55, *v56;
    struct s_14326e5d0_38 *v37;
    uint32_t v38, v39, v40;
    struct s_14248ca90_1 *v41;
    struct s_14326e5d0_39 *v43, *v44;
    uint8_t local_60[32];
    uint8_t local_3c[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(uint16_u *)&g_14840dade;
    if (v2 != 0) {
        v3 = (uint64_t)v1 + ((uint64_t)((uint32_t)v2 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v3 != a1) {
            *(uint64_u *)v3 = a1;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v2 & 3));
        }
    }
    v4 = *(uint16_u *)&g_14840dae0;
    if (v4 != 0) {
        v5 = (uint64_t)v1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != a2) {
            *(uint64_u *)v5 = a2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v6 = *(uint16_u *)&g_14840daf6;
    if (v6 != 0) {
        v7 = a3->f0x28_64;
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v1 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v7) {
            *(uint64_u *)v9 = v7;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v1, v6, 0);
            *(uint16_u *)((void *)v1 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = *(uint16_u *)&g_14840db02;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = (uint64_t)v1 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != a4) {
            *(uint64_u *)v12 = a4;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v1, v10, 0);
            *(uint16_u *)((void *)v1 + (v11 << 1) + 0x6200) = 0;
        }
    }
    v13 = a13;
    v14 = a12;
    v15 = *(uint16_u *)&g_14840db04;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = *(uint64_u *)(a6 + 40);
        v18 = (uint64_t)v1 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v1, v15, 0);
            *(uint16_u *)((void *)v1 + (v16 << 1) + 0x6200) = 0;
        }
    }
    v19 = a14;
    v20 = *(uint16_u *)&g_14840dae2;
    v21 = v14 != 0;
    v22 = v21 ? v13 : 0;
    if (v20 != 0) {
        v23 = (uint64_t)v1 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    v24 = v21 ? v19 : 0;
    v25 = *(uint16_u *)&g_14840dae4;
    if (v25 != 0) {
        v26 = (uint64_t)v1 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != v24) {
            *(uint64_u *)v26 = v24;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    if (v14 == 0) {
        v27 = 0;
    } else {
        v27 = *(uint64_u *)(a15 + 40);
    }
    v28 = (void *)a10;
    v29 = (void *)a9;
    v30 = *(uint16_u *)&g_14840daf8;
    if (v30 != 0) {
        v31 = (uint32_t)v30 >> 2;
        v32 = (uint64_t)v1 + (v31 << 3) + 64;
        if (*(uint64_u *)v32 != v27) {
            *(uint64_u *)v32 = v27;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v1, v30, 0);
            *(uint16_u *)((void *)v1 + (v31 << 1) + 0x6200) = 0;
        }
    }
    v33 = *(uint64_u *)v29;
    *(uint64_u *)local_60 = v33;
    *(uint64_u *)&local_60[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v33);
    v34 = *(uint64_u *)v28;
    v35 = *(uint16_u *)&g_14840db06;
    *(uint64_u *)&local_60[16] = v34;
    *(uint64_u *)&local_60[24] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v34);
    if (v35 != 0) {
        v36 = (uint32_t)v35 >> 2;
        sub_144da8e20(v1, v35, sub_144e3d460(v1, v35, local_60, 32));
        *(uint16_u *)((void *)v1 + (v36 << 1) + 0x70c0) = 0;
    }
    v37 = *(ptr_u *)&g_14840dad0;
    v38 = a11;
    v39 = a8;
    v40 = a7;
    v41 = (struct s_14248ca90_1 *)a5;
    v42 = v37->f0xc70_64 + (uint64_t)((*(uint32_u *)(v37->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14840dad8 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v42 + 96;
    v43 = *(ptr_u *)(v37->f0xc60_64 + ((uint64_t)*(uint8_t *)(v42 + 101) << 3));
    v44 = (struct s_14326e5d0_39 *)v1->f0x10_64;
    if (v44 != v43) {
        if (v43 == NULL || v44 == NULL) {
            v45 = 0x700002f0ff;
        } else {
            v46 = (void *)v44->f0xe8_64;
            if (v46 == NULL) {
                v47 = 4113;
            } else {
                v48 = (void *)v43->f0xe8_64;
                if (v48 == NULL) {
                    v47 = 4113;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v48) {
                    v47 = 4113;
                } else if (v43->f0x108_8 != v44->f0x108_8) {
                    v47 = 4113;
                } else {
                    v47 = 0;
                }
            }
            v49 = (void *)v44->f0xf0_64;
            if (v49 == NULL) {
                v47 = v47 | 0x2022;
            } else {
                v50 = (void *)v43->f0xf0_64;
                if (v50 == NULL) {
                    v47 = v47 | 0x2022;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                    v47 = v47 | 0x2022;
                } else if (v43->f0x109_8 != v44->f0x109_8) {
                    v47 = v47 | 0x2022;
                }
            }
            v51 = (void *)v44->f0xf8_64;
            if (v51 == NULL) {
                v47 = v47 | 0x4044;
            } else {
                v52 = (void *)v43->f0xf8_64;
                if (v52 == NULL) {
                    v47 = v47 | 0x4044;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v52) {
                    v47 = v47 | 0x4044;
                } else if (v43->f0x10a_8 != v44->f0x10a_8) {
                    v47 = v47 | 0x4044;
                }
            }
            v53 = (void *)v44->f0x100_64;
            if (v53 == NULL) {
                v54 = v47 | 0x8088;
                v45 = v54 | 0x20000;
            } else {
                v55 = (void *)v43->f0x100_64;
                if (v55 == NULL) {
                    v47 = v47 | 0x8088;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v55) {
                    v47 = v47 | 0x8088;
                } else if (v43->f0x10b_8 != v44->f0x10b_8) {
                    v47 = v47 | 0x8088;
                }
                v45 = v47 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v43;
        v1->f0x20_64 = v1->f0x20_64 | v45;
    }
    *(uint32_u *)local_3c = v39;
    *(uint32_u *)&local_3c[4] = v38;
    *(uint32_u *)&local_3c[8] = v14;
    sub_144e89080(v1, local_3c, 3, 0);
    v1->f0x121a4_8 = 1;
    sub_14248ca90(v1, v41, v40);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v56 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
                sub_140037a50(v56, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v57 = *(uint16_u *)&g_14840db06;
    if (v57 != 0) {
        v58 = (uint32_t)v57 >> 2;
        v59 = (uint64_t)v1 + (v58 << 3) + 0x5540;
        if (*(uint64_u *)v59 != 0) {
            *(uint64_u *)v59 = 0;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v57 & 3));
            sub_144da8e20(v1, v57, 0);
            *(uint16_u *)((void *)v1 + (v58 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
