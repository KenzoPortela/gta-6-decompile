#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d4260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/scene/scene_1405369f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_142035810.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d2a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d3a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435d4260(void)
{
    uint64_t v1, v7, v12, v13, v14, v16, v17, v18, v30, v33, v34, v35, v39, v41, v43, v44, v45, v47, v49,
        v50, v57, v58, v60, v61, v63, v64, v66, v67;
    struct s_1435d4260_35 *v2;
    struct s_1435d4260_36 *v3;
    struct s_1435d4260_37 *v4;
    struct s_1435d4260_38 *v5;
    uint16_t v6, v11, v15, v29, v38, v40, v42, v46, v59, v65;
    struct s_1452159b0_3 *v8;
    struct s_1435d4260_40 *v9;
    struct s_1435d4260_41 *v10;
    void *v19, *v25, *v26, *v51, *v52, *v54;
    struct s_1435d4260_44 *v20;
    struct s_1435d4260_46 *v21;
    struct s_1435d4260_47 *v22;
    struct s_1435d4260_48 *v23;
    uint32_t v24, v28, v62;
    struct s_1435d4260_49 *v27;
    bool v31, v32, v37;
    uint8_t v36, v48, v55, v56;
    struct s_1435d4260_50 *v53;
    struct s_1435d4260_53 *v68;
    struct s_1435d4260_54 *v69;
    struct s_1435d4260_55 *v70;
    struct s_1435d4260_56 *v71;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    if ((uint8_t)sub_1435d2a30() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = *(ptr_u *)(g_148d3b938 + ((uint64_t)(uint32_t)sub_144e6cf90(g_148d3b938) << 3));
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v2, 0, v3, local_88, 259);
        }
    }
    v4 = *(ptr_u *)&g_148769d88;
    if (v4 != NULL) {
        v5 = (struct s_1435d4260_38 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v4->f0x16_16;
            *(uint32_u *)local_88 = v4->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v5, local_88, 261);
            v4 = *(ptr_u *)&g_148769d88;
        }
    }
    v6 = *(uint16_u *)&g_148d3bc3e;
    if (v6 != 0) {
        v7 = (uint64_t)v2 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != (uint64_t)v4) {
            *(ptr_u *)v7 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    v8 = (struct s_1452159b0_3 *)sub_1452159a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452159b0(*(uint64_u *)v1, 0, 0, v8, 0, 0);
    v9 = *(ptr_u *)&g_148d41f58;
    v10 = (struct s_1435d4260_41 *)v9->f0x8_64;
    if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_88[4] = v9->f0x1c_16;
        *(uint32_u *)local_88 = v9->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v10, local_88, 259);
        v10 = *(ptr_u *)(*(uint64_u *)&g_148d41f58 + 8);
    }
    v11 = *(uint16_u *)&g_148d3bc38;
    if (v11 != 0) {
        v12 = v10->f0x28_64;
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)v2 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v2, v11, 0);
            *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(uint16_u *)&g_148d3bc3a;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)&g_148d3bc50 + 40);
        v18 = (uint64_t)v2 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v2, v15, 0);
            *(uint16_u *)((void *)v2 + (v16 << 1) + 0x6200) = 0;
        }
    }
    local_a0 = v1;
    v19 = (void *)sub_144e6b090(v2);
    local_a8 = (uint64_t)v19;
    sub_142035810(v19);
    v20 = *(ptr_u *)&g_149164f48;
    sub_14517acd0(v20->f0xc68_64, v20->f0xc70_64, v2, *(uint64_u *)&g_148d3bc68, *(uint8_t *)&g_146b5272d, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v21->f0x715_8 == 0) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e3d5c0(v21, local_88, 0);
    }
    v21->f0x715_8 = 1;
    v22 = *(ptr_u *)&g_146b526f0;
    v23 = (struct s_1435d4260_48 *)v22->f0x8_64;
    v24 = v22->f0x4_32;
    if (v24 != 0) {
        v25 = (void *)v2 + 0x12420;
        v26 = (void *)v2 + 0x12538;
        local_90 = (uint64_t)v23 + (uint64_t)v24 * 72;
        do {
            v27 = (struct s_1435d4260_49 *)v23->f0x0_64;
            if (v27 == NULL) goto continue_b59;
            v28 = v23->f0x38_32;
            if (v28 == 0) goto continue_b59;
            if ((int32_t)v23->f0x40_32 < 0) goto continue_b59;
            v29 = *(uint16_u *)&g_148d3bc30;
            v30 = *(uint64_u *)((void *)v23 + ((uint64_t)*(uint8_t *)&g_146b5270c << 3) + 32);
            v31 = v23->f0x30_64 != 0;
            local_98 = v30;
            v32 = v30 != 0;
            if (v29 != 0) {
                v33 = v27->f0x28_64;
                v34 = (uint32_t)v29 >> 2;
                v35 = (uint64_t)v2 + (v34 << 3) + 64;
                if (*(uint64_u *)v35 != v33) {
                    *(uint64_u *)v35 = v33;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
                    sub_144d9dcb0(v2, v29, 0);
                    *(uint16_u *)((void *)v2 + (v34 << 1) + 0x6200) = 0;
                }
            }
            v36 = v31 & v32;
            v37 = v36 == 0;
            if (!v37) {
                v38 = *(uint16_u *)&g_148d3bc3c;
                if (v38 != 0) {
                    v39 = (uint32_t)v38 >> 2;
                    sub_144d9dcc0(v2, v38, v23->f0x30_64, (uint64_t)v23->f0x3c_32 << 2, 4, 0);
                    sub_144d9dcb0(v2, v38, 0);
                    *(uint16_u *)((void *)v2 + (v39 << 1) + 0x6200) = 0;
                }
            }
            v40 = *(uint16_u *)&g_148d3bc32;
            if (v40 != 0) {
                v41 = (uint32_t)v40 >> 2;
                sub_144d9dcc0(v2, v40, v23->f0x8_64, (uint64_t)v23->f0x3c_32 << 2, 4, 0);
                sub_144d9dcb0(v2, v40, 0);
                *(uint16_u *)((void *)v2 + (v41 << 1) + 0x6200) = 0;
            }
            v42 = *(uint16_u *)&g_148d3bc34;
            if (v42 != 0) {
                v43 = (uint32_t)v42 >> 2;
                v44 = (uint32_t)v23->f0x42_16 & 0x7fff;
                sub_144d9dcc0(v2, v42, v23->f0x10_64, v44 * 9 + v44 * 18 + v44, 28, 0);
                sub_144d9dcb0(v2, v42, 0);
                *(uint16_u *)((void *)v2 + (v43 << 1) + 0x6200) = 0;
            }
            v45 = v23->f0x18_64;
            if (v45 != 0) {
                v46 = *(uint16_u *)&g_148d3bc36;
                if (v46 != 0) {
                    v47 = (uint32_t)v46 >> 2;
                    sub_144d9dcc0(v2, v46, v45, (uint64_t)((uint32_t)v23->f0x40_16 << 2) * 5, 20, 0);
                    sub_144d9dcb0(v2, v46, 0);
                    *(uint16_u *)((void *)v2 + (v47 << 1) + 0x6200) = 0;
                }
            }
            v48 = *(uint8_t *)&g_146b5270c;
            if (v2->f0x12320_64 != 0) {
                v2->f0x12320_64 = 0;
                v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
            }
            if (v2->f0x12530_32 != 0) {
                *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)v25 = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
            }
            v2->f0x12530_32 = 0;
            v49 = v48 != 0 ? (uint64_t)&g_148d3b988 : (uint64_t)&g_148d3b978;
            v50 = *(uint64_u *)v49;
            if (v2->f0x12638_64 != v50) {
                v2->f0x12638_64 = v50;
                v2->f0x12523_8 = v2->f0x12523_8 | 1;
            }
            if (v2->f0x1237d_8 != 4) {
                v2->f0x1237d_8 = 4;
                v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
            }
            *(uint32_u *)local_88 = v36;
            sub_144da1210(v2, local_88, 1, 0);
            if (v37) {
                sub_14248ce00(v2, *(uint32_u *)(v49 + 8), v28, 0, 0);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_b59;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_b59;
                v51 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v51 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v51, 0, 1);
                }
            } else {
                sub_14248d500(v2, local_98, __noarg, __noarg);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_b59;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_b59;
                v52 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v52 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v52, 0, 1);
                }
            }
            sub_140056cb0(v2, __noarg, __noarg);
        continue_b59:
            v23 = (void *)v23 + 72;
        } while ((uint64_t)v23 != local_90);
    }
    v53 = (struct s_1435d4260_50 *)v2->f0x12748_64;
    v54 = (void *)local_a0;
    if (v53 != NULL) {
        v55 = v53->f0xa_8;
        if ((v55 & 0xf) != 0) {
            if ((v55 & 1) != 0) {
                v56 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v56) {
                    v2->f0x1236c_8 = v56;
                    v57 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v56) {
                        v58 = v57 & 0xfffffffffff7ffff;
                    } else {
                        v58 = v57 | 0x80000;
                    }
                    v2->f0x12520_64 = v58;
                }
            }
            if ((v55 & 2) != 0) {
                v59 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v59) {
                    v2->f0x1236e_16 = v59;
                    v60 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v59) {
                        v61 = v60 & 0xffffffffffefffff;
                    } else {
                        v61 = v60 | 0x100000;
                    }
                    v2->f0x12520_64 = v61;
                }
            }
            if ((v55 & 8) != 0) {
                v62 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v62) {
                    v2->f0x12368_32 = v62;
                    v63 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v62) {
                        v64 = v63 & 0xfffffffffdffffff;
                    } else {
                        v64 = v63 | 0x2000000;
                    }
                    v2->f0x12520_64 = v64;
                }
            }
            if ((v55 & 4) != 0) {
                v65 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v65) {
                    v2->f0x12378_16 = v65;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v66 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v66 & 0xfffffff37f46ffff : v66 | 0x480b90000;
    }
    sub_1405369f0(local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v67 = *(uint64_u *)v54 + 0x1237c;
    if (*(uint8_t *)v67 == 1) {
        *(uint8_t *)v67 = 0;
    }
    v68 = *(ptr_u *)&g_148769d88;
    if (v68 != NULL) {
        v69 = (struct s_1435d4260_54 *)v68->f0x8_64;
        if ((uint16_t)((uint32_t)v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v68->f0x16_16;
            *(uint32_u *)local_88 = v68->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v69, local_88, 259);
        }
    }
    v70 = (struct s_1435d4260_55 *)sub_1452159a0();
    if (v70 != NULL) {
        v71 = (struct s_1435d4260_56 *)v70->f0x8_64;
        if ((uint16_t)(v71->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v70->f0x1c_16;
            *(uint32_u *)local_88 = v70->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v71, local_88, 259);
        }
    }
    return;
}
