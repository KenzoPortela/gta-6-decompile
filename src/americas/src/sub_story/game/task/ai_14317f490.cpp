#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14317f490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/scene/scene_143091cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/peds/peds_143625420.h"
#include "americas/src/sub_story/game/peds/peds_1439aae70.h"
#include "americas/src/sub_story/game/peds/peds_143c96000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_145d08590.h"

void sub_14317f490(struct s_14317f490_0 *a1)
{
    struct s_14317f490_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v19, v20, v21, v22, v40, v46, v50, v51, v52;
    struct s_14317f490_33 *v3;
    void *v8, *v9, *v35, *v43, *v56;
    struct s_14317f490_34 *v10, *v14, *v17;
    uint64_t v11, v13, v16, v24, v25, v27, v28, v30, v31, v36, v38, v41, v48, v57, v60;
    struct s_14317f490_35 *v12, *v15, *v26, *v29;
    struct s_14317f490_36 *v18;
    struct s_14317fe70_0 *v23;
    struct s_140264ac0_0 *v32;
    struct s_14317f490_38 *v33;
    struct s_14317f490_39 *v34;
    struct s_140264ac0_0 *v37;
    struct s_140264ac0_0 *v39;
    struct s_140264ac0_0 *v42;
    struct s_14317f490_40 *v44;
    struct s_14317f490_42 *v45, *v54;
    struct s_1409c7720_0 *v47;
    struct s_140264ac0_0 *v49;
    struct s_14317f490_43 *v53;
    struct s_140439150_0 *v55;
    struct s_14317f490_44 *v58;
    struct s_14317ffd0_0 *v59;
    struct s_140264ac0_0 *v61;
    struct s_14317f490_45 *v62;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138;
    uint8_t local_129[117];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = (struct s_14317f490_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    v6 = v2 & 0xfffe0000;
    v7 = v5 & 0x7fe0000;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
    v10 = (struct s_14317f490_34 *)v1->f0x20_64;
    if (v10 == NULL) {
        v11 = v6;
    } else {
        v12 = (struct s_14317f490_35 *)v10->f0x8_64;
        if (v12 == NULL) {
            v11 = v6;
        } else {
            v13 = VCALL(v12, 3)(v12, v3, v6, v7);
            v14 = (struct s_14317f490_34 *)v1->f0x20_64;
            if (v13 == *(uint64_u *)&g_146ac2090) {
                if (v14 == NULL) {
                    v11 = __clobbered_r8;
                } else {
                    sub_14317fb50(v1->f0x38_32, ((struct s_14317fb50_1 *)(v14)));
                    v11 = __clobbered_r8;
                }
            } else {
                v15 = (struct s_14317f490_35 *)v14->f0x8_64;
                v16 = VCALL(v15, 3)(v15, v14);
                v17 = (struct s_14317f490_34 *)v1->f0x20_64;
                if (v16 == *(uint64_u *)&g_146ac2370) {
                    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v19 = (uint32_t)(((uint64_t)v9 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                    v17->f0x10_32 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                    v20 = *(uint32_u *)(a1->f0x8_64 + 96);
                    v21 = (uint32_t)(((uint64_t)v9 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                    v22 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000;
                    v23 = (struct s_14317fe70_0 *)sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(*(uint32_u *)(((char *)(v9)) + 156)))));
                    v24 = (uint64_t)local_129 & 0xfffffffffffffff0;
                    if (v24 != 0) {
                        *(uint32_u *)v24 = v20;
                    }
                    *(ptr_u *)&local_129[65] = (void *)sub_14317fce0;
                    *(ptr_u *)&local_129[73] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_129[81] = (void *)sub_140004380;
                    v25 = (uint64_t)local_99 & 0xfffffffffffffff0;
                    if (v25 != 0) {
                        *(ptr_u *)v25 = v17;
                        *(uint32_u *)(v25 + 8) = v22 | v21;
                    }
                    *(ptr_u *)&local_99[65] = (void *)sub_14317fd20;
                    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
                    *(ptr_u *)&local_99[73] = (void *)sub_1423b0af0;
                    sub_14317fe70(v23, ((struct s_14006be10_32 *)(local_a8)), ((struct s_14006be10_32 *)(&local_138)));
                    v1->f0x6e_8 = 1;
                    v11 = __clobbered_r8;
                } else {
                    v26 = (struct s_14317f490_35 *)v17->f0x8_64;
                    v27 = VCALL(v26, 3)(v26);
                    if (__builtin_expect(!!(v27 == *(uint64_u *)&g_146ac2198), 1)) {
                        if (v1->f0x6d_8 == 0) {
                            sub_14317ff60(((struct s_14317ff60_0 *)(sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(*(uint32_u *)(((char *)(v9)) + 156))))))));
                            v1->f0x6d_8 = 1;
                        }
                        if (__builtin_expect(!!(v1->f0x6c_8 != 0), 1)) {
                            v11 = __clobbered_r8;
                        } else {
                            v1->f0x6c_8 = 1;
                            if (v1->f0x70_32 == -1) {
                                sub_14342cce0(local_158, *(uint32_u *)(*(uint64_u *)(v1->f0x20_64 + 8) + 24));
                                sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
                                sub_140afa170(((struct s_140afa170_0 *)(&local_138)), local_158, 1, ((struct s_14048a690_39 *)(local_a8)), 0);
                                sub_140afa120(*(uint32_u *)(((char *)(v9)) + 156), ((char *)((void *)v1)) + 112, ((struct s_14007cb10_16 *)(&local_138)));
                                if (*(uint16_u *)&local_129[115] == 0) {
                                    v11 = __clobbered_r8;
                                } else {
                                    v28 = *(uint64_u *)&local_129[105];
                                    if (v28 == 0) {
                                        v11 = __clobbered_r8;
                                    } else {
                                        sub_144d9c130(v28);
                                        v11 = __clobbered_r8;
                                    }
                                }
                            } else {
                                v11 = __clobbered_r8;
                            }
                        }
                    } else {
                        v29 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(v1->f0x20_64 + 8)));
                        v30 = VCALL(v29, 3)(v29);
                        if (v30 != *(uint64_u *)&g_146ac25b0) {
                            v11 = __clobbered_r8;
                        } else {
                            v31 = sub_144e6ea40(*(uint32_u *)(((char *)(v9)) + 156));
                            if (v31 == 0) {
                                v11 = __clobbered_r8;
                            } else {
                                v32 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v31)));
                                local_138 = 1;
                                sub_140264ac0(v32, 0xea14c228, &local_138, 0x8000);
                                v1->f0x6f_8 = 1;
                                v11 = __clobbered_r8;
                            }
                        }
                    }
                }
            }
        }
    }
    v33 = (struct s_14317f490_38 *)v1->f0x28_64;
    if (v33 != NULL) {
        v34 = (struct s_14317f490_39 *)v33->f0x10_64;
        if (v34 != NULL && v34->f0x30_8 == 3) {
            v35 = ((char *)(v9)) + 156;
            v36 = sub_144e6ea40(*(uint32_u *)v35);
            if (v36 != 0) {
                v37 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v36)));
                *(uint8_t *)local_158 = 1;
                sub_140264ac0(v37, 0x54159f0, local_158, 0x8000);
                v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v1->f0x28_64 + 16)));
            }
            v38 = sub_144e6ea40(v34->f0x9c_32);
            if (v38 != 0) {
                v39 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v38)));
                *(uint8_t *)local_158 = 1;
                sub_140264ac0(v39, 0x54159f0, local_158, 0x8000);
                v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v1->f0x28_64 + 16)));
            }
            v40 = *(uint32_u *)v35;
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v40) != 0), 0)) {
                if ((uint8_t)sub_145d08590(v40) == 0) {
                    sub_143c961e0(v9, v34, 1, 1);
                    v11 = __clobbered_r8;
                } else {
                    sub_143625420(((struct s_1400016d0_33 *)(v9)), v34, 1, 1);
                    v11 = __clobbered_r8;
                }
            } else {
                sub_143c961e0(v9, v34, 1, 1);
                v11 = __clobbered_r8;
            }
        }
    }
    if (v1->f0x44_8 == 1) {
        v41 = sub_144e6ea40(*(uint32_u *)(((char *)(v9)) + 156));
        if (v41 != 0) {
            v42 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v41)));
            *(uint8_t *)local_158 = 1;
            sub_140264ac0(v42, 0xaaab67ff, local_158, 0x8000);
            v11 = __clobbered_r8;
        }
    }
    v43 = ((char *)(v9)) + 156;
    v44 = (struct s_14317f490_40 *)sub_144e23bb0(*(uint32_u *)v43);
    if (v44 != NULL) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v9)) + 32) + 612)) != 0 && (v44->f0x10_8 & 4) != 0) {
            v45 = (struct s_14317f490_42 *)a1->f0x18_64;
            if (v45->f0x8_32 == 3 && v45->f0xc_32 == 3) {
                v44->f0x214_32 = 3;
            }
        }
    }
    if (a1->f0x10_8 == 1) {
        v46 = *(uint32_u *)v43;
        v47 = (struct s_1409c7720_0 *)sub_144d9f7c0(v46);
        if (v47 != NULL) {
            v48 = sub_144e6ea40(v46);
            if (v48 == 0) {
                v49 = NULL;
            } else {
                v49 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v48)));
            }
            v50 = *(uint32_u *)(a1->f0x18_64 + 8);
            if (v50 != 5) {
                sub_1409c49d0(v47, v50, (v11 & 0xffffffffffffff00) | 1);
                v51 = *(uint32_u *)(a1->f0x18_64 + 8);
                if (v51 != 1) {
                    v52 = v51;
                } else {
                    if (v49 == NULL || v1->f0x41_8 == 0) goto L_b54;
                    *(uint8_t *)local_158 = 1;
                    sub_140264ac0(v49, 0x9384c281, local_158, 2);
                    v52 = *(uint32_u *)(a1->f0x18_64 + 8);
                }
                if (v52 == 4) {
                    if ((uint8_t)sub_14147c7b0(*(uint32_u *)v43) != 0) {
                        sub_140b78e60(((struct s_1400016d0_33 *)(v9)), 1, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
                    }
                }
            }
        L_b54:
            v53 = (struct s_14317f490_43 *)sub_144e63d10(*(uint32_u *)v43);
            v54 = (struct s_14317f490_42 *)a1->f0x18_64;
            if (v53 != NULL && v54->f0x8_32 == 3) {
                v53->f0x226_8 = v53->f0x226_8 | 2;
                v53->f0x234_64 = v53->f0x234_64 | 0x2000000000040;
            }
            if (v54->f0x14_f32 > 0.0f) {
                v55 = (struct s_140439150_0 *)sub_144eda820(*(uint32_u *)v43);
                if (v55 != NULL) {
                    sub_140439150(v55, 1, 13, 0.5f, 0);
                }
            }
            v56 = ((char *)((void *)v47)) + 8144;
            if (v1->f0x40_8 != 1) {
                v57 = 0;
            } else {
                v57 = ((uint64_t)v1->f0x3c_32 << 32) + 1;
            }
            sub_14118c4a0(((struct s_140030170_0 *)(v56)), v1, v57);
            v1->f0x45_8 = 1;
            v58 = (struct s_14317f490_44 *)sub_144e371c0(*(uint32_u *)v43);
            if (v58 != NULL) {
                v58->f0x62_8 = 1;
            }
        }
    }
    v59 = (struct s_14317ffd0_0 *)v1->f0x30_64;
    if (v59 != NULL) {
        sub_14317ffd0(v59, *(uint32_u *)v43);
    }
    if (v1->f0x42_8 != 1) {
        return;
    }
    v60 = sub_144e6ea40(*(uint32_u *)v43);
    if (v60 != 0) {
        v61 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v60)));
        *(uint8_t *)local_158 = 1;
        sub_140264ac0(v61, 0x4c8938f6, local_158, 0x8000);
        if (v1->f0x40_8 == 1) {
            *(uint32_u *)local_158 = v1->f0x3c_32;
            sub_1404b8950(v61, 0xe4056426, local_158, 0x8000);
        }
    }
    v62 = (struct s_14317f490_45 *)sub_1450bd950(*(uint32_u *)v43);
    if (v62 != NULL) {
        *(uint64_u *)local_158 = 0x7f8000007f800000;
        *(uint64_u *)&local_158[8] = 0x7f8000007f800000;
        local_148 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_1439aae70(v62->f0x8_64, ((struct s_1439aae70_1 *)(v62->f0x2148_64)), v1->f0x40_8, v1->f0x3c_32, v1->f0x43_8, ((uint64_t)(&local_148)), ((uint64_t)(local_158)));
    }
    return;
}

