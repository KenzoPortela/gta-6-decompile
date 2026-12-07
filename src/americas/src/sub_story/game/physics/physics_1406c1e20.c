#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406c1e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/physics/physics_144442b70.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1406c1e20(struct s_1406c1e20_0 *a1)
{
    struct s_1406c1e20_33 *v1;
    uint64_t v2, v3, v8, v11, v17, v20, v21, v26, v31, v34, v36, v38, v40, v43, v45;
    struct s_1406c1e20_35 *v4;
    struct s_1406c1e20_37 *v5;
    uint16_t v6, v15, v19, v22, v27, v42;
    uint8_t v7, v16, v29, v30;
    void *v9, *v14, *v25, *v32, *v33, *v37, *v39;
    uint128_t v10;
    float v12;
    struct s_1406c1e20_38 *v13;
    struct s_1406c1e20_42 *v18;
    uint32_t v23;
    struct s_1406c1e20_43 *v24, *v41;
    struct s_1406c1e20_44 *v28;
    struct s_1406c1e20_45 *v35;
    struct s_1406c1e20_40 *v44;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[24];
    uint8_t local_48[8];

    v1 = (struct s_1406c1e20_33 *)a1->f0x260_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        sub_1444445b0(a1, v1);
        sub_1402d3700(a1); return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        sub_1444445b0(a1, v1);
        sub_1402d3700(a1); return;
    }
    v5 = *(ptr_u *)(v4->f0x8_64 + 32);
    if (v5 == NULL) {
        sub_1444445b0(a1, v1);
        sub_1402d3700(a1); return;
    }
    if ((uint16_t)(v2 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v6 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(v2 >> 32));
        if (v6 == 0xffff || v6 >= v5->f0x9a_16 || *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v6 << 3)) == 0) {
            sub_1444445b0(a1, v1);
            sub_1402d3700(a1); return;
        }
    }
    v7 = v1->f0x8_8;
    if ((v7 & 4) == 0) {
        sub_1444445b0(a1, v1);
        sub_1402d3700(a1); return;
    }
    v1->f0x8_8 = v7 & 0xfb;
    if ((uint8_t)sub_1444445b0(a1, v1) == 0) {
        sub_1402d3700(a1); return;
    }
    v8 = a1->f0x8_64;
    if ((uint8_t)sub_1411774d0(v1->f0x0_32, v1->f0x4_16) != 0) {
        *(uint64_u *)local_48 = 0;
        return;
    }
    v9 = *(ptr_u *)v8;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
    VTCALL(v9, 13)(v8, local_60, v1, (uint32_t)(uint16_t)v10 | 0x10000);
    v11 = *(uint64_u *)local_60;
    *(uint64_u *)local_48 = v11;
    if ((v11 & 0x7fffffff00000000) == 0) {
        v12 = as_f32((uint32_t)v11);
    } else {
        sub_144433140(v1->f0x0_64, local_48);
        v12 = *(float_u *)local_48;
        v8 = (uint64_t)local_48;
    }
    if (v12 == 0.0f) {
        return;
    }
    v13 = (struct s_1406c1e20_38 *)sub_14517be70(a1);
    if (v13->f0x12c_32 != *(uint32_u *)&g_146d82780) {
        return;
    }
    v1->f0x8_8 = v1->f0x8_8 | 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v15 = *(uint16_u *)(*(uint64_u *)v14 + 5026);
        if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (v15 == 0) goto L_b30;
            v16 = 1;
            v17 = 0;
            v18 = NULL;
            goto L_b34;
        }
        if (v15 == 0) goto L_b30;
        v16 = 1;
    } else {
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) goto L_b30;
        v16 = 1;
    }
    v17 = 0;
    v18 = NULL;
    goto L_b34;
