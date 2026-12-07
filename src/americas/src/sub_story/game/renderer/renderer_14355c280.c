#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355c280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14355c280(uint8_t a1)
{
    struct s_14355c280_34 *v1;
    struct s_14355c280_36 *v2;
    struct s_14355c280_37 *v3;
    struct s_14355c280_38 *v4;
    struct s_14355c280_39 *v5;
    struct s_14355c280_40 *v6;
    struct s_14355c280_42 *v7;
    uint64_t v8, v18, v20, v22, v24, v26, v28, v29, v31, v32, v33, v34, v38, v41, v43, v50;
    struct s_14355c280_43 *v9;
    uint16_t v10, v12, v14, v16, v17, v19, v21, v23, v25, v27, v30;
    struct s_14355c280_44 *v11;
    struct s_14355c280_45 *v13;
    struct s_14355c280_46 *v15;
    uint32_t v35, v36, v37;
    struct s_14355c280_47 *v39, *v40;
    void *v42, *v44, *v45, *v46, *v47, *v48, *v49, *v51, *v52;
    uint32_t local_60;
    uint16_t local_5c;
    uint8_t local_58[24];

    if (a1 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_148767750;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint64_u *)&local_58[16] = *(uint8_t *)&g_146b4d718;
    sub_145005030(63);
    sub_1450cc9d0();
    v3 = *(ptr_u *)&g_148769d60;
    v4 = *(ptr_u *)&g_148769d68;
    v5 = *(ptr_u *)&g_148769d70;
    v6 = *(ptr_u *)&g_148769d78;
    v7 = *(ptr_u *)(sub_1452159a0() + 8);
    v8 = *(uint64_u *)&g_1491aca08;
    if (v3 != NULL) {
        v9 = (struct s_14355c280_43 *)v3->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_5c = v3->f0x16_16;
            local_60 = v3->f0x12_32;
            v2->f0x121a4_8 = 1;
            v10 = local_5c;
            *(uint32_u *)local_58 = local_60;
            *(uint16_u *)&local_58[4] = v10;
            sub_144dbce00(v2, 1, v9, local_58, 261);
        }
    }
    if (v4 != NULL) {
        v11 = (struct s_14355c280_44 *)v4->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_5c = v4->f0x16_16;
            local_60 = v4->f0x12_32;
            v2->f0x121a4_8 = 1;
            v12 = local_5c;
            *(uint32_u *)local_58 = local_60;
            *(uint16_u *)&local_58[4] = v12;
            sub_144dbce00(v2, 1, v11, local_58, 261);
        }
    }
    if (v5 != NULL) {
        v13 = (struct s_14355c280_45 *)v5->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_5c = v5->f0x16_16;
            local_60 = v5->f0x12_32;
            v2->f0x121a4_8 = 1;
            v14 = local_5c;
            *(uint32_u *)local_58 = local_60;
            *(uint16_u *)&local_58[4] = v14;
            sub_144dbce00(v2, 1, v13, local_58, 261);
        }
    }
    if (v6 != NULL) {
        v15 = (struct s_14355c280_46 *)v6->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            local_5c = v6->f0x16_16;
            local_60 = v6->f0x12_32;
            v2->f0x121a4_8 = 1;
            v16 = local_5c;
            *(uint32_u *)local_58 = local_60;
            *(uint16_u *)&local_58[4] = v16;
            sub_144dbce00(v2, 1, v15, local_58, 261);
        }
    }
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v2, 0, v7, local_58, 259);
        }
    }
    v17 = *(uint16_u *)&g_148769b7a;
    if (v17 != 0) {
        v18 = (uint64_t)v2 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != (uint64_t)v3) {
            *(ptr_u *)v18 = v3;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    v19 = *(uint16_u *)&g_148769b7c;
    if (v19 != 0) {
        v20 = (uint64_t)v2 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v20 != (uint64_t)v4) {
            *(ptr_u *)v20 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
        }
    }
    v21 = *(uint16_u *)&g_148769b7e;
    if (v21 != 0) {
        v22 = (uint64_t)v2 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v22 != (uint64_t)v5) {
            *(ptr_u *)v22 = v5;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    v23 = *(uint16_u *)&g_148769b80;
    if (v23 != 0) {
        v24 = (uint64_t)v2 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != (uint64_t)v6) {
            *(ptr_u *)v24 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
        }
    }
    v25 = *(uint16_u *)&g_148769b82;
    if (v25 != 0) {
        v26 = (uint64_t)v2 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != 0) {
            *(uint64_u *)v26 = 0;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    v27 = *(uint16_u *)&g_148769b84;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        v29 = (uint64_t)v2 + (v28 << 3) + 64;
        if (*(uint64_u *)v29 != v8) {
            *(uint64_u *)v29 = v8;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v2, v27, 0);
            *(uint16_u *)((void *)v2 + (v28 << 1) + 0x6200) = 0;
        }
    }
    v30 = *(uint16_u *)&g_148769b86;
    if (v30 != 0) {
        v31 = v7->f0x28_64;
        v32 = (uint32_t)v30 >> 2;
        v33 = (uint64_t)v2 + (v32 << 3) + 64;
        if (*(uint64_u *)v33 != v31) {
            *(uint64_u *)v33 = v31;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v2, v30, 0);
            *(uint16_u *)((void *)v2 + (v32 << 1) + 0x6200) = 0;
        }
    }
    v34 = *(uint64_u *)&local_58[16];
    *(uint64_u *)local_58 = 0x3f8000003c8b4396;
    v35 = v7->f0x38_32;
    v36 = ((uint32_t)(uint16_t)v35 + 7) >> 3;
    v37 = ((v35 >> 16) + 7) >> 3;
    *(uint64_u *)&local_58[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v35)));
    v38 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + (v34 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v38 + 48;
    v39 = *(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v38 + 53) << 3));
    v40 = (struct s_14355c280_47 *)v2->f0x10_64;
    if (v40 != v39) {
        if (v39 == NULL || v40 == NULL) {
            v41 = 0x700002f0ff;
        } else {
            v42 = (void *)v40->f0xe8_64;
            if (v42 == NULL) {
                v43 = 4113;
            } else {
                v44 = (void *)v39->f0xe8_64;
                if (v44 == NULL) {
                    v43 = 4113;
                } else if (*(uint64_u *)v42 != *(uint64_u *)v44) {
                    v43 = 4113;
                } else if (v39->f0x108_8 != v40->f0x108_8) {
                    v43 = 4113;
                } else {
                    v43 = 0;
                }
            }
            v45 = (void *)v40->f0xf0_64;
            if (v45 == NULL) {
                v43 = v43 | 0x2022;
            } else {
                v46 = (void *)v39->f0xf0_64;
                if (v46 == NULL) {
                    v43 = v43 | 0x2022;
                } else if (*(uint64_u *)v45 != *(uint64_u *)v46) {
                    v43 = v43 | 0x2022;
                } else if (v39->f0x109_8 != v40->f0x109_8) {
                    v43 = v43 | 0x2022;
                }
            }
            v47 = (void *)v40->f0xf8_64;
            if (v47 == NULL) {
                v43 = v43 | 0x4044;
            } else {
                v48 = (void *)v39->f0xf8_64;
                if (v48 == NULL) {
                    v43 = v43 | 0x4044;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v48) {
                    v43 = v43 | 0x4044;
                } else if (v39->f0x10a_8 != v40->f0x10a_8) {
                    v43 = v43 | 0x4044;
                }
            }
            v49 = (void *)v40->f0x100_64;
            if (v49 == NULL) {
                v50 = v43 | 0x8088;
                v41 = v50 | 0x20000;
            } else {
                v51 = (void *)v39->f0x100_64;
                if (v51 == NULL) {
                    v43 = v43 | 0x8088;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v51) {
                    v43 = v43 | 0x8088;
                } else if (v39->f0x10b_8 != v40->f0x10b_8) {
                    v43 = v43 | 0x8088;
                }
                v41 = v43 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v39;
        v2->f0x20_64 = v2->f0x20_64 | v41;
    }
    sub_144e89080(v2, local_58, 4, 0);
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, v36, v37, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        sub_145215550();
        return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        sub_145215550();
        return;
    }
    v52 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v52 & 0xe000000) != 0x2000000) {
        sub_140037a50(v52, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    sub_145215550();
    return;
}
