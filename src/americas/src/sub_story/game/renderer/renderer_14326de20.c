#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14326de20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad58c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14326de20(uint64_t a1, uint64_t a2, struct s_14326de20_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v39, *v41, *v42, *v43, *v44, *v45, *v46, *v48, *v49;
    struct s_14326de20_33 *v2;
    uint64_t v3, v4, v8, v9, v10, v12, v14, v15, v16, v18, v19, v21, v23, v24, v25, v27, v28, v30, v32,
        v35, v38, v40, v47;
    uint8_t v5;
    uint16_t v6, v11, v13, v17, v20, v22, v26, v29, v31;
    struct s_14326de20_36 *v7;
    struct s_14326de20_37 *v33;
    uint32_t v34;
    struct s_14326de20_38 *v36, *v37;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    local_68 = a4;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_78 = a12;
    v2 = (struct s_14326de20_33 *)a11;
    v3 = a10;
    v4 = a9;
    v5 = a8;
    local_70 = a7;
    local_60 = a6;
    local_7c = a5;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14840daf2;
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v6 != 0) {
        v8 = a3->f0x28_64;
        v9 = (uint32_t)v6 >> 2;
        v10 = (uint64_t)v7 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v7, v6, 0);
            *(uint16_u *)((void *)v7 + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = *(uint16_u *)&g_14840dade;
    if (v11 != 0) {
        v12 = (uint64_t)v7 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v12 != a2) {
            *(uint64_u *)v12 = a2;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
        }
    }
    v13 = *(uint16_u *)&g_14840dada;
    if (v13 != 0) {
        v14 = (uint64_t)v7 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != a1) {
            *(uint64_u *)v14 = a1;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    if (v5 == 0) {
        v15 = 0;
        v3 = 0;
        v4 = 0;
        v16 = 0;
    } else {
        v15 = v2->f0x28_64;
        v16 = local_78;
    }
    v17 = *(uint16_u *)&g_14840daf4;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        v19 = (uint64_t)v7 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v15) {
            *(uint64_u *)v19 = v15;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v7, v17, 0);
            *(uint16_u *)((void *)v7 + (v18 << 1) + 0x6200) = 0;
        }
    }
    v20 = *(uint16_u *)&g_14840dae0;
    if (v20 != 0) {
        v21 = (uint64_t)v7 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != v3) {
            *(uint64_u *)v21 = v3;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    v22 = *(uint16_u *)&g_14840dadc;
    v23 = local_60;
    v24 = local_68;
    if (v22 != 0) {
        v25 = (uint64_t)v7 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v25 != v4) {
            *(uint64_u *)v25 = v4;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    v26 = *(uint16_u *)&g_14840dae2;
    v27 = local_70;
    if (v26 != 0) {
        v28 = (uint64_t)v7 + ((uint64_t)((uint32_t)v26 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v28 != v27) {
            *(uint64_u *)v28 = v27;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v26 & 3));
        }
    }
    v29 = *(uint16_u *)&g_14840dae4;
    if (v29 != 0) {
        v30 = (uint64_t)v7 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != v24) {
            *(uint64_u *)v30 = v24;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    v31 = *(uint16_u *)&g_14840dae6;
    if (v31 != 0) {
        v32 = (uint64_t)v7 + ((uint64_t)((uint32_t)v31 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v32 != v16) {
            *(uint64_u *)v32 = v16;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v31 & 3));
        }
    }
    v33 = *(ptr_u *)&g_14840dad0;
    v34 = (uint32_t)(v23 + 63) >> 6;
    v35 = v33->f0xc70_64 + (uint64_t)((*(uint32_u *)(v33->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14840dad8 << 2)) >> 15) & 0x1ff) * 24;
    v7->f0x12298_64 = v35 + 24;
    v36 = *(ptr_u *)(v33->f0xc60_64 + ((uint64_t)*(uint8_t *)(v35 + 29) << 3));
    v37 = (struct s_14326de20_38 *)v7->f0x10_64;
    if (v37 != v36) {
        if (v36 == NULL || v37 == NULL) {
            v38 = 0x700002f0ff;
        } else {
            v39 = (void *)v37->f0xe8_64;
            if (v39 == NULL) {
                v40 = 4113;
            } else {
                v41 = (void *)v36->f0xe8_64;
                if (v41 == NULL) {
                    v40 = 4113;
                } else if (*(uint64_u *)v39 != *(uint64_u *)v41) {
                    v40 = 4113;
                } else if (v36->f0x108_8 != v37->f0x108_8) {
                    v40 = 4113;
                } else {
                    v40 = 0;
                }
            }
            v42 = (void *)v37->f0xf0_64;
            if (v42 == NULL) {
                v40 = v40 | 0x2022;
            } else {
                v43 = (void *)v36->f0xf0_64;
                if (v43 == NULL) {
                    v40 = v40 | 0x2022;
                } else if (*(uint64_u *)v42 != *(uint64_u *)v43) {
                    v40 = v40 | 0x2022;
                } else if (v36->f0x109_8 != v37->f0x109_8) {
                    v40 = v40 | 0x2022;
                }
            }
            v44 = (void *)v37->f0xf8_64;
            if (v44 == NULL) {
                v40 = v40 | 0x4044;
            } else {
                v45 = (void *)v36->f0xf8_64;
                if (v45 == NULL) {
                    v40 = v40 | 0x4044;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v45) {
                    v40 = v40 | 0x4044;
                } else if (v36->f0x10a_8 != v37->f0x10a_8) {
                    v40 = v40 | 0x4044;
                }
            }
            v46 = (void *)v37->f0x100_64;
            if (v46 == NULL) {
                v47 = v40 | 0x8088;
                v38 = v47 | 0x20000;
            } else {
                v48 = (void *)v36->f0x100_64;
                if (v48 == NULL) {
                    v40 = v40 | 0x8088;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v48) {
                    v40 = v40 | 0x8088;
                } else if (v36->f0x10b_8 != v37->f0x10b_8) {
                    v40 = v40 | 0x8088;
                }
                v38 = v40 | 0x20000;
            }
        }
        v7->f0x10_64 = (uint64_t)v36;
        v7->f0x20_64 = v7->f0x20_64 | v38;
    }
    *(uint32_u *)local_58 = local_7c;
    *(uint32_u *)&local_58[4] = 32;
    *(uint32_u *)&local_58[8] = v5;
    *(uint32_u *)&local_58[12] = v23;
    sub_144e89080(v7, local_58, 4, 0);
    v7->f0x121a4_8 = 1;
    sub_140056a20(v7, v34, 1, 1);
    if ((*(uint32_u *)v7->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v7) == 0) {
        return;
    }
    v49 = (void *)v7->f0x12198_64;
    while ((*(uint32_u *)v49 & 0xe000000) != 0x2000000) {
        sub_140037a50(v49, 0, 1);
    }
    sub_140056cb0(v7, __noarg, __noarg); return;
}
