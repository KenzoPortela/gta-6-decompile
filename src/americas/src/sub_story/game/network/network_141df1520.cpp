#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_141d0cc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/streaming/streaming_141db3cd0.h"
#include "americas/src/sub_story/game/network/network_141df12e0.h"
#include "americas/src/sub_story/game/network/network_141df13e0.h"
#include "americas/src/sub_story/game/peds/peds_142073fd0.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145c50fc0.h"
#include "americas/src/sub_story/game/task/ai_145c5bf10.h"
#include "americas/src/sub_story/game/task/ai_145d9f5c0.h"
#include "americas/src/sub_story/game/stats/stats_145ef7920.h"
#include "americas/src/sub_story/game/peds/peds_145ef7a80.h"
#include "americas/src/sub_story/game/task/ai_145eface0.h"
#include "americas/src/sub_story/game/peds/peds_145f3c860.h"

void class_146527878::sub_141df1520()
{
    uint64_t v1, v13, v16, v17, v18, v21, v22, v39, v41, v50, v55, v60, v64, v66, v69, v70;
    void *v2, *v10, *v12, *v20, *v32, *v34, *v36, *v38, *v45, *v47, *v52, *v53, *v61;
    struct s_141df1520_32 *v3, *v4, *v58;
    uint16_t v5, v7;
    struct s_141d4f830_0 *v6;
    uint32_t v8, v9, v11, v30, v31, v33, v35, v37, v42, v43, v44, v46, v48, v49, v51, v56, v57;
    v256_t v14, v15, v19, v23, v24, v25, v26, v27, v29;
    uint128_t v28, v54;
    uint8_t v40;
    struct class_14659e650 *v59;
    struct s_141df1520_33 *v62;
    int32_t v63;
    int64_t v65, v67;
    struct s_141df1520_34 *v68;
    struct s_14056eb30_0 *v71;
    uint64_t local_180;
    uint8_t local_178[144];
    uint8_t local_e8[64];

    if (this->f0x589_8 != 0) {
        return;
    }
    sub_145d9f5c0(((struct s_1400601e0_33 *)(((char *)((void *)this)) + 0x1ca98)));
    sub_145c50fc0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca68)));
    sub_145c5bf10(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)));
    if (this->f0x1caa0_8 == 1) {
        v1 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), this->f0x1ca9c_32);
        if (v1 != 0) {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                v3 = ((struct s_14045dcd0_32 *)(*(ptr_u *)v2));
                if (v3 != NULL) {
                    this->f0x8_64 = (uint64_t)v3;
                    if (v3->f0x18_8 != 0) {
                        v4 = v3;
                    } else {
                        v5 = v3->f0x28_16;
                        if (v5 == 0) {
                            v4 = v3;
                        } else {
                            v6 = (struct s_141d4f830_0 *)v3->f0x20_64;
                            sub_141d4f830(v6, ((struct s_141402fa0_32 *)(((char *)((void *)v6)) + ((uint64_t)v5 << 3))), v5);
                            v4 = (struct s_141df1520_32 *)this->f0x8_64;
                        }
                        v3->f0x18_8 = 1;
                    }
                    v7 = v4->f0x10_16;
                    v8 = this->f0x2c_32;
                    if (v8 < v7) {
                        if (this->f0x28_32 >= v7) {
                            v9 = v8;
                            v10 = (void *)this->f0x30_64;
                        } else {
                            v10 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
                            v11 = this->f0x2c_32;
                            if (v11 != 0) {
                                v12 = (void *)this->f0x30_64;
                                if (v11 != 1) {
                                    memcpy(v10, v12, (uint64_t)v11 << 2);
                                } else {
                                    *(uint32_u *)v10 = *(uint32_u *)v12;
                                }
                            }
                            v13 = this->f0x30_64;
                            if (v13 != 0) {
                                sub_144d9c130(v13);
                            }
                            this->f0x30_64 = (uint64_t)v10;
                            this->f0x28_32 = v7;
                            v9 = this->f0x2c_32;
                        }
                        if (v9 != v7) {
                            v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                            v15 = v_eq32x8(v14, v14);
                            v16 = (uint64_t)v9 << 2;
                            v17 = ((uint64_t)v7 << 2) - v16 - 4;
                            v18 = ((v17 >> 2) + 8) & 0xfffffffffffffff8;
                            v19 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v20 = ((char *)(v10)) + v16;
                            v21 = 0;
                            do {
                                v22 = v21 + 8;
                                v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                                v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)((uint64_t)v20 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v15);
                                v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                                v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v15);
                                v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
                                v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v20,   u128(0x3fffff003fffff, 0x3fffff003fffff),   trunc128_256(v29),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v29, 128));
                                v20 = ((char *)(v20)) + 32;
                                v21 = v22;
                            } while (v18 != v21);
                        }
                    }
                    this->f0x2c_32 = v7;
                    if (this->f0x44_32 < v7) {
                        v30 = this->f0x40_32;
                        v31 = (uint32_t)((uint64_t)v7 + 31) >> 5;
                        if (v31 > v30) {
                            v32 = (void *)sub_144f97130(v31 << 2);
                            if (v30 == 0) {
                                v33 = 0;
                            } else {
                                v34 = (void *)this->f0x38_64;
                                memcpy(v32, v34, (uint64_t)v30 << 2);
                                if (v34 == NULL) {
                                    v33 = v30;
                                } else {
                                    sub_144d9c130(((uint64_t)(v34)));
                                    v33 = this->f0x40_32;
                                }
                            }
                            v35 = (v31 - v33) << 2;
                            v36 = ((char *)(v32)) + ((uint64_t)v33 << 2);
                            if (v35 != 4) {
                                memset(v36, 0, v35);
                            } else {
                                *(uint32_u *)v36 = 0;
                            }
                            this->f0x40_32 = v31;
                            this->f0x38_64 = (uint64_t)v32;
                        }
                        this->f0x44_32 = v7;
                    }
                    this->f0xb0_32 = v7;
                    if (v3->f0x10_16 == 0) {
                        v37 = 0;
                    } else {
                        v38 = ((char *)((void *)this)) + 0x1ca50;
                        local_180 = (uint64_t)this + 0x1ca54;
                        v39 = 0;
                        v40 = 0;
                        v37 = 0;
                        do {
                            sub_1410d6400();
                            v41 = v3->f0x8_64 + (v39 << 6);
                            v42 = *(uint32_u *)(v41 + 32);
                            v43 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v42 % *(uint32_u *)&g_14924f8e8) << 2));
                            if (v43 == -1) {
                                v44 = 0x3fffff;
                            } else {
                                v45 = *(ptr_u *)&g_14924f8d0;
                                v46 = v43;
                                for (;;) {
                                    v47 = ((char *)(v45)) + (uint64_t)v46 * 12;
                                    if (*(uint32_u *)v47 == v42) break;
                                    v48 = *(uint32_u *)(((char *)(v47)) + 8);
                                    if (v48 == -1) {
                                        v44 = 0x3fffff;
                                        goto L_b37;
                                    }
                                    v46 = v48;
                                }
                                v49 = *(uint32_u *)(((char *)(v47)) + 4);
                                if (v49 == -1) {
                                    v44 = 0x3fffff;
                                } else {
                                    v44 = ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | (v49 & 0x3fffff);
                                }
                            }
                        L_b37:
                            *(uint32_u *)(this->f0x30_64 + (v39 << 2)) = v44;
                            if (*(uint64_u *)(v41 + 40) == 0) {
                                if ((int64_t)v39 < (int32_t)this->f0xb0_32) {
                                    this->f0xb0_32 = v39;
                                }
                                v50 = this->f0x38_64 + ((uint64_t)((uint32_t)v39 >> 5) << 2);
                                v51 = atomic_or32(v50, (uint32_t)1 << ((uint8_t)v39 & 0x1f));
                                if ((v40 & 1) == 0) {
                                    v52 = (void *)(v41 + 16);
                                    v53 = (void *)local_180;
                                    v54 = v_fsub32x4(*(uint128_t *)v52, *(uint128_u *)v41);
                                    *(uint128_t *)(((char *)((void *)this)) + 0x1ca30) = v_fmul32x4(v54, u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    *(uint128_t *)(((char *)((void *)this)) + 0x1ca40) = v54;
                                    *(uint128_t *)(((char *)((void *)this)) + 0x1ca20) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v52, *(uint128_u *)v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    sub_14045da40(*(uint32_u *)(v41 + 48), v38, v53);
                                }
                                v40 = 1;
                            } else {
                                v55 = this->f0x38_64 + ((uint64_t)((uint32_t)v39 >> 5) << 2);
                                v56 = atomic_and32(v55, rol32(0xfffffffe, (uint8_t)v39 & 0x1f));
                            }
                            v57 = *(uint32_u *)(v41 + 48);
                            v37 = v57 > v37 ? v57 : v37;
                            v39 = v39 + 1;
                        } while (v39 < v3->f0x10_16);
                    }
                    sub_145eface0(v37);
                    goto L_b9;
                }
            }
        }
    }
    v58 = (struct s_141df1520_32 *)sub_144f97130(48);
    if (v58 != NULL) {
        v58->f0x0_32 = 0xffffffff;
        v58->f0x20_64 = 0;
        v58->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)v58)) + 4) = 0;
        v58->f0x18_8 = 1;
    }
    this->f0x20_64 = (uint64_t)v58;
    this->f0x8_64 = (uint64_t)v58;
