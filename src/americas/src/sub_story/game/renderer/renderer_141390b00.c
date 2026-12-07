#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141390b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/script/script_1408861f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7840.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7ea0.h"
#include "americas/src/sub_story/game/task/ai_141e25070.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t sub_141390b00(void)
{
    sub_141390b10();
    return 1;
}

void sub_141390b10(void)
{
    uint32_t v1, v3, v4, v5, v9, v11, v15, v18, v19, v22;
    void *v2, *v12, *v20, *v21;
    uint64_t v6, v7, v8, v13, v14, v16;
    struct s_141390b10_32 *v10;
    struct s_141390b10_33 *v17;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14a9e8b38;
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    local_58 = v6;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    local_58 = local_58 + 16;
    v8 = v7 + 16;
    do {
        v9 = *(uint32_u *)(v2 + v8);
        sub_140865e00(local_50, v9);
        v10 = *(ptr_u *)&local_50[8];
        if (v10 != NULL) {
            v11 = v10->f0x4_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x8_64;
                v13 = (uint64_t)v11 << 2;
                v14 = 0;
                do {
                    v15 = *(uint32_u *)(v12 + v14);
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 == 0x1ffff) goto continue_b15;
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                    if (v17 == NULL) goto continue_b15;
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_b15;
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) != v19) goto continue_b15;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 == NULL) goto continue_b15;
                    v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
                    if (((uint32_t)28 >> (*(uint32_u *)(v21 + 48) & 0x1f)) & 1) {
                        sub_141390d00(v21, v9);
                    }
                continue_b15:
                    v14 = v14 + 4;
                } while (v13 != v14);
            }
        }
        if (*(uint8_t *)local_50 == 1) {
            sub_144d9dab0(&g_14ab565a8);
        }
        if (v4 == v3) {
            v22 = v3;
            goto continue_b23;
        }
        v22 = v4 + 1;
        for (;;) {
            if (v22 >= v3) {
                if (v22 == v3) {
                    v22 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 528 + (v22 & 0xf)))) break;
            v22 = v22 + 1;
        }
    continue_b23:
        v8 = (uint64_t)(v22 >> 4) * 528 + ((v22 & 0xf) << 5) + 16;
        v4 = v22;
    } while (v8 != local_58);
    return;
}

