#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9f9c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/system/system_140830040.h"
#include "americas/src/sub_story/game/script/script_140c8f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14104bc70.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_143df95a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f3510.h"

uint64_t sub_141b9f9c0(struct s_141b9f9c0_0 *a1, void *a2, struct s_141b9f9c0_2 *a3)
{
    struct s_141b9f9c0_33 *v1;
    uint32_t v2, v12, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v43, v50, v55, v60,
        v63;
    struct s_141b9f9c0_34 *v3, *v7;
    uint64_t v4, v6, v9, v13, v15, v16, v18, v19, v20, v21, v42, v46, v47, v52, v57, v58, v61, v62, v64,
        v65, v66;
    uint16_t v5, v8, v32, v41;
    struct s_141b9f9c0_35 *v10;
    struct s_141b9f9c0_36 *v11;
    uint8_t v14;
    void *v17, *v44, *v45, *v59, *v67, *v68, *v69;
    struct s_141b9f9c0_40 *v22;
    struct s_141b9f9c0_41 *v23;
    int32_t v24, v40;
    struct s_141b9f9c0_38 *v38;
    struct s_141b9f9c0_39 *v39;
    struct s_141b9f9c0_44 *v48;
    struct s_141b9f9c0_45 *v49;
    struct s_141b9f9c0_49 *v51;
    struct s_141b9f9c0_46 *v53;
    struct s_141b9f9c0_47 *v54, *v56;
    uint8_t local_968[40];
    uint64_t local_940;
    uint8_t local_938[256];
    uint64_t local_838;
    uint8_t local_830[2032];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = a3->f0x8_32;
    }
    v3 = (struct s_141b9f9c0_34 *)a1->f0x18_64;
    v4 = v3->f0x8_64;
    v5 = v3->f0x10_16;
    *(uint64_u *)&local_968[24] = v1->f0x1478_64;
    memset(&local_838, 0, 2040);
    v6 = a1->f0x20_64;
    *(uint128_t *)local_968 = 0;
    sub_143df99a0(local_968, v3->f0x4_32, v5, v6);
    v7 = (struct s_141b9f9c0_34 *)a1->f0x18_64;
    *(ptr_u *)&local_968[16] = a1;
    v8 = v7->f0x10_16;
    if (((uint8_t)v8 & 4) == 0) {
        v9 = (uint64_t)&local_838;
    } else {
        if (((uint8_t)v8 & 0x10) != 0) {
            v10 = (struct s_141b9f9c0_35 *)VCALL(a1, 9)(a1, __noarg, v5, v6);
            v11 = *(ptr_u *)a2;
            v12 = (uint32_t)sub_1453f3510(v11, v10->f0x1c_32, a1->f0x20_64, *(uint16_u *)(a1->f0x18_64 + 18));
            if (v12 == -1) {
                v13 = 0xffffffffffffffff;
            } else {
                v13 = *(uint64_u *)(v11->f0x58_64 + ((uint64_t)v12 << 3));
            }
            sub_140830040(v13, *(uint64_u *)(*(uint64_u *)a2 + 80), &local_968[8], local_968, &local_968[4]);
            v14 = (*(uint8_t *)&local_968[7] & 0x40) >> 6;
        } else {
            v14 = ((uint32_t)v8 & 0x40) >> 6;
        }
        local_838 = (uint64_t)a2 + ((uint64_t)v14 << 3);
        v9 = (uint64_t)local_830;
    }
    if (v2 != 0) {
        *(uint64_u *)&local_968[32] = v4;
        v15 = 0;
        v16 = (uint64_t)(((uint32_t)v5 >> 2) & 1) * 3 + 3;
        v17 = (void *)a3 + 40;
        do {
            v18 = *(uint64_u *)&g_14abce178;
            v19 = *(uint64_u *)((void *)a3 + a3->f0x10_32 * (uint32_t)v15 + 40);
            *(uint64_u *)local_938 = v19;
            if (((v18 + 0x1fffff >= v19) & (v18 <= v19)) == 1) {
                v20 = *(uint64_u *)&g_14abce1e8;
                v21 = (uint64_t)local_938 - v20;
                if (((v21 > 0xffffff) | ((uint64_t)local_938 < v20)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
                }
            }
            switch ((uint64_t)((uint32_t)(v4 >> ((uint8_t)v16 & 0x3f)) & 7)) {
            case 0:
                goto continue_b58;
            case 1:
                v22 = *(ptr_u *)local_938;
                v23 = (struct s_141b9f9c0_41 *)v22->f0x0_64;
                v24 = v23->f0x1c_32;
                if (v24 < 0) {
                    v25 = ((uint32_t)v24 & 0x3fffffff) - 7;
                    if (v25 > 11) goto continue_b58;
                    switch ((uint64_t)v25) {
                    case 0:
                        v26 = (int8_t)v22->f0x8_8;
                        *(uint32_u *)v9 = v26;
                        goto continue_b58;
                    case 1:
                        v27 = v22->f0x8_8;
                        *(uint32_u *)v9 = v27;
                        goto continue_b58;
                    case 2:
                        v28 = (int16_t)v22->f0x8_16;
                        *(uint32_u *)v9 = v28;
                        goto continue_b58;
                    case 3:
                        v29 = v22->f0x8_16;
                        *(uint32_u *)v9 = v29;
                        goto continue_b58;
                    case 4: case 5:
                        break;
                    case 6: case 7: case 8: case 9:
                        goto continue_b58;
                    case 10:
                        v30 = v22->f0x8_8;
                        *(uint32_u *)v9 = v30;
                        goto continue_b58;
                    case 11:
                        v31 = (int16_t)v22->f0x8_16;
                        *(uint32_u *)v9 = v31;
                        goto continue_b58;
                    default:
                        __unreachable();
                    }
                } else {
                    v32 = v23->f0x70_16;
                    if ((v23->f0x6c_8 & 0x40) != 0) {
                        if (v32 != 4) {
                            if (v32 == 2) {
                                v33 = (int16_t)v22->f0x8_16;
                                *(uint32_u *)v9 = v33;
                                goto continue_b58;
                            }
                            if (v32 == 1) {
                                v34 = (int8_t)v22->f0x8_8;
                                *(uint32_u *)v9 = v34;
                                goto continue_b58;
                            }
                        }
                    } else if (v32 != 4) {
                        if (v32 == 2) {
                            v35 = v22->f0x8_16;
                            *(uint32_u *)v9 = v35;
                            goto continue_b58;
                        }
                        if (v32 == 1) {
                            v36 = v22->f0x8_8;
                            *(uint32_u *)v9 = v36;
                            goto continue_b58;
                        }
                    }
                }
                v37 = v22->f0x8_32;
                *(uint32_u *)v9 = v37;
                goto continue_b58;
            case 2:
                v38 = *(ptr_u *)local_938;
                v39 = (struct s_141b9f9c0_39 *)v38->f0x0_64;
                v40 = v39->f0x1c_32;
                if (v40 >= 0) {
                    v41 = v39->f0x70_16;
                    if ((v39->f0x6c_8 & 0x40) != 0) {
                        if (v41 == 4) {
                            v42 = (int32_t)v38->f0x8_32;
                            break;
                        }
                        if (v41 == 2) {
                            v42 = (int16_t)v38->f0x8_16;
                            break;
                        }
                        if (v41 == 1) {
                            v42 = (int8_t)v38->f0x8_8;
                            break;
                        }
                    } else {
                        if (v41 == 4) {
                            v42 = v38->f0x8_32;
                            break;
                        }
                        if (v41 == 2) {
                            v42 = v38->f0x8_16;
                            break;
                        }
                        if (v41 == 1) {
                            v42 = v38->f0x8_8;
                            break;
                        }
                    }
                    v42 = v38->f0x8_64;
                    break;
                }
                v43 = ((uint32_t)v40 & 0x3fffffff) - 7;
                if (v43 > 11) goto continue_b58;
                switch ((uint64_t)v43) {
                case 0:
                    v42 = (int8_t)v38->f0x8_8;
                    break;
                case 1:
                    v42 = v38->f0x8_8;
                    break;
                case 2:
                    v42 = (int16_t)v38->f0x8_16;
                    break;
                case 3:
                    v42 = v38->f0x8_16;
                    break;
                case 4:
                    v42 = (int32_t)v38->f0x8_32;
                    break;
                case 5:
                    v42 = v38->f0x8_32;
                    break;
                case 6:
                    v42 = (int32_t)v38->f0x8_32;
                    break;
                case 7:
                    v42 = v38->f0x8_32;
                    break;
                case 8: case 9:
                    goto continue_b58;
                case 10:
                    v42 = v38->f0x8_8;
                    break;
                case 11:
                    v42 = (int16_t)v38->f0x8_16;
                    break;
                default:
                    __unreachable();
                }
                break;
            case 3: case 4:
                *(uint32_u *)v9 = *(uint32_u *)(*(uint64_u *)local_938 + 8);
                goto continue_b58;
            case 5:
                v44 = *(ptr_u *)local_938;
                if (v44 != NULL && (*(uint8_t *)(*(uint64_u *)v44 + 108) & 0x1c) != 0) {
                    v42 = (uint64_t)v44 + 8;
                    break;
                }
                *(ptr_u *)v9 = v17;
                goto continue_b58;
            case 6:
                v42 = *(uint64_u *)local_938;
                break;
            case 7:
                v45 = *(ptr_u *)local_938;
                v46 = *(uint64_u *)v45 + 112;
                memcpy(v9, v45 + 8, *(uint16_u *)v46);
                v9 = (((uint32_t)*(uint16_u *)v46 + 7) & 0xfffffff8) + v9 - 8;
                v4 = *(uint64_u *)&local_968[32];
                goto continue_b58;
            default:
                __unreachable();
            }
            *(uint64_u *)v9 = v42;
        continue_b58:
            v15 = v15 + 1;
            v16 = v16 + 3;
            v9 = v9 + 8;
            v17 = v17 + 8;
        } while (v2 != v15);
    }
    if (((uint8_t)v4 & 7) == 0) {
        sub_140051860(*(uint64_u *)&local_968[24], local_968, *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_968[16] + 24) + 21), &local_838, 0, 0);
        v47 = 0;
    } else {
        v48 = *(ptr_u *)&local_968[16];
        *(v256_u *)&local_938[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_938[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_938[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_938[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_938[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_938[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_938[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_938 = v256(0, 0, 0, 0);
        v49 = (struct s_141b9f9c0_45 *)v48->f0x18_64;
        v50 = v49->f0x18_32;
        if ((int32_t)v50 < 0) {
            if ((v50 >> 30) & 1) {
                v51 = (struct s_141b9f9c0_49 *)sub_1414a2270(v50);
            } else {
                v52 = v50 & 0x3fffffff;
                v51 = (void *)&g_14abc3cb0 + ((v52 << 7) + (v52 << 3));
            }
        } else {
            v53 = (struct s_141b9f9c0_46 *)v48->f0x20_64;
            v54 = (struct s_141b9f9c0_47 *)v53->f0x148_64;
            v55 = v53->f0x144_32;
            if (v55 == 0) {
                v56 = v54;
            } else {
                v57 = v55;
                v56 = v54;
                do {
                    v58 = v57 >> 1;
                    v59 = (void *)v56 + ((v58 + (v57 & 0xfffffffffffffffe)) << 3);
                    v60 = *(uint32_u *)(v59 + 20);
                    v57 = v60 > v50 ? v58 : ~v58 + v57;
                    v56 = (struct s_141b9f9c0_47 *)(v60 <= v50 ? (uint64_t)v59 + 24 : (uint64_t)v56);
                } while ((int64_t)v57 > 0);
            }
            if ((uint64_t)v56 == (uint64_t)v54 + (uint64_t)v55 * 24) {
                v51 = NULL;
            } else {
                v61 = v50 - v56->f0x10_32;
                v51 = (struct s_141b9f9c0_49 *)(*(uint64_u *)(v56->f0x0_64 + 48) + ((v61 << 7) + (v61 << 3)));
                if ((int32_t)v51->f0x6c_32 <= -1) {
                    v62 = (((uint64_t)v51 >> 33) ^ (uint64_t)v51) * 0xff51afd7ed558ccd;
                    v63 = *(uint32_u *)&g_14aae3870 - 1;
                    v64 = ((v62 >> 33) ^ v62) * 0xc4ceb9fe1a85ec53;
                    v65 = *(uint64_u *)&g_14aae3878;
                    v66 = ((uint32_t)(v64 >> 33) ^ (uint32_t)v64) & v63;
                    v67 = *(ptr_u *)(v65 + (v66 << 4));
                    if (v67 != NULL && v67 != v51) {
                        v68 = (void *)(v65 + 16);
                        do {
                            v66 = (uint32_t)(((v66 << 4) + (uint64_t)v68 - v65) >> 4) & v63;
                            v69 = *(ptr_u *)(v65 + (v66 << 4));
                        } while (v69 != NULL && v69 != v51);
                    }
                    v51 = *(ptr_u *)(v65 + (v66 << 4) + 8);
                }
            }
        }
        sub_140051860(*(uint64_u *)&local_968[24], local_968, v49->f0x15_8, &local_838, local_938, 32);
        if ((v51->f0x6c_8 & 0x1c) == 0) {
            v47 = *(uint64_u *)local_938;
        } else {
            sub_1407cd3d0(&local_940, v51, local_938);
            v47 = local_940;
        }
    }
    return v47;
}
