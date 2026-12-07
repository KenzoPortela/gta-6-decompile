#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141ab81f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/frontend/frontend_140088240.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/scene/scene_14052a050.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ca90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ce10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f00b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9b60.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145207650.h"
#include "americas/src/sub_story/game/renderer/renderer_145301d10.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t class_146527878::sub_141ab81f0(struct s_1400016d0_33 *a2, void *a3)
{
    uint64_t r12;
    uint64_t v1, v7, v9, v10, v17, v19, v23, v25, v27, v29, v30, v33, v34, v35, v37, v47, v60;
    struct s_141ab81f0_32 *v2;
    uint32_t v3, v14, v43, v44, v45, v46, v50, v51, v54, v55, v58, v59;
    struct s_141ab81f0_33 *v4;
    struct s_141ab81f0_34 *v5;
    uint16_t v6, v8, v18, v24, v28, v31;
    v256_t v11, v40, v42;
    uint128_t v12, v13;
    struct s_141ab81f0_35 *v15;
    void *v16, *v20, *v26, *v36, *v38, *v39, *v41, *v48, *v49, *v52, *v53, *v56, *v57;
    struct s_141ab81f0_37 *v21;
    struct s_141ab81f0_38 *v22;
    struct s_141ab81f0_39 *v32;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_aa[10];
    uint8_t local_a0[24];
    uint8_t local_88[64];

    v1 = this->sub_141ab8820(a2, a3);
    v2 = (struct s_141ab81f0_32 *)((r12 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v1 != 0) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c550))) != 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_141ab81f0_33 *)sub_144ed8740(v3);
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = (struct s_141ab81f0_34 *)sub_1451041c0(a2->f0x30_8, v3);
    if (v5 != NULL) {
        local_c0 = (uint64_t)&v5->f0x50_64;
        v6 = v5->f0x58_16;
        if (v6 != 0) {
            v7 = 0;
            v8 = v6;
            do {
                v2 = ((struct s_140153160_32 *)(*(ptr_u *)(*(uint64_u *)local_c0 + (v7 << 3))));
                if (v2 == NULL) goto continue_b15;
                if (v2->f0x22_16 != 0) {
                    v9 = v2->f0x18_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                if (v2->f0x12_16 != 0) {
                    v10 = v2->f0x8_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
                v8 = v5->f0x58_16;
            continue_b15:
                v7 = v7 + 1;
            } while (v7 < v8);
        }
        v5->f0x58_16 = 0;
        v11 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)local_88 = v11;
        v12 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        v14 = (uint32_t)sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
        *(uint32_u *)a3 = v14;
        if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c590))) != 0) {
            if ((uint8_t)this->sub_1409d7be0(a2, ((uint64_t)(&g_14929c5f0)), a3) != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
        *(uint64_u *)local_a0 = 0;
        *(uint32_u *)&local_a0[8] = 0;
        v15 = (struct s_141ab81f0_35 *)sub_144e258f0(a2);
        *(ptr_u *)&local_aa[2] = v5;
        if (v15 != NULL) {
            if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c5d0))) == 0) {
                if (v4->f0x54_32 != 0) {
                    v16 = *(ptr_u *)(v15->f0x8_64 + 32);
                    sub_145310650(v4, local_aa, 0);
                    v5 = ((struct s_141ab81f0_34 *)(*(ptr_u *)&local_aa[2]));
                    v17 = this->sub_141ab8a40(a2, *(uint16_u *)local_aa, v16, ((uint64_t)(v15)), v14, ((uint64_t)(local_a0)));
                    if (v17 != 0) {
                        v18 = v5->f0x58_16;
                        if (v18 != v5->f0x5a_16) {
                            v19 = v18;
                        } else {
                            sub_14582c260(((struct s_14056f380_0 *)(local_c0)), (uint64_t)v18 + 16, v18);
                            v19 = v5->f0x58_16;
                        }
                        v20 = (void *)v5->f0x50_64;
                        v5->f0x58_16 = v19 + 1;
                        *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v19 << 3)) = v17;
                    }
                }
            }
            v21 = (struct s_141ab81f0_37 *)v15->f0x170_64;
            if (v21 != NULL) {
                v22 = (struct s_141ab81f0_38 *)v21->f0x450_64;
                if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c570))) == 0 && v22 != NULL) {
                    for (;;) {
                        v23 = this->sub_141ab8a40(a2, v22->f0x448_16, ((void *)(v22->f0x108_64)), v22->f0x100_64, v14, ((uint64_t)(local_a0)));
                        if (v23 != 0) {
                            v24 = v5->f0x58_16;
                            if (v24 == v5->f0x5a_16) {
                                sub_14582c260(((struct s_14056f380_0 *)(local_c0)), (uint64_t)v24 + 16, v24);
                                v25 = v5->f0x58_16;
                            } else {
                                v25 = v24;
                            }
                            v26 = (void *)v5->f0x50_64;
                            v5->f0x58_16 = v25 + 1;
                            *(uint64_u *)(((char *)(v26)) + ((uint64_t)(uint16_t)v25 << 3)) = v23;
                        }
                        v22 = (struct s_141ab81f0_38 *)v22->f0x438_64;
                        if (v22 == NULL) break;
                    }
                }
            }
        }
        v27 = sub_140088240();
        v28 = v5->f0x58_16;
        *(uint16_u *)&g_14929c5f8 = 0;
        if (v28 == 0) {
            v2 = NULL;
        } else {
            v29 = 0;
            v30 = 0;
            v31 = v28;
            do {
                v32 = ((struct s_1400682f0_33 *)(*(ptr_u *)(*(uint64_u *)local_c0 + (v29 << 3))));
                if (v32->f0x10_16 == 0) goto continue_b49;
                *(uint64_u *)&local_a0[16] = v29;
                v33 = v30;
                v34 = 147;
                v35 = 0;
                do {
                    v36 = (void *)v32->f0x8_64;
                    if ((uint16_t)v33 == *(uint16_u *)&g_14929c5fa) {
                        v37 = (uint16_t)v33;
                        sub_144f00b30(((struct s_14034d990_32 *)(&g_14929c5f0)), v37 + 16, v37);
                        v33 = *(uint16_u *)&g_14929c5f8;
                    }
                    v38 = *(ptr_u *)&g_14929c5f0;
                    v39 = ((char *)(v36)) + v34;
                    *(uint16_u *)&g_14929c5f8 = v33 + 1;
                    v40 = *(v256_u *)(((char *)(v39)) - 147);
                    v41 = ((char *)(v38)) + ((uint32_t)((uint64_t)(uint16_t)v33 * 5) << 5);
                    *(v256_u *)(((char *)(v41)) + 24) = *(v256_u *)(((char *)(v39)) - 123);
                    *(v256_u *)v41 = v40;
                    *(uint64_u *)(((char *)(v41)) + 56) = *(uint64_u *)(((char *)(v39)) - 91);
                    *(uint32_u *)(((char *)(v41)) + 64) = *(uint32_u *)(((char *)(v39)) - 83);
                    v42 = *(v256_u *)(((char *)(v39)) - 59);
                    *(v256_u *)(((char *)(v41)) + 68) = *(v256_u *)(((char *)(v39)) - 79);
                    *(v256_u *)(((char *)(v41)) + 88) = v42;
                    *(uint8_t *)(((char *)(v41)) + 120) = *(uint8_t *)(((char *)(v39)) - 27);
                    v43 = *(uint32_u *)(((char *)(v39)) - 26);
                    *(uint32_u *)(((char *)(v41)) + 124) = *(uint32_u *)(((char *)(v39)) - 23);
                    *(uint32_u *)(((char *)(v41)) + 121) = v43;
                    *(uint8_t *)(((char *)(v41)) + 128) = *(uint8_t *)(((char *)(v39)) - 19);
                    v44 = *(uint32_u *)(((char *)(v39)) - 18);
                    *(uint32_u *)(((char *)(v41)) + 132) = *(uint32_u *)(((char *)(v39)) - 15);
                    *(uint32_u *)(((char *)(v41)) + 129) = v44;
                    *(uint8_t *)(((char *)(v41)) + 136) = *(uint8_t *)(((char *)(v39)) - 11);
                    v45 = *(uint32_u *)(((char *)(v39)) - 10);
                    *(uint32_u *)(((char *)(v41)) + 140) = *(uint32_u *)(((char *)(v39)) - 7);
                    *(uint32_u *)(((char *)(v41)) + 137) = v45;
                    *(uint8_t *)(((char *)(v41)) + 146) = *(uint8_t *)(((char *)(v39)) - 1);
                    *(uint16_u *)(((char *)(v41)) + 144) = *(uint16_u *)(((char *)(v39)) - 3);
                    v46 = *(uint32_u *)v39;
                    *(uint32_u *)(((char *)(v41)) + 150) = *(uint32_u *)(((char *)(v39)) + 3);
                    *(uint32_u *)(((char *)(v41)) + 147) = v46;
                    v33 = *(uint16_u *)&g_14929c5f8;
                    v47 = *(uint64_u *)&g_14929c5f0 + (uint64_t)(uint32_t)(v33 - 1) * 160;
                    v48 = (void *)(v47 + 8);
                    if (*(uint32_u *)v48 != -1) {
                        *(uint32_u *)v48 = v27;
                        v49 = (void *)(v47 + 12);
                        v50 = *(uint32_u *)v49;
                        if (v50 != -1) {
                            v51 = v50 + (uint16_t)v30;
                            *(uint32_u *)v49 = v51;
                            sub_145207650(&local_b8, (uint32_t)v27, v51);
                            *(uint64_u *)v47 = local_b8;
                        }
                    }
                    v52 = (void *)(v47 + 24);
                    if (*(uint32_u *)v52 != -1) {
                        *(uint32_u *)v52 = v27;
                        v53 = (void *)(v47 + 28);
                        v54 = *(uint32_u *)v53;
                        if (v54 != -1) {
                            v55 = v54 + (uint16_t)v30;
                            *(uint32_u *)v53 = v55;
                            sub_145207650(&local_b8, (uint32_t)v27, v55);
                            *(uint64_u *)(v47 + 16) = local_b8;
                        }
                    }
                    v56 = (void *)(v47 + 40);
                    if (*(uint32_u *)v56 == -1) goto continue_b47;
                    *(uint32_u *)v56 = v27;
                    v57 = (void *)(v47 + 44);
                    v58 = *(uint32_u *)v57;
                    if (v58 != -1) {
                        v59 = v58 + (uint16_t)v30;
                        *(uint32_u *)v57 = v59;
                        sub_145207650(&local_b8, (uint32_t)v27, v59);
                        *(uint64_u *)(v47 + 32) = local_b8;
                    }
                continue_b47:
                    v35 = v35 + 1;
                    v34 = v34 + 160;
                } while (v35 < v32->f0x10_16);
                v29 = *(uint64_u *)&local_a0[16];
                v31 = *(uint16_u *)(*(uint64_u *)&local_aa[2] + 88);
                v30 = v33;
            continue_b49:
                v29 = v29 + 1;
            } while (v29 < v31);
            v2 = (struct s_141ab81f0_32 *)(((uint64_t)v32 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v30 != 0));
        }
        if (*(uint16_u *)&local_a0[10] == 0) {
            return (uint64_t)v2;
        }
        v60 = *(uint64_u *)local_a0;
        if (v60 == 0) {
            return (uint64_t)v2;
        }
        sub_144d9c130(v60);
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c570))) == 0) {
        if (sub_14052a050(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2) != 0) {
            return this->sub_140b8ce10(a2, ((struct s_14034d990_32 *)(&g_14929c5f0)), a3);
        }
    }
    return 0;
}