void sub_141390d00(struct s_141390d00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v18, v20, v21, v22, v27, v29, v31, v32, v36, v37, v38,
        v39, v40, v45, v49, v55, v56, v59, v60, v61, v64, v65, v67, v69;
    void *v2, *v7, *v10, *v19, *v28, *v33, *v35;
    uint128_t v4, v8;
    bool v14, v62, v66;
    struct s_141390d00_32 *v15;
    uint64_t v16, v23, v24, v25, v41, v42, v43, v47, v50, v54, v58, v63;
    struct s_141390d00_33 *v17;
    uint8_t v26, v57;
    struct s_141390d00_34 *v30;
    struct s_141390d00_35 *v34;
    uint16_t v44;
    struct s_141390d00_36 *v46;
    struct s_141390d00_37 *v48;
    struct s_141390d00_38 *v51;
    struct s_141390d00_39 *v52;
    struct class_146600350 *v53;
    struct s_1406e5090_0 *v68;
    uint8_t local_18c[4];
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = *(uint32_u *)&g_14a9e8b38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 5)) != a2) goto continue_141390d7e;
                v13 = (v6 << 4) | v12;
                v14 = v13 == -1;
                v15 = (struct s_141390d00_32 *)(v14 ? 0 : (v14 ? 0 : ((v12 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 528) + 16) + 8);
                if (v14) {
                    return;
                }
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, a1);
                v16 = sub_140c7ff90(a1->f0x9c_32);
                if (v16 == 0) {
                    return;
                }
                sub_140004b40(&g_1492c73e8);
                v17 = (struct s_141390d00_33 *)sub_140ddc560(v16);
                v18 = v17->f0x0_32;
                v19 = (void *)v17->f0x8_64;
                v20 = v18 << 4;
                if (v20 == 0) {
                    v21 = 0;
                } else {
                    v21 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                        v22 = v21 + 1;
                        if (v20 == v22) {
                            v21 = v20;
                            break;
                        }
                        v21 = v22;
                    }
                }
                v23 = (uint64_t)(v18 & 0xfffffff) * 272;
                v24 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4);
                if (v24 == v23) {
                    sub_144d9dab0(&g_1492c73e8);
                    return;
                }
                local_188 = a2;
                *(uint32_u *)local_18c = 0;
                local_150 = (uint64_t)v15;
                local_16c = v20;
                local_158 = (uint64_t)v19;
                local_160 = v23 + 16;
                v25 = v24 + 16;
                v26 = 0;
                v27 = v20;
                do {
                    v28 = v19 + v25;
                    v29 = *(uint32_u *)v28;
                    if (v29 != 0x1ffff) {
                        v30 = *(ptr_u *)&g_14abb6918;
                        v31 = v29 & 0x1ffff;
                        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                        if ((~v32 & v30->f0x30_32) == 0) {
                            if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                                v33 = (void *)v30->f0x0_64;
                                if (v33 != NULL) {
                                    v34 = *(ptr_u *)(v28 + 8);
                                    if (v34 != NULL) {
                                        v35 = v33 + v31 * v30->f0x8_32;
                                        sub_144ed0120(local_148, 1, v35);
                                        v36 = v34->f0x0_32;
                                        local_178 = (uint64_t)v34;
                                        v37 = v36 << 4;
                                        local_180 = v34->f0x8_64;
                                        if (v37 == 0) {
                                            v38 = 0;
                                        } else {
                                            v39 = 0;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)((v39 & 0xf) + ((uint64_t)(v39 >> 4) * 272 + local_180)))) {
                                                    v38 = v39;
                                                    goto L_b29;
                                                }
                                                v40 = v39 + 1;
                                                v39 = v40;
                                            } while (v37 != v39);
                                            v38 = v37;
                                        }
                                    L_b29:
                                        local_184 = v38;
                                        v41 = (uint64_t)(v36 & 0xfffffff) * 272;
                                        v42 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
                                        if (v42 != v41) {
                                            local_170 = v21;
                                            local_168 = v41 + 16;
                                            v43 = v42 + 16;
                                            do {
                                                v44 = v15->f0x10_16;
                                                if (v44 != 0) {
                                                    v45 = *(uint32_u *)(local_180 + v43);
                                                    v46 = (struct s_141390d00_36 *)v15->f0x8_64;
                                                    v47 = (uint64_t)v44 * 120;
                                                    do {
                                                        if ((uint8_t)sub_142af6820(v46, v45, v35, a1) == 0) {
                                                            if ((int8_t)v46->f0x68_8 > -1) goto continue_b46;
                                                            v48 = (struct s_141390d00_37 *)sub_140493a30(v35, v45, 0);
                                                            if (v48 == NULL) goto continue_b46;
                                                            v49 = v48->f0x2b50_32;
                                                            if (v45 == v49) goto continue_b46;
                                                            if ((uint8_t)sub_142af03d0(v49, v45) != 0) goto continue_b46;
                                                            v50 = sub_141dc7ea0(v35, v45, v46->f0x0_32, 1);
                                                            v51 = (struct s_141390d00_38 *)local_178;
                                                            v52 = (struct s_141390d00_39 *)sub_141dc7840(v51->f0x0_32, v51->f0x8_64, v45, v50);
                                                            if (v52 != NULL) {
                                                                sub_142aed210(a1, v35, v45, v52);
                                                                v52->f0xd0_32 = 0;
                                                                v52->f0x125_8 = 1;
                                                                v52->f0xf4_32 = 0;
                                                                v52->f0xe8_32 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
                                                                v26 = 1;
                                                            }
                                                        } else {
                                                            v53 = (struct class_146600350 *)v46->f0x40_64;
                                                            if (v53 == NULL) {
                                                                v54 = sub_142aee5f0(local_178, a1, v35, v45, v46, 1);
                                                                v55 = (v54 & 0xffffffffffffff00) | ((uint8_t)v54 | v26);
                                                                v56 = *(uint32_u *)local_18c;
                                                                *(uint32_u *)local_18c = ((uint64_t)v56 & 0xffffffffffffff00) | ((uint8_t)v56 | ((v46->f0x68_8 & 0x20) >> 5));
                                                            } else {
                                                                v57 = (uint8_t)sub_14519fae0(v53, local_148);
                                                                v58 = sub_142aee5f0(local_178, a1, v35, v45, v46, v57);
                                                                v55 = (v58 & 0xffffffffffffff00) | ((uint8_t)v58 | v26);
                                                                if (v57 != 0) {
                                                                    v59 = *(uint32_u *)local_18c;
                                                                    *(uint32_u *)local_18c = ((uint64_t)v59 & 0xffffffffffffff00) | ((uint8_t)v59 | ((v46->f0x68_8 & 0x20) >> 5));
                                                                    v26 = v55;
                                                                    goto continue_b46;
                                                                }
                                                            }
                                                            v26 = v55;
                                                        }
                                                    continue_b46:
                                                        v46 = (void *)v46 + 120;
                                                        v47 = v47 - 120;
                                                    } while (v47 != 0);
                                                }
                                                v60 = local_184;
                                                v15 = (struct s_141390d00_32 *)local_150;
                                                v27 = local_16c;
                                                v19 = (void *)local_158;
                                                v21 = local_170;
                                                if (v60 == v37) {
                                                    v61 = v37;
                                                    goto continue_b55;
                                                }
                                                v61 = v60 + 1;
                                                for (;;) {
                                                    v62 = v61 == v37;
                                                    if (v61 >= v37) {
                                                        if (v62) break;
                                                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v61 & 0xf) + ((uint64_t)(v61 >> 4) * 272 + local_180)))) goto continue_b55;
                                                    v61 = v61 + 1;
                                                }
                                                v61 = v37;
                                            continue_b55:
                                                local_184 = v61;
                                                v43 = (uint64_t)(v61 >> 4) * 272 + (uint8_t)(v61 << 4) + 16;
                                            } while (v43 != local_168);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v63 = local_160;
                    v64 = v27;
                    if (v21 == v27) goto continue_b64;
                    v65 = v21 + 1;
                    for (;;) {
                        v66 = v65 == v27;
                        if (v65 >= v27) {
                            if (v66) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v65 >> 4) * 272 + (v65 & 0xf)))) {
                            v64 = v65;
                            goto continue_b64;
                        }
                        v65 = v65 + 1;
                    }
                continue_b64:
                    v25 = (uint64_t)(v64 >> 4) * 272 + (uint8_t)(v64 << 4) + 16;
                    v21 = v64;
                } while (v25 != v63);
                if ((v26 & 1) != 0) {
                    sub_141e25070(a1);
                }
                v67 = local_188;
                if ((*(uint8_t *)local_18c & 1) != 0) {
                    v68 = (struct s_1406e5090_0 *)sub_1406e43d0(a1->f0x9c_32);
                    if (v68 != NULL) {
                        sub_1406e5090(v68, v67, 1);
                    }
                }
                sub_144d9dab0(&g_1492c73e8);
                return;
            continue_141390d7e:
                v69 = (v11 - 1) & v11;
                v11 = v69;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