void sub_14317fb50(uint32_t a1, struct s_14317fb50_1 *a2)
{
    struct s_1403eadd0_1 *v1;
    struct s_14317fb50_32 *v2;
    uint32_t v3, v4;
    struct s_14317fb50_33 *v5;
    struct s_14317fb50_34 *v6;
    void *v7;
    uint32_t local_19c;
    uint128_t local_198;
    uint8_t local_188[64];
    uint64_t local_148;
    uint8_t local_138[264];

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_1403eadd0_1 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if (a2->f0x10_64 == 0) {
        return;
    }
    v5 = (struct s_14317fb50_33 *)a2->f0x8_64;
    if (v5 == NULL || v1 == NULL) {
        return;
    }
    if (v5->f0x1c_8 == 0) {
        return;
    }
    v6 = (struct s_14317fb50_34 *)sub_1403f8f70(v1);
    if (v6 != NULL) {
        local_19c = 0x17bef;
        if (v6->f0x7e0_32 == 0) {
            v7 = ((char *)((void *)v6)) + 944;
            if ((uint8_t)sub_1403e6660(((struct s_1403e6660_0 *)(v7))) == 0) {
                local_148 = 0;
                sub_145071840(((struct s_1400ff690_0 *)(local_138)));
                *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[204] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_138[256] = 0x17bef;
                *(uint128_t *)&local_138[240] = 0;
                local_198 = 0;
                sub_145224aa0(((struct s_1400ff690_0 *)(local_188)), ((struct s_1400016d0_33 *)(a2->f0x10_64)));
                sub_1403eadd0(((struct s_1403eadd0_0 *)(&local_148)), v1, ((struct s_1401013c0_1 *)(local_188)), &local_19c, ((uint64_t)(&local_198)));
                sub_1403f7e30(((struct s_1403e6660_0 *)(v7)), ((struct s_1403f7e30_1 *)(&local_148)), 1200, 3000, 0);
            }
        }
    }
    return;
}