int32_t class_146527878::sub_141ab8820(struct s_1400016d0_33 *a2, void *a3)
{
    uint32_t v1, v5, v12, v15;
    uint64_t v2, v3, v10;
    struct s_141ab8820_32 *v4;
    v256_t v6, v7;
    uint128_t v8, v9;
    struct s_141ab8820_34 *v11;
    uint8_t v13, v14;
    uint16_t local_9c;
    uint8_t local_9a[10];
    uint16_t local_8a;
    uint8_t local_88[64];

    v1 = a2->f0x9c_32;
    if (sub_144eae8a0(a2->f0x30_8, v1) == 0) {
        return 0;
    }
    if (*(uint16_u *)&g_14929c5f8 != 0) {
        v2 = *(uint64_u *)&g_14929c5f0;
        if (v2 == 0) {
            v3 = v1;
        } else {
            sub_144d9c130(v2);
            v3 = a2->f0x9c_32;
        }
        *(uint64_u *)&g_14929c5f0 = 0;
        *(uint32_u *)&g_14929c5f8 = 0;
    } else {
        v3 = v1;
    }
    v4 = (struct s_141ab8820_32 *)sub_144ed8740((uint32_t)v3);
    v5 = (v3 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    if ((v4->f0x5c_8 & 4) == 0) {
        return 0;
    }
    v6 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v7 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(ptr_u *)&local_9a[2] = v4;
    *(v256_u *)&local_88[16] = v7;
    *(v256_u *)local_88 = v6;
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v10 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    *(uint32_u *)a3 = v10;
    local_9c = 0;
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c5b0))) != 0) {
        sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c590)));
    } else if (*(uint32_u *)(*(uint64_u *)&local_9a[2] + 84) < 2) {
        sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c590)));
    } else {
        v11 = ((struct s_140337500_0 *)(*(ptr_u *)&local_9a[2]));
        v12 = 1;
        v13 = 0;
        do {
            sub_145310650(v11, local_9a, v12);
            v14 = v13 | (uint8_t)this->sub_141ab8d30(a2, *(uint16_u *)local_9a, (uint32_t)v10, ((uint64_t)(&local_9c)), ((uint64_t)(&g_14929c5f0)), 0);
            v15 = v12 + 1;
            v12 = v15;
            v13 = v14;
        } while (v12 < v11->f0x54_32);
        if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c590))) == 0 && ((v14 ^ 1) & 1) == 0) goto L_b17;
    }
    if ((uint8_t)this->sub_1409d7be0(a2, ((uint64_t)(&g_14929c5f0)), a3) != 0) {
        return v5;
    }
