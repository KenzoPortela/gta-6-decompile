#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c3d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_1439c3d30(struct s_1439c3d30_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v12, v13, v19, v21, v22, v23, v29, v30, v35, v36, v41, v42, v52, v53,
        v67, v74, v78, v83, v84;
    uint32_t v3, v20, v49, v77, v79, v80;
    struct s_1439c3d30_33 *v7;
    struct s_1439c3d30_35 *v8, *v10;
    uint16_t v9, v16, v26, v33, v39, v45, v58, v59;
    struct class_14651c7e0 *v11;
    struct s_1439c3d30_36 *v14;
    struct s_1439c3d30_38 *v15, *v17;
    struct class_14651c7e0 *v18;
    struct s_1439c3d30_39 *v24;
    struct s_1439c3d30_41 *v25, *v27;
    struct class_14651c7e0 *v28;
    struct s_1439c3d30_42 *v31;
    struct s_1439c3d30_44 *v32;
    struct class_14651c7e0 *v34;
    struct s_1439c3d30_45 *v37;
    struct s_1439c3d30_47 *v38;
    struct class_14651c7e0 *v40;
    struct s_1439c3d30_48 *v43;
    struct s_1439c3d30_50 *v44;
    struct class_14651c7e0 *v46;
    struct s_1439c3d30_52 *v47;
    struct class_1466228f0 *v48;
    void *v50;
    uint128_t v51, v54, v57, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v75, v76;
    struct s_1439c3d30_53 *v55;
    struct s_1439c3d30_55 *v56;
    struct s_1439c3d30_32 *v81;
    struct s_1439c3d30_56 *v82;
    uint64_t local_648;
    uint8_t local_640[8];
    uint8_t local_638[16];
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint8_t local_5f8[64];
    uint8_t local_5b8[1312];

    local_648 = 0;
    if ((uint8_t)sub_144e71090(*(uint32_u *)(a1->f0x8_64 + 156)) == 0) {
        local_648 = 0x200000000;
        v1 = 0x300000000;
    } else {
        v2 = a1->f0x10_64;
        v3 = v2 >> 48;
        v4 = (uint32_t)(uint16_t)v2 << 4;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)v5;
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(ptr_u *)(v7->f0x8_64 + 32);
                if (v8 == NULL) {
                    v6 = 0;
                } else if ((uint16_t)(v2 >> 32) == 0xfffe) {
                    VCALL(v8, 9)(v8, v3 != 0xffff ? v3 : 0,   &v6);
                } else if (v8->f0x10_8 != 6) {
                    VCALL(v8, 9)(v8, v3 != 0xffff ? v3 : 0,   &v6);
                } else {
                    v9 = (uint16_t)sub_1403dc2f0(v7, (uint16_t)(uint32_t)(v2 >> 32));
                    if (v9 == 0xffff) {
                        v6 = 0;
                    } else if (v9 >= v8->f0x9a_16) {
                        v6 = 0;
                    } else {
                        v10 = *(ptr_u *)(v8->f0x70_64 + ((uint64_t)v9 << 3));
                        if (v10 == NULL) {
                            v6 = 0;
                        } else {
                            VCALL(v10, 9)(v10, v3 != 0xffff ? v3 : 0,   &v6);
                        }
                    }
                }
            }
        }
        v11 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v11->vt->vf13)(v11, v6, 0x9f385242)   != 0) {
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(v2 >> 16)) {
                v13 = 0;
            } else {
                v14 = *(ptr_u *)v12;
                if (v14 == NULL) {
                    v13 = 0;
                } else {
                    v15 = *(ptr_u *)(v14->f0x8_64 + 32);
                    if (v15 == NULL) {
                        v13 = 0;
                    } else if ((uint16_t)(v2 >> 32) == 0xfffe) {
                        VCALL(v15, 9)(v15, v3 != 0xffff ? v3 : 0,   &v13);
                    } else if (v15->f0x10_8 != 6) {
                        VCALL(v15, 9)(v15, v3 != 0xffff ? v3 : 0,   &v13);
                    } else {
                        v16 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(v2 >> 32));
                        if (v16 == 0xffff) {
                            v13 = 0;
                        } else if (v16 >= v15->f0x9a_16) {
                            v13 = 0;
                        } else {
                            v17 = *(ptr_u *)(v15->f0x70_64 + ((uint64_t)v16 << 3));
                            if (v17 == NULL) {
                                v13 = 0;
                            } else {
                                VCALL(v17, 9)(v17, v3 != 0xffff ? v3 : 0,   &v13);
                            }
                        }
                    }
                }
            }
            v18 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v18->vt->vf13)(v18, v13, 0xf534a97e)   == 0) {
                local_648 = 0x200000000;
                v1 = 0x300000000;
                goto L_b68;
            }
        }
        v19 = a1->f0x10_64;
        v20 = v19 >> 48;
        v21 = (uint32_t)(uint16_t)v19 << 4;
        v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v21;
        if (*(uint16_u *)(v22 + 8) != (uint16_t)(v19 >> 16)) {
            v23 = 0;
        } else {
            v24 = *(ptr_u *)v22;
            if (v24 == NULL) {
                v23 = 0;
            } else {
                v25 = *(ptr_u *)(v24->f0x8_64 + 32);
                if (v25 == NULL) {
                    v23 = 0;
                } else if ((uint16_t)(v19 >> 32) == 0xfffe) {
                    VCALL(v25, 9)(v25, v20 != 0xffff ? v20 : 0,   &v23);
                } else if (v25->f0x10_8 != 6) {
                    VCALL(v25, 9)(v25, v20 != 0xffff ? v20 : 0,   &v23);
                } else {
                    v26 = (uint16_t)sub_1403dc2f0(v24, (uint16_t)(uint32_t)(v19 >> 32));
                    if (v26 == 0xffff) {
                        v23 = 0;
                    } else if (v26 >= v25->f0x9a_16) {
                        v23 = 0;
                    } else {
                        v27 = *(ptr_u *)(v25->f0x70_64 + ((uint64_t)v26 << 3));
                        if (v27 == NULL) {
                            v23 = 0;
                        } else {
                            VCALL(v27, 9)(v27, v20 != 0xffff ? v20 : 0,   &v23);
                        }
                    }
                }
            }
        }
        v28 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf13)(v28, v23, 0xdee0669f)   == 0) {
            v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v21;
            if (*(uint16_u *)(v29 + 8) != (uint16_t)(v19 >> 16)) {
                v30 = 0;
            } else {
                v31 = *(ptr_u *)v29;
                if (v31 == NULL) {
                    v30 = 0;
                } else {
                    v32 = *(ptr_u *)(v31->f0x8_64 + 32);
                    if (v32 == NULL) {
                        v30 = 0;
                    } else {
                        if ((uint16_t)(v19 >> 32) != 0xfffe && v32->f0x10_8 == 6) {
                            v33 = (uint16_t)sub_1403dc2f0(v31, (uint16_t)(uint32_t)(v19 >> 32));
                            if (v33 == 0xffff) {
                                v30 = 0;
                                goto L_b44;
                            }
                            if (v33 >= v32->f0x9a_16) {
                                v30 = 0;
                                goto L_b44;
                            }
                            v32 = *(ptr_u *)(v32->f0x70_64 + ((uint64_t)v33 << 3));
                            if (v32 == NULL) {
                                v30 = 0;
                                goto L_b44;
                            }
                        }
                        VCALL(v32, 9)(v32, v20 != 0xffff ? v20 : 0,   &v30);
                    }
                }
            }
        L_b44:
            v34 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v34->vt->vf13)(v34, v30, 0x53b8144e)   == 0) {
                v35 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v21;
                if (*(uint16_u *)(v35 + 8) != (uint16_t)(v19 >> 16)) {
                    v36 = 0;
                } else {
                    v37 = *(ptr_u *)v35;
                    if (v37 == NULL) {
                        v36 = 0;
                    } else {
                        v38 = *(ptr_u *)(v37->f0x8_64 + 32);
                        if (v38 == NULL) {
                            v36 = 0;
                        } else {
                            if ((uint16_t)(v19 >> 32) != 0xfffe && v38->f0x10_8 == 6) {
                                v39 = (uint16_t)sub_1403dc2f0(v37, (uint16_t)(uint32_t)(v19 >> 32));
                                if (v39 == 0xffff) {
                                    v36 = 0;
                                    goto L_b55;
                                }
                                if (v39 >= v38->f0x9a_16) {
                                    v36 = 0;
                                    goto L_b55;
                                }
                                v38 = *(ptr_u *)(v38->f0x70_64 + ((uint64_t)v39 << 3));
                                if (v38 == NULL) {
                                    v36 = 0;
                                    goto L_b55;
                                }
                            }
                            VCALL(v38, 9)(v38, v20 != 0xffff ? v20 : 0,   &v36);
                        }
                    }
                }
            L_b55:
                v40 = *(ptr_u *)&g_14a9b33c0;
                if (((uint8_t (*)(FD_ANYARGS))v40->vt->vf13)(v40, v36, 0x169c62d9)   == 0) {
                    v1 = 0x100000000;
                    goto L_b68;
                }
            }
        }
        v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v21;
        if (*(uint16_u *)(v41 + 8) != (uint16_t)(v19 >> 16)) {
            v42 = 0;
        } else {
            v43 = *(ptr_u *)v41;
            if (v43 == NULL) {
                v42 = 0;
            } else {
                v44 = *(ptr_u *)(v43->f0x8_64 + 32);
                if (v44 == NULL) {
                    v42 = 0;
                } else {
                    if ((uint16_t)(v19 >> 32) != 0xfffe && v44->f0x10_8 == 6) {
                        v45 = (uint16_t)sub_1403dc2f0(v43, (uint16_t)(uint32_t)(v19 >> 32));
                        if (v45 == 0xffff) {
                            v42 = 0;
                            goto L_b66;
                        }
                        if (v45 >= v44->f0x9a_16) {
                            v42 = 0;
                            goto L_b66;
                        }
                        v44 = *(ptr_u *)(v44->f0x70_64 + ((uint64_t)v45 << 3));
                        if (v44 == NULL) {
                            v42 = 0;
                            goto L_b66;
                        }
                    }
                    VCALL(v44, 9)(v44, v20 != 0xffff ? v20 : 0,   &v42);
                }
            }
        }
    L_b66:
        v46 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v46->vt->vf13)(v46, v42, 0xf534a97e)   != 0) {
            v1 = 0x100000000;
        } else {
            local_648 = 0x200000000;
            v1 = 0x300000000;
        }
    }
