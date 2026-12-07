#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140139fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140139fa0(void)
{
    struct s_140139fa0_33 *v1, *v6, *v46;
    struct s_140139fa0_34 *v2;
    uint32_t v3, v39;
    uint8_t v4, v5;
    struct s_140139fa0_35 *v7;
    struct s_140139fa0_36 *v8;
    struct s_140139fa0_37 *v9, *v11, *v15, *v19, *v24, *v40, *v44, *v49, *v52, *v55;
    uint16_t v10, v14, v18;
    uint64_t v12, v13, v16, v17, v20, v21, v23, v25, v28, v30, v37;
    struct s_140139fa0_41 *v22;
    struct s_140139fa0_43 *v26, *v27;
    void *v29, *v31, *v32, *v33, *v34, *v35, *v36, *v38, *v41;
    struct s_140139fa0_47 *v42;
    struct s_140139fa0_48 *v43;
    struct s_140139fa0_49 *v45;
    struct s_140139fa0_50 *v47;
    struct s_140139fa0_51 *v48;
    struct s_140139fa0_53 *v50;
    struct s_140139fa0_54 *v51;
    struct s_140139fa0_56 *v53;
    struct s_140139fa0_57 *v54;
    uint8_t local_48[16];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1->f0x95c_8 != 1) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = v1->f0x958_32 & 0xf;
    v4 = v2->f0x8_8;
    if (v3 == 0) {
        v5 = v4;
    } else {
        if (v4 == 0) {
            sub_1455db994();
        }
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v7 = *(ptr_u *)&g_148406260;
        if (v7 != NULL) {
            v8 = (struct s_140139fa0_36 *)v7->f0x8_64;
            if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v9 = (struct s_140139fa0_37 *)v6->f0x12a8_64;
                *(uint16_u *)&local_48[4] = v7->f0x16_16;
                *(uint32_u *)local_48 = v7->f0x12_32;
                v9->f0x121a4_8 = 1;
                sub_144dbce00(v9, 1, v8, local_48, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint16_u *)&g_148406268;
        if (v10 != 0) {
            v11 = (struct s_140139fa0_37 *)v6->f0x12a8_64;
            v12 = *(uint64_u *)&g_148406260;
            v13 = (uint64_t)v11 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v13 != v12) {
                *(uint64_u *)v13 = v12;
                v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(uint16_u *)&g_1484062b0;
        if (v14 != 0) {
            v15 = (struct s_140139fa0_37 *)v6->f0x12a8_64;
            v16 = *(uint64_u *)&g_1484062a8;
            v17 = (uint64_t)v15 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v17 != v16) {
                *(uint64_u *)v17 = v16;
                v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = *(uint16_u *)&g_148406280;
        if (v18 != 0) {
            v19 = (struct s_140139fa0_37 *)v6->f0x12a8_64;
            v20 = *(uint64_u *)&g_148406278;
            v21 = (uint64_t)v19 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v21 != v20) {
                *(uint64_u *)v21 = v20;
                v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
            }
        }
        v22 = *(ptr_u *)&g_148406248;
        v23 = *(uint8_t *)&g_146adb3b6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = (struct s_140139fa0_37 *)v6->f0x12a8_64;
        v25 = v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v22->f0xc68_64 + (v23 << 2)) >> 15) & 0x1ff) * 24;
        v24->f0x12298_64 = v25 + 24;
        v26 = *(ptr_u *)(v22->f0xc60_64 + ((uint64_t)*(uint8_t *)(v25 + 29) << 3));
        v27 = (struct s_140139fa0_43 *)v24->f0x10_64;
        if (v27 != v26) {
            if (v26 == NULL || v27 == NULL) {
                v28 = 0x700002f0ff;
            } else {
                v29 = (void *)v27->f0xe8_64;
                if (v29 == NULL) {
                    v30 = 4113;
                } else {
                    v31 = (void *)v26->f0xe8_64;
                    if (v31 == NULL) {
                        v30 = 4113;
                    } else if (*(uint64_u *)v29 != *(uint64_u *)v31) {
                        v30 = 4113;
                    } else if (v26->f0x108_8 != v27->f0x108_8) {
                        v30 = 4113;
                    } else {
                        v30 = 0;
                    }
                }
                v32 = (void *)v27->f0xf0_64;
                if (v32 == NULL) {
                    v30 = v30 | 0x2022;
                } else {
                    v33 = (void *)v26->f0xf0_64;
                    if (v33 == NULL) {
                        v30 = v30 | 0x2022;
                    } else if (*(uint64_u *)v32 != *(uint64_u *)v33) {
                        v30 = v30 | 0x2022;
                    } else if (v26->f0x109_8 != v27->f0x109_8) {
                        v30 = v30 | 0x2022;
                    }
                }
                v34 = (void *)v27->f0xf8_64;
                if (v34 == NULL) {
                    v30 = v30 | 0x4044;
                } else {
                    v35 = (void *)v26->f0xf8_64;
                    if (v35 == NULL) {
                        v30 = v30 | 0x4044;
                    } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                        v30 = v30 | 0x4044;
                    } else if (v26->f0x10a_8 != v27->f0x10a_8) {
                        v30 = v30 | 0x4044;
                    }
                }
                v36 = (void *)v27->f0x100_64;
                if (v36 == NULL) {
                    v37 = v30 | 0x8088;
                    v28 = v37 | 0x20000;
                } else {
                    v38 = (void *)v26->f0x100_64;
                    if (v38 == NULL) {
                        v30 = v30 | 0x8088;
                    } else if (*(uint64_u *)v36 != *(uint64_u *)v38) {
                        v30 = v30 | 0x8088;
                    } else if (v26->f0x10b_8 != v27->f0x10b_8) {
                        v30 = v30 | 0x8088;
                    }
                    v28 = v30 | 0x20000;
                }
            }
            v24->f0x10_64 = (uint64_t)v26;
            v24->f0x20_64 = v24->f0x20_64 | v28;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v24 = (struct s_140139fa0_37 *)v6->f0x12a8_64;
        }
        v39 = v1->f0x958_32 - v3;
        *(uint32_u *)local_48 = v3 | 0x100000;
        *(uint32_u *)&local_48[4] = v39;
        *(uint64_u *)&local_48[8] = 0x200001134f;
        sub_144e89080(v24, local_48, 4, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v40 = (struct s_140139fa0_37 *)v6->f0x12a8_64;
        v40->f0x121a4_8 = 1;
        sub_140056a20(v40, 1, 1, 1);
        if ((*(uint32_u *)v40->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v40) != 0) {
                v41 = (void *)v40->f0x12198_64;
                while ((*(uint32_u *)v41 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v41, 0, 1);
                }
                sub_140056cb0(v40, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v42 = *(ptr_u *)&g_148406260;
        if (v42 != NULL) {
            v43 = (struct s_140139fa0_48 *)v42->f0x8_64;
            if ((uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v44 = (struct s_140139fa0_37 *)v6->f0x12a8_64;
                *(uint16_u *)&local_48[4] = v42->f0x16_16;
                *(uint32_u *)local_48 = v42->f0x12_32;
                v44->f0x121a4_8 = 1;
                sub_144dbce00(v44, 1, v43, local_48, 261);
            }
        }
        v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v45->f0x8_8;
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v47 = *(ptr_u *)&g_148406278;
    if (v47 != NULL) {
        v48 = (struct s_140139fa0_51 *)v47->f0x8_64;
        if ((uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v49 = (struct s_140139fa0_37 *)v46->f0x12a8_64;
            *(uint16_u *)&local_48[4] = v47->f0x16_16;
            *(uint32_u *)local_48 = v47->f0x12_32;
            v49->f0x121a4_8 = 1;
            sub_144dbce00(v49, 1, v48, local_48, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = *(ptr_u *)&g_1484062a8;
    if (v50 != NULL) {
        v51 = (struct s_140139fa0_54 *)v50->f0x8_64;
        if ((uint16_t)(v51->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v52 = (struct s_140139fa0_37 *)v46->f0x12a8_64;
            *(uint16_u *)&local_48[4] = v50->f0x16_16;
            *(uint32_u *)local_48 = v50->f0x12_32;
            v52->f0x121a4_8 = 1;
            sub_144dbce00(v52, 1, v51, local_48, 262);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = *(ptr_u *)&g_148406290;
    if (v53 != NULL) {
        v54 = (struct s_140139fa0_57 *)v53->f0x8_64;
        if ((uint16_t)(v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v55 = (struct s_140139fa0_37 *)v46->f0x12a8_64;
            *(uint16_u *)&local_48[4] = v53->f0x16_16;
            *(uint32_u *)local_48 = v53->f0x12_32;
            v55->f0x121a4_8 = 1;
            sub_144dbce00(v55, 1, v54, local_48, 261);
        }
    }
    v1->f0x95c_8 = 0;
    return;
}
