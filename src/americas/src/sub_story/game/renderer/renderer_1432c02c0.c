#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c02c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71dd0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432c02c0(struct s_1432c02c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint64_t a13)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v3, v9, v12, v15, v17, v24, v28, v31, v32, v34, v37, v40, v42, v49, v51;
    uint8_t v6, v36;
    uint16_t v8, v10, v27, v29, v30, v33;
    struct s_1432c02c0_33 *v11;
    struct s_1432c02c0_34 *v13, *v14, *v38, *v39;
    void *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v26, *v41, *v43, *v44, *v45, *v46, *v47, *v48,
        *v50, *v52;
    struct s_1432c02c0_36 *v35;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    local_70 = a4;
    local_7c = a3;
    local_68 = a2;
    v1 = a11;
    v2 = a13;
    local_60 = a12;
    v3 = a10;
    v4 = a9;
    v5 = a8;
    local_80 = a7;
    v6 = (v3 != 0) & (v1 != 0);
    local_78 = a6;
    v7 = a5;
    if (v6 == 1) {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, (a2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 5);
    }
    v8 = *(uint16_u *)&g_14840632e;
    if (v8 != 0) {
        v9 = (uint64_t)a1 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v2) {
            *(uint64_u *)v9 = v2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    v10 = *(uint16_u *)&g_148406330;
    if (v10 != 0) {
        sub_140a71dd0(a1, v10, v3, v1, 0, 42);
    }
    v11 = *(ptr_u *)&g_1484062b8;
    v12 = v11->f0xc70_64 + (uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v12 + 288;
    v13 = *(ptr_u *)(v11->f0xc60_64 + ((uint64_t)*(uint8_t *)(v12 + 293) << 3));
    v14 = (struct s_1432c02c0_34 *)a1->f0x10_64;
    if (v14 != v13) {
        if (v13 == NULL || v14 == NULL) {
            v15 = 0x700002f0ff;
        } else {
            v16 = (void *)v14->f0xe8_64;
            if (v16 == NULL) {
                v17 = 4113;
            } else {
                v18 = (void *)v13->f0xe8_64;
                if (v18 == NULL) {
                    v17 = 4113;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v17 = 4113;
                } else if (v13->f0x108_8 != v14->f0x108_8) {
                    v17 = 4113;
                } else {
                    v17 = 0;
                }
            }
            v19 = (void *)v14->f0xf0_64;
            if (v19 == NULL) {
                v17 = v17 | 0x2022;
            } else {
                v20 = (void *)v13->f0xf0_64;
                if (v20 == NULL) {
                    v17 = v17 | 0x2022;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v17 = v17 | 0x2022;
                } else if (v13->f0x109_8 != v14->f0x109_8) {
                    v17 = v17 | 0x2022;
                }
            }
            v21 = (void *)v14->f0xf8_64;
            if (v21 == NULL) {
                v17 = v17 | 0x4044;
            } else {
                v22 = (void *)v13->f0xf8_64;
                if (v22 == NULL) {
                    v17 = v17 | 0x4044;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v17 = v17 | 0x4044;
                } else if (v13->f0x10a_8 != v14->f0x10a_8) {
                    v17 = v17 | 0x4044;
                }
            }
            v23 = (void *)v14->f0x100_64;
            if (v23 == NULL) {
                v24 = v17 | 0x8088;
                v15 = v24 | 0x20000;
            } else {
                v25 = (void *)v13->f0x100_64;
                if (v25 == NULL) {
                    v17 = v17 | 0x8088;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v17 = v17 | 0x8088;
                } else if (v13->f0x10b_8 != v14->f0x10b_8) {
                    v17 = v17 | 0x8088;
                }
                v15 = v17 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v13;
        a1->f0x20_64 = a1->f0x20_64 | v15;
    }
    *(uint32_u *)local_58 = 0;
    *(uint32_u *)&local_58[4] = v5;
    *(uint32_u *)&local_58[8] = v4;
    *(uint32_u *)&local_58[12] = v7;
    sub_144e89080(a1, local_58, 4, 0);
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, (v4 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v26 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
                sub_140037a50(v26, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    if (v6 != 0) {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 2);
    }
    v27 = *(uint16_u *)&g_148406332;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        sub_144d9dcc0(a1, v27, v3, v1, 0, 42);
        sub_144d9dcb0(a1, v27, 0);
        *(uint16_u *)((void *)a1 + (v28 << 1) + 0x6200) = 0;
    }
    v29 = *(uint16_u *)&g_1484062c0;
    if (v29 != 0) {
        sub_140a71dd0(a1, v29, local_78, local_80, 0, 39);
    }
    v30 = *(uint16_u *)&g_148406328;
    v31 = local_70;
    if (v30 != 0) {
        v32 = (uint64_t)a1 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v32 != v31) {
            *(uint64_u *)v32 = v31;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
        }
    }
    v33 = *(uint16_u *)&g_148406334;
    if (v33 != 0) {
        v34 = (uint32_t)v33 >> 2;
        sub_144d9dcc0(a1, v33, local_68, local_7c, 16, 0);
        sub_144d9dcb0(a1, v33, 0);
        *(uint16_u *)((void *)a1 + (v34 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(ptr_u *)&g_1484062b8;
    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 1812);
    v37 = v35->f0xc70_64 + (uint64_t)((*(uint32_u *)(v35->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v37 + 312;
    v38 = *(ptr_u *)(v35->f0xc60_64 + ((uint64_t)*(uint8_t *)(v37 + 317) << 3));
    v39 = (struct s_1432c02c0_34 *)a1->f0x10_64;
    if (v39 != v38) {
        if (v38 == NULL || v39 == NULL) {
            v40 = 0x700002f0ff;
        } else {
            v41 = (void *)v39->f0xe8_64;
            if (v41 == NULL) {
                v42 = 4113;
            } else {
                v43 = (void *)v38->f0xe8_64;
                if (v43 == NULL) {
                    v42 = 4113;
                } else if (*(uint64_u *)v41 != *(uint64_u *)v43) {
                    v42 = 4113;
                } else if (v38->f0x108_8 != v39->f0x108_8) {
                    v42 = 4113;
                } else {
                    v42 = 0;
                }
            }
            v44 = (void *)v39->f0xf0_64;
            if (v44 == NULL) {
                v42 = v42 | 0x2022;
            } else {
                v45 = (void *)v38->f0xf0_64;
                if (v45 == NULL) {
                    v42 = v42 | 0x2022;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v45) {
                    v42 = v42 | 0x2022;
                } else if (v38->f0x109_8 != v39->f0x109_8) {
                    v42 = v42 | 0x2022;
                }
            }
            v46 = (void *)v39->f0xf8_64;
            if (v46 == NULL) {
                v42 = v42 | 0x4044;
            } else {
                v47 = (void *)v38->f0xf8_64;
                if (v47 == NULL) {
                    v42 = v42 | 0x4044;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v47) {
                    v42 = v42 | 0x4044;
                } else if (v38->f0x10a_8 != v39->f0x10a_8) {
                    v42 = v42 | 0x4044;
                }
            }
            v48 = (void *)v39->f0x100_64;
            if (v48 == NULL) {
                v49 = v42 | 0x8088;
                v40 = v49 | 0x20000;
            } else {
                v50 = (void *)v38->f0x100_64;
                if (v50 == NULL) {
                    v42 = v42 | 0x8088;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v50) {
                    v42 = v42 | 0x8088;
                } else if (v38->f0x10b_8 != v39->f0x10b_8) {
                    v42 = v42 | 0x8088;
                }
                v40 = v42 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v38;
        a1->f0x20_64 = a1->f0x20_64 | v40;
    }
    *(uint32_u *)local_58 = 0;
    *(uint32_u *)&local_58[4] = ((uint32_t)(v36 ^ 1) << 26) | 0x10;
    *(uint32_u *)&local_58[8] = 0;
    sub_144e89080(a1, local_58, 3, 0);
    v51 = local_60;
    a1->f0x121a4_8 = 1;
    sub_14248cbe0(a1, v51, 0);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v52 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v52 & 0xe000000) != 0x2000000) {
        sub_140037a50(v52, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg); return;
}