L_b68:
    v47 = (struct s_1439c3d30_52 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v47 != NULL) {
        if ((uint8_t)sub_140f4fcf0(v47->f0x149c_32, v47->f0x14a0_32) != 0) {
            local_648 = v1;
        }
    }
    v48 = *(ptr_u *)&g_14abbf348;
    *(uint128_t *)&local_5f8[32] = 0;
    *(uint16_u *)&local_5f8[40] = 0xffff;
    v49 = a1->f0x10_32;
    v50 = (void *)a1 + 48;
    v51 = *(uint128_t *)v50;
    v52 = a1->f0x40_64;
    v53 = v48->f0x28_64 + ((uint32_t)(uint16_t)v49 << 4);
    if (*(uint16_u *)(v53 + 8) != (uint16_t)(v49 >> 16)) {
        v54 = 0;
    } else {
        v55 = *(ptr_u *)v53;
        if (v55 == NULL) {
            v54 = 0;
        } else {
            v56 = *(ptr_u *)(v55->f0x8_64 + 32);
            if (v56 == NULL) {
                v57 = 0;
            } else if (v56->f0x10_8 != 6) {
                v57 = 0;
            } else {
                v58 = a1->f0x14_16;
                if (v58 == 0xfffe) {
                    v57 = 0;
                } else {
                    v59 = (uint16_t)sub_1403dc2f0(v55, v58);
                    if (v59 == 0xffff || v59 >= v56->f0x9a_16) {
                        v57 = 0;
                    } else {
                        v57 = *(uint128_t *)(v56->f0x78_64 + ((uint32_t)v59 << 6) + 48);
                    }
                }
            }
            v60 = *(uint128_t *)((void *)v55 + 128);
            v61 = (uint32_t)v57;
            v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v63 = v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v60);
            v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v65 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64);
            v66 = v_fround_rtz32x4(v_fmul32x4(v63, v65));
            v67 = v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
            v68 = ((uint128_t)v67 << 64) | v67;
            v69 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v68, 0, 1, 2, 4);
            v70 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v55 + 112), 4, 5, 6, 3), v_shuffle32x4(v57, v57, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v55 + 96), 4, 5, 6, 3), v_shuffle32x4(v57, v57, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)((void *)v55 + 80), v69)));
            v71 = v_shuffle32x4(v70, v68, 0, 1, 2, 4);
            v72 = v_fround_rtz32x4(v_fmul32x4(v71, v65));
            v73 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
            v54 = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v69), 0, 1, 2, 7);
        }
    }
    v74 = a1->f0x10_64;
    *(uint8_t *)&local_5f8[42] = 1;
    v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint64_u *)&local_5f8[32] = v74;
    v76 = v_shuffle32x4(v51, 0, 0, 1, 2, 7);
    *(uint128_t *)local_5f8 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v54), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_5f8[16] = v76;
    *(uint32_u *)&local_5f8[44] = 0;
    *(uint128_t *)&local_5f8[48] = v76;
    *(uint32_u *)&local_5f8[12] = (uint32_t)(v52 >> 32);
    *(uint32_u *)&local_5f8[28] = v52;
    sub_140ecb270(local_5b8);
    v77 = a1->f0x64_32;
    v78 = a1->f0x10_64;
    local_608 = *(uint128_t *)((void *)a1 + 80);
    v79 = a1->f0x60_32;
    v80 = a1->f0x68_32;
    *(uint32_u *)local_640 = 0;
    *(uint32_u *)&local_640[4] = v80;
    sub_1450e1440(local_638, 0);
    sub_14152d830(local_5b8, a1->f0x0_64, a1->f0x8_64, local_640, v79, &local_608, local_5f8, &local_648, 0, v78, v77, 0);
    sub_141ac9120(local_5b8, 0, 0);
    v81 = (struct s_1439c3d30_32 *)a1->f0x8_64;
    v82 = (struct s_1439c3d30_56 *)sub_145049640(v81->f0x9c_32);
    if (v82 != NULL) {
        v82->f0x16_8 = v82->f0x16_8 | 8;
    }
    v83 = a1->f0x10_64;
    v84 = a1->f0x40_64;
    local_618 = *(uint128_t *)v50;
    local_628 = *(uint128_t *)((void *)a1 + 32);
    sub_14338af90(v81, &local_628, &local_618, v83, v84);
    sub_1404b6960(local_5b8);
    return;
}
