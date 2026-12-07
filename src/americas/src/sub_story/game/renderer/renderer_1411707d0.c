#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411707d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_140193290.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/scene/scene_140874660.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411707d0(void)
{
    sub_1411707e0(); return;
}

void sub_1411707e0(void)
{
    uint64_t v1, v2, v11, v13, v14, v15, v17, v19, v20, v21, v23, v24, v26, v29, v31, v38, v42, v45, v47,
        v54;
    struct s_1411707e0_35 *v3;
    struct s_1411707e0_36 *v4;
    struct s_1411707e0_37 *v5;
    struct s_144e6cf90_0 *v6;
    struct s_1411707e0_38 *v7;
    struct s_144e6cf90_0 *v8;
    struct s_1411707e0_39 *v9;
    struct s_144e6cf90_0 *v10;
    uint16_t v12, v18, v22;
    struct s_144e6cf90_0 *v16;
    struct s_1411707e0_43 *v25;
    struct s_1411707e0_42 *v27, *v28, *v43, *v44;
    void *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v39, *v40, *v46, *v48, *v49, *v50, *v51, *v52, *v53,
        *v55, *v56;
    struct s_1411707e0_41 *v41;
    uint8_t local_20[6];

    if (*(uint8_t *)&g_14a9e7c00 != 1) {
        return;
    }
    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 56;
    v2 = v1 + (uint64_t)g_14a9d60f0;
    if (*(uint64_u *)v2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(160);
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1452d22e0(v3, 54);
    v4 = *(ptr_u *)v2;
    if (v4 != NULL) {
        v5 = (struct s_1411707e0_37 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v4->f0x16_16;
            *(uint32_u *)local_20 = v4->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v5, local_20, 261);
        }
    }
    v6 = *(ptr_u *)&g_14a9d6168;
    v7 = *(ptr_u *)((void *)v6 + ((uint64_t)(uint32_t)sub_144e6cf90(v6) << 3));
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v3, 0, v7, local_20, 263);
        }
    }
    v8 = *(ptr_u *)&g_14a9d6160;
    v9 = *(ptr_u *)((void *)v8 + ((uint64_t)(uint32_t)sub_144e6cf90(v8) << 3));
    if (v9 != NULL) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v3, 0, v9, local_20, 259);
        }
    }
    v10 = *(ptr_u *)&g_14a9d6168;
    v11 = sub_144e6cf90(v10);
    v12 = *(uint16_u *)&g_14a9d60b2;
    if (v12 != 0) {
        v13 = *(uint64_u *)((void *)v10 + ((uint64_t)(uint32_t)v11 << 3));
        v14 = (uint32_t)v12 >> 2;
        v15 = (uint64_t)v3 + (v14 << 3) + 0x5540;
        if (*(uint64_u *)v15 != v13) {
            *(uint64_u *)v15 = v13;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v12 & 3));
            sub_144da8e20(v3, v12, 0);
            *(uint16_u *)((void *)v3 + (v14 << 1) + 0x70c0) = 0;
        }
    }
    v16 = *(ptr_u *)&g_14a9d6160;
    v17 = sub_144e6cf90(v16);
    v18 = *(uint16_u *)&g_14a9d60b8;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        v20 = *(uint64_u *)(*(uint64_u *)((void *)v16 + ((uint64_t)(uint32_t)v17 << 3)) + 40);
        v21 = (uint64_t)v3 + (v19 << 3) + 64;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v3, v18, 0);
            *(uint16_u *)((void *)v3 + (v19 << 1) + 0x6200) = 0;
        }
    }
    v22 = *(uint16_u *)&g_14a9d60c0;
    if (v22 != 0) {
        v23 = *(uint64_u *)v2;
        v24 = (uint64_t)v3 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != v23) {
            *(uint64_u *)v24 = v23;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    if (*(uint8_t *)&g_14a9d6158 != 1) {
        if (*(int32_u *)(g_14a9d6118 + v1) < 1) {
            sub_144fa7ab0(v3); return;
        }
        v25 = *(ptr_u *)&g_14a9d60a8;
        v26 = v25->f0xc70_64 + (uint64_t)((*(uint32_u *)(v25->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a9d60b1 << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v26;
        v27 = *(ptr_u *)(v25->f0xc60_64 + ((uint64_t)*(uint8_t *)(v26 + 5) << 3));
        v28 = (struct s_1411707e0_42 *)v3->f0x10_64;
        if (v28 != v27) {
            if (v27 == NULL || v28 == NULL) {
                v29 = 0x700002f0ff;
            } else {
                v30 = (void *)v28->f0xe8_64;
                if (v30 == NULL) {
                    v31 = 4113;
                } else {
                    v32 = (void *)v27->f0xe8_64;
                    if (v32 == NULL) {
                        v31 = 4113;
                    } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                        v31 = 4113;
                    } else if (v27->f0x108_8 != v28->f0x108_8) {
                        v31 = 4113;
                    } else {
                        v31 = 0;
                    }
                }
                v33 = (void *)v28->f0xf0_64;
                if (v33 == NULL) {
                    v31 = v31 | 0x2022;
                } else {
                    v34 = (void *)v27->f0xf0_64;
                    if (v34 == NULL) {
                        v31 = v31 | 0x2022;
                    } else if (*(uint64_u *)v33 != *(uint64_u *)v34) {
                        v31 = v31 | 0x2022;
                    } else if (v27->f0x109_8 != v28->f0x109_8) {
                        v31 = v31 | 0x2022;
                    }
                }
                v35 = (void *)v28->f0xf8_64;
                if (v35 == NULL) {
                    v31 = v31 | 0x4044;
                } else {
                    v36 = (void *)v27->f0xf8_64;
                    if (v36 == NULL) {
                        v31 = v31 | 0x4044;
                    } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                        v31 = v31 | 0x4044;
                    } else if (v27->f0x10a_8 != v28->f0x10a_8) {
                        v31 = v31 | 0x4044;
                    }
                }
                v37 = (void *)v28->f0x100_64;
                if (v37 == NULL) {
                    v38 = v31 | 0x8088;
                    v29 = v38 | 0x20000;
                } else {
                    v39 = (void *)v27->f0x100_64;
                    if (v39 == NULL) {
                        v31 = v31 | 0x8088;
                    } else if (*(uint64_u *)v37 != *(uint64_u *)v39) {
                        v31 = v31 | 0x8088;
                    } else if (v27->f0x10b_8 != v28->f0x10b_8) {
                        v31 = v31 | 0x8088;
                    }
                    v29 = v31 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v27;
            v3->f0x20_64 = v3->f0x20_64 | v29;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, 32, 32, 1);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) {
            sub_144fa7ab0(v3); return;
        }
        if ((uint8_t)sub_144e88f60(v3) == 0) {
            sub_144fa7ab0(v3); return;
        }
        v40 = (void *)v3->f0x12198_64;
        while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
            sub_140037a50(v40, 0, 1);
        }
        sub_140056cb0(v3, __noarg, __noarg);
    } else {
        v41 = *(ptr_u *)&g_14a9d60a8;
        v42 = v41->f0xc70_64 + (uint64_t)((*(uint32_u *)(v41->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a9d60b0 << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v42;
        v43 = *(ptr_u *)(v41->f0xc60_64 + ((uint64_t)*(uint8_t *)(v42 + 5) << 3));
        v44 = (struct s_1411707e0_42 *)v3->f0x10_64;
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
            v3->f0x10_64 = (uint64_t)v43;
            v3->f0x20_64 = v3->f0x20_64 | v45;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, 32, 32, 1);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) {
            *(uint8_t *)&g_14a9d6158 = 0;
            sub_144fa7ab0(v3); return;
        }
        if ((uint8_t)sub_144e88f60(v3) == 0) {
            *(uint8_t *)&g_14a9d6158 = 0;
            sub_144fa7ab0(v3); return;
        }
        v56 = (void *)v3->f0x12198_64;
        while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
            sub_140037a50(v56, 0, 1);
        }
        sub_140056cb0(v3, __noarg, __noarg);
        *(uint8_t *)&g_14a9d6158 = 0;
    }
    sub_144fa7ab0(v3); return;
}
