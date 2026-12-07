#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143026930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_143026930(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5;

    sub_140004b40(&g_147f032b8);
    if (a2 == 0) {
        v1 = *(uint32_u *)(a1 + 200);
        v2 = *(uint32_u *)(a1 + 204);
        v3 = *(uint32_u *)(a1 + 208);
        v4 = v1 > v2 ? v1 : v2;
        v5 = v4 <= v3 ? v3 : v4;
    } else {
        v5 = *(uint32_u *)(a1 + ((uint64_t)(a2 - 1) << 2) + 200);
    }
    sub_144d9dab0(&g_147f032b8);
    return v5;
}

uint64_t sub_143026990(void *a1, uint32_t a2, uint32_t a3)
{
    sub_140004b40(&g_147f032b8);
    *(uint32_u *)(a1 + ((uint64_t)(a2 - 1) << 2) + 200) = a3;
    return sub_144d9dab0(&g_147f032b8);
}

int32_t sub_1430269d0(struct s_1430269d0_0 *a1, struct s_1430269d0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint64_t v3;

    sub_140004b40(&g_147f032b8);
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a2->f0x8_32;
    v3 = a2->f0x0_64;
    v4 = a2->f0x18_32;
    v5 = a1->f0xc_32;
    if (v1 == 0) {
        if (v5 == 0) {
            v6 = 0;
            rbx = 0;
        } else {
            if (v2 < 2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (a1->f0x0_64 != v3) {
                v6 = 1;
                rbx = 0;
            } else {
                if ((v4 == 1 && a2->f0xc_32 < 2) || (v4 == 2 && a2->f0x10_32 < 2)) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                if (v4 != 3) {
                    v6 = 1;
                    rbx = 1;
                } else {
                    if (a2->f0x14_32 < 2) {
                        v7 = 0;
                        sub_144d9dab0(&g_147f032b8);
                        return v7;
                    }
                    v6 = 1;
                    rbx = 1;
                }
            }
        }
        v8 = a1->f0x24_32;
        if (v8 != -1) {
            if (v8 == 0) goto L_b72;
            if (v8 <= v1) {
                a1->f0x24_32 = 0;
                a1->f0x18_64 = 0;
                goto L_b72;
            }
        }
        v9 = v6 + 1;
        if (v9 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x18_64 != v3) {
            v6 = v9;
        } else {
            v10 = (uint32_t)rbx + 1;
            if ((v4 == 1 && v10 >= a2->f0xc_32) || (v4 == 2 && v10 >= a2->f0x10_32)) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v6 = v9;
                rbx = v10;
            } else {
                if (v10 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v6 = v9;
                rbx = v10;
            }
        }
    L_b72:
        v11 = a1->f0x3c_32;
        if (v11 != -1) {
            if (v11 == 0) goto L_b115;
            if (v11 <= v1) {
                a1->f0x3c_32 = 0;
                a1->f0x30_64 = 0;
                goto L_b115;
            }
        }
        v12 = v6 + 1;
        if (v12 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x30_64 != v3) {
            v6 = v12;
        } else {
            v13 = (uint32_t)rbx + 1;
            if ((v4 == 1 && v13 >= a2->f0xc_32) || (v4 == 2 && v13 >= a2->f0x10_32)) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v6 = v12;
                rbx = v13;
            } else {
                if (v13 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v6 = v12;
                rbx = v13;
            }
        }
    L_b115:
        v14 = a1->f0x54_32;
        if (v14 != -1) {
            if (v14 == 0) goto L_b147;
            if (v14 <= v1) {
                a1->f0x54_32 = 0;
                a1->f0x48_64 = 0;
                goto L_b147;
            }
        }
        v15 = v6 + 1;
        if (v15 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x48_64 != v3) {
            v6 = v15;
        } else {
            v16 = (uint32_t)rbx + 1;
            if ((v4 == 1 && v16 >= a2->f0xc_32) || (v4 == 2 && v16 >= a2->f0x10_32)) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v6 = v15;
                rbx = v16;
            } else {
                if (v16 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v6 = v15;
                rbx = v16;
            }
        }
    L_b147:
        v17 = a1->f0x6c_32;
        if (v17 != -1) {
            if (v17 == 0) goto L_b179;
            if (v17 <= v1) {
                a1->f0x6c_32 = 0;
                a1->f0x60_64 = 0;
                goto L_b179;
            }
        }
        v18 = v6 + 1;
        if (v18 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x60_64 != v3) {
            v6 = v18;
        } else {
            v19 = (uint32_t)rbx + 1;
            if ((v4 == 1 && v19 >= a2->f0xc_32) || (v4 == 2 && v19 >= a2->f0x10_32)) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v6 = v18;
                rbx = v19;
            } else {
                if (v19 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v6 = v18;
                rbx = v19;
            }
        }
    L_b179:
        v20 = a1->f0x84_32;
        if (v20 != -1) {
            if (v20 == 0) goto L_b211;
            if (v20 <= v1) {
                a1->f0x84_32 = 0;
                a1->f0x78_64 = 0;
                goto L_b211;
            }
        }
        v21 = v6 + 1;
        if (v21 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x78_64 != v3) {
            v6 = v21;
        } else {
            v22 = (uint32_t)rbx + 1;
            if ((v4 == 1 && v22 >= a2->f0xc_32) || (v4 == 2 && v22 >= a2->f0x10_32)) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v6 = v21;
                rbx = v22;
            } else {
                if (v22 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v6 = v21;
                rbx = v22;
            }
        }
    L_b211:
        v23 = a1->f0x9c_32;
        if (v23 != -1) {
            if (v23 == 0) goto L_b243;
            if (v23 <= v1) {
                a1->f0x9c_32 = 0;
                a1->f0x90_64 = 0;
                goto L_b243;
            }
        }
        v24 = v6 + 1;
        if (v24 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x90_64 != v3) {
            v6 = v24;
        } else {
            v25 = (uint32_t)rbx + 1;
            if ((v4 == 1 && v25 >= a2->f0xc_32) || (v4 == 2 && v25 >= a2->f0x10_32)) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v6 = v24;
                rbx = v25;
            } else {
                if (v25 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v6 = v24;
                rbx = v25;
            }
        }
    L_b243:
        v26 = a1->f0xb4_32;
        if (v26 != -1) {
            if (v26 == 0) {
                v7 = (rbx & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v26 <= v1) goto L_b256;
        }
        if (v6 + 1 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0xa8_64 != v3) {
            v7 = (rbx & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        v27 = (uint32_t)rbx + 1;
        if ((v4 == 1 && v27 >= a2->f0xc_32) || (v4 == 2 && v27 >= a2->f0x10_32) || (v4 == 3 && v27 >= a2->f0x14_32)) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        rbx = v27;
    } else {
        if (v4 == 1) {
            if (v5 != -1) {
                if (v5 == 0) {
                    v28 = v5;
                    v29 = v5;
                    goto L_b56;
                }
                if (v5 <= v1) {
                    a1->f0xc_32 = 0;
                    a1->f0x0_64 = 0;
                    v28 = 0;
                    v29 = 0;
                    goto L_b56;
                }
            }
            if (v2 < 2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (a1->f0x0_64 != v3) {
                v28 = 1;
                v29 = 0;
                rbx = 0;
            } else {
                if (a2->f0xc_32 <= 1) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v28 = 1;
                v29 = 1;
                rbx = 0;
            }
        L_b56:
            v30 = a1->f0x24_32;
            if (v30 != -1) {
                if (v30 == 0) goto L_b64;
                if (v30 <= v1) {
                    a1->f0x24_32 = 0;
                    a1->f0x18_64 = 0;
                    goto L_b64;
                }
            }
            v31 = v28 + 1;
            if (v31 >= v2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (a1->f0x18_64 != v3) {
                v28 = v31;
            } else {
                v32 = v29 + 1;
                if (v32 >= a2->f0xc_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v28 = v31;
                v29 = v32;
            }
        L_b64:
            v33 = a1->f0x3c_32;
            if (v33 != -1) {
                if (v33 == 0) goto L_b96;
                if (v33 <= v1) {
                    a1->f0x3c_32 = 0;
                    a1->f0x30_64 = 0;
                    goto L_b96;
                }
            }
            v34 = v28 + 1;
            if (v34 >= v2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (a1->f0x30_64 != v3) {
                v28 = v34;
            } else {
                v35 = v29 + 1;
                if (v35 >= a2->f0xc_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v28 = v34;
                v29 = v35;
            }
        L_b96:
            v36 = a1->f0x54_32;
            if (v36 != -1) {
                if (v36 == 0) goto L_b128;
                if (v36 <= v1) {
                    a1->f0x54_32 = 0;
                    a1->f0x48_64 = 0;
                    goto L_b128;
                }
            }
            v37 = v28 + 1;
            if (v37 >= v2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (a1->f0x48_64 != v3) {
                v28 = v37;
            } else {
                v38 = v29 + 1;
                if (v38 >= a2->f0xc_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v28 = v37;
                v29 = v38;
            }
        L_b128:
            v39 = a1->f0x6c_32;
            if (v39 != -1) {
                if (v39 == 0) goto L_b160;
                if (v39 <= v1) {
                    a1->f0x6c_32 = 0;
                    a1->f0x60_64 = 0;
                    goto L_b160;
                }
            }
            v40 = v28 + 1;
            if (v40 >= v2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (a1->f0x60_64 != v3) {
                v28 = v40;
            } else {
                v41 = v29 + 1;
                if (v41 >= a2->f0xc_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v28 = v40;
                v29 = v41;
            }
        L_b160:
            v42 = a1->f0x84_32;
            if (v42 != -1) {
                if (v42 == 0) goto L_b192;
                if (v42 <= v1) {
                    a1->f0x84_32 = 0;
                    a1->f0x78_64 = 0;
                    goto L_b192;
                }
            }
            v43 = v28 + 1;
            if (v43 >= v2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (a1->f0x78_64 != v3) {
                v28 = v43;
            } else {
                v44 = v29 + 1;
                if (v44 >= a2->f0xc_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v28 = v43;
                v29 = v44;
            }
        L_b192:
            v45 = a1->f0x9c_32;
            if (v45 != -1) {
                if (v45 == 0) goto L_b224;
                if (v45 <= v1) {
                    a1->f0x9c_32 = 0;
                    a1->f0x90_64 = 0;
                    goto L_b224;
                }
            }
            v46 = v28 + 1;
            if (v46 >= v2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (a1->f0x90_64 != v3) {
                v28 = v46;
            } else {
                v47 = v29 + 1;
                if (v47 >= a2->f0xc_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v28 = v46;
                v29 = v47;
            }
        L_b224:
            v48 = a1->f0xb4_32;
            v7 = (rbx & 0xffffffffffffff00) | 1;
            if (v48 != -1) {
                if (v48 == 0) {
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                if (v48 <= v1) {
                    a1->f0xb4_32 = 0;
                    a1->f0xa8_64 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
            }
            if (v28 + 1 >= v2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (a1->f0xa8_64 != v3) {
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            v7 = (rbx & 0xffffffffffffff00) | (uint8_t)(v29 + 1 < a2->f0xc_32);
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (v5 != -1) {
            if (v5 == 0) {
                v49 = v5;
                v50 = v5;
                goto L_b45;
            }
            if (v5 <= v1) {
                a1->f0xc_32 = 0;
                a1->f0x0_64 = 0;
                v49 = 0;
                v50 = 0;
                goto L_b45;
            }
        }
        if (v2 < 2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x0_64 != v3) {
            v49 = 1;
            v50 = 0;
            rbx = 0;
        } else {
            if (v4 == 2 && a2->f0x10_32 < 2) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v49 = 1;
                v50 = 1;
                rbx = 0;
            } else {
                if (a2->f0x14_32 < 2) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v49 = 1;
                v50 = 1;
                rbx = 0;
            }
        }
    L_b45:
        v51 = a1->f0x24_32;
        if (v51 != -1) {
            if (v51 == 0) goto L_b85;
            if (v51 <= v1) {
                a1->f0x24_32 = 0;
                a1->f0x18_64 = 0;
                goto L_b85;
            }
        }
        v52 = v49 + 1;
        if (v52 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x18_64 != v3) {
            v49 = v52;
        } else {
            v53 = v50 + 1;
            if (v4 == 2 && v53 >= a2->f0x10_32) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v49 = v52;
                v50 = v53;
            } else {
                if (v53 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v49 = v52;
                v50 = v53;
            }
        }
    L_b85:
        v54 = a1->f0x3c_32;
        if (v54 != -1) {
            if (v54 == 0) goto L_b104;
            if (v54 <= v1) {
                a1->f0x3c_32 = 0;
                a1->f0x30_64 = 0;
                goto L_b104;
            }
        }
        v55 = v49 + 1;
        if (v55 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x30_64 != v3) {
            v49 = v55;
        } else {
            v56 = v50 + 1;
            if (v4 == 2 && v56 >= a2->f0x10_32) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v49 = v55;
                v50 = v56;
            } else {
                if (v56 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v49 = v55;
                v50 = v56;
            }
        }
    L_b104:
        v57 = a1->f0x54_32;
        if (v57 != -1) {
            if (v57 == 0) goto L_b136;
            if (v57 <= v1) {
                a1->f0x54_32 = 0;
                a1->f0x48_64 = 0;
                goto L_b136;
            }
        }
        v58 = v49 + 1;
        if (v58 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x48_64 != v3) {
            v49 = v58;
        } else {
            v59 = v50 + 1;
            if (v4 == 2 && v59 >= a2->f0x10_32) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v49 = v58;
                v50 = v59;
            } else {
                if (v59 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v49 = v58;
                v50 = v59;
            }
        }
    L_b136:
        v60 = a1->f0x6c_32;
        if (v60 != -1) {
            if (v60 == 0) goto L_b168;
            if (v60 <= v1) {
                a1->f0x6c_32 = 0;
                a1->f0x60_64 = 0;
                goto L_b168;
            }
        }
        v61 = v49 + 1;
        if (v61 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x60_64 != v3) {
            v49 = v61;
        } else {
            v62 = v50 + 1;
            if (v4 == 2 && v62 >= a2->f0x10_32) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v49 = v61;
                v50 = v62;
            } else {
                if (v62 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v49 = v61;
                v50 = v62;
            }
        }
    L_b168:
        v63 = a1->f0x84_32;
        if (v63 != -1) {
            if (v63 == 0) goto L_b200;
            if (v63 <= v1) {
                a1->f0x84_32 = 0;
                a1->f0x78_64 = 0;
                goto L_b200;
            }
        }
        v64 = v49 + 1;
        if (v64 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x78_64 != v3) {
            v49 = v64;
        } else {
            v65 = v50 + 1;
            if (v4 == 2 && v65 >= a2->f0x10_32) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v49 = v64;
                v50 = v65;
            } else {
                if (v65 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v49 = v64;
                v50 = v65;
            }
        }
    L_b200:
        v66 = a1->f0x9c_32;
        if (v66 != -1) {
            if (v66 == 0) goto L_b231;
            if (v66 <= v1) {
                a1->f0x9c_32 = 0;
                a1->f0x90_64 = 0;
                goto L_b231;
            }
        }
        v67 = v49 + 1;
        if (v67 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0x90_64 != v3) {
            v49 = v67;
        } else {
            v68 = v50 + 1;
            if (v4 == 2 && v68 >= a2->f0x10_32) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v4 != 3) {
                v49 = v67;
                v50 = v68;
            } else {
                if (v68 >= a2->f0x14_32) {
                    v7 = 0;
                    sub_144d9dab0(&g_147f032b8);
                    return v7;
                }
                v49 = v67;
                v50 = v68;
            }
        }
    L_b231:
        v69 = a1->f0xb4_32;
        if (v69 != -1) {
            if (v69 == 0) {
                v7 = (rbx & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
            if (v69 <= v1) goto L_b256;
        }
        if (v49 + 1 >= v2) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (a1->f0xa8_64 != v3) {
            v7 = (rbx & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        v70 = v50 + 1;
        if (v4 == 2 && v70 >= a2->f0x10_32) {
            v7 = 0;
            sub_144d9dab0(&g_147f032b8);
            return v7;
        }
        if (v4 == 3) {
            if (v70 >= a2->f0x14_32) {
                v7 = 0;
                sub_144d9dab0(&g_147f032b8);
                return v7;
            }
        }
    }
    v7 = (rbx & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_147f032b8);
    return v7;
L_b256:
    a1->f0xb4_32 = 0;
    a1->f0xa8_64 = 0;
    v7 = (rbx & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_147f032b8);
    return v7;
}

int8_t sub_143027400(struct s_1430269d0_0 *a1, struct s_143027400_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_1430269d0(a1, a2) == 0) {
        return 0;
    }
    v1 = sub_143026930(a1, 0);
    if ((uint32_t)v1 != 0) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v1) < a3) {
            return 0;
        }
    }
    v2 = sub_143026930(a1, a2->f0x18_32);
    if ((uint32_t)v2 != 0) {
        v2 = sub_144dc06c0((uint32_t)v2);
        if ((uint32_t)v2 < a4) {
            return 0;
        }
    }
    return 1;
}