L_b17:
    if (*(uint32_u *)(*(uint64_u *)&local_9a[2] + 84) != 0) {
        sub_145310650(((struct s_140337500_0 *)(*(uint64_u *)&local_9a[2])), &local_8a, 0);
        this->sub_141ab8d30(a2, local_8a, (uint32_t)v10, ((uint64_t)(&local_9c)), ((uint64_t)(&g_14929c5f0)), 0);
        return v5;
    }
    return 0;
}

uint64_t class_146527878::sub_141ab8a40(struct s_1400016d0_33 *a2, uint16_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v15, *v18, *v22, *v23, *v25, *v27;
    uint128_t v2, v3, v16;
    bool v4;
    uint8_t v5;
    uint32_t v6, v17, v26;
    uint64_t v7, v12, v13, v19, v24, v28, v29;
    struct s_141ab8a40_32 *v8;
    struct s_141ab8a40_33 *v9;
    struct s_141ab8a40_34 *v10, *v11;
    uint16_t v14, v21;
    struct s_141ab8a40_35 *v20;
    uint64_t local_68;
    uint16_t local_5a;

    if (a3 > 2047) {
        return 0;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c550))) != 0) {
        return 0;
    }
    v1 = (void *)a2->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, &g_14929c5b0)   != 0) {
        return 0;
    }
    v2 = v_fsub32x4(*(uint128_t *)(((char *)(a4)) + 32), *(uint128_u *)(((char *)(a4)) + 48));
    v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    if (0.4f > as_f32((uint32_t)v2) && 0.4f > as_f32((uint32_t)v3)) {
        return 0;
    }
    v4 = 0.4f > as_f32((uint32_t)v2);
    v5 = 0.4f > as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    if ((v5 & (0.4f > as_f32((uint32_t)v3))) != 0 || (v4 & v5) != 0) {
        return 0;
    }
    v6 = a6;
    local_68 = 0;
    local_5a = 0;
    v7 = this->sub_141ab8d30(a2, a3, v6, ((uint64_t)(&local_5a)), 0, ((uint64_t)(&local_68)));
    v8 = (struct s_141ab8a40_32 *)local_68;
    if ((uint8_t)v7 != 0) {
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_141ab8a40_33 *)a5;
        v8->f0x0_32 = v9->f0x10_32;
        v10 = (struct s_141ab8a40_34 *)local_68;
        *(uint128_t *)(((char *)((void *)v10)) + 48) = *(uint128_t *)(((char *)((void *)v9)) + 144);
        if (v10->f0x10_16 == 0) {
            v11 = v10;
        } else {
            v12 = 56;
            v13 = 0;
            do {
                v14 = v10->f0x20_16;
                v15 = (void *)v10->f0x18_64;
                v16 = *(uint64_u *)(v10->f0x8_64 + v12);
                if (v14 == v10->f0x22_16) {
                    v17 = (uint64_t)v14 + 16;
                    v18 = (void *)sub_144d9c140(16, v17 << 4);
                    if (v14 != 0) {
                        memcpy(v18, v15, (uint32_t)v14 << 4);
                    }
                    if (v15 != NULL) {
                        sub_144d9c130(((uint64_t)(v15)));
                    }
                    v10->f0x22_16 = v17;
                    v10->f0x18_64 = (uint64_t)v18;
                    v19 = v10->f0x20_16;
                    v11 = (struct s_141ab8a40_34 *)local_68;
                    v15 = v18;
                } else {
                    v19 = v14;
                    v11 = v10;
                }
                v13 = v13 + 1;
                v10->f0x20_16 = v19 + 1;
                *(uint128_t *)(((char *)(v15)) + ((uint32_t)(uint16_t)v19 << 4)) = v_shuffle32x4(v16, v16, 0, 1, 4, 4);
                v10 = v11;
                v12 = v12 + 160;
            } while (v13 < v10->f0x10_16);
        }
        v20 = (struct s_141ab8a40_35 *)a7;
        v21 = v20->f0x8_16;
        v22 = ((char *)((void *)v11)) + 24;
        v23 = (void *)v20->f0x0_64;
        if (v21 != v20->f0xa_16) {
            v24 = v21;
            v25 = v23;
        } else {
            v26 = (uint32_t)v21 + 16;
            v25 = (void *)sub_144d9c140(8, v26 << 4);
            memcpy(v25, v23, (uint32_t)v21 << 4);
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
            v20->f0xa_16 = v26;
            v20->f0x0_64 = (uint64_t)v25;
            v24 = v20->f0x8_16;
        }
        v20->f0x8_16 = v24 + 1;
        v27 = ((char *)(v25)) + ((uint32_t)(uint16_t)v24 << 4);
        *(ptr_u *)v27 = v22;
        *(ptr_u *)(((char *)(v27)) + 8) = a2;
        return local_68;
    }
    if (v8 == NULL) {
        return 0;
    }
    if (v8->f0x22_16 != 0) {
        v28 = v8->f0x18_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (v8->f0x12_16 != 0) {
        v29 = v8->f0x8_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 80);
    return 0;
}