L_b9:
    v59 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfe530));
    if (v59 != NULL) {
        v59->f0x78_8 = v59->f0x78_8 | 0x40;
        *(uint64_u *)&local_178[8] = 0;
        sub_145f3c860(&local_178[8]);
        *(uint64_u *)local_178 = 0;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RemoveFromStore",   &v60);
        v61 = (void *)sub_144f97130(16);
        *(uint128_u *)v61 = *(uint128_u *)local_178;
        ((struct class_14659e650 *)(v59))->sub_141db3cd0((uint32_t)v60, v61);
    }
    this->sub_141df13e0();
    v62 = ((struct s_141df1520_33 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_e8)), 0, 0);
    *(uint64_u *)&local_e8[29] = 0;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint32_u *)&local_e8[37] = 1;
    *(uint8_t *)&local_e8[41] = 1;
    *(uint64_u *)&local_e8[44] = 0;
    *(uint64_u *)&local_e8[56] = 0;
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
    v63 = v62->f0x4_32;
    *(uint32_u *)&local_e8[20] = v63;
    *(uint32_u *)&local_e8[16] = 88;
    v64 = (uint32_t)(~(v63 >> 31) & v63);
    v65 = v64 + 1;
    v66 = (v64 << 6) + (v64 << 7);
    for (;;) {
        v67 = v65 - 1;
        if (v65 < 2) {
            v68 = ((struct s_141df1520_34 *)(((char *)((void *)v62)) + 96));
            break;
        }
        v69 = v62->f0x8_64;
        v70 = v66 - 192;
        if (*(uint32_u *)(v69 + v66 - 48) == 88) {
            v68 = (struct s_141df1520_34 *)(v69 + v70);
            break;
        }
        v65 = v67;
        v66 = v70;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (v68->f0x94_32 != -1) {
        v71 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v71, v68, ((void *)(&g_14678d1bb))) != 0) {
            sub_143aa2b70(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v68, ((char *)((void *)this)) + 136);
        }
    }
    this->sub_145ef7920();
    this->sub_145ef7a80();
    if (this->f0x68a_16 == 0) {
        sub_142073fd0(((struct s_142073fd0_0 *)(((char *)((void *)this)) + 1664)), this->f0x688_16);
    }
    this->f0x589_8 = 1;
    sub_141d0cc00(); return;
}
