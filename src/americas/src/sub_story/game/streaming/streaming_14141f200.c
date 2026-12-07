#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14141f200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/system/system_140129960.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/script/script_141f960e0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7bd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144e96e50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/system/system_1455648b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14141f200(void)
{
    uint16_t v1;
    uint64_t v2, v3;
    struct s_140004430_0 *v4;

    if (*(uint32_u *)&g_149833c20 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149833c68;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_149833c20;
        v3 = (uint32_t)v1 >> 2;
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcc0(v4, v1, *(uint64_u *)&g_149833c18, (v2 << 3) + (v2 << 5), 40, 0);
        sub_144d9dcb0(v4, v1, 0);
        *(uint16_u *)((void *)v4 + (v3 << 1) + 0x6200) = 0;
    }
    sub_14141f2d0();
    sub_14141f930(); return;
}

void sub_14141f2d0(void)
{
    uint64_t v1, v10, v19, v20, v22, v23, v25, v26;
    struct s_14141f2d0_35 *v2, *v12, *v13, *v15;
    uint16_t v3, v4, v21, v27;
    uint8_t v5, v7, v17, v18;
    struct s_1454793f0_0 *v6;
    uint32_t v8, v11, v24;
    struct s_14141f2d0_44 *v9;
    void *v14;
    struct s_14141f2d0_48 *v16;
    uint64_t local_40;

    sub_1400c4de0(0);
    sub_142494a40(*(uint64_u *)&g_149833bc0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237d_8 != 5) {
        v2->f0x1237d_8 = 5;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 5) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(uint16_u *)&g_149833c04;
    if (v2->f0x12378_16 != v3) {
        v2->f0x12378_16 = v3;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v4 = *(uint16_u *)&g_149833c06;
    if (v2->f0x1236e_16 != v4) {
        v2->f0x1236e_16 = v4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v4) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12368_32 != 1) {
        v2->f0x12368_32 = 1;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 1) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v5 = *(uint8_t *)&g_149833c6a;
    if (v2->f0x1236c_8 != v5) {
        v2->f0x1236c_8 = v5;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v5) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v2->f0x1237c_8 = 1;
    v2->f0x12522_8 = v2->f0x12522_8 | 0x40;
    v2->f0x121a4_8 = 1;
    sub_1450a5e80(v2, 0, 0, 0, 255);
    v6 = *(ptr_u *)&g_149833be8;
    v7 = *(uint8_t *)&g_149833bf8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v6, *(uint64_u *)v1, v7, 1);
    v8 = *(uint32_u *)&g_149833c0c;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_149833c10;
        v10 = (uint64_t)v8 * 184 + (uint64_t)v9;
        do {
            if ((v9->f0xb4_8 & 0x10) != 0 || v9->f0x18_64 != 0 || v9->f0x10_64 != 0) goto continue_b43;
            v11 = v9->f0x0_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(ptr_u *)v1;
            local_40 = v9->f0x4_64;
            sub_144da1210(v12, &local_40, 2, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(ptr_u *)v1;
            sub_144f54050(v13, 14, v11 - 1, 0);
            if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) != 0) goto continue_b43;
            if ((uint8_t)sub_144e88f60(v13) == 0) goto continue_b43;
            v14 = (void *)v13->f0x12198_64;
            while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
                sub_140037a50(v14, 0, 1);
            }
            sub_140056cb0(v13, __noarg, __noarg);
        continue_b43:
            v9 = (void *)v9 + 184;
        } while ((uint64_t)v9 != v10);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v1;
    v16 = (struct s_14141f2d0_48 *)v15->f0x12748_64;
    if (v16 != NULL) {
        v17 = v16->f0xa_8;
        if ((v17 & 0xf) != 0) {
            if ((v17 & 1) != 0) {
                v18 = v15->f0x12750_8;
                if (v15->f0x1236c_8 != v18) {
                    v15->f0x1236c_8 = v18;
                    v19 = v15->f0x12520_64;
                    if (v15->f0x123ec_8 == v18) {
                        v20 = v19 & 0xfffffffffff7ffff;
                    } else {
                        v20 = v19 | 0x80000;
                    }
                    v15->f0x12520_64 = v20;
                }
            }
            if ((v17 & 2) != 0) {
                v21 = v15->f0x12752_16;
                if (v15->f0x1236e_16 != v21) {
                    v15->f0x1236e_16 = v21;
                    v22 = v15->f0x12520_64;
                    if (v15->f0x123ee_16 == v21) {
                        v23 = v22 & 0xffffffffffefffff;
                    } else {
                        v23 = v22 | 0x100000;
                    }
                    v15->f0x12520_64 = v23;
                }
            }
            if ((v17 & 8) != 0) {
                v24 = v15->f0x12758_32;
                if (v15->f0x12368_32 != v24) {
                    v15->f0x12368_32 = v24;
                    v25 = v15->f0x12520_64;
                    if (v15->f0x123e8_32 == v24) {
                        v26 = v25 & 0xfffffffffdffffff;
                    } else {
                        v26 = v25 | 0x2000000;
                    }
                    v15->f0x12520_64 = v26;
                }
            }
            if ((v17 & 4) != 0) {
                v27 = v15->f0x12754_16;
                if (v15->f0x12378_16 != v27) {
                    v15->f0x12378_16 = v27;
                    v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v15->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v1;
    }
    v15->f0x1237c_8 = 0;
    sub_142494a60();
    sub_1400c4de0(1); return;
}

void sub_14141f930(void)
{
    uint64_t v1, v11, v14, v32, v37, v49, v59, v60, v62, v63, v65, v66;
    struct s_14141f930_35 *v2, *v8, *v9, *v31, *v48, *v50, *v53, *v55;
    uint16_t v3, v4, v30, v61, v67;
    uint8_t v5, v39, v41, v57, v58;
    struct s_14141f930_42 *v6;
    struct s_14141f930_43 *v7;
    struct s_1454793f0_0 *v10;
    uint32_t v12, v16, v17, v22, v23, v24, v25, v45, v47, v51, v52, v64;
    struct s_14141f930_49 *v13;
    struct s_14141f930_50 *v15;
    struct s_1401348f0_0 *v18;
    bool v19;
    struct s_14141f930_51 *v20;
    struct s_14141f930_55 *v21;
    uint128_t v26, v27, v28;
    struct s_14141f930_57 *v29;
    struct s_14141f930_54 *v33;
    struct s_14141f930_52 *v34;
    int32_t v35;
    struct s_14141f930_58 *v36;
    struct s_14141f930_59 *v38;
    struct s_14141f930_60 *v40;
    struct s_14141f930_61 *v42;
    struct s_14141f930_62 *v43;
    struct s_14141f930_63 *v44;
    int64_t v46;
    void *v54;
    struct s_14141f930_69 *v56;
    uint8_t local_b0[8];
    uint8_t local_a8[64];
    uint8_t local_64[36];

    sub_1400c4de0(0);
    sub_142494a40(*(uint64_u *)&g_149833bc8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(uint16_u *)&g_149833c04;
    if (v2->f0x12378_16 != v3) {
        v2->f0x12378_16 = v3;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v4 = *(uint16_u *)&g_149833c06;
    if (v2->f0x1236e_16 != v4) {
        v2->f0x1236e_16 = v4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v4) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12368_32 != 1) {
        v2->f0x12368_32 = 1;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 1) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    if (v2->f0x1236c_8 != v5) {
        v2->f0x1236c_8 = v5;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v5) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    v6 = *(ptr_u *)&g_14909a428;
    v7 = *(ptr_u *)&g_14909eaa0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12638_64 != (uint64_t)v7) {
        v2->f0x12638_64 = (uint64_t)v7;
        v2->f0x12523_8 = v2->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v2, 0, v7, local_a8, 264);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v6 == NULL) {
        return;
    }
    if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8 = *(ptr_u *)v1;
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_a8 = 0xffffffff;
        *(uint16_u *)&local_a8[4] = 0xffff;
        sub_144dbce00(v8, 0, v6, local_a8, 262);
    }
    *(ptr_u *)&local_a8[56] = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v1;
    v9->f0x1237c_8 = 1;
    v9->f0x12522_8 = v9->f0x12522_8 | 0x40;
    v9->f0x121a4_8 = 1;
    sub_1450a5e80(v9, 0, 0, 0, 255);
    v10 = *(ptr_u *)&g_149833be8;
    v11 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&g_149833bf8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (uint32_t)v11;
    }
    sub_1454793f0(v10, *(uint64_u *)v1, v11, 2);
    v12 = *(uint32_u *)&g_149833c0c;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_149833c10;
        *(uint64_u *)local_b0 = 0;
        v14 = (uint64_t)v12 * 184 + (uint64_t)v13;
        do {
            v15 = (struct s_14141f930_50 *)v13->f0x10_64;
            if (v15 == NULL || (v13->f0xb4_8 & 0x10) != 0) goto continue_b111;
            v16 = v13->f0x24_32;
            if (v16 != 0) {
                v17 = v13->f0x28_32;
                if (v17 != 0) {
                    v18 = (struct s_1401348f0_0 *)sub_140134920(v15, v16, 0);
                    v19 = v18 == NULL;
                    if (v19) {
                        v20 = NULL;
                    } else {
                        v20 = (struct s_14141f930_51 *)sub_1401348f0(v18, v17);
                    }
                    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_a8 = 0x3f800000;
                    *(uint32_u *)&local_a8[20] = 0x3f800000;
                    *(uint32_u *)&local_a8[40] = 0x3f800000;
                    if (((v20 == NULL) | v19) == 0) {
                        if ((uint8_t)sub_144fcc4f0(v20) != 0) {
                            VCALL(v20, 4)(v20, local_a8, 0);
                            v21 = (struct s_14141f930_55 *)VCALL(v15, 31)(v15);
                            if (v21 == NULL) {
                                v22 = 0xffffffff;
                                v23 = 0;
                            } else {
                                v24 = v15->f0xb04_32;
                                if (v21->f0x0_64 == 0) {
                                    v22 = v24;
                                    v23 = 0;
                                } else if (v21->f0x8_32 == 0) {
                                    v22 = v24;
                                    v23 = 0;
                                } else if (v21->f0xc_32 == -1) {
                                    v22 = v24;
                                    v23 = 0;
                                } else {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    sub_144e35310(*(uint64_u *)v1, v21, v21);
                                    v25 = ((uint32_t (*)(FD_ANYARGS))VCALL(v20, 15))(v20);
                                    if (v25 == 0) {
                                        v22 = v24;
                                        v23 = 0;
                                    } else {
                                        sub_141f960e0((v24 != -1 ? 0 : v25) + v21->f0xc_32, 0, v21->f0x8_32, 0);
                                        v22 = v24;
                                        v23 = v25;
                                    }
                                }
                            }
                            v26 = *(uint128_t *)&local_a8[16];
                            v27 = *(uint128_t *)&local_a8[32];
                            v28 = v_shuffle32x4(*(uint128_t *)local_a8, v26, 0, 1, 2, 4);
                            *(v256_u *)local_64 = v_shuffle64x4(concat256_128(v_shuffle32x4(v26, v26, 1, 2, 6, 7), v28), concat256_128(v27, v28), 0, 5, 2, 6);
                            *(uint32_u *)&local_64[32] = (uint32_t)(v27 >> 64);
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            if (v29->f0x8_8 == 0) {
                                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v29);
                            }
                            v30 = *(uint16_u *)&g_149833c02;
                            if (v30 != 0) {
                                v31 = *(ptr_u *)v1;
                                v32 = (uint32_t)v30 >> 2;
                                ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v31, v30, sub_144e51990(v31, v30, local_64, 36, 36, 0),   &v29);
                                *(uint16_u *)((void *)v31 + (v32 << 1) + 0x6200) = 0;
                            }
                            v33 = (struct s_14141f930_54 *)v13->f0x18_64;
                            if ((*(uint8_t *)local_b0 & 1) == 0) {
                                ((void (*)(FD_ANYARGS))sub_1455648b0)(  &v29);
                            }
                            *(uint64_u *)local_b0 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                            goto L_b82;
                        }
                    }
                    v33 = NULL;
                    v22 = 0xffffffff;
                    v23 = 0;
                    goto L_b82;
                }
            }
            v34 = (struct s_14141f930_52 *)VCALL(v15, 31)(v15, v16);
            if (v34 != NULL && v34->f0x0_64 != 0 && v34->f0x8_32 != 0 && v34->f0xc_32 != -1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144e35310(*(uint64_u *)v1, v34, v34);
            }
            v33 = (struct s_14141f930_54 *)v15->f0x8_64;
            v22 = 0xffffffff;
            v23 = 0;
        L_b82:
            if (v33 == NULL) goto continue_b111;
            sub_144e7bd10(v22, 0xffffffff);
            sub_144e96e50(v23);
            v35 = v13->f0xb0_32;
            if (v35 == 0) goto continue_b111;
            v36 = (struct s_14141f930_58 *)v33->f0x50_64;
            if (v36 == NULL) goto continue_b111;
            v37 = (uint64_t)v13 + ((int64_t)v35 << 2) + 48;
            v38 = (void *)v13 + 48;
            for (;;) {
                if (v36 != NULL) {
                    v39 = v38->f0x2_8;
                    if (v36->f0x8_16 > (uint16_t)v39) {
                        v40 = *(ptr_u *)(v36->f0x0_64 + ((uint64_t)v39 << 3));
                        v41 = v38->f0x3_8;
                        if (v40->f0x36_16 > (uint16_t)v41) {
                            v42 = *(ptr_u *)(v40->f0x8_64 + ((uint64_t)v41 << 3));
                            v43 = (struct s_14141f930_62 *)v42->f0x8_64;
                            if (*(uint32_u *)v43->f0x40_64 != 0) {
                                v44 = (struct s_14141f930_63 *)v42->f0x40_64;
                                if (v44 == NULL) {
                                    v45 = 0;
                                } else {
                                    v46 = v44->f0x8_64;
                                    if (((uint64_t)v46 >> 39) & 1) {
                                        if (v46 > -1) {
                                            v47 = 0;
                                        } else {
                                            v47 = ((*(uint32_u *)*(uint64_u *)(v44->f0x0_64 + 24) >> 17) & 0x1fff) | 0x2000;
                                        }
                                        v45 = v47 << 18;
                                    } else {
                                        v45 = 0;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v48 = *(ptr_u *)v1;
                                v49 = v43->f0x18_64;
                                if (v48->f0xda40_64 != v49) {
                                    sub_144f80240(v48, v49, ((uint32_t)v43->f0xc_16 & 0xfff) * v43->f0x8_32);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v50 = *(ptr_u *)v1;
                                v51 = v13->f0x20_32;
                                v52 = v45 | v38->f0x3_8;
                                *(uint64_u *)local_a8 = v13->f0x4_64;
                                *(uint32_u *)&local_a8[8] = v52;
                                *(uint32_u *)&local_a8[12] = v51;
                                sub_144da1210(v50, local_a8, 4, 0);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v53 = *(ptr_u *)v1;
                                sub_14248d350(v53, *(uint64_u *)&local_a8[56], (uint32_t)v38->f0x0_16 * 20, __noarg);
                                if ((*(uint32_u *)v53->f0x12198_64 & 0xc000000) == 0) {
                                    if ((uint8_t)sub_144e88f60(v53) != 0) {
                                        v54 = (void *)v53->f0x12198_64;
                                        while ((*(uint32_u *)v54 & 0xe000000) != 0x2000000) {
                                            sub_140037a50(v54, 0, 1);
                                        }
                                        sub_140056cb0(v53, __noarg, __noarg);
                                    }
                                }
                            }
                        }
                    }
                }
                v38 = (void *)v38 + 4;
                if ((uint64_t)v38 == v37) break;
                v36 = (struct s_14141f930_58 *)v33->f0x50_64;
            }
        continue_b111:
            v13 = (void *)v13 + 184;
        } while ((uint64_t)v13 != v14);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v55 = *(ptr_u *)v1;
    v56 = (struct s_14141f930_69 *)v55->f0x12748_64;
    if (v56 != NULL) {
        v57 = v56->f0xa_8;
        if ((v57 & 0xf) != 0) {
            if ((v57 & 1) != 0) {
                v58 = v55->f0x12750_8;
                if (v55->f0x1236c_8 != v58) {
                    v55->f0x1236c_8 = v58;
                    v59 = v55->f0x12520_64;
                    if (v55->f0x123ec_8 == v58) {
                        v60 = v59 & 0xfffffffffff7ffff;
                    } else {
                        v60 = v59 | 0x80000;
                    }
                    v55->f0x12520_64 = v60;
                }
            }
            if ((v57 & 2) != 0) {
                v61 = v55->f0x12752_16;
                if (v55->f0x1236e_16 != v61) {
                    v55->f0x1236e_16 = v61;
                    v62 = v55->f0x12520_64;
                    if (v55->f0x123ee_16 == v61) {
                        v63 = v62 & 0xffffffffffefffff;
                    } else {
                        v63 = v62 | 0x100000;
                    }
                    v55->f0x12520_64 = v63;
                }
            }
            if ((v57 & 8) != 0) {
                v64 = v55->f0x12758_32;
                if (v55->f0x12368_32 != v64) {
                    v55->f0x12368_32 = v64;
                    v65 = v55->f0x12520_64;
                    if (v55->f0x123e8_32 == v64) {
                        v66 = v65 & 0xfffffffffdffffff;
                    } else {
                        v66 = v65 | 0x2000000;
                    }
                    v55->f0x12520_64 = v66;
                }
            }
            if ((v57 & 4) != 0) {
                v67 = v55->f0x12754_16;
                if (v55->f0x12378_16 != v67) {
                    v55->f0x12378_16 = v67;
                    v55->f0x12522_8 = v55->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v55->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v55 = *(ptr_u *)v1;
    }
    v55->f0x1237c_8 = 0;
    sub_142494a60();
    sub_1400c4de0(1);
    sub_144d9efb0();
    return;
}