int8_t class_146527878::sub_141ab8d30(struct s_1400016d0_33 *a2, uint16_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v22, v42, v49;
    uint64_t v2, v3, v4, v7, v10, v14, v17, v19, v21, v24, v28, v30, v40;
    struct s_141ab8d30_33 *v5;
    struct s_141ab8d30_32 *v6;
    float v8, v9, v38;
    uint8_t v11, v23, v27;
    struct s_141ab8d30_34 *v12;
    struct s_141ab8d30_35 *v13;
    uint16_t v15, v26, v41;
    struct s_141ab8d30_36 *v16, *v18;
    void *v20, *v25;
    uint128_t v29, v31, v32, v33, v34, v35, v36, v37, v39, v43, v44, v45, v46, v47, v48, v50;
    uint8_t local_124[4];
    uint16_t local_11e;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_114[12];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144fc9b60(v1) != 0) {
        if ((uint8_t)sub_145301d10(v1) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140251e60(a2) != 0) {
        return 0;
    }
    if ((a2->f0xb0_8 & 2) != 0) {
        if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c4b0))) != 0) {
            return 0;
        }
    }
    v2 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f960)));
    if (a4 != 1 && (uint8_t)v2 != 0) {
        return 0;
    }
    v3 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f980)));
    if (a4 == 2 && (uint8_t)v3 != 0) {
        return 0;
    }
    v4 = a7;
    if (v4 == 0) {
        v5 = (struct s_141ab8d30_33 *)a6;
    } else {
        v6 = (struct s_141ab8d30_32 *)sub_144f97130(80);
        if (v6 != NULL) {
            *(v256_u *)(((char *)((void *)v6)) + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v6)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v6 = v256(0, 0, 0, 0);
            v6->f0x40_32 = 0xffffffff;
        }
        *(ptr_u *)v4 = v6;
        v5 = ((struct s_14034d990_32 *)(((char *)((void *)v6)) + 8));
    }
    v7 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)a3 * 1696;
    v8 = *(float_u *)(v7 + 700);
    v9 = *(float_u *)(v7 + 684) - v8;
    *(float_u *)local_114 = v9;
    local_11c = (uint32_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f9b0)));
    v10 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c4d0)));
    v11 = a4 - 1 < 2;
    *(uint32_u *)local_124 = (__clobbered_rcx & 0xffffffffffffff00) | (v11 & (uint8_t)v10);
    v12 = (struct s_141ab8d30_34 *)this->f0x80_64;
    if (v12 != NULL) {
        v13 = (struct s_141ab8d30_35 *)a2->f0x20_64;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = v13->f0x60_64;
        }
        v15 = v12->f0x10_16;
        if (v15 != 0) {
            v16 = (struct s_141ab8d30_36 *)v12->f0x8_64;
            v17 = v15;
            v18 = v16;
            do {
                v19 = v17 >> 1;
                v20 = ((char *)((void *)v18)) + (v19 << 4);
                v21 = *(uint64_u *)v20;
                v17 = v21 >= v14 ? v19 : ~v19 + v17;
                v18 = (struct s_141ab8d30_36 *)(v21 < v14 ? (uint64_t)v20 + 16 : (uint64_t)v18);
            } while ((int64_t)v17 > 0);
            if ((uint64_t)v18 != (uint64_t)v16 + ((uint32_t)v15 << 4) && v18->f0x0_64 == v14) {
                v22 = v18->f0x8_32;
                *(uint32_u *)local_124 = ((uint64_t)v22 & 0xffffffffffffff00) | (((uint8_t)v22 >> 3) & v11);
                local_11c = (v22 & 2) >> 1;
            }
        }
    }
    v23 = *(uint8_t *)(v7 + 1296);
    v24 = sub_140088240();
    local_118 = v24;
    if (v23 == 0) {
        return v23 != 0;
    }
    v25 = (void *)(v7 + 704);
    v26 = *(uint16_u *)a5;
    v27 = (v4 != 0) | *(uint8_t *)local_124;
    *(ptr_u *)&local_114[4] = v25;
    local_11e = v26;
    v28 = 0;
    do {
        v29 = *(uint128_t *)v25;
        v30 = v28 + 1;
        v31 = v_shuffle32x4(v_shuffle32x4(v29, (uint128_t)as_u32(v8), 0, 1, 4, 3), v29, 0, 1, 2, 4);
        v32 = *(uint128_t *)(*(uint64_u *)&local_114[4] + ((v30 >= v23 ? 0 : v30) << 4));
        v33 = v_shuffle32x4(v_shuffle32x4(v32, (uint128_t)as_u32(v8), 0, 1, 4, 3), v32, 0, 1, 2, 4);
        v34 = v_fsub32x4(v31, v33);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32(rsqrtss((uint32_t)v37));
        v39 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(v38 * v38 * as_f32((uint32_t)v37), -0.5f, 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32);
        if (sub_1451042b0(a2->f0x9c_32) != 0) {
            v4 = (v4 & 0xffffffffffff0000) | 1;
            if (!(0.9f > as_f32((uint32_t)v39))) {
                v4 = (uint32_t)sub_14034dde0(v39, v9, v27, 0);
            }
        } else {
            v40 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f9d0)));
            if (!(0.9f > as_f32((uint32_t)v39))) {
                v4 = (uint32_t)sub_14034dde0(v39, v9, v27, 0);
            } else if ((uint8_t)v40 != 0) {
                v4 = (v4 & 0xffffffffffff0000) | 1;
            } else {
                v4 = (uint32_t)sub_14034dde0(v39, v9, v27, 0);
            }
        }
        v41 = v5->f0x8_16;
        v42 = (uint16_t)v4 + (uint32_t)v41;
        if (v42 > v5->f0xa_16) {
            sub_144f00b30(v5, v42, v41);
        }
        v43 = v_fsub32x4(v33, v31);
        v5->f0x8_16 = v42;
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
        v49 = *(uint32_u *)&g_1492504f4;
        v50 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fmul32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v48, v48, 1, 2, 4, 7))));
        local_108 = v_fadd32x4(v33, v50);
        local_f8 = v_fadd32x4(v31, v50);
        ((void (*)(FD_ANYARGS))sub_14034deb0)(v5, local_11e, a5, &local_118, local_114, &local_f8, &local_108, v49, (uint16_t)v4, (uint8_t)local_11c, (uint8_t)*(uint32_u *)local_124, 1, 0,   &v24);
        v28 = v28 + 2;
        v25 = ((char *)(v25)) + 32;
    } while (v28 < v23);
    return v23 != 0;
}