int32_t sub_14317fce0(void *a1)
{
    uint32_t v1;
    uint8_t local_20[16];

    ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->ctor(*(uint32_u *)a1, 0);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_140d860b0(((struct class_14670d520 *)(local_20)));
    }
    return v1;
}

struct class_1461bf888 *sub_14317fd20(struct class_1461bf888 *a1, struct s_14317fd20_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_14317fd20_32 *v2;
    struct s_14317fd20_33 *v5;
    void *v6, *v9;
    uint64_t v7;
    uint128_t v8, v10;
    uint8_t v11;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        ((struct class_1461bf888 *)(a1))->ctor_5();
        return a1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (struct s_14317fd20_33 *)a2->f0x0_64;
            v6 = (void *)v2->f0x0_64;
            if (((v6 == NULL) | (v5 == NULL)) == 0) {
                v7 = v3 * v2->f0x8_32;
                v8 = sub_143180190(((struct s_143180190_0 *)(v5->f0x8_64)), v5->f0x10_32);
                v9 = ((char *)(v6)) + v7;
                v10 = *(uint32_u *)&g_14908fd20;
                local_68 = *(uint128_t *)(((char *)(v9)) + 112);
                sub_144dc3790(&local_68, local_58);
                v11 = (uint8_t)sub_14170d840(local_58, v10, &g_14a94ff30);
                sub_14170db80(a1, *(uint32_u *)(((char *)(v9)) + 156), ((struct s_14040bfb0_1 *)(&g_14a954e40)), v8, v11, 1, 0x3f000000, 1, 0, 0, 0xbf800000, 0xbf800000, 0);
                return a1;
            }
        }
    }
    ((struct class_1461bf888 *)(a1))->ctor_5();
    return a1;
}

