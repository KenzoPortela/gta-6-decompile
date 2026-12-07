#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a2280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/physics/physics_140cf03f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141467660.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/physics/physics_1450a5eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1433a2280(void)
{
    struct s_1433a2280_36 *v1;
    uint64_t v2, v6, v7, v11, v12, v16, v17, v18, v19, v21, v22, v28, v29, v39, v40, v42, v43, v45, v46,
        v48, v49;
    struct s_1433a2280_37 *v3, *v25;
    struct s_1433a2280_38 *v4;
    uint16_t v5, v10, v15, v20, v27, v32, v33, v41, v47;
    struct s_1433a2280_41 *v8;
    struct s_1433a2280_42 *v9;
    struct s_1433a2280_44 *v13;
    struct s_1433a2280_45 *v14;
    struct s_1433a2280_47 *v23;
    struct s_144fc6950_2 *v24;
    struct s_1433a2280_49 *v26;
    struct s_1433a2280_50 *v30;
    uint8_t v31, v37, v38;
    struct s_1433a2280_51 *v34;
    void *v35;
    struct s_1433a2280_52 *v36;
    uint32_t v44;
    uint8_t local_30[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_149e6f0a8 + 40);
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v1 != NULL) {
        v4 = (struct s_1433a2280_38 *)v1->f0x8_64;
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v1->f0x16_16;
            *(uint32_u *)local_30 = v1->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v4, local_30, 259);
            v1 = *(ptr_u *)(*(uint64_u *)&g_149e6f0a8 + 40);
        }
    }
    v5 = *(uint16_u *)&g_149e6f170;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        v7 = (uint64_t)v3 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != (uint64_t)v1) {
            *(ptr_u *)v7 = v1;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v3, v5, 0);
            *(uint16_u *)((void *)v3 + (v6 << 1) + 0x6200) = 0;
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)&g_149e6f0b8 + 40);
    if (v8 != NULL) {
        v9 = (struct s_1433a2280_42 *)v8->f0x8_64;
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v8->f0x16_16;
            *(uint32_u *)local_30 = v8->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v9, local_30, 259);
            v8 = *(ptr_u *)(*(uint64_u *)&g_149e6f0b8 + 40);
        }
    }
    v10 = *(uint16_u *)&g_149e6f172;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = (uint64_t)v3 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != (uint64_t)v8) {
            *(ptr_u *)v12 = v8;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v3, v10, 0);
            *(uint16_u *)((void *)v3 + (v11 << 1) + 0x6200) = 0;
        }
    }
    v13 = *(ptr_u *)&g_148fdc520;
    if (v13 == NULL) {
        v14 = *(ptr_u *)&g_149f361d0;
    } else {
        v14 = (struct s_1433a2280_45 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            sub_144dbce00(v3, 0, v14, local_30, 259);
        }
    }
    v15 = *(uint16_u *)&g_149e6f160;
    if (v15 != 0) {
        v16 = v14->f0x28_64;
        v17 = (uint32_t)v15 >> 2;
        v18 = (uint64_t)v3 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v16) {
            *(uint64_u *)v18 = v16;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v3, v15, 0);
            *(uint16_u *)((void *)v3 + (v17 << 1) + 0x6200) = 0;
        }
    }
    v19 = *(uint64_u *)&g_148759cd0;
    if (v19 == 0) {
        v19 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
    }
    v20 = *(uint16_u *)&g_149e6f162;
    if (v20 != 0) {
        v21 = (uint32_t)v20 >> 2;
        v22 = (uint64_t)v3 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v19) {
            *(uint64_u *)v22 = v19;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v3, v20, 0);
            *(uint16_u *)((void *)v3 + (v21 << 1) + 0x6200) = 0;
        }
    }
    v23 = (struct s_1433a2280_47 *)sub_14359e9b0();
    v24 = (struct s_144fc6950_2 *)sub_1452159a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)v2;
    *(ptr_u *)local_30 = v23;
    sub_140cf03f0(v25, v23 != NULL, local_30, v24, 0, 0, 1);
    v3->f0x121a4_8 = 1;
    sub_1450a5eb0(v3, 15, 0, 0);
    if (v23 != NULL) {
        v26 = (struct s_1433a2280_49 *)v23->f0x8_64;
        if ((uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v23->f0x1c_16;
            *(uint32_u *)local_30 = v23->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v26, local_30, 270);
        }
    }
    v27 = *(uint16_u *)&g_149e6f158;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        v29 = (uint64_t)v3 + (v28 << 3) + 0x5540;
        if (*(uint64_u *)v29 != (uint64_t)&g_149e6f118) {
            *(ptr_u *)v29 = (void *)&g_149e6f118;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v27 & 3));
            sub_144da8e20(v3, v27, 0);
            *(uint16_u *)((void *)v3 + (v28 << 1) + 0x70c0) = 0;
        }
    }
    v30 = *(ptr_u *)&g_149e6efd0;
    sub_14517acd0(v30->f0xc68_64, v30->f0xc70_64, v3, *(uint64_u *)&g_149e6f198, *(uint8_t *)&g_149e6efe2, 2);
    v31 = *(uint8_t *)&g_14a9583d8;
    if (v3->f0x1236c_8 != v31) {
        v3->f0x1236c_8 = v31;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v31) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v32 = *(uint16_u *)&g_149e6f190;
    if (v3->f0x12378_16 != v32) {
        v3->f0x12378_16 = v32;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v33 = *(uint16_u *)&g_14909ebc0;
    if (v3->f0x1236e_16 != v33) {
        v3->f0x1236e_16 = v33;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v33) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v34 = *(ptr_u *)&g_149e6f098;
    if (v34 != NULL) {
        if ((uint16_t)(v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            sub_144dbce00(v3, 1, v34, local_30, 262);
            v34 = *(ptr_u *)&g_149e6f098;
        }
    }
    sub_14248d000(v3, v34, 0, __noarg);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v35 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v35 & 0xe000000) != 0x2000000) {
                sub_140037a50(v35, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v36 = (struct s_1433a2280_52 *)v3->f0x12748_64;
    if (v36 != NULL) {
        v37 = v36->f0xa_8;
        if ((v37 & 0xf) != 0) {
            if ((v37 & 1) != 0) {
                v38 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v38) {
                    v3->f0x1236c_8 = v38;
                    v39 = v3->f0x12520_64;
                    if (v3->f0x123ec_8 == v38) {
                        v40 = v39 & 0xfffffffffff7ffff;
                    } else {
                        v40 = v39 | 0x80000;
                    }
                    v3->f0x12520_64 = v40;
                }
            }
            if ((v37 & 2) != 0) {
                v41 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v41) {
                    v3->f0x1236e_16 = v41;
                    v42 = v3->f0x12520_64;
                    if (v3->f0x123ee_16 == v41) {
                        v43 = v42 & 0xffffffffffefffff;
                    } else {
                        v43 = v42 | 0x100000;
                    }
                    v3->f0x12520_64 = v43;
                }
            }
            if ((v37 & 8) != 0) {
                v44 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v44) {
                    v3->f0x12368_32 = v44;
                    v45 = v3->f0x12520_64;
                    if (v3->f0x123e8_32 == v44) {
                        v46 = v45 & 0xfffffffffdffffff;
                    } else {
                        v46 = v45 | 0x2000000;
                    }
                    v3->f0x12520_64 = v46;
                }
            }
            if ((v37 & 4) != 0) {
                v47 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v47) {
                    v3->f0x12378_16 = v47;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v48 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v48 & 0xfffffff37f46ffff : v48 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v49 == 1) {
        *(uint8_t *)v49 = 0;
    }
    return;
}
