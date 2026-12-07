#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140a27d60.h"
#include "americas/src/sub_story/game/task/ai_142373b30.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142373cc0(struct s_142373cc0_0 *a1)
{
    struct s_142373cc0_33 *v1;
    struct s_142373cc0_35 *v2;
    struct s_142373cc0_36 *v3;
    struct s_142373cc0_37 *v4, *v6, *v14, *v19, *v30, *v32, *v38, *v57;
    struct s_142373cc0_39 *v5, *v18, *v59;
    int32_t v7, v20;
    uint32_t v8, v9, v10, v21, v22, v23, v53, v54, v55;
    struct s_142373cc0_40 *v11;
    struct s_142373cc0_41 *v12;
    uint16_t v13, v25, v31;
    uint64_t v15, v16, v17, v24, v26, v27, v33, v34, v35, v37, v39, v42, v44, v51;
    struct s_142373cc0_44 *v28;
    struct s_142373cc0_46 *v29;
    struct s_142373cc0_48 *v36;
    struct s_142373cc0_50 *v40, *v41;
    void *v43, *v45, *v46, *v47, *v48, *v49, *v50, *v52, *v56;
    uint8_t v58;
    uint8_t local_40[6];

    if (a1->f0x130_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x1f8_8 << 3) + 392);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 != NULL) {
        v3 = (struct s_142373cc0_36 *)v1->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
            *(uint16_u *)&local_40[4] = v1->f0x16_16;
            *(uint32_u *)local_40 = v1->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v3, local_40, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_142373cc0_39 *)a1->f0x130_64;
    v6 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
    v7 = v5->f0x50_32;
    if (v7 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v7) & 0x7ffffff0) != 0) {
        v8 = (uint32_t)sub_144f244b0((uint8_t)v5->f0x54_32, (uint32_t)(v7 + 1) & 0xf);
        v9 = atomic_cas32((uint64_t)&v5->f0x50_32, (uint32_t)v7, v8);
        v10 = v8;
    } else {
        v10 = v7;
    }
    v11 = *(ptr_u *)((void *)v5 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v5->f0x54_32, v10 & 0xf) << 3) + 88);
    if (v11 != NULL) {
        v12 = (struct s_142373cc0_41 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v11->f0x16_16;
            *(uint32_u *)local_40 = v11->f0x12_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 1, v12, local_40, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)&g_14751f60a;
    if (v13 != 0) {
        v14 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
        v15 = (uint32_t)v13 >> 2;
        v16 = *(uint64_u *)(v1->f0x8_64 + 40);
        v17 = (uint64_t)v14 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v14, v13, 0);
            *(uint16_u *)((void *)v14 + (v15 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (struct s_142373cc0_39 *)a1->f0x130_64;
    v19 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
    v20 = v18->f0x50_32;
    if (v20 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v20) & 0x7ffffff0) != 0) {
        v21 = (uint32_t)sub_144f244b0((uint8_t)v18->f0x54_32, (uint32_t)(v20 + 1) & 0xf);
        v22 = atomic_cas32((uint64_t)&v18->f0x50_32, (uint32_t)v20, v21);
        v23 = v21;
    } else {
        v23 = v20;
    }
    v24 = sub_144f244b0((uint8_t)v18->f0x54_32, v23 & 0xf);
    v25 = *(uint16_u *)&g_14751f622;
    if (v25 != 0) {
        v26 = *(uint64_u *)((void *)v18 + ((uint64_t)(uint32_t)v24 << 3) + 88);
        v27 = (uint64_t)v19 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v27 != v26) {
            *(uint64_u *)v27 = v26;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    if ((a1->f0x0_8 & 2) != 0) {
        v28 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x1f8_8 << 3) + 424);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v28 != NULL) {
            v29 = (struct s_142373cc0_46 *)v28->f0x8_64;
            if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v30 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
                *(uint16_u *)&local_40[4] = v28->f0x16_16;
                *(uint32_u *)local_40 = v28->f0x12_32;
                v30->f0x121a4_8 = 1;
                sub_144dbce00(v30, 0, v29, local_40, 257);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(uint16_u *)&g_14751f612;
        if (v31 != 0) {
            v32 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
            v33 = (uint32_t)v31 >> 2;
            v34 = *(uint64_u *)(v28->f0x8_64 + 40);
            v35 = (uint64_t)v32 + (v33 << 3) + 64;
            if (*(uint64_u *)v35 != v34) {
                *(uint64_u *)v35 = v34;
                v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
                sub_144d9dcb0(v32, v31, 0);
                *(uint16_u *)((void *)v32 + (v33 << 1) + 0x6200) = 0;
            }
        }
    }
    v36 = (struct s_142373cc0_48 *)a1->f0xc8_64;
    v37 = a1->f0x1e0_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
    v39 = v36->f0xc70_64 + (uint64_t)((*(uint32_u *)(v36->f0xc68_64 + (v37 << 2)) >> 15) & 0x1ff) * 24;
    v38->f0x12298_64 = v39 + 264;
    v40 = *(ptr_u *)(v36->f0xc60_64 + ((uint64_t)*(uint8_t *)(v39 + 269) << 3));
    v41 = (struct s_142373cc0_50 *)v38->f0x10_64;
    if (v41 != v40) {
        if (v40 == NULL || v41 == NULL) {
            v42 = 0x700002f0ff;
        } else {
            v43 = (void *)v41->f0xe8_64;
            if (v43 == NULL) {
                v44 = 4113;
            } else {
                v45 = (void *)v40->f0xe8_64;
                if (v45 == NULL) {
                    v44 = 4113;
                } else if (*(uint64_u *)v43 != *(uint64_u *)v45) {
                    v44 = 4113;
                } else if (v40->f0x108_8 != v41->f0x108_8) {
                    v44 = 4113;
                } else {
                    v44 = 0;
                }
            }
            v46 = (void *)v41->f0xf0_64;
            if (v46 == NULL) {
                v44 = v44 | 0x2022;
            } else {
                v47 = (void *)v40->f0xf0_64;
                if (v47 == NULL) {
                    v44 = v44 | 0x2022;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v47) {
                    v44 = v44 | 0x2022;
                } else if (v40->f0x109_8 != v41->f0x109_8) {
                    v44 = v44 | 0x2022;
                }
            }
            v48 = (void *)v41->f0xf8_64;
            if (v48 == NULL) {
                v44 = v44 | 0x4044;
            } else {
                v49 = (void *)v40->f0xf8_64;
                if (v49 == NULL) {
                    v44 = v44 | 0x4044;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v49) {
                    v44 = v44 | 0x4044;
                } else if (v40->f0x10a_8 != v41->f0x10a_8) {
                    v44 = v44 | 0x4044;
                }
            }
            v50 = (void *)v41->f0x100_64;
            if (v50 == NULL) {
                v51 = v44 | 0x8088;
                v42 = v51 | 0x20000;
            } else {
                v52 = (void *)v40->f0x100_64;
                if (v52 == NULL) {
                    v44 = v44 | 0x8088;
                } else if (*(uint64_u *)v50 != *(uint64_u *)v52) {
                    v44 = v44 | 0x8088;
                } else if (v40->f0x10b_8 != v41->f0x10b_8) {
                    v44 = v44 | 0x8088;
                }
                v42 = v44 | 0x20000;
            }
        }
        v38->f0x10_64 = (uint64_t)v40;
        v38->f0x20_64 = v38->f0x20_64 | v42;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
    }
    v53 = a1->f0x20_32;
    v54 = a1->f0x18_32;
    v55 = a1->f0x1c_32;
    v38->f0x121a4_8 = 1;
    sub_140056a20(v38, v54 >> 3, v55 >> 3, v53 >> 3);
    if ((*(uint32_u *)v38->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v38) != 0) {
            v56 = (void *)v38->f0x12198_64;
            while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
                sub_140037a50(v56, 0, 1);
            }
            sub_140056cb0(v38, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
        v58 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v57->f0x12748_64 = 0;
        v59 = (struct s_142373cc0_39 *)a1->f0x130_64;
        if (v58 == 0) {
            sub_1455db994();
            v57 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
        }
    } else {
        v57 = (struct s_142373cc0_37 *)v2->f0x12a8_64;
        v57->f0x12748_64 = 0;
        v59 = (struct s_142373cc0_39 *)a1->f0x130_64;
    }
    sub_1453f1950(v59, v57);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994(); return;
    }
    return;
}