void sub_14317fe70(struct s_14317fe70_0 *a1, struct s_14317fe70_1 *a2, struct s_14317fe70_2 *a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (a1->f0x200_8 == 0) {
        v1 = a3->f0x58_64;
        if (v1 != 0) {
            ((fn_t)v1)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        v2 = ((char *)((void *)a1)) + 160;
        *(uint64_u *)&local_e1[65] = a3->f0x50_64;
        *(uint64_u *)&local_e1[73] = v1;
        *(uint64_u *)&local_e1[81] = a3->f0x60_64;
        v3 = a2->f0x58_64;
        if (v3 != 0) {
            ((fn_t)v3)((uint64_t)local_79 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_79[65] = a2->f0x50_64;
        *(uint64_u *)&local_79[73] = v3;
        *(uint64_u *)&local_79[81] = a2->f0x60_64;
        sub_143180080(((struct s_143180080_0 *)(v2)), ((struct s_14006be10_32 *)(local_88)), ((struct s_14006be10_32 *)(local_f0)));
    }
    v4 = a2->f0x60_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    v5 = a3->f0x60_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_14317ff60(struct s_14317ff60_0 *a1)
{
    uint32_t v1, v3;
    struct s_14317ff60_32 *v2;
    uint64_t v4;
    struct s_140264ac0_0 *v5;
    uint8_t local_11;

    v1 = a1->f0x208_32;
    if (v1 == 0) {
        v2 = (struct s_14317ff60_32 *)a1->f0x78_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = sub_144e6ea40(v2->f0x9c_32);
            if (v4 == 0) {
                v3 = 0;
            } else {
                v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
                local_11 = 1;
                sub_140264ac0(v5, 0xf160218d, &local_11, 0x8000);
                v3 = a1->f0x208_32;
            }
        }
    } else {
        v3 = v1;
    }
    a1->f0x208_32 = v3 + 1;
    return;
}

void sub_14317ffd0(struct s_14317ffd0_0 *a1, uint32_t a2)
{
    struct s_140e408b0_0 *v1;

    if (a1->f0x10_8 == 0) {
        v1 = (struct s_140e408b0_0 *)sub_144f12500(a2);
        if (v1 != NULL) {
            sub_143180010(((struct s_143180010_0 *)(sub_140e408b0(v1))));
            a1->f0x10_8 = 1;
        }
    }
    return;
}

void sub_143180010(struct s_143180010_0 *a1)
{
    uint32_t v1, v3;
    struct s_143180010_32 *v2;
    uint64_t v4;
    struct s_140264ac0_0 *v5;
    uint8_t local_11;

    v1 = a1->f0x20c_32;
    if (v1 == 0) {
        v2 = (struct s_143180010_32 *)a1->f0x78_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = sub_144e6ea40(v2->f0x9c_32);
            if (v4 == 0) {
                v3 = 0;
            } else {
                v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
                local_11 = 1;
                sub_140264ac0(v5, 0xcfc8831, &local_11, 0x8000);
                v3 = a1->f0x20c_32;
            }
        }
    } else {
        v3 = v1;
    }
    a1->f0x20c_32 = v3 + 1;
    return;
}

void sub_143180080(struct s_143180080_0 *a1, struct s_143180080_1 *a2, struct s_143180080_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if ((void *)a2 != a1) {
        v1 = a1->f0x60_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
        }
        v2 = a2->f0x58_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x50_64 = a2->f0x50_64;
        a1->f0x58_64 = v2;
        a1->f0x60_64 = a2->f0x60_64;
    }
    if ((uint64_t)a1 + 104 != (uint64_t)a3) {
        v3 = a1->f0xc8_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
        }
        v4 = a3->f0x58_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        a1->f0xb8_64 = a3->f0x50_64;
        a1->f0xc0_64 = v4;
        a1->f0xc8_64 = a3->f0x60_64;
    }
    a1->f0x160_16 = 257;
    v5 = a2->f0x60_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    v6 = a3->f0x60_64;
    if (v6 == 0) {
        return;
    }
    ((fn_t)v6)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
}

