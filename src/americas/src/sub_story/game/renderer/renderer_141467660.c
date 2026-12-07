#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141467660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1240.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8720.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141467660(struct s_141467660_0 *a1)
{
    struct s_141467660_34 *v1;
    struct s_141467660_35 *v2;
    struct s_141467660_36 *v3;
    struct s_141467660_37 *v4;
    struct s_141469390_0 *v5;
    uint8_t local_10[6];

    if (*(uint32_u *)&g_148767720 == 0) {
        return;
    }
    sub_141467740(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_141467660_34 *)a1->f0x28_64;
    v2 = (struct s_141467660_35 *)v1->f0x8_64;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint16_u *)&local_10[4] = v1->f0x1c_16;
        v4 = (struct s_141467660_37 *)v3->f0x12a8_64;
        *(uint32_u *)local_10 = v1->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v2, local_10, 259);
        v1 = (struct s_141467660_34 *)a1->f0x28_64;
    }
    sub_14146a770(v1, a1->f0x38_64, a1->f0x0_64);
    v5 = (struct s_141469390_0 *)a1->f0x10_64;
    if (v5 != NULL) {
        sub_141469390(v5, a1->f0x18_64, a1->f0x0_64);
    }
    sub_1414681a0(a1->f0x28_64, a1->f0x0_64, a1->f0x40_8); return;
}