L_b30:
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v19 = *(uint16_u *)v17;
    *(uint16_u *)v17 = (uint32_t)v19 + 1;
    if (v19 == 0) {
        sub_1400716e0(&g_14aad4568);
        v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v18 = (struct s_1406c1e20_42 *)&g_14aad4568;
        v16 = 0;
    } else {
        v18 = (struct s_1406c1e20_42 *)&g_14aad4568;
        v16 = 0;
    }
L_b34:
    v20 = a1->f0x8_64;
    *(uint32_u *)local_60 = 0xffffffff;
    *(uint8_t *)&local_60[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v22 = *(uint16_u *)v21;
        if (v22 != 0) {
            v23 = v22;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v23 = *(uint16_u *)v21;
        }
        *(uint16_u *)v21 = v23 + 1;
        v24 = *(ptr_u *)(v20 + 56);
        if (v24 != NULL) {
            v25 = (void *)*(uint64_t __seg_gs *)0x58;
            v26 = *(uint64_u *)v25 + 4842;
            v27 = *(uint16_u *)v26;
            v28 = *(ptr_u *)(v25 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v28->f0x8_8;
            v30 = v29;
            if (v27 != 0) {
                local_70 = v17;
                v31 = v24->f0xa8_64;
                if (v29 == 0) {
                    v32 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_68 = (uint64_t)v18;
                    v30 = 0;
                    v33 = (void *)(*(uint64_u *)v32 + 4848);
                    v34 = 0;
                    do {
                        if (v30 == 0) {
                            sub_1455db994();
                            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v30 = v35->f0x8_8;
                        }
                        if (*(uint64_u *)v33 == v31) {
                            v18 = (struct s_1406c1e20_42 *)local_68;
                            goto L_b55;
                        }
                        v36 = *(uint16_u *)v26;
                        v34 = v34 + 1;
                        v33 = v33 + 16;
                    } while (v34 < v36);
                    v17 = local_70;
                    v18 = (struct s_1406c1e20_42 *)local_68;
                    goto L_b51;
                }
                v37 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v34 = 0;
                while (*(uint64_u *)v37 != v31) {
                    v34 = v34 + 1;
                    if (v27 == v34) {
                        v17 = local_70;
                        *(uint32_u *)local_60 = v27;
                        *(uint16_u *)v26 = v27 + 1;
                        v36 = v27;
                        goto L_b53;
                    }
                    v37 = v37 + 16;
                }
            L_b55:
                v17 = local_70;
                *(uint32_u *)local_60 = (uint16_t)v34;
                v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v34 << 4) + 4856;
                *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
                goto L_b56;
            }
            v36 = 0;
        L_b51:
            *(uint16_u *)v26 = v36 + 1;
            *(uint32_u *)local_60 = (uint16_t)v36;
            if (v30 == 0) {
                sub_1455db994();
            }
        L_b53:
            v39 = (void *)v24->f0xa8_64;
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v36 << 4);
            *(ptr_u *)(v40 + 4848) = v39;
            *(uint16_u *)(v40 + 4856) = 1;
            sub_1400716e0(v39 + 8);
        }
    }
L_b56:
    *(uint64_u *)&local_60[8] = v20;
    v41 = *(ptr_u *)(v20 + 56);
    *(ptr_u *)&local_60[16] = v41;
    do {
        sub_14546b950(v20, 0, 1);
        if (v41 == NULL) break;
        v41 = (struct s_1406c1e20_43 *)v41->f0xa0_64;
        if (v41 == NULL) break;
        v20 = v41->f0x80_64;
    } while (v20 != 0);
    sub_140735f40(local_60);
    if (v16 != 0) {
        return;
    }
    v42 = *(uint16_u *)v17;
    *(uint16_u *)v17 = v42 - 1;
    if (v42 != 1) {
        return;
    }
    v43 = v18->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v44->f0x1440_8 = 1;
        v45 = sub_1400063f0();
        v44->f0x1438_64 = v45;
    } else {
        v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v45 == v43) {
        return;
    }
    sub_1402c59f0(v18);
    return;
}