uint128_t sub_143180190(struct s_143180190_0 *a1, uint32_t a2)
{
    uint64_t r8;
    uint64_t r9;
    uint128_t xmm1;
    uint128_t xmm2;
    uint128_t xmm3;
    struct s_143180190_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6;
    struct s_1431801f0_0 *v7;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 != 0x1ffff) {
        v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) != 0) {
            r8 = a2;
            r9 = v3;
        } else {
            v4 = a2 & 0xfffe0000;
            v5 = v3 & 0x7fe0000;
            if (v5 == v4) {
                v6 = v2 * v1->f0x8_32 + v1->f0x0_64;
                r8 = v4;
                r9 = v5;
                v7 = (struct s_1431801f0_0 *)a1->f0x8_64;
                if (v7 != NULL) {
                    return ((uint128_t (*)(FD_ANYARGS))sub_1431801f0)(v7, v6, r8, r9, xmm1, xmm2, xmm3);
                }
                return 0;
            }
            r8 = v4;
            r9 = v5;
        }
    }
    v6 = 0;
    v7 = (struct s_1431801f0_0 *)a1->f0x8_64;
    if (v7 != NULL) {
        return ((uint128_t (*)(FD_ANYARGS))sub_1431801f0)(v7, v6, r8, r9, xmm1, xmm2, xmm3);
    }
    return 0;
}

uint128_t sub_1431801f0(struct s_1431801f0_0 *a1)
{
    uint128_t v1, v3, v5, v6;
    float v2, v4;

    VCALL(a1, 3)(a1);
    v1 = VCALL(a1, 2)(a1);
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + as_f32((uint32_t)v1), 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    v6 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v1)), v1, v5), v5);
    a1->f0xc_32 = v6;
    return v6;
}