void sub_141467740(struct s_141467740_0 *a1)
{
    uint16_t v1, v7, v20, v26, v40, v45, v54, v60;
    struct s_141467740_35 *v2;
    uint32_t v3, v23, v57;
    struct s_141467740_37 *v4, *v13, *v31, *v38;
    uint128_t v5, v46;
    uint64_t v6, v9, v10, v11, v18, v19, v21, v22, v24, v25, v27, v29, v30, v33, v34, v41, v42, v43, v47,
        v52, v53, v55, v56, v58, v59, v61;
    struct s_141467740_39 *v8;
    struct s_141467740_34 *v12;
    void *v14, *v36, *v48;
    struct s_141467740_41 *v15, *v49;
    uint8_t v16, v17, v50, v51;
    struct s_141467740_36 *v28, *v32;
    struct s_141467740_44 *v35;
    struct s_141467740_46 *v37;
    struct s_141467740_47 *v39;
    struct s_141467740_48 *v44;
    uint8_t local_178[64];
    uint8_t local_138[224];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487674f0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 8) + 56);
    *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v4 = (struct s_141467740_37 *)v2->f0x12a8_64;
    *(uint64_u *)&local_138[120] = 0x3f80000000000000;
    *(uint64_u *)&local_138[128] = 0x3f800000;
    *(uint32_u *)&local_138[136] = 0;
    *(uint64_u *)&local_138[160] = 0;
    *(uint128_t *)&local_138[208] = 0;
    v5 = v_sitof32x4(v_zext16to32x4((uint64_t)v3));
    *(uint128_t *)&local_138[48] = insert128(v5, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5), 64, 64);
    if (v1 != 0) {
        v6 = (uint32_t)v1 >> 2;
        sub_144da8e20(v4, v1, sub_144e3d460(v4, v1, local_138, 240));
        *(uint16_u *)((void *)v4 + (v6 << 1) + 0x70c0) = 0;
    }
    v7 = *(uint16_u *)&g_14876758c;
    v8 = *(ptr_u *)(a1->f0x8_64 + 8);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x28_64;
    }
    if (v7 != 0) {
        v10 = (uint32_t)v7 >> 2;
        v11 = (uint64_t)v4 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v4, v7, 0);
            *(uint16_u *)((void *)v4 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = (struct s_141467740_34 *)a1->f0x20_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = (struct s_141467740_37 *)v2->f0x12a8_64;
    *(ptr_u *)local_178 = v12;
    sub_1453b60f0(v13, v12 != NULL, local_178, 0, 0, 0, 0);
    sub_142494a40(*(uint64_u *)&g_148767728);
    sub_1454793f0(*(uint64_u *)&g_148767580, v4, *(uint8_t *)&g_148767588, 13);
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    sub_14517acc0(v4, 3, 0);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v14 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
                sub_140037a50(v14, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    v15 = (struct s_141467740_41 *)v4->f0x12748_64;
    if (v15 != NULL) {
        v16 = v15->f0xa_8;
        if ((v16 & 0xf) != 0) {
            if ((v16 & 1) != 0) {
                v17 = v4->f0x12750_8;
                if (v4->f0x1236c_8 != v17) {
                    v4->f0x1236c_8 = v17;
                    v18 = v4->f0x12520_64;
                    if (v4->f0x123ec_8 == v17) {
                        v19 = v18 & 0xfffffffffff7ffff;
                    } else {
                        v19 = v18 | 0x80000;
                    }
                    v4->f0x12520_64 = v19;
                }
            }
            if ((v16 & 2) != 0) {
                v20 = v4->f0x12752_16;
                if (v4->f0x1236e_16 != v20) {
                    v4->f0x1236e_16 = v20;
                    v21 = v4->f0x12520_64;
                    if (v4->f0x123ee_16 == v20) {
                        v22 = v21 & 0xffffffffffefffff;
                    } else {
                        v22 = v21 | 0x100000;
                    }
                    v4->f0x12520_64 = v22;
                }
            }
            if ((v16 & 8) != 0) {
                v23 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v23) {
                    v4->f0x12368_32 = v23;
                    v24 = v4->f0x12520_64;
                    if (v4->f0x123e8_32 == v23) {
                        v25 = v24 & 0xfffffffffdffffff;
                    } else {
                        v25 = v24 | 0x2000000;
                    }
                    v4->f0x12520_64 = v25;
                }
            }
            if ((v16 & 4) != 0) {
                v26 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v26) {
                    v4->f0x12378_16 = v26;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    sub_142494a60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v27 == 1) {
        *(uint8_t *)v27 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = (struct s_141467740_36 *)v12->f0x8_64;
    if ((uint16_t)(v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v29 = *(uint16_u *)&g_14876758c;
        v30 = v28->f0x28_64;
    } else {
        v31 = (struct s_141467740_37 *)v2->f0x12a8_64;
        *(uint16_u *)&local_178[4] = v12->f0x1c_16;
        *(uint32_u *)local_178 = v12->f0x18_32;
        v31->f0x121a4_8 = 1;
        sub_144dbce00(v31, 0, v28, local_178, 259);
        v29 = *(uint16_u *)&g_14876758c;
        v32 = (struct s_141467740_36 *)v12->f0x8_64;
        if (v32 != NULL) {
            v30 = v32->f0x28_64;
        } else {
            v30 = 0;
        }
    }
    if ((uint16_t)v29 != 0) {
        v33 = (uint32_t)(uint16_t)v29 >> 2;
        v34 = (uint64_t)v4 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != v30) {
            *(uint64_u *)v34 = v30;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
            sub_144d9dcb0(v4, v29, 0);
            *(uint16_u *)((void *)v4 + (v33 << 1) + 0x6200) = 0;
        }
    }
    v35 = (struct s_141467740_44 *)a1->f0x30_64;
    if (v35 == NULL) {
        v36 = (void *)&g_14a958670;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v35 = (struct s_141467740_44 *)a1->f0x30_64;
        }
        v37 = (struct s_141467740_46 *)v35->f0x8_64;
        if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v38 = (struct s_141467740_37 *)v2->f0x12a8_64;
            *(uint16_u *)&local_178[4] = v35->f0x1c_16;
            *(uint32_u *)local_178 = v35->f0x18_32;
            v38->f0x121a4_8 = 1;
            sub_144dbce00(v38, 0, v37, local_178, 259);
            v35 = (struct s_141467740_44 *)a1->f0x30_64;
        }
        v36 = v35 != NULL ? (void *)v35 + 8 : (void *)&g_14a958670;
    }
    v39 = *(ptr_u *)v36;
    v40 = *(uint16_u *)&g_14876758a;
    if (v39 == NULL) {
        v41 = 0;
    } else {
        v41 = v39->f0x28_64;
    }
    if (v40 != 0) {
        v42 = (uint32_t)v40 >> 2;
        v43 = (uint64_t)v4 + (v42 << 3) + 64;
        if (*(uint64_u *)v43 != v41) {
            *(uint64_u *)v43 = v41;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v4, v40, 0);
            *(uint16_u *)((void *)v4 + (v42 << 1) + 0x6200) = 0;
        }
    }
    v44 = (struct s_141467740_48 *)a1->f0x38_64;
    v45 = *(uint16_u *)&g_1487674f0;
    v46 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v44->f0x8_64 + 56)));
    *(uint128_t *)&local_138[48] = insert128(v46, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46), 64, 64);
    if (v45 != 0) {
        v47 = (uint32_t)v45 >> 2;
        sub_144da8e20(v4, v45, sub_144e3d460(v4, v45, local_138, 240));
        *(uint16_u *)((void *)v4 + (v47 << 1) + 0x70c0) = 0;
        v44 = (struct s_141467740_48 *)a1->f0x38_64;
    }
    *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(uint64_u *)local_178 = a1->f0x28_64;
    *(ptr_u *)&local_178[8] = v44;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(v2->f0x12a8_64, 8, local_178, 0, 0, 0, 0);
    sub_142494a40(*(uint64_u *)&g_148767730);
    sub_1454793f0(*(uint64_u *)&g_148767580, v4, *(uint8_t *)&g_148767588, 14);
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    sub_14517acc0(v4, 3, 0);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v48 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v48 & 0xe000000) != 0x2000000) {
                sub_140037a50(v48, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    v49 = (struct s_141467740_41 *)v4->f0x12748_64;
    if (v49 != NULL) {
        v50 = v49->f0xa_8;
        if ((v50 & 0xf) != 0) {
            if ((v50 & 1) != 0) {
                v51 = v4->f0x12750_8;
                if (v4->f0x1236c_8 != v51) {
                    v4->f0x1236c_8 = v51;
                    v52 = v4->f0x12520_64;
                    if (v4->f0x123ec_8 == v51) {
                        v53 = v52 & 0xfffffffffff7ffff;
                    } else {
                        v53 = v52 | 0x80000;
                    }
                    v4->f0x12520_64 = v53;
                }
            }
            if ((v50 & 2) != 0) {
                v54 = v4->f0x12752_16;
                if (v4->f0x1236e_16 != v54) {
                    v4->f0x1236e_16 = v54;
                    v55 = v4->f0x12520_64;
                    if (v4->f0x123ee_16 == v54) {
                        v56 = v55 & 0xffffffffffefffff;
                    } else {
                        v56 = v55 | 0x100000;
                    }
                    v4->f0x12520_64 = v56;
                }
            }
            if ((v50 & 8) != 0) {
                v57 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v57) {
                    v4->f0x12368_32 = v57;
                    v58 = v4->f0x12520_64;
                    if (v4->f0x123e8_32 == v57) {
                        v59 = v58 & 0xfffffffffdffffff;
                    } else {
                        v59 = v58 | 0x2000000;
                    }
                    v4->f0x12520_64 = v59;
                }
            }
            if ((v50 & 4) != 0) {
                v60 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v60) {
                    v4->f0x12378_16 = v60;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    sub_142494a60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v61 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v61 == 1) {
        *(uint8_t *)v61 = 0;
    }
    return;
}

void sub_1414681a0(struct s_1414681a0_0 *a1, struct s_1414681a0_1 *a2, uint8_t a3)
{
    struct s_1414681a0_33 *v1;
    struct s_1414681a0_34 *v2;
    struct s_1414681a0_35 *v3, *v13;
    uint8_t v4, v9, v60, v101, v106, v131;
    uint32_t v5, v6, v10, v11, v31, v32, v47, v48, v53, v61, v62, v63, v64, v104, v123, v132, v133, v134,
        v136;
    int32_t v7, v8, v107;
    uint64_t v12, v14, v16, v17, v18, v24, v27, v29, v33, v36, v38, v45, v52, v54, v55, v67, v68, v69,
        v75, v79, v81, v83, v86, v88, v95, v103, v105, v108, v113, v115, v116, v120, v121, v122, v129,
        v139, v141, v143, v146, v148, v155;
    struct s_1414681a0_39 *v15;
    struct s_1414681a0_41 *v19, *v23, *v26, *v30, *v51, *v66, *v70, *v74, *v78, *v82, *v99, *v114, *v117,
        *v119, *v124, *v128, *v138, *v142;
    struct s_1414681a0_42 *v20, *v50;
    uint16_t v21, v22, v25, v65, v72, v73, v77, v112, v118, v126, v127, v137;
    struct s_1414681a0_45 *v28;
    struct s_1414681a0_47 *v34, *v35, *v84, *v85, *v144, *v145;
    void *v37, *v39, *v40, *v41, *v42, *v43, *v44, *v46, *v49, *v87, *v89, *v90, *v91, *v92, *v93, *v94,
        *v96, *v97, *v147, *v149, *v150, *v151, *v152, *v153, *v154, *v156, *v157;
    struct s_1414681a0_50 *v56;
    struct s_1414681a0_51 *v57;
    struct s_1414681a0_52 *v58;
    struct s_1414681a0_53 *v59;
    struct s_1414681a0_56 *v71, *v98;
    uint128_t v76, v102;
    struct s_1414681a0_60 *v80;
    struct s_1414681a0_64 *v100;
    struct s_1414681a0_68 *v109;
    struct s_1414681a0_69 *v110;
    struct s_1414681a0_71 *v111;
    struct s_1414681a0_76 *v125;
    struct s_1414681a0_78 *v130;
    struct s_1414681a0_79 *v135;
    struct s_1414681a0_81 *v140;
    uint8_t local_18c[36];
    uint8_t local_168[224];

    v1 = *(ptr_u *)g_1487675c0;
    *(ptr_u *)&local_18c[28] = a2;
    v2 = *(ptr_u *)g_148767660;
    *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[120] = 0x3f80000000000000;
    *(uint64_u *)&local_168[128] = 0x3f800000;
    *(uint32_u *)&local_168[136] = 0;
    *(uint64_u *)&local_168[160] = 0;
    *(uint128_t *)&local_168[208] = 0;
    *(uint64_u *)&local_168[72] = a2->f0x178_64;
    v3 = (struct s_1414681a0_35 *)a1->f0x8_64;
    v4 = (a1->f0x12_8 >> 1) & 0xf;
    v5 = lshr32((uint32_t)v3->f0x38_16, v4);
    v6 = lshr32((uint32_t)v3->f0x3a_16, v4);
    v7 = v5 + (v5 == 0);
    v8 = v6 + (v6 == 0);
    v9 = *(uint8_t *)&g_147b95770 | a3;
    *(uint64_u *)&local_168[48] = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v1->f0x8_64 + 56), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(float_u *)&local_168[56] = (float)v7;
    *(float_u *)&local_168[60] = (float)v8;
    v10 = *(uint32_u *)&g_14693f660;
    *(uint32_u *)&local_168[140] = 0;
    v11 = (uint32_t)v9 & 1;
    *(uint32_u *)&local_168[144] = v11;
    *(uint32_u *)&local_18c[16] = v11;
    *(uint32_u *)&local_168[148] = v10;
    *(uint32_u *)&local_168[152] = a2->f0x274_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint16_u *)&g_14876758c;
        v13 = (struct s_1414681a0_35 *)a1->f0x8_64;
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v15 = *(ptr_u *)v14;
        if (v13 == NULL) {
            v16 = 0;
        } else {
            v16 = v13->f0x28_64;
        }
    } else {
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v12 = *(uint16_u *)&g_14876758c;
        v15 = *(ptr_u *)v14;
        v16 = v3->f0x28_64;
    }
    if ((uint16_t)v12 != 0) {
        v17 = (uint32_t)(uint16_t)v12 >> 2;
        v18 = (uint64_t)v15 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v16) {
            *(uint64_u *)v18 = v16;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v15, v12, 0);
            *(uint16_u *)((void *)v15 + (v17 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)v14;
    *(uint16_u *)&local_18c[12] = v2->f0x16_16;
    *(uint32_u *)&local_18c[8] = v2->f0x12_32;
    v20 = (struct s_1414681a0_42 *)v2->f0x8_64;
    if (v20 != NULL && (uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v19->f0x121a4_8 = 1;
        v21 = *(uint16_u *)&local_18c[12];
        *(uint32_u *)local_18c = *(uint32_u *)&local_18c[8];
        *(uint16_u *)&local_18c[4] = v21;
        sub_144dbce00(v19, 1, v20, local_18c, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_14876759e;
    if (v22 != 0) {
        v23 = *(ptr_u *)v14;
        v24 = (uint64_t)v23 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != (uint64_t)v2) {
            *(ptr_u *)v24 = v2;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint16_u *)&g_1487674f0;
    if (v25 != 0) {
        v26 = *(ptr_u *)v14;
        v27 = (uint32_t)v25 >> 2;
        sub_144da8e20(v26, v25, sub_144e3d460(v26, v25, local_168, 240));
        *(uint16_u *)((void *)v26 + (v27 << 1) + 0x70c0) = 0;
    }
    v28 = *(ptr_u *)&g_148767580;
    v29 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)v14;
    v31 = v7 + 15;
    v32 = v8 + 15;
    v33 = v28->f0xc70_64 + (uint64_t)((*(uint32_u *)(v28->f0xc68_64 + (v29 << 2)) >> 15) & 0x1ff) * 24;
    v30->f0x12298_64 = v33 + 384;
    v34 = *(ptr_u *)(v28->f0xc60_64 + ((uint64_t)*(uint8_t *)(v33 + 389) << 3));
    v35 = (struct s_1414681a0_47 *)v30->f0x10_64;
    if (v35 != v34) {
        if (v34 == NULL || v35 == NULL) {
            v36 = 0x700002f0ff;
        } else {
            v37 = (void *)v35->f0xe8_64;
            if (v37 == NULL) {
                v38 = 4113;
            } else {
                v39 = (void *)v34->f0xe8_64;
                if (v39 == NULL) {
                    v38 = 4113;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v39) {
                    v38 = 4113;
                } else if (v34->f0x108_8 != v35->f0x108_8) {
                    v38 = 4113;
                } else {
                    v38 = 0;
                }
            }
            v40 = (void *)v35->f0xf0_64;
            if (v40 == NULL) {
                v38 = v38 | 0x2022;
            } else {
                v41 = (void *)v34->f0xf0_64;
                if (v41 == NULL) {
                    v38 = v38 | 0x2022;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v41) {
                    v38 = v38 | 0x2022;
                } else if (v34->f0x109_8 != v35->f0x109_8) {
                    v38 = v38 | 0x2022;
                }
            }
            v42 = (void *)v35->f0xf8_64;
            if (v42 == NULL) {
                v38 = v38 | 0x4044;
            } else {
                v43 = (void *)v34->f0xf8_64;
                if (v43 == NULL) {
                    v38 = v38 | 0x4044;
                } else if (*(uint64_u *)v42 != *(uint64_u *)v43) {
                    v38 = v38 | 0x4044;
                } else if (v34->f0x10a_8 != v35->f0x10a_8) {
                    v38 = v38 | 0x4044;
                }
            }
            v44 = (void *)v35->f0x100_64;
            if (v44 == NULL) {
                v45 = v38 | 0x8088;
                v36 = v45 | 0x20000;
            } else {
                v46 = (void *)v34->f0x100_64;
                if (v46 == NULL) {
                    v38 = v38 | 0x8088;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v46) {
                    v38 = v38 | 0x8088;
                } else if (v34->f0x10b_8 != v35->f0x10b_8) {
                    v38 = v38 | 0x8088;
                }
                v36 = v38 | 0x20000;
            }
        }
        v30->f0x10_64 = (uint64_t)v34;
        v30->f0x20_64 = v30->f0x20_64 | v36;
    }
    v47 = v31 >> 4;
    v48 = v32 >> 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = *(ptr_u *)v14;
    }
    v30->f0x121a4_8 = 1;
    sub_140056a20(v30, v47, v48, 1);
    if ((*(uint32_u *)v30->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v30) != 0) {
            v49 = (void *)v30->f0x12198_64;
            while ((*(uint32_u *)v49 & 0xe000000) != 0x2000000) {
                sub_140037a50(v49, 0, 1);
            }
            sub_140056cb0(v30, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = (struct s_1414681a0_42 *)v2->f0x8_64;
    v51 = *(ptr_u *)v14;
    if ((v50->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v50->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b61;
        v51->f0x121a4_8 = 1;
        *(uint32_u *)local_18c = 0xffffffff;
        *(uint16_u *)&local_18c[4] = 0xffff;
        v52 = (uint64_t)local_18c;
    } else {
        if ((uint16_t)(v50->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b61;
        *(uint16_u *)&local_18c[4] = v2->f0x16_16;
        *(uint32_u *)local_18c = v2->f0x12_32;
        v51->f0x121a4_8 = 1;
        v52 = (uint64_t)local_18c;
    }
    sub_144dbce00(v51, 0, v50, v52, 259);
L_b61:
    v53 = *(uint32_u *)&g_148767710;
    *(uint64_u *)&local_18c[20] = v53;
    if (v53 >= 2) {
        v54 = 1;
        do {
            v55 = v54 << 3;
            v56 = *(ptr_u *)(g_1487675b8 + v55);
            v57 = *(ptr_u *)(g_1487675c0 + v55);
            v58 = *(ptr_u *)(g_148767660 + v55);
            v59 = (struct s_1414681a0_53 *)v56->f0x8_64;
            v60 = (v56->f0x12_8 >> 1) & 0xf;
            v61 = lshr32((uint32_t)v59->f0x38_16, v60);
            v62 = lshr32((uint32_t)v59->f0x3a_16, v60);
            v63 = v61 + (v61 == 0);
            v64 = v62 + (v62 == 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v59 = (struct s_1414681a0_53 *)v56->f0x8_64;
            }
            v65 = *(uint16_u *)&g_14876758c;
            if (v65 != 0) {
                v66 = *(ptr_u *)v14;
                v67 = v59->f0x28_64;
                v68 = (uint32_t)v65 >> 2;
                v69 = (uint64_t)v66 + (v68 << 3) + 64;
                if (*(uint64_u *)v69 != v67) {
                    *(uint64_u *)v69 = v67;
                    v66->f0x20_64 = v66->f0x20_64 | ((uint64_t)1 << ((uint8_t)v65 & 3));
                    sub_144d9dcb0(v66, v65, 0);
                    *(uint16_u *)((void *)v66 + (v68 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v70 = *(ptr_u *)v14;
            *(uint16_u *)&local_18c[12] = v58->f0x16_16;
            *(uint32_u *)&local_18c[8] = v58->f0x12_32;
            v71 = (struct s_1414681a0_56 *)v58->f0x8_64;
            if (v71 != NULL && (uint16_t)(v71->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v70->f0x121a4_8 = 1;
                v72 = *(uint16_u *)&local_18c[12];
                *(uint32_u *)local_18c = *(uint32_u *)&local_18c[8];
                *(uint16_u *)&local_18c[4] = v72;
                sub_144dbce00(v70, 1, v71, local_18c, 261);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v73 = *(uint16_u *)&g_14876759e;
            if (v73 != 0) {
                v74 = *(ptr_u *)v14;
                v75 = (uint64_t)v74 + ((uint64_t)((uint32_t)v73 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v75 != (uint64_t)v58) {
                    *(ptr_u *)v75 = v58;
                    v74->f0x20_64 = v74->f0x20_64 | ((uint64_t)16 << ((uint8_t)v73 & 3));
                }
            }
            v76 = v_sitof32x4(insert128(insert128(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v57->f0x8_64 + 56), (uint64_t)(((uint32_t)v57->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))), v63, 64, 32), v64, 96, 32));
            *(uint128_t *)&local_168[48] = v76;
            *(uint64_u *)&local_168[32] = 0;
            *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v77 = *(uint16_u *)&g_1487674f0;
            if (v77 != 0) {
                v78 = *(ptr_u *)v14;
                v79 = (uint32_t)v77 >> 2;
                sub_144da8e20(v78, v77, sub_144e3d460(v78, v77, local_168, 240));
                *(uint16_u *)((void *)v78 + (v79 << 1) + 0x70c0) = 0;
            }
            v80 = *(ptr_u *)&g_148767580;
            v81 = *(uint8_t *)&g_148767588;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v82 = *(ptr_u *)v14;
            v83 = v80->f0xc70_64 + (uint64_t)((*(uint32_u *)(v80->f0xc68_64 + (v81 << 2)) >> 15) & 0x1ff) * 24;
            v82->f0x12298_64 = v83 + 408;
            v84 = *(ptr_u *)(v80->f0xc60_64 + ((uint64_t)*(uint8_t *)(v83 + 413) << 3));
            v85 = (struct s_1414681a0_47 *)v82->f0x10_64;
            if (v85 != v84) {
                if (v84 == NULL || v85 == NULL) {
                    v86 = 0x700002f0ff;
                } else {
                    v87 = (void *)v85->f0xe8_64;
                    if (v87 == NULL) {
                        v88 = 4113;
                    } else {
                        v89 = (void *)v84->f0xe8_64;
                        if (v89 == NULL) {
                            v88 = 4113;
                        } else if (*(uint64_u *)v87 != *(uint64_u *)v89) {
                            v88 = 4113;
                        } else if (v84->f0x108_8 != v85->f0x108_8) {
                            v88 = 4113;
                        } else {
                            v88 = 0;
                        }
                    }
                    v90 = (void *)v85->f0xf0_64;
                    if (v90 == NULL) {
                        v88 = v88 | 0x2022;
                    } else {
                        v91 = (void *)v84->f0xf0_64;
                        if (v91 == NULL) {
                            v88 = v88 | 0x2022;
                        } else if (*(uint64_u *)v90 != *(uint64_u *)v91) {
                            v88 = v88 | 0x2022;
                        } else if (v84->f0x109_8 != v85->f0x109_8) {
                            v88 = v88 | 0x2022;
                        }
                    }
                    v92 = (void *)v85->f0xf8_64;
                    if (v92 == NULL) {
                        v88 = v88 | 0x4044;
                    } else {
                        v93 = (void *)v84->f0xf8_64;
                        if (v93 == NULL) {
                            v88 = v88 | 0x4044;
                        } else if (*(uint64_u *)v92 != *(uint64_u *)v93) {
                            v88 = v88 | 0x4044;
                        } else if (v84->f0x10a_8 != v85->f0x10a_8) {
                            v88 = v88 | 0x4044;
                        }
                    }
                    v94 = (void *)v85->f0x100_64;
                    if (v94 == NULL) {
                        v95 = v88 | 0x8088;
                        v86 = v95 | 0x20000;
                    } else {
                        v96 = (void *)v84->f0x100_64;
                        if (v96 == NULL) {
                            v88 = v88 | 0x8088;
                        } else if (*(uint64_u *)v94 != *(uint64_u *)v96) {
                            v88 = v88 | 0x8088;
                        } else if (v84->f0x10b_8 != v85->f0x10b_8) {
                            v88 = v88 | 0x8088;
                        }
                        v86 = v88 | 0x20000;
                    }
                }
                v82->f0x10_64 = (uint64_t)v84;
                v82->f0x20_64 = v82->f0x20_64 | v86;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v82 = *(ptr_u *)v14;
            }
            v82->f0x121a4_8 = 1;
            sub_140056a20(v82, (v63 + 15) >> 4, (v64 + 15) >> 4, 1);
            if ((*(uint32_u *)v82->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v82) != 0) {
                    v97 = (void *)v82->f0x12198_64;
                    while ((*(uint32_u *)v97 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v97, 0, 1);
                    }
                    sub_140056cb0(v82, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v98 = (struct s_1414681a0_56 *)v58->f0x8_64;
            v99 = *(ptr_u *)v14;
            if ((v98->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v98->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b122;
                v99->f0x121a4_8 = 1;
                *(uint32_u *)local_18c = 0xffffffff;
                *(uint16_u *)&local_18c[4] = 0xffff;
            } else {
                if ((uint16_t)(v98->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b122;
                *(uint16_u *)&local_18c[4] = v58->f0x16_16;
                *(uint32_u *)local_18c = v58->f0x12_32;
                v99->f0x121a4_8 = 1;
            }
            sub_144dbce00(v99, 0, v98, local_18c, 259);
        continue_b122:
            v54 = v54 + 1;
        } while (v54 != *(uint64_u *)&local_18c[20]);
    }
    v100 = *(ptr_u *)(g_1487675c0 + ((uint64_t)((uint32_t)*(uint64_u *)&local_18c[20] - 1) << 3));
    v101 = v100->f0x12_8;
    v102 = *(uint32_u *)(v100->f0x8_64 + 56);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v103 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v104 = *(uint32_u *)v103;
    if (((uint8_t)v104 & 6) != 0) {
        v105 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v106 = *(uint32_u *)v103;
        } else {
            v106 = v104;
        }
        if ((v106 & 0x20) == 0) {
            v105 = 88;
        } else {
            v105 = 92;
        }
    }
    v107 = *(uint32_u *)(g_14a210cb8 + v105);
    v108 = (int64_t)v107 << 3;
    v109 = *(ptr_u *)(g_1487674f8 + v108);
    v110 = *(ptr_u *)(g_148767508 + v108);
    v111 = *(ptr_u *)(*(uint64_u *)(g_1487674f8 + ((uint64_t)(v107 == 0) << 3)) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v112 = *(uint16_u *)&g_148767598;
    if (v111 == NULL) {
        v113 = 0;
    } else {
        v113 = v111->f0x28_64;
    }
    if (v112 != 0) {
        v114 = *(ptr_u *)v14;
        v115 = (uint32_t)v112 >> 2;
        v116 = (uint64_t)v114 + (v115 << 3) + 64;
        if (*(uint64_u *)v116 != v113) {
            *(uint64_u *)v116 = v113;
            v114->f0x20_64 = v114->f0x20_64 | ((uint64_t)1 << ((uint8_t)v112 & 3));
            sub_144d9dcb0(v114, v112, 0);
            *(uint16_u *)((void *)v114 + (v115 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v111->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v117 = *(ptr_u *)v14;
        v117->f0x121a4_8 = 1;
        *(uint32_u *)local_18c = 0xffffffff;
        *(uint16_u *)&local_18c[4] = 0xffff;
        sub_144dbce00(v117, 0, v111, local_18c, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v118 = *(uint16_u *)&g_14876758c;
    if (v118 != 0) {
        v119 = *(ptr_u *)v14;
        v120 = (uint32_t)v118 >> 2;
        v121 = *(uint64_u *)(v100->f0x8_64 + 40);
        v122 = (uint64_t)v119 + (v120 << 3) + 64;
        if (*(uint64_u *)v122 != v121) {
            *(uint64_u *)v122 = v121;
            v119->f0x20_64 = v119->f0x20_64 | ((uint64_t)1 << ((uint8_t)v118 & 3));
            sub_144d9dcb0(v119, v118, 0);
            *(uint16_u *)((void *)v119 + (v120 << 1) + 0x6200) = 0;
        }
    }
    v123 = ((uint32_t)v101 >> 1) & 0xf;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v124 = *(ptr_u *)v14;
    *(uint16_u *)&local_18c[12] = v110->f0x16_16;
    *(uint32_u *)&local_18c[8] = v110->f0x12_32;
    v125 = (struct s_1414681a0_76 *)v110->f0x8_64;
    if (v125 != NULL && (uint16_t)(v125->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v124->f0x121a4_8 = 1;
        v126 = *(uint16_u *)&local_18c[12];
        *(uint32_u *)local_18c = *(uint32_u *)&local_18c[8];
        *(uint16_u *)&local_18c[4] = v126;
        sub_144dbce00(v124, 1, v125, local_18c, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v127 = *(uint16_u *)&g_14876759e;
    if (v127 != 0) {
        v128 = *(ptr_u *)v14;
        v129 = (uint64_t)v128 + ((uint64_t)((uint32_t)v127 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v129 != (uint64_t)v110) {
            *(ptr_u *)v129 = v110;
            v128->f0x20_64 = v128->f0x20_64 | ((uint64_t)16 << ((uint8_t)v127 & 3));
        }
    }
    v130 = (struct s_1414681a0_78 *)v109->f0x8_64;
    v131 = (v109->f0x12_8 >> 1) & 0xf;
    v132 = lshr32((uint32_t)v130->f0x3a_16, v131);
    v133 = lshr32((uint32_t)v130->f0x38_16, v131);
    v134 = *(uint32_u *)&local_18c[16];
    v135 = *(ptr_u *)&local_18c[28];
    *(uint128_t *)&local_168[48] = v_sitof32x4(insert128(insert128(pshufb(v_umax16x8(v_lshr16x8(v102, (uint64_t)v123), u128(0x1000100010001, 0x1000100010001)), u128(0x8080030280800100, 0x8080030280800100)), v133 + (v133 == 0), 0, 32), v132 + (v132 == 0), 32, 32));
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
    v136 = *(uint32_u *)&g_14693f660;
    *(uint32_u *)&local_168[140] = 1;
    *(uint32_u *)&local_168[144] = v134;
    *(uint32_u *)&local_168[148] = v136;
    *(uint32_u *)&local_168[152] = v135->f0x274_32;
    *(uint32_u *)&local_168[192] = v135->f0x11e3c_8;
    *(uint32_u *)&local_168[196] = v135->f0x11e40_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v137 = *(uint16_u *)&g_1487674f0;
    if (v137 != 0) {
        v138 = *(ptr_u *)v14;
        v139 = (uint32_t)v137 >> 2;
        sub_144da8e20(v138, v137, sub_144e3d460(v138, v137, local_168, 240));
        *(uint16_u *)((void *)v138 + (v139 << 1) + 0x70c0) = 0;
    }
    v140 = *(ptr_u *)&g_148767580;
    v141 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v142 = *(ptr_u *)v14;
    v143 = v140->f0xc70_64 + (uint64_t)((*(uint32_u *)(v140->f0xc68_64 + (v141 << 2)) >> 15) & 0x1ff) * 24;
    v142->f0x12298_64 = v143 + 408;
    v144 = *(ptr_u *)(v140->f0xc60_64 + ((uint64_t)*(uint8_t *)(v143 + 413) << 3));
    v145 = (struct s_1414681a0_47 *)v142->f0x10_64;
    if (v145 != v144) {
        if (v144 == NULL || v145 == NULL) {
            v146 = 0x700002f0ff;
        } else {
            v147 = (void *)v145->f0xe8_64;
            if (v147 == NULL) {
                v148 = 4113;
            } else {
                v149 = (void *)v144->f0xe8_64;
                if (v149 == NULL) {
                    v148 = 4113;
                } else if (*(uint64_u *)v147 != *(uint64_u *)v149) {
                    v148 = 4113;
                } else if (v144->f0x108_8 != v145->f0x108_8) {
                    v148 = 4113;
                } else {
                    v148 = 0;
                }
            }
            v150 = (void *)v145->f0xf0_64;
            if (v150 == NULL) {
                v148 = v148 | 0x2022;
            } else {
                v151 = (void *)v144->f0xf0_64;
                if (v151 == NULL) {
                    v148 = v148 | 0x2022;
                } else if (*(uint64_u *)v150 != *(uint64_u *)v151) {
                    v148 = v148 | 0x2022;
                } else if (v144->f0x109_8 != v145->f0x109_8) {
                    v148 = v148 | 0x2022;
                }
            }
            v152 = (void *)v145->f0xf8_64;
            if (v152 == NULL) {
                v148 = v148 | 0x4044;
            } else {
                v153 = (void *)v144->f0xf8_64;
                if (v153 == NULL) {
                    v148 = v148 | 0x4044;
                } else if (*(uint64_u *)v152 != *(uint64_u *)v153) {
                    v148 = v148 | 0x4044;
                } else if (v144->f0x10a_8 != v145->f0x10a_8) {
                    v148 = v148 | 0x4044;
                }
            }
            v154 = (void *)v145->f0x100_64;
            if (v154 == NULL) {
                v155 = v148 | 0x8088;
                v146 = v155 | 0x20000;
            } else {
                v156 = (void *)v144->f0x100_64;
                if (v156 == NULL) {
                    v148 = v148 | 0x8088;
                } else if (*(uint64_u *)v154 != *(uint64_u *)v156) {
                    v148 = v148 | 0x8088;
                } else if (v144->f0x10b_8 != v145->f0x10b_8) {
                    v148 = v148 | 0x8088;
                }
                v146 = v148 | 0x20000;
            }
        }
        v142->f0x10_64 = (uint64_t)v144;
        v142->f0x20_64 = v142->f0x20_64 | v146;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v142 = *(ptr_u *)v14;
    }
    v142->f0x121a4_8 = 1;
    sub_140056a20(v142, 1, 1, 1);
    if ((*(uint32_u *)v142->f0x12198_64 & 0xc000000) != 0) {
        *(uint8_t *)&g_147b95770 = 0;
        return;
    }
    if ((uint8_t)sub_144e88f60(v142) == 0) {
        *(uint8_t *)&g_147b95770 = 0;
        return;
    }
    v157 = (void *)v142->f0x12198_64;
    while ((*(uint32_u *)v157 & 0xe000000) != 0x2000000) {
        sub_140037a50(v157, 0, 1);
    }
    sub_140056cb0(v142, __noarg, __noarg);
    *(uint8_t *)&g_147b95770 = 0;
    return;
}

void sub_141469390(struct s_141469390_0 *a1, uint64_t a2, struct s_141469390_2 *a3)
{
    struct s_141469390_33 *v1;
    uint32_t v2, v14, v25, v88, v90, v105, v108, v148;
    void *v3, *v26, *v27, *v29, *v33, *v35, *v36, *v37, *v38, *v39, *v40, *v42, *v43, *v95, *v97, *v98,
        *v99, *v100, *v101, *v102, *v104, *v106, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160,
        *v162;
    struct s_141469390_35 *v4;
    struct s_141469390_36 *v5;
    struct s_141469390_37 *v6, *v10, *v16, *v20, *v28, *v45, *v52, *v58, *v66, *v68, *v74, *v78, *v83,
        *v89, *v114, *v118, *v124, *v128, *v132, *v136, *v140, *v144, *v149, *v164, *v167;
    struct s_141469390_38 *v7;
    uint16_t v8, v12, v15, v19, v44, v50, v55, v67, v73, v77, v82, v116, v117, v121, v127, v131, v138,
        v139, v143;
    struct s_141469390_40 *v9;
    struct s_141469390_41 *v11;
    uint8_t v13, v63, v64, v65;
    uint64_t v17, v18, v21, v22, v24, v32, v34, v41, v46, v47, v48, v51, v53, v54, v57, v59, v60, v69,
        v70, v71, v75, v76, v79, v80, v84, v86, v91, v94, v96, v103, v119, v120, v123, v125, v126, v129,
        v130, v133, v134, v141, v142, v145, v147, v150, v161;
    struct s_141469390_44 *v23;
    struct s_141469390_46 *v30, *v31, *v92, *v93, *v151, *v152;
    struct s_141469390_51 *v49;
    struct s_141469390_53 *v56;
    struct s_141469390_55 *v61;
    struct s_141469390_56 *v62;
    struct s_141469390_58 *v72;
    uint128_t v81, v107, v109, v111, v112;
    struct s_141469390_63 *v85;
    bool v87;
    v256_t v110;
    struct s_141469390_67 *v113;
    struct s_141469390_68 *v115;
    struct s_141469390_71 *v122;
    struct s_141469390_77 *v135;
    struct s_141469390_78 *v137;
    struct s_141469390_81 *v146;
    struct s_141469390_85 *v163;
    struct s_141469390_86 *v165;
    struct s_141469390_88 *v166;
    struct s_141469390_89 *v168;
    uint8_t local_178[48];
    uint8_t local_148[224];

    v1 = *(ptr_u *)&g_148767518;
    *(uint64_u *)&local_178[40] = a2;
    *(ptr_u *)&local_178[32] = a1;
    v2 = a1->f0x38_32;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_178[24] = v1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)&g_148767558;
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint16_u *)&local_178[4] = v4->f0x16_16;
    v6 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint32_u *)local_178 = v4->f0x12_32;
    v7 = (struct s_141469390_38 *)v4->f0x8_64;
    if (v7 != NULL && (uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6->f0x121a4_8 = 1;
        v8 = *(uint16_u *)&local_178[4];
        *(uint32_u *)local_148 = *(uint32_u *)local_178;
        *(uint16_u *)&local_148[4] = v8;
        sub_144dbce00(v6, 1, v7, local_148, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_148767568;
    v10 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint16_u *)&local_178[4] = v9->f0x16_16;
    *(uint32_u *)local_178 = v9->f0x12_32;
    v11 = (struct s_141469390_41 *)v9->f0x8_64;
    if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v10->f0x121a4_8 = 1;
        v12 = *(uint16_u *)&local_178[4];
        *(uint32_u *)local_148 = *(uint32_u *)local_178;
        *(uint16_u *)&local_148[4] = v12;
        sub_144dbce00(v10, 1, v11, local_148, 261);
    }
    v13 = a3->f0x110_8;
    v14 = ((uint64_t)v5 & 0xffffffffffffff00) | v13;
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_148[124] = 0x3f8000003f800000;
    *(uint64_u *)&local_148[132] = 0;
    *(uint64_u *)&local_148[160] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint64_u *)&local_148[72] = a3->f0x178_64;
    *(uint32_u *)&local_148[120] = a3->f0x190_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint16_u *)&g_1487675a6;
    if (v15 != 0) {
        v16 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v17 = *(uint64_u *)&g_148767558;
        v18 = (uint64_t)v16 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint16_u *)&g_1487675a8;
    if (v19 != 0) {
        v20 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v21 = *(uint64_u *)&g_148767568;
        v22 = (uint64_t)v20 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
        }
    }
    v23 = *(ptr_u *)&g_148767580;
    v24 = *(uint8_t *)&g_148767588;
    v25 = v13 != 0 ? (uint32_t)20 : 7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = (void *)v23->f0xc68_64;
    v27 = (void *)v23->f0xc70_64;
    v28 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint64_u *)&local_178[16] = 0x700002f0ff;
    v29 = v27 + (uint64_t)(((*(uint32_u *)(v26 + (v24 << 2)) >> 15) & 0x1ff) + v25) * 24;
    v28->f0x12298_64 = (uint64_t)v29;
    v30 = *(ptr_u *)(v23->f0xc60_64 + ((uint64_t)*(uint8_t *)(v29 + 5) << 3));
    v31 = (struct s_141469390_46 *)v28->f0x10_64;
    if (v31 != v30) {
        if (v30 == NULL || v31 == NULL) {
            v32 = 0x700002f0ff;
        } else {
            v33 = (void *)v31->f0xe8_64;
            if (v33 == NULL) {
                v34 = 4113;
            } else {
                v35 = (void *)v30->f0xe8_64;
                if (v35 == NULL) {
                    v34 = 4113;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v35) {
                    v34 = 4113;
                } else if (v30->f0x108_8 != v31->f0x108_8) {
                    v34 = 4113;
                } else {
                    v34 = 0;
                }
            }
            v36 = (void *)v31->f0xf0_64;
            if (v36 == NULL) {
                v34 = v34 | 0x2022;
            } else {
                v37 = (void *)v30->f0xf0_64;
                if (v37 == NULL) {
                    v34 = v34 | 0x2022;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                    v34 = v34 | 0x2022;
                } else if (v30->f0x109_8 != v31->f0x109_8) {
                    v34 = v34 | 0x2022;
                }
            }
            v38 = (void *)v31->f0xf8_64;
            if (v38 == NULL) {
                v34 = v34 | 0x4044;
            } else {
                v39 = (void *)v30->f0xf8_64;
                if (v39 == NULL) {
                    v34 = v34 | 0x4044;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                    v34 = v34 | 0x4044;
                } else if (v30->f0x10a_8 != v31->f0x10a_8) {
                    v34 = v34 | 0x4044;
                }
            }
            v40 = (void *)v31->f0x100_64;
            if (v40 == NULL) {
                v41 = v34 | 0x8088;
                v32 = v41 | 0x20000;
            } else {
                v42 = (void *)v30->f0x100_64;
                if (v42 == NULL) {
                    v34 = v34 | 0x8088;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v42) {
                    v34 = v34 | 0x8088;
                } else if (v30->f0x10b_8 != v31->f0x10b_8) {
                    v34 = v34 | 0x8088;
                }
                v32 = v34 | 0x20000;
            }
        }
        v28->f0x10_64 = (uint64_t)v30;
        v28->f0x20_64 = v28->f0x20_64 | v32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = (struct s_141469390_37 *)v5->f0x12a8_64;
    }
    v28->f0x121a4_8 = 1;
    sub_140056a20(v28, 1, 1, 1);
    if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v28) != 0) {
            v43 = (void *)v28->f0x12198_64;
            while ((*(uint32_u *)v43 & 0xe000000) != 0x2000000) {
                sub_140037a50(v43, 0, 1);
            }
            sub_140056cb0(v28, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(uint16_u *)&g_14876758c;
    if (v44 != 0) {
        v45 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v46 = (uint32_t)v44 >> 2;
        v47 = *(uint64_u *)(*(uint64_u *)&local_178[32] + 40);
        v48 = (uint64_t)v45 + (v46 << 3) + 64;
        if (*(uint64_u *)v48 != v47) {
            *(uint64_u *)v48 = v47;
            v45->f0x20_64 = v45->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
            sub_144d9dcb0(v45, v44, 0);
            *(uint16_u *)((void *)v45 + (v46 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = *(ptr_u *)&local_178[40];
    if (v49 == NULL) {
        v49 = *(ptr_u *)&g_14a958670;
    }
    v50 = *(uint16_u *)&g_14876758a;
    if (v49 == NULL) {
        v51 = 0;
    } else {
        v51 = v49->f0x28_64;
    }
    if (v50 != 0) {
        v52 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v53 = (uint32_t)v50 >> 2;
        v54 = (uint64_t)v52 + (v53 << 3) + 64;
        if (*(uint64_u *)v54 != v51) {
            *(uint64_u *)v54 = v51;
            v52->f0x20_64 = v52->f0x20_64 | ((uint64_t)1 << ((uint8_t)v50 & 3));
            sub_144d9dcb0(v52, v50, 0);
            *(uint16_u *)((void *)v52 + (v53 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v55 = *(uint16_u *)&g_148767594;
    v56 = *(ptr_u *)&local_178[24];
    if (v56 == NULL) {
        v57 = 0;
    } else {
        v57 = v56->f0x28_64;
    }
    if (v55 != 0) {
        v58 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v59 = (uint32_t)v55 >> 2;
        v60 = (uint64_t)v58 + (v59 << 3) + 64;
        if (*(uint64_u *)v60 != v57) {
            *(uint64_u *)v60 = v57;
            v58->f0x20_64 = v58->f0x20_64 | ((uint64_t)1 << ((uint8_t)v55 & 3));
            sub_144d9dcb0(v58, v55, 0);
            *(uint16_u *)((void *)v58 + (v59 << 1) + 0x6200) = 0;
        }
    }
    v61 = *(ptr_u *)(*(uint64_u *)&g_148d59c50 + 8);
    v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v63 = v62->f0x8_8;
    v64 = v63;
    if (v61 == NULL) {
        v65 = 0;
    } else {
        if (v63 == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v66 = (struct s_141469390_37 *)v5->f0x12a8_64;
            v66->f0x121a4_8 = 1;
            *(uint32_u *)local_178 = 0xffffffff;
            *(uint16_u *)&local_178[4] = 0xffff;
            sub_144dbce00(v66, 0, v61, local_178, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v67 = *(uint16_u *)&g_1487675ba;
        if (v67 != 0) {
            v68 = (struct s_141469390_37 *)v5->f0x12a8_64;
            v69 = v61->f0x28_64;
            v70 = (uint32_t)v67 >> 2;
            v71 = (uint64_t)v68 + (v70 << 3) + 64;
            if (*(uint64_u *)v71 != v69) {
                *(uint64_u *)v71 = v69;
                v68->f0x20_64 = v68->f0x20_64 | ((uint64_t)1 << ((uint8_t)v67 & 3));
                sub_144d9dcb0(v68, v67, 0);
                *(uint16_u *)((void *)v68 + (v70 << 1) + 0x6200) = 0;
            }
        }
        *(uint64_u *)&local_148[160] = v_sitof32x4(v_zext16to32x4((uint64_t)v61->f0x38_32));
        v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v64 = v72->f0x8_8;
        v65 = v14;
    }
    if (v64 == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v73 = *(uint16_u *)&g_1487675a6;
    if (v73 != 0) {
        v74 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v75 = *(uint64_u *)&g_148767558;
        v76 = (uint64_t)v74 + ((uint64_t)((uint32_t)v73 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v76 != v75) {
            *(uint64_u *)v76 = v75;
            v74->f0x20_64 = v74->f0x20_64 | ((uint64_t)16 << ((uint8_t)v73 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v77 = *(uint16_u *)&g_1487675a8;
    if (v77 != 0) {
        v78 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v79 = *(uint64_u *)&g_148767568;
        v80 = (uint64_t)v78 + ((uint64_t)((uint32_t)v77 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v80 != v79) {
            *(uint64_u *)v80 = v79;
            v78->f0x20_64 = v78->f0x20_64 | ((uint64_t)16 << ((uint8_t)v77 & 3));
        }
    }
    v81 = insert128(0, (uint64_t)v_sitof32x4(v_zext16to32x4((uint64_t)v2)), 64, 64);
    *(uint128_t *)&local_148[48] = v81;
    *(uint128_t *)&local_148[32] = *(uint128_t *)&g_147b957a0;
    *(uint32_u *)&local_148[156] = a3->f0xf8_32;
    *(float_u *)&local_148[168] = a3->f0x100_f32 + 1e-5f;
    *(uint32_u *)&local_148[180] = a3->f0xfc_32;
    *(uint32_u *)&local_148[172] = a3->f0x104_32;
    *(uint32_u *)&local_148[184] = a3->f0x108_32;
    *(uint32_u *)&local_148[176] = a3->f0x10c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v82 = *(uint16_u *)&g_1487674f0;
    if (v82 != 0) {
        v83 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v84 = (uint32_t)v82 >> 2;
        sub_144da8e20(v83, v82, sub_144e3d460(v83, v82, local_148, 240));
        *(uint16_u *)((void *)v83 + (v84 << 1) + 0x70c0) = 0;
    }
    v85 = *(ptr_u *)&g_148767580;
    v86 = *(uint8_t *)&g_148767588;
    v87 = v65 != 0;
    v88 = v87 ? (uint32_t)18 : 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v89 = (struct s_141469390_37 *)v5->f0x12a8_64;
    v90 = (uint32_t)(uint16_t)v2 + 15;
    v91 = v85->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v85->f0xc68_64 + (v86 << 2)) >> 15) & 0x1ff) + v88) * 24;
    v89->f0x12298_64 = v91;
    v92 = *(ptr_u *)(v85->f0xc60_64 + ((uint64_t)*(uint8_t *)(v91 + 5) << 3));
    v93 = (struct s_141469390_46 *)v89->f0x10_64;
    if (v93 != v92) {
        if (v92 == NULL || v93 == NULL) {
            v94 = 0x700002f0ff;
        } else {
            v95 = (void *)v93->f0xe8_64;
            if (v95 == NULL) {
                v96 = 4113;
            } else {
                v97 = (void *)v92->f0xe8_64;
                if (v97 == NULL) {
                    v96 = 4113;
                } else if (*(uint64_u *)v95 != *(uint64_u *)v97) {
                    v96 = 4113;
                } else if (v92->f0x108_8 != v93->f0x108_8) {
                    v96 = 4113;
                } else {
                    v96 = 0;
                }
            }
            v98 = (void *)v93->f0xf0_64;
            if (v98 == NULL) {
                v96 = v96 | 0x2022;
            } else {
                v99 = (void *)v92->f0xf0_64;
                if (v99 == NULL) {
                    v96 = v96 | 0x2022;
                } else if (*(uint64_u *)v98 != *(uint64_u *)v99) {
                    v96 = v96 | 0x2022;
                } else if (v92->f0x109_8 != v93->f0x109_8) {
                    v96 = v96 | 0x2022;
                }
            }
            v100 = (void *)v93->f0xf8_64;
            if (v100 == NULL) {
                v96 = v96 | 0x4044;
            } else {
                v101 = (void *)v92->f0xf8_64;
                if (v101 == NULL) {
                    v96 = v96 | 0x4044;
                } else if (*(uint64_u *)v100 != *(uint64_u *)v101) {
                    v96 = v96 | 0x4044;
                } else if (v92->f0x10a_8 != v93->f0x10a_8) {
                    v96 = v96 | 0x4044;
                }
            }
            v102 = (void *)v93->f0x100_64;
            if (v102 == NULL) {
                v103 = v96 | 0x8088;
                v94 = v103 | 0x20000;
            } else {
                v104 = (void *)v92->f0x100_64;
                if (v104 == NULL) {
                    v96 = v96 | 0x8088;
                } else if (*(uint64_u *)v102 != *(uint64_u *)v104) {
                    v96 = v96 | 0x8088;
                } else if (v92->f0x10b_8 != v93->f0x10b_8) {
                    v96 = v96 | 0x8088;
                }
                v94 = v96 | 0x20000;
            }
        }
        v89->f0x10_64 = (uint64_t)v92;
        v89->f0x20_64 = v89->f0x20_64 | v94;
    }
    v105 = v90 >> 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v89 = (struct s_141469390_37 *)v5->f0x12a8_64;
    }
    v89->f0x121a4_8 = 1;
    sub_140056a20(v89, v105, 1, 1);
    if ((*(uint32_u *)v89->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v89) != 0) {
            v106 = (void *)v89->f0x12198_64;
            while ((*(uint32_u *)v106 & 0xe000000) != 0x2000000) {
                sub_140037a50(v106, 0, 1);
            }
            sub_140056cb0(v89, __noarg, __noarg);
        }
    }
    *(uint128_t *)&local_148[32] = *(uint128_t *)&g_147b957a0;
    v107 = *(uint128_u *)((void *)a3 + 180);
    v108 = a3->f0xd4_32;
    v109 = v_shuffle32x4(v_shuffle64x2(v107, *(uint128_u *)((void *)a3 + 176), 0, 2), v107, 2, 0, 5, 7);
    v110 = *(v256_t *)&g_146163840;
    __unknown("unlifted vpermps mem=read",   a3,   trunc128_256(v110),   extract128_256(v110, 128),   &v111,   &v112);
    *(v256_u *)&local_148[84] = v_shuffle32x8(concat256_128(v111, v112), zext256_128(v109), 8, 9, 10, 3, 4, 5, 6, 7);
    *(uint32_u *)&local_148[116] = v108;
    *(uint128_t *)&local_148[48] = v81;
    *(uint64_u *)&local_148[64] = a3->f0x180_64;
    *(uint32_u *)&local_148[156] = a3->f0xf8_32;
    *(float_u *)&local_148[168] = a3->f0x100_f32 + 1e-5f;
    *(uint32_u *)&local_148[180] = a3->f0xfc_32;
    *(uint32_u *)&local_148[172] = a3->f0x104_32;
    *(uint32_u *)&local_148[184] = a3->f0x108_32;
    *(uint32_u *)&local_148[176] = a3->f0x10c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v113 = *(ptr_u *)&g_148767708;
    v114 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint16_u *)&local_178[12] = v113->f0x16_16;
    *(uint32_u *)&local_178[8] = v113->f0x12_32;
    v115 = (struct s_141469390_68 *)v113->f0x8_64;
    if (v115 != NULL && (uint16_t)(v115->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v114->f0x121a4_8 = 1;
        v116 = *(uint16_u *)&local_178[12];
        *(uint32_u *)local_178 = *(uint32_u *)&local_178[8];
        *(uint16_u *)&local_178[4] = v116;
        sub_144dbce00(v114, 1, v115, local_178, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v117 = *(uint16_u *)&g_1487675ac;
    if (v117 != 0) {
        v118 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v119 = *(uint64_u *)&g_148767708;
        v120 = (uint64_t)v118 + ((uint64_t)((uint32_t)v117 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v120 != v119) {
            *(uint64_u *)v120 = v119;
            v118->f0x20_64 = v118->f0x20_64 | ((uint64_t)16 << ((uint8_t)v117 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v121 = *(uint16_u *)&g_148767594;
    v122 = *(ptr_u *)&local_178[24];
    if (v122 == NULL) {
        v123 = 0;
    } else {
        v123 = v122->f0x28_64;
    }
    if (v121 != 0) {
        v124 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v125 = (uint32_t)v121 >> 2;
        v126 = (uint64_t)v124 + (v125 << 3) + 64;
        if (*(uint64_u *)v126 != v123) {
            *(uint64_u *)v126 = v123;
            v124->f0x20_64 = v124->f0x20_64 | ((uint64_t)1 << ((uint8_t)v121 & 3));
            sub_144d9dcb0(v124, v121, 0);
            *(uint16_u *)((void *)v124 + (v125 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v127 = *(uint16_u *)&g_1487675a6;
    if (v127 != 0) {
        v128 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v129 = *(uint64_u *)&g_148767558;
        v130 = (uint64_t)v128 + ((uint64_t)((uint32_t)v127 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v130 != v129) {
            *(uint64_u *)v130 = v129;
            v128->f0x20_64 = v128->f0x20_64 | ((uint64_t)16 << ((uint8_t)v127 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v131 = *(uint16_u *)&g_1487675a8;
    if (v131 != 0) {
        v132 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v133 = *(uint64_u *)&g_148767568;
        v134 = (uint64_t)v132 + ((uint64_t)((uint32_t)v131 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v134 != v133) {
            *(uint64_u *)v134 = v133;
            v132->f0x20_64 = v132->f0x20_64 | ((uint64_t)16 << ((uint8_t)v131 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v135 = *(ptr_u *)&g_148767578;
    v136 = (struct s_141469390_37 *)v5->f0x12a8_64;
    *(uint16_u *)&local_178[12] = v135->f0x16_16;
    *(uint32_u *)&local_178[8] = v135->f0x12_32;
    v137 = (struct s_141469390_78 *)v135->f0x8_64;
    if (v137 != NULL && (uint16_t)(v137->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v136->f0x121a4_8 = 1;
        v138 = *(uint16_u *)&local_178[12];
        *(uint32_u *)local_178 = *(uint32_u *)&local_178[8];
        *(uint16_u *)&local_178[4] = v138;
        sub_144dbce00(v136, 1, v137, local_178, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v139 = *(uint16_u *)&g_14876759a;
    if (v139 != 0) {
        v140 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v141 = *(uint64_u *)&g_148767578;
        v142 = (uint64_t)v140 + ((uint64_t)((uint32_t)v139 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v142 != v141) {
            *(uint64_u *)v142 = v141;
            v140->f0x20_64 = v140->f0x20_64 | ((uint64_t)16 << ((uint8_t)v139 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v143 = *(uint16_u *)&g_1487674f0;
    if (v143 != 0) {
        v144 = (struct s_141469390_37 *)v5->f0x12a8_64;
        v145 = (uint32_t)v143 >> 2;
        sub_144da8e20(v144, v143, sub_144e3d460(v144, v143, local_148, 240));
        *(uint16_u *)((void *)v144 + (v145 << 1) + 0x70c0) = 0;
    }
    v146 = *(ptr_u *)&g_148767580;
    v147 = *(uint8_t *)&g_148767588;
    v148 = v87 ? (uint32_t)19 : 9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v149 = (struct s_141469390_37 *)v5->f0x12a8_64;
    v150 = v146->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v146->f0xc68_64 + (v147 << 2)) >> 15) & 0x1ff) + v148) * 24;
    v149->f0x12298_64 = v150;
    v151 = *(ptr_u *)(v146->f0xc60_64 + ((uint64_t)*(uint8_t *)(v150 + 5) << 3));
    v152 = (struct s_141469390_46 *)v149->f0x10_64;
    if (v152 != v151) {
        if (v151 != NULL && v152 != NULL) {
            v153 = (void *)v152->f0xe8_64;
            if (v153 == NULL) {
                *(uint64_u *)&local_178[16] = 4113;
            } else {
                v154 = (void *)v151->f0xe8_64;
                if (v154 == NULL) {
                    *(uint64_u *)&local_178[16] = 4113;
                } else if (*(uint64_u *)v153 != *(uint64_u *)v154) {
                    *(uint64_u *)&local_178[16] = 4113;
                } else if (v151->f0x108_8 != v152->f0x108_8) {
                    *(uint64_u *)&local_178[16] = 4113;
                } else {
                    *(uint64_u *)&local_178[16] = 0;
                }
            }
            v155 = (void *)v152->f0xf0_64;
            if (v155 == NULL) {
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x2022;
            } else {
                v156 = (void *)v151->f0xf0_64;
                if (v156 == NULL) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x2022;
                } else if (*(uint64_u *)v155 != *(uint64_u *)v156) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x2022;
                } else if (v151->f0x109_8 != v152->f0x109_8) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x2022;
                }
            }
            v157 = (void *)v152->f0xf8_64;
            if (v157 == NULL) {
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x4044;
            } else {
                v158 = (void *)v151->f0xf8_64;
                if (v158 == NULL) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x4044;
                } else if (*(uint64_u *)v157 != *(uint64_u *)v158) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x4044;
                } else if (v151->f0x10a_8 != v152->f0x10a_8) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x4044;
                }
            }
            v159 = (void *)v152->f0x100_64;
            if (v159 == NULL) {
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x8088;
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] + 0x20000;
            } else {
                v160 = (void *)v151->f0x100_64;
                if (v160 == NULL) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x8088;
                } else if (*(uint64_u *)v159 != *(uint64_u *)v160) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x8088;
                } else if (v151->f0x10b_8 != v152->f0x10b_8) {
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] | 0x8088;
                }
                *(uint64_u *)&local_178[16] = *(uint64_u *)&local_178[16] + 0x20000;
            }
        }
        v161 = *(uint64_u *)&local_178[16];
        v149->f0x10_64 = (uint64_t)v151;
        v149->f0x20_64 = v149->f0x20_64 | v161;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v149 = (struct s_141469390_37 *)v5->f0x12a8_64;
    }
    v149->f0x121a4_8 = 1;
    sub_140056a20(v149, 1, 1, 1);
    if ((*(uint32_u *)v149->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v149) != 0) {
            v162 = (void *)v149->f0x12198_64;
            while ((*(uint32_u *)v162 & 0xe000000) != 0x2000000) {
                sub_140037a50(v162, 0, 1);
            }
            sub_140056cb0(v149, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v163 = *(ptr_u *)&g_148767578;
    v164 = (struct s_141469390_37 *)v5->f0x12a8_64;
    v165 = (struct s_141469390_86 *)v163->f0x8_64;
    if ((uint16_t)((uint32_t)v165->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v165->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b218;
        v164->f0x121a4_8 = 1;
        *(uint32_u *)local_178 = 0xffffffff;
        *(uint16_u *)&local_178[4] = 0xffff;
    } else {
        if ((uint16_t)((uint32_t)v165->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b218;
        *(uint16_u *)&local_178[4] = v163->f0x16_16;
        *(uint32_u *)local_178 = v163->f0x12_32;
        v164->f0x121a4_8 = 1;
    }
    sub_144dbce00(v164, 0, v165, local_178, 259);
L_b218:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v166 = *(ptr_u *)&g_148767708;
    v167 = (struct s_141469390_37 *)v5->f0x12a8_64;
    v168 = (struct s_141469390_89 *)v166->f0x8_64;
    if ((v168->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v168->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v167->f0x121a4_8 = 1;
        *(uint32_u *)local_178 = 0xffffffff;
        *(uint16_u *)&local_178[4] = 0xffff;
    } else {
        if ((uint16_t)(v168->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_178[4] = v166->f0x16_16;
        *(uint32_u *)local_178 = v166->f0x12_32;
        v167->f0x121a4_8 = 1;
    }
    sub_144dbce00(v167, 0, v168, local_178, 259);
    return;
}

void sub_14146a770(struct s_14146a770_0 *a1, struct s_14146a770_1 *a2, struct s_14146a770_2 *a3)
{
    uint8_t v1, v6, v51, v52, v104, v217;
    uint64_t v2, v16, v19, v20, v23, v25, v26, v40, v43, v44, v47, v48, v56, v57, v58, v62, v64, v68,
        v71, v73, v80, v87, v91, v95, v97, v98, v99, v111, v112, v113, v117, v118, v119, v123, v124, v125,
        v129, v134, v141, v144, v145, v148, v149, v153, v155, v157, v160, v162, v169, v181, v188, v190,
        v191, v194, v196, v197, v200, v201, v202, v208, v212, v215, v222, v224, v226, v229, v231, v238,
        v243;
    struct s_14146a770_33 *v3;
    struct s_14146a770_34 *v4;
    struct s_14146a770_35 *v5, *v21;
    uint32_t v7, v8, v66, v67, v82, v83, v96, v105, v106, v107, v108, v209, v218, v219;
    int32_t v9, v10;
    struct s_14146a770_38 *v11;
    struct s_14146a770_40 *v12, *v18, *v24, *v27, *v31, *v35, *v39, *v42, *v46, *v53, *v55, *v61, *v65,
        *v86, *v89, *v93, *v110, *v114, *v120, *v126, *v131, *v136, *v140, *v143, *v147, *v152, *v156,
        *v173, *v175, *v178, *v189, *v195, *v199, *v203, *v207, *v211, *v214, *v221, *v225, *v242;
    void *v13, *v72, *v74, *v75, *v76, *v77, *v78, *v79, *v81, *v84, *v161, *v163, *v164, *v165, *v166,
        *v167, *v168, *v170, *v171, *v230, *v232, *v233, *v234, *v235, *v236, *v237, *v239, *v240;
    struct s_14146a770_42 *v14;
    uint16_t v15, v22, v29, v33, v37, v38, v41, v45, v54, v60, v109, v115, v121, v128, v133, v138, v139,
        v142, v146, v151, v187, v192, v198, v205, v206, v210, v213, v220;
    struct s_14146a770_39 *v17;
    struct s_14146a770_45 *v28, *v85;
    struct s_14146a770_47 *v30;
    struct s_14146a770_48 *v32;
    struct s_14146a770_50 *v34;
    struct s_14146a770_51 *v36;
    struct s_14146a770_56 *v49;
    struct s_14146a770_57 *v50;
    struct s_14146a770_59 *v59;
    struct s_14146a770_60 *v63;
    struct s_14146a770_62 *v69, *v70, *v158, *v159, *v227, *v228;
    struct s_14146a770_66 *v88;
    struct s_14146a770_67 *v90;
    struct s_14146a770_69 *v92;
    struct s_14146a770_70 *v94;
    struct s_14146a770_71 *v100;
    struct s_14146a770_72 *v101;
    struct s_14146a770_73 *v102;
    struct s_14146a770_74 *v103;
    struct s_14146a770_77 *v116;
    struct s_14146a770_80 *v122;
    struct s_14146a770_83 *v127, *v172;
    struct s_14146a770_85 *v130;
    struct s_14146a770_86 *v132;
    struct s_14146a770_88 *v135;
    struct s_14146a770_89 *v137;
    uint128_t v150, v185;
    struct s_14146a770_95 *v154;
    struct s_14146a770_100 *v174;
    struct s_14146a770_101 *v176;
    struct s_14146a770_103 *v177;
    struct s_14146a770_104 *v179;
    struct s_14146a770_105 *v180;
    struct s_14146a770_106 *v182;
    struct s_14146a770_107 *v183;
    struct s_14146a770_108 *v184;
    struct s_14146a770_110 *v186;
    struct s_14146a770_113 *v193;
    struct s_14146a770_117 *v204, *v241;
    struct s_14146a770_121 *v216;
    struct s_14146a770_123 *v223;
    uint8_t local_180[24];
    uint8_t local_168[228];

    v1 = *(uint8_t *)&g_14693f65e;
    *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[124] = 0x3f8000003f800000;
    *(uint64_u *)&local_168[132] = 0;
    *(uint64_u *)&local_168[160] = 0;
    *(uint64_u *)&local_168[72] = a3->f0x178_64;
    *(uint32_u *)&local_168[120] = a3->f0x190_32;
    if (v1 != 0) {
        v2 = 0x3f8000003f800000;
    } else {
        v2 = a3->f0xdc_64;
    }
    *(uint64_u *)&local_168[200] = v2;
    v3 = *(ptr_u *)g_1487675c0;
    v4 = *(ptr_u *)g_148767660;
    *(uint32_u *)&local_168[224] = a3->f0xe4_32;
    *(uint128_t *)&local_168[208] = *(uint128_u *)((void *)a3 + 232);
    v5 = (struct s_14146a770_35 *)a1->f0x8_64;
    v6 = (a1->f0x12_8 >> 1) & 0xf;
    v7 = lshr32((uint32_t)v5->f0x38_16, v6);
    v8 = lshr32((uint32_t)v5->f0x3a_16, v6);
    v9 = v7 + (v7 == 0);
    v10 = v8 + (v8 == 0);
    *(uint64_u *)&local_168[48] = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v3->f0x8_64 + 56), (uint64_t)(((uint32_t)v3->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(float_u *)&local_168[56] = (float)v9;
    *(float_u *)&local_168[60] = (float)v10;
    if (a2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = (struct s_14146a770_38 *)a2->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_180 = 0xffffffff;
            *(uint16_u *)&local_180[4] = 0xffff;
            sub_144dbce00(v12, 0, v11, local_180, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = (void *)*(uint64_t __seg_gs *)0x58;
    v14 = *(ptr_u *)(a2 != NULL ? (uint64_t)&a2->f0x8_64 : (uint64_t)&g_14a958670);
    v15 = *(uint16_u *)&g_14876758a;
    if (v14 == NULL) {
        v16 = 0;
    } else {
        v16 = v14->f0x28_64;
    }
    v17 = *(ptr_u *)v13;
    if (v15 != 0) {
        v18 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v19 = (uint32_t)v15 >> 2;
        v20 = (uint64_t)v18 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v16) {
            *(uint64_u *)v20 = v16;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v18, v15, 0);
            *(uint16_u *)((void *)v18 + (v19 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (struct s_14146a770_35 *)a1->f0x8_64;
    v22 = *(uint16_u *)&g_14876758c;
    if (v21 == NULL) {
        v23 = 0;
    } else {
        v23 = v21->f0x28_64;
    }
    if (v22 != 0) {
        v24 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v25 = (uint32_t)v22 >> 2;
        v26 = (uint64_t)v24 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v23) {
            *(uint64_u *)v26 = v23;
            v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v24, v22, 0);
            *(uint16_u *)((void *)v24 + (v25 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    *(uint16_u *)&local_180[12] = v4->f0x16_16;
    *(uint32_u *)&local_180[8] = v4->f0x12_32;
    v28 = (struct s_14146a770_45 *)v4->f0x8_64;
    if (v28 != NULL && (uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v27->f0x121a4_8 = 1;
        v29 = *(uint16_u *)&local_180[12];
        *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
        *(uint16_u *)&local_180[4] = v29;
        sub_144dbce00(v27, 1, v28, local_180, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)g_1487676b0;
    v31 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    *(uint16_u *)&local_180[12] = v30->f0x16_16;
    *(uint32_u *)&local_180[8] = v30->f0x12_32;
    v32 = (struct s_14146a770_48 *)v30->f0x8_64;
    if (v32 != NULL && (uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v31->f0x121a4_8 = 1;
        v33 = *(uint16_u *)&local_180[12];
        *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
        *(uint16_u *)&local_180[4] = v33;
        sub_144dbce00(v31, 1, v32, local_180, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(ptr_u *)g_1487676d8;
    v35 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    *(uint16_u *)&local_180[12] = v34->f0x16_16;
    *(uint32_u *)&local_180[8] = v34->f0x12_32;
    v36 = (struct s_14146a770_51 *)v34->f0x8_64;
    if (v36 != NULL && (uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v35->f0x121a4_8 = 1;
        v37 = *(uint16_u *)&local_180[12];
        *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
        *(uint16_u *)&local_180[4] = v37;
        sub_144dbce00(v35, 1, v36, local_180, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(uint16_u *)&g_14876759e;
    if (v38 != 0) {
        v39 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v40 = (uint64_t)v39 + ((uint64_t)((uint32_t)v38 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != (uint64_t)v4) {
            *(ptr_u *)v40 = v4;
            v39->f0x20_64 = v39->f0x20_64 | ((uint64_t)16 << ((uint8_t)v38 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_1487675a0;
    if (v41 != 0) {
        v42 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v43 = *(uint64_u *)g_1487676b0;
        v44 = (uint64_t)v42 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v44 != v43) {
            *(uint64_u *)v44 = v43;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(uint16_u *)&g_1487675a2;
    if (v45 != 0) {
        v46 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v47 = *(uint64_u *)g_1487676d8;
        v48 = (uint64_t)v46 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v48 != v47) {
            *(uint64_u *)v48 = v47;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
        }
    }
    v49 = *(ptr_u *)(*(uint64_u *)&g_148d59c50 + 8);
    v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v51 = v50->f0x8_8;
    if (v49 == NULL) {
        v52 = v51;
    } else {
        if (v51 == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v53 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v53->f0x121a4_8 = 1;
            *(uint32_u *)local_180 = 0xffffffff;
            *(uint16_u *)&local_180[4] = 0xffff;
            sub_144dbce00(v53, 0, v49, local_180, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = *(uint16_u *)&g_1487675ba;
        if (v54 != 0) {
            v55 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v56 = v49->f0x28_64;
            v57 = (uint32_t)v54 >> 2;
            v58 = (uint64_t)v55 + (v57 << 3) + 64;
            if (*(uint64_u *)v58 != v56) {
                *(uint64_u *)v58 = v56;
                v55->f0x20_64 = v55->f0x20_64 | ((uint64_t)1 << ((uint8_t)v54 & 3));
                sub_144d9dcb0(v55, v54, 0);
                *(uint16_u *)((void *)v55 + (v57 << 1) + 0x6200) = 0;
            }
        }
        *(uint64_u *)&local_168[160] = v_sitof32x4(v_zext16to32x4((uint64_t)v49->f0x38_32));
        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v52 = v59->f0x8_8;
    }
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
    if (v52 == 0) {
        sub_1455db994();
    }
    v60 = *(uint16_u *)&g_1487674f0;
    if (v60 != 0) {
        v61 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v62 = (uint32_t)v60 >> 2;
        sub_144da8e20(v61, v60, sub_144e3d460(v61, v60, local_168, 240));
        *(uint16_u *)((void *)v61 + (v62 << 1) + 0x70c0) = 0;
    }
    v63 = *(ptr_u *)&g_148767580;
    v64 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    v66 = v9 + 15;
    v67 = v10 + 15;
    v68 = v63->f0xc70_64 + (uint64_t)((*(uint32_u *)(v63->f0xc68_64 + (v64 << 2)) >> 15) & 0x1ff) * 24;
    v65->f0x12298_64 = v68;
    v69 = *(ptr_u *)(v63->f0xc60_64 + ((uint64_t)*(uint8_t *)(v68 + 5) << 3));
    v70 = (struct s_14146a770_62 *)v65->f0x10_64;
    if (v70 != v69) {
        if (v69 == NULL || v70 == NULL) {
            v71 = 0x700002f0ff;
        } else {
            v72 = (void *)v70->f0xe8_64;
            if (v72 == NULL) {
                v73 = 4113;
            } else {
                v74 = (void *)v69->f0xe8_64;
                if (v74 == NULL) {
                    v73 = 4113;
                } else if (*(uint64_u *)v72 != *(uint64_u *)v74) {
                    v73 = 4113;
                } else if (v69->f0x108_8 != v70->f0x108_8) {
                    v73 = 4113;
                } else {
                    v73 = 0;
                }
            }
            v75 = (void *)v70->f0xf0_64;
            if (v75 == NULL) {
                v73 = v73 | 0x2022;
            } else {
                v76 = (void *)v69->f0xf0_64;
                if (v76 == NULL) {
                    v73 = v73 | 0x2022;
                } else if (*(uint64_u *)v75 != *(uint64_u *)v76) {
                    v73 = v73 | 0x2022;
                } else if (v69->f0x109_8 != v70->f0x109_8) {
                    v73 = v73 | 0x2022;
                }
            }
            v77 = (void *)v70->f0xf8_64;
            if (v77 == NULL) {
                v73 = v73 | 0x4044;
            } else {
                v78 = (void *)v69->f0xf8_64;
                if (v78 == NULL) {
                    v73 = v73 | 0x4044;
                } else if (*(uint64_u *)v77 != *(uint64_u *)v78) {
                    v73 = v73 | 0x4044;
                } else if (v69->f0x10a_8 != v70->f0x10a_8) {
                    v73 = v73 | 0x4044;
                }
            }
            v79 = (void *)v70->f0x100_64;
            if (v79 == NULL) {
                v80 = v73 | 0x8088;
                v71 = v80 | 0x20000;
            } else {
                v81 = (void *)v69->f0x100_64;
                if (v81 == NULL) {
                    v73 = v73 | 0x8088;
                } else if (*(uint64_u *)v79 != *(uint64_u *)v81) {
                    v73 = v73 | 0x8088;
                } else if (v69->f0x10b_8 != v70->f0x10b_8) {
                    v73 = v73 | 0x8088;
                }
                v71 = v73 | 0x20000;
            }
        }
        v65->f0x10_64 = (uint64_t)v69;
        v65->f0x20_64 = v65->f0x20_64 | v71;
    }
    v82 = v66 >> 4;
    v83 = v67 >> 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v65 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    }
    v65->f0x121a4_8 = 1;
    sub_140056a20(v65, v82, v83, 1);
    if ((*(uint32_u *)v65->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v65) != 0) {
            v84 = (void *)v65->f0x12198_64;
            while ((*(uint32_u *)v84 & 0xe000000) != 0x2000000) {
                sub_140037a50(v84, 0, 1);
            }
            sub_140056cb0(v65, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = (struct s_14146a770_45 *)v4->f0x8_64;
    v86 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    if ((v85->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v85->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b108;
        v86->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        v87 = (uint64_t)local_180;
    } else {
        if ((uint16_t)(v85->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b108;
        *(uint16_u *)&local_180[4] = v4->f0x16_16;
        *(uint32_u *)local_180 = v4->f0x12_32;
        v86->f0x121a4_8 = 1;
        v87 = (uint64_t)local_180;
    }
    sub_144dbce00(v86, 0, v85, v87, 259);
L_b108:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v88 = *(ptr_u *)g_1487676b0;
    v89 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    v90 = (struct s_14146a770_67 *)v88->f0x8_64;
    if ((uint16_t)((uint32_t)v90->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v90->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b116;
        v89->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        v91 = (uint64_t)local_180;
    } else {
        if ((uint16_t)((uint32_t)v90->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b116;
        *(uint16_u *)&local_180[4] = v88->f0x16_16;
        *(uint32_u *)local_180 = v88->f0x12_32;
        v89->f0x121a4_8 = 1;
        v91 = (uint64_t)local_180;
    }
    sub_144dbce00(v89, 0, v90, v91, 259);
L_b116:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v92 = *(ptr_u *)g_1487676d8;
    v93 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    v94 = (struct s_14146a770_70 *)v92->f0x8_64;
    if ((uint16_t)((uint32_t)v94->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v94->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b124;
        v93->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        v95 = (uint64_t)local_180;
    } else {
        if ((uint16_t)((uint32_t)v94->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b124;
        *(uint16_u *)&local_180[4] = v92->f0x16_16;
        *(uint32_u *)local_180 = v92->f0x12_32;
        v93->f0x121a4_8 = 1;
        v95 = (uint64_t)local_180;
    }
    sub_144dbce00(v93, 0, v94, v95, 259);
L_b124:
    v96 = *(uint32_u *)&g_148767710;
    if (v96 < 2) {
        v97 = v96;
    } else {
        *(uint64_u *)&local_180[16] = v96;
        v98 = 1;
        do {
            v99 = v98 << 3;
            v100 = *(ptr_u *)(g_1487675b8 + v99);
            v101 = *(ptr_u *)(g_1487675c0 + v99);
            v102 = *(ptr_u *)(g_148767660 + v99);
            v103 = (struct s_14146a770_74 *)v100->f0x8_64;
            v104 = (v100->f0x12_8 >> 1) & 0xf;
            v105 = lshr32((uint32_t)v103->f0x38_16, v104);
            v106 = lshr32((uint32_t)v103->f0x3a_16, v104);
            v107 = v105 + (v105 == 0);
            v108 = v106 + (v106 == 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v103 = (struct s_14146a770_74 *)v100->f0x8_64;
            }
            v109 = *(uint16_u *)&g_14876758c;
            if (v109 != 0) {
                v110 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                v111 = v103->f0x28_64;
                v112 = (uint32_t)v109 >> 2;
                v113 = (uint64_t)v110 + (v112 << 3) + 64;
                if (*(uint64_u *)v113 != v111) {
                    *(uint64_u *)v113 = v111;
                    v110->f0x20_64 = v110->f0x20_64 | ((uint64_t)1 << ((uint8_t)v109 & 3));
                    sub_144d9dcb0(v110, v109, 0);
                    *(uint16_u *)((void *)v110 + (v112 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v114 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v115 = *(uint16_u *)&g_14876758e;
            v116 = *(ptr_u *)(g_148767608 + v99);
            if (v116 == NULL) {
                v117 = 0;
            } else {
                v117 = *(uint64_u *)(v116->f0x8_64 + 40);
            }
            if (v115 != 0) {
                v118 = (uint32_t)v115 >> 2;
                v119 = (uint64_t)v114 + (v118 << 3) + 64;
                if (*(uint64_u *)v119 != v117) {
                    *(uint64_u *)v119 = v117;
                    v114->f0x20_64 = v114->f0x20_64 | ((uint64_t)1 << ((uint8_t)v115 & 3));
                    sub_144d9dcb0(v114, v115, 0);
                    *(uint16_u *)((void *)v114 + (v118 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v120 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v121 = *(uint16_u *)&g_148767590;
            v122 = *(ptr_u *)(g_148767630 + v99);
            if (v122 == NULL) {
                v123 = 0;
            } else {
                v123 = *(uint64_u *)(v122->f0x8_64 + 40);
            }
            if (v121 != 0) {
                v124 = (uint32_t)v121 >> 2;
                v125 = (uint64_t)v120 + (v124 << 3) + 64;
                if (*(uint64_u *)v125 != v123) {
                    *(uint64_u *)v125 = v123;
                    v120->f0x20_64 = v120->f0x20_64 | ((uint64_t)1 << ((uint8_t)v121 & 3));
                    sub_144d9dcb0(v120, v121, 0);
                    *(uint16_u *)((void *)v120 + (v124 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v126 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            *(uint16_u *)&local_180[12] = v102->f0x16_16;
            *(uint32_u *)&local_180[8] = v102->f0x12_32;
            v127 = (struct s_14146a770_83 *)v102->f0x8_64;
            if (v127 != NULL && (uint16_t)(v127->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v126->f0x121a4_8 = 1;
                v128 = *(uint16_u *)&local_180[12];
                *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
                *(uint16_u *)&local_180[4] = v128;
                sub_144dbce00(v126, 1, v127, local_180, 261);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v129 = v99 + (uint64_t)g_1487676b0;
            v130 = *(ptr_u *)v129;
            v131 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            *(uint16_u *)&local_180[12] = v130->f0x16_16;
            *(uint32_u *)&local_180[8] = v130->f0x12_32;
            v132 = (struct s_14146a770_86 *)v130->f0x8_64;
            if (v132 != NULL && (uint16_t)(v132->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v131->f0x121a4_8 = 1;
                v133 = *(uint16_u *)&local_180[12];
                *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
                *(uint16_u *)&local_180[4] = v133;
                sub_144dbce00(v131, 1, v132, local_180, 261);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v134 = v99 + (uint64_t)g_1487676d8;
            v135 = *(ptr_u *)v134;
            v136 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            *(uint16_u *)&local_180[12] = v135->f0x16_16;
            *(uint32_u *)&local_180[8] = v135->f0x12_32;
            v137 = (struct s_14146a770_89 *)v135->f0x8_64;
            if (v137 != NULL && (uint16_t)(v137->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v136->f0x121a4_8 = 1;
                v138 = *(uint16_u *)&local_180[12];
                *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
                *(uint16_u *)&local_180[4] = v138;
                sub_144dbce00(v136, 1, v137, local_180, 261);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v139 = *(uint16_u *)&g_14876759e;
            if (v139 != 0) {
                v140 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                v141 = (uint64_t)v140 + ((uint64_t)((uint32_t)v139 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v141 != (uint64_t)v102) {
                    *(ptr_u *)v141 = v102;
                    v140->f0x20_64 = v140->f0x20_64 | ((uint64_t)16 << ((uint8_t)v139 & 3));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v142 = *(uint16_u *)&g_1487675a0;
            if (v142 != 0) {
                v143 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                v144 = *(uint64_u *)v129;
                v145 = (uint64_t)v143 + ((uint64_t)((uint32_t)v142 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v145 != v144) {
                    *(uint64_u *)v145 = v144;
                    v143->f0x20_64 = v143->f0x20_64 | ((uint64_t)16 << ((uint8_t)v142 & 3));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v146 = *(uint16_u *)&g_1487675a2;
            if (v146 != 0) {
                v147 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                v148 = *(uint64_u *)v134;
                v149 = (uint64_t)v147 + ((uint64_t)((uint32_t)v146 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v149 != v148) {
                    *(uint64_u *)v149 = v148;
                    v147->f0x20_64 = v147->f0x20_64 | ((uint64_t)16 << ((uint8_t)v146 & 3));
                }
            }
            v150 = v_sitof32x4(insert128(insert128(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v101->f0x8_64 + 56), (uint64_t)(((uint32_t)v101->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))), v107, 64, 32), v108, 96, 32));
            *(uint128_t *)&local_168[48] = v150;
            *(uint64_u *)&local_168[32] = 0;
            *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v151 = *(uint16_u *)&g_1487674f0;
            if (v151 != 0) {
                v152 = (struct s_14146a770_40 *)v17->f0x12a8_64;
                v153 = (uint32_t)v151 >> 2;
                sub_144da8e20(v152, v151, sub_144e3d460(v152, v151, local_168, 240));
                *(uint16_u *)((void *)v152 + (v153 << 1) + 0x70c0) = 0;
            }
            v154 = *(ptr_u *)&g_148767580;
            v155 = *(uint8_t *)&g_148767588;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v156 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v157 = v154->f0xc70_64 + (uint64_t)((*(uint32_u *)(v154->f0xc68_64 + (v155 << 2)) >> 15) & 0x1ff) * 24;
            v156->f0x12298_64 = v157 + 48;
            v97 = *(uint64_u *)&local_180[16];
            v158 = *(ptr_u *)(v154->f0xc60_64 + ((uint64_t)*(uint8_t *)(v157 + 53) << 3));
            v159 = (struct s_14146a770_62 *)v156->f0x10_64;
            if (v159 != v158) {
                if (v158 == NULL || v159 == NULL) {
                    v160 = 0x700002f0ff;
                } else {
                    v161 = (void *)v159->f0xe8_64;
                    if (v161 == NULL) {
                        v162 = 4113;
                    } else {
                        v163 = (void *)v158->f0xe8_64;
                        if (v163 == NULL) {
                            v162 = 4113;
                        } else if (*(uint64_u *)v161 != *(uint64_u *)v163) {
                            v162 = 4113;
                        } else if (v158->f0x108_8 != v159->f0x108_8) {
                            v162 = 4113;
                        } else {
                            v162 = 0;
                        }
                    }
                    v164 = (void *)v159->f0xf0_64;
                    if (v164 == NULL) {
                        v162 = v162 | 0x2022;
                    } else {
                        v165 = (void *)v158->f0xf0_64;
                        if (v165 == NULL) {
                            v162 = v162 | 0x2022;
                        } else if (*(uint64_u *)v164 != *(uint64_u *)v165) {
                            v162 = v162 | 0x2022;
                        } else if (v158->f0x109_8 != v159->f0x109_8) {
                            v162 = v162 | 0x2022;
                        }
                    }
                    v166 = (void *)v159->f0xf8_64;
                    if (v166 == NULL) {
                        v162 = v162 | 0x4044;
                    } else {
                        v167 = (void *)v158->f0xf8_64;
                        if (v167 == NULL) {
                            v162 = v162 | 0x4044;
                        } else if (*(uint64_u *)v166 != *(uint64_u *)v167) {
                            v162 = v162 | 0x4044;
                        } else if (v158->f0x10a_8 != v159->f0x10a_8) {
                            v162 = v162 | 0x4044;
                        }
                    }
                    v168 = (void *)v159->f0x100_64;
                    if (v168 == NULL) {
                        v169 = v162 | 0x8088;
                        v160 = v169 | 0x20000;
                    } else {
                        v170 = (void *)v158->f0x100_64;
                        if (v170 == NULL) {
                            v162 = v162 | 0x8088;
                        } else if (*(uint64_u *)v168 != *(uint64_u *)v170) {
                            v162 = v162 | 0x8088;
                        } else if (v158->f0x10b_8 != v159->f0x10b_8) {
                            v162 = v162 | 0x8088;
                        }
                        v160 = v162 | 0x20000;
                    }
                }
                v156->f0x10_64 = (uint64_t)v158;
                v156->f0x20_64 = v156->f0x20_64 | v160;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v156 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            }
            v156->f0x121a4_8 = 1;
            sub_140056a20(v156, (v107 + 15) >> 4, (v108 + 15) >> 4, 1);
            if ((*(uint32_u *)v156->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v156) != 0) {
                    v171 = (void *)v156->f0x12198_64;
                    while ((*(uint32_u *)v171 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v171, 0, 1);
                    }
                    sub_140056cb0(v156, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v172 = (struct s_14146a770_83 *)v102->f0x8_64;
            v173 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            if ((v172->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v172->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b221;
                v173->f0x121a4_8 = 1;
                *(uint32_u *)local_180 = 0xffffffff;
                *(uint16_u *)&local_180[4] = 0xffff;
            } else {
                if ((uint16_t)(v172->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b221;
                *(uint16_u *)&local_180[4] = v102->f0x16_16;
                *(uint32_u *)local_180 = v102->f0x12_32;
                v173->f0x121a4_8 = 1;
            }
            sub_144dbce00(v173, 0, v172, local_180, 259);
        L_b221:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v174 = *(ptr_u *)v129;
            v175 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v176 = (struct s_14146a770_101 *)v174->f0x8_64;
            if ((uint16_t)((uint32_t)v176->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v176->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b229;
                v175->f0x121a4_8 = 1;
                *(uint32_u *)local_180 = 0xffffffff;
                *(uint16_u *)&local_180[4] = 0xffff;
            } else {
                if ((uint16_t)((uint32_t)v176->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b229;
                *(uint16_u *)&local_180[4] = v174->f0x16_16;
                *(uint32_u *)local_180 = v174->f0x12_32;
                v175->f0x121a4_8 = 1;
            }
            sub_144dbce00(v175, 0, v176, local_180, 259);
        L_b229:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v177 = *(ptr_u *)v134;
            v178 = (struct s_14146a770_40 *)v17->f0x12a8_64;
            v179 = (struct s_14146a770_104 *)v177->f0x8_64;
            if ((uint16_t)((uint32_t)v179->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v179->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b237;
                v178->f0x121a4_8 = 1;
                *(uint32_u *)local_180 = 0xffffffff;
                *(uint16_u *)&local_180[4] = 0xffff;
            } else {
                if ((uint16_t)((uint32_t)v179->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b237;
                *(uint16_u *)&local_180[4] = v177->f0x16_16;
                *(uint32_u *)local_180 = v177->f0x12_32;
                v178->f0x121a4_8 = 1;
            }
            sub_144dbce00(v178, 0, v179, local_180, 259);
        continue_b237:
            v98 = v98 + 1;
        } while (v98 != v97);
    }
    v180 = *(ptr_u *)&g_148767518;
    v181 = (uint64_t)((uint32_t)v97 - 1) << 3;
    v182 = *(ptr_u *)(g_1487675c0 + v181);
    v183 = *(ptr_u *)&g_148767520;
    v184 = (struct s_14146a770_108 *)v182->f0x8_64;
    *(uint32_u *)&local_180[16] = v182->f0x12_8;
    v185 = v184->f0x38_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v186 = *(ptr_u *)(g_148767610 + v181);
    v187 = *(uint16_u *)&g_14876758e;
    if (v186 == NULL) {
        v188 = 0;
    } else {
        v188 = *(uint64_u *)(v186->f0x8_64 + 40);
    }
    if (v187 != 0) {
        v189 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v190 = (uint32_t)v187 >> 2;
        v191 = (uint64_t)v189 + (v190 << 3) + 64;
        if (*(uint64_u *)v191 != v188) {
            *(uint64_u *)v191 = v188;
            v189->f0x20_64 = v189->f0x20_64 | ((uint64_t)1 << ((uint8_t)v187 & 3));
            sub_144d9dcb0(v189, v187, 0);
            *(uint16_u *)((void *)v189 + (v190 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v192 = *(uint16_u *)&g_148767590;
    v193 = *(ptr_u *)(g_148767638 + v181);
    if (v193 == NULL) {
        v194 = 0;
    } else {
        v194 = *(uint64_u *)(v193->f0x8_64 + 40);
    }
    if (v192 != 0) {
        v195 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v196 = (uint32_t)v192 >> 2;
        v197 = (uint64_t)v195 + (v196 << 3) + 64;
        if (*(uint64_u *)v197 != v194) {
            *(uint64_u *)v197 = v194;
            v195->f0x20_64 = v195->f0x20_64 | ((uint64_t)1 << ((uint8_t)v192 & 3));
            sub_144d9dcb0(v195, v192, 0);
            *(uint16_u *)((void *)v195 + (v196 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v198 = *(uint16_u *)&g_14876758c;
    if (v198 != 0) {
        v199 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v200 = (uint32_t)v198 >> 2;
        v201 = *(uint64_u *)(v182->f0x8_64 + 40);
        v202 = (uint64_t)v199 + (v200 << 3) + 64;
        if (*(uint64_u *)v202 != v201) {
            *(uint64_u *)v202 = v201;
            v199->f0x20_64 = v199->f0x20_64 | ((uint64_t)1 << ((uint8_t)v198 & 3));
            sub_144d9dcb0(v199, v198, 0);
            *(uint16_u *)((void *)v199 + (v200 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v203 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    *(uint16_u *)&local_180[12] = v183->f0x16_16;
    *(uint32_u *)&local_180[8] = v183->f0x12_32;
    v204 = (struct s_14146a770_117 *)v183->f0x8_64;
    if (v204 != NULL && (uint16_t)(v204->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v203->f0x121a4_8 = 1;
        v205 = *(uint16_u *)&local_180[12];
        *(uint32_u *)local_180 = *(uint32_u *)&local_180[8];
        *(uint16_u *)&local_180[4] = v205;
        sub_144dbce00(v203, 1, v204, local_180, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v206 = *(uint16_u *)&g_14876759e;
    if (v206 != 0) {
        v207 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v208 = (uint64_t)v207 + ((uint64_t)((uint32_t)v206 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v208 != (uint64_t)v183) {
            *(ptr_u *)v208 = v183;
            v207->f0x20_64 = v207->f0x20_64 | ((uint64_t)16 << ((uint8_t)v206 & 3));
        }
    }
    v209 = (*(uint32_u *)&local_180[16] >> 1) & 0xf;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v210 = *(uint16_u *)&g_1487675a0;
    if (v210 != 0) {
        v211 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v212 = (uint64_t)v211 + ((uint64_t)((uint32_t)v210 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v212 != 0) {
            *(uint64_u *)v212 = 0;
            v211->f0x20_64 = v211->f0x20_64 | ((uint64_t)16 << ((uint8_t)v210 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v213 = *(uint16_u *)&g_1487675a2;
    if (v213 != 0) {
        v214 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v215 = (uint64_t)v214 + ((uint64_t)((uint32_t)v213 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v215 != 0) {
            *(uint64_u *)v215 = 0;
            v214->f0x20_64 = v214->f0x20_64 | ((uint64_t)16 << ((uint8_t)v213 & 3));
        }
    }
    v216 = (struct s_14146a770_121 *)v180->f0x8_64;
    v217 = (v180->f0x12_8 >> 1) & 0xf;
    v218 = lshr32((uint32_t)v216->f0x3a_16, v217);
    v219 = lshr32((uint32_t)v216->f0x38_16, v217);
    *(uint128_t *)&local_168[48] = v_sitof32x4(insert128(insert128(pshufb(v_umax16x8(v_lshr16x8(v185, (uint64_t)v209), u128(0x1000100010001, 0x1000100010001)), u128(0x8080030280800100, 0x8080030280800100)), v219 + (v219 == 0), 0, 32), v218 + (v218 == 0), 32, 32));
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v220 = *(uint16_u *)&g_1487674f0;
    if (v220 != 0) {
        v221 = (struct s_14146a770_40 *)v17->f0x12a8_64;
        v222 = (uint32_t)v220 >> 2;
        sub_144da8e20(v221, v220, sub_144e3d460(v221, v220, local_168, 240));
        *(uint16_u *)((void *)v221 + (v222 << 1) + 0x70c0) = 0;
    }
    v223 = *(ptr_u *)&g_148767580;
    v224 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v225 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    v226 = v223->f0xc70_64 + (uint64_t)((*(uint32_u *)(v223->f0xc68_64 + (v224 << 2)) >> 15) & 0x1ff) * 24;
    v225->f0x12298_64 = v226 + 72;
    v227 = *(ptr_u *)(v223->f0xc60_64 + ((uint64_t)*(uint8_t *)(v226 + 77) << 3));
    v228 = (struct s_14146a770_62 *)v225->f0x10_64;
    if (v228 != v227) {
        if (v227 == NULL || v228 == NULL) {
            v229 = 0x700002f0ff;
        } else {
            v230 = (void *)v228->f0xe8_64;
            if (v230 == NULL) {
                v231 = 4113;
            } else {
                v232 = (void *)v227->f0xe8_64;
                if (v232 == NULL) {
                    v231 = 4113;
                } else if (*(uint64_u *)v230 != *(uint64_u *)v232) {
                    v231 = 4113;
                } else if (v227->f0x108_8 != v228->f0x108_8) {
                    v231 = 4113;
                } else {
                    v231 = 0;
                }
            }
            v233 = (void *)v228->f0xf0_64;
            if (v233 == NULL) {
                v231 = v231 | 0x2022;
            } else {
                v234 = (void *)v227->f0xf0_64;
                if (v234 == NULL) {
                    v231 = v231 | 0x2022;
                } else if (*(uint64_u *)v233 != *(uint64_u *)v234) {
                    v231 = v231 | 0x2022;
                } else if (v227->f0x109_8 != v228->f0x109_8) {
                    v231 = v231 | 0x2022;
                }
            }
            v235 = (void *)v228->f0xf8_64;
            if (v235 == NULL) {
                v231 = v231 | 0x4044;
            } else {
                v236 = (void *)v227->f0xf8_64;
                if (v236 == NULL) {
                    v231 = v231 | 0x4044;
                } else if (*(uint64_u *)v235 != *(uint64_u *)v236) {
                    v231 = v231 | 0x4044;
                } else if (v227->f0x10a_8 != v228->f0x10a_8) {
                    v231 = v231 | 0x4044;
                }
            }
            v237 = (void *)v228->f0x100_64;
            if (v237 == NULL) {
                v238 = v231 | 0x8088;
                v229 = v238 | 0x20000;
            } else {
                v239 = (void *)v227->f0x100_64;
                if (v239 == NULL) {
                    v231 = v231 | 0x8088;
                } else if (*(uint64_u *)v237 != *(uint64_u *)v239) {
                    v231 = v231 | 0x8088;
                } else if (v227->f0x10b_8 != v228->f0x10b_8) {
                    v231 = v231 | 0x8088;
                }
                v229 = v231 | 0x20000;
            }
        }
        v225->f0x10_64 = (uint64_t)v227;
        v225->f0x20_64 = v225->f0x20_64 | v229;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v225 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    }
    v225->f0x121a4_8 = 1;
    sub_140056a20(v225, 1, 1, 1);
    if ((*(uint32_u *)v225->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v225) != 0) {
            v240 = (void *)v225->f0x12198_64;
            while ((*(uint32_u *)v240 & 0xe000000) != 0x2000000) {
                sub_140037a50(v240, 0, 1);
            }
            sub_140056cb0(v225, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v241 = (struct s_14146a770_117 *)v183->f0x8_64;
    v242 = (struct s_14146a770_40 *)v17->f0x12a8_64;
    if ((v241->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v241->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v242->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        v243 = (uint64_t)local_180;
    } else {
        if ((uint16_t)((uint32_t)v241->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_180[4] = v183->f0x16_16;
        *(uint32_u *)local_180 = v183->f0x12_32;
        v242->f0x121a4_8 = 1;
        v243 = (uint64_t)local_180;
    }
    sub_144dbce00(v242, 0, v241, v243, 259);
    return;
}
