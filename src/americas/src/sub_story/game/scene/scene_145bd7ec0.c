#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd7ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145bd7ec0(struct s_145bd7ec0_0 *a1)
{
    uint64_t v1, v60;
    uint8_t v2, v8, v9, v11, v12, v14, v15, v17, v18, v26, v27, v32, v33, v38, v39, v44, v45, v50, v51,
        v56, v57, v59, v62, v63;
    uint32_t v3, v5, v6, v7, v10, v13, v16, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v34,
        v35, v36, v37, v40, v41, v42, v43, v46, v47, v48, v49, v52, v53, v54, v55, v58, v61, v64;
    bool v4;

    v1 = sub_145bd8540(a1->f0x40_32, a1->f0x44_32);
    v2 = a1->f0x48_32;
    v3 = a1->f0x4c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                v4 = (uint32_t)v1 == 1;
                sub_1455db994();
                v5 = a1->f0x50_32;
                v6 = a1->f0x54_32;
                v7 = (v2 & 1) == 0 ? (uint32_t)v4 : v3;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v8 = v5;
                    v9 = v7;
                    v10 = v6;
                    v11 = a1->f0x58_32;
                    v12 = (v8 & 1) != 0 ? v10 : (uint32_t)v9;
                    v13 = a1->f0x5c_32;
                    goto L_b49;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v14 = v5;
                    v15 = v7;
                    v16 = v6;
                    v11 = a1->f0x58_32;
                    v12 = (v14 & 1) != 0 ? v16 : (uint32_t)v15;
                    v13 = a1->f0x5c_32;
                    goto L_b49;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v17 = v5;
                    v18 = v7;
                    v19 = v6;
                    v11 = a1->f0x58_32;
                    v12 = (v17 & 1) != 0 ? v19 : (uint32_t)v18;
                    v13 = a1->f0x5c_32;
                    goto L_b49;
                }
                sub_1455db994();
                v20 = a1->f0x5c_32;
                v21 = ((uint8_t)v5 & 1) == 0 ? (uint32_t)(uint8_t)v7 : v6;
                v22 = a1->f0x58_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v11 = v22;
                    v12 = v21;
                    v13 = v20;
                    goto L_b49;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v11 = v22;
                    v12 = v21;
                    v13 = v20;
                    goto L_b49;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v11 = v22;
                    v12 = v21;
                    v13 = v20;
                    goto L_b49;
                }
                sub_1455db994();
                v23 = a1->f0x60_32;
                v24 = ((uint8_t)v22 & 1) == 0 ? (uint32_t)(uint8_t)v21 : v20;
                v25 = a1->f0x64_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v26 = v23;
                    v27 = v24;
                    v28 = v25;
                    goto L_b50;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v26 = v23;
                    v27 = v24;
                    v28 = v25;
                    goto L_b50;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v26 = v23;
                    v27 = v24;
                    v28 = v25;
                    goto L_b50;
                }
                sub_1455db994();
                v29 = a1->f0x68_32;
                v30 = ((uint8_t)v23 & 1) == 0 ? (uint32_t)(uint8_t)v24 : v25;
                v31 = a1->f0x6c_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v32 = v29;
                    v33 = v30;
                    v34 = v31;
                    goto L_b51;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v32 = v29;
                    v33 = v30;
                    v34 = v31;
                    goto L_b51;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v32 = v29;
                    v33 = v30;
                    v34 = v31;
                    goto L_b51;
                }
                sub_1455db994();
                v35 = a1->f0x70_32;
                v36 = ((uint8_t)v29 & 1) == 0 ? (uint32_t)(uint8_t)v30 : v31;
                v37 = a1->f0x74_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v38 = v35;
                    v39 = v36;
                    v40 = v37;
                    goto L_b52;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v38 = v35;
                    v39 = v36;
                    v40 = v37;
                    goto L_b52;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v38 = v35;
                    v39 = v36;
                    v40 = v37;
                    goto L_b52;
                }
                sub_1455db994();
                v41 = a1->f0x78_32;
                v42 = ((uint8_t)v35 & 1) == 0 ? (uint32_t)(uint8_t)v36 : v37;
                v43 = a1->f0x7c_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v44 = v41;
                    v45 = v42;
                    v46 = v43;
                    goto L_b53;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v44 = v41;
                    v45 = v42;
                    v46 = v43;
                    goto L_b53;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v44 = v41;
                    v45 = v42;
                    v46 = v43;
                    goto L_b53;
                }
                sub_1455db994();
                v47 = a1->f0x80_32;
                v48 = ((uint8_t)v41 & 1) == 0 ? (uint32_t)(uint8_t)v42 : v43;
                v49 = a1->f0x84_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v50 = v47;
                    v51 = v48;
                    v52 = v49;
                    goto L_b54;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v50 = v47;
                    v51 = v48;
                    v52 = v49;
                    goto L_b54;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v50 = v47;
                    v51 = v48;
                    v52 = v49;
                    goto L_b54;
                }
                sub_1455db994();
                v53 = a1->f0x8c_32;
                v54 = ((uint8_t)v47 & 1) == 0 ? (uint32_t)(uint8_t)v48 : v49;
                v55 = a1->f0x88_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v56 = v55;
                    v57 = v54;
                    v58 = v53;
                    v59 = (v56 & 1) != 0 ? v58 : (uint32_t)v57;
                    v60 = a1->f0x90_64;
                    v61 = ((uint8_t)v60 & 1) != 0 ? (uint32_t)(v60 >> 32) : (uint32_t)v59;
                    return ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 1);
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v56 = v55;
                    v57 = v54;
                    v58 = v53;
                    v59 = (v56 & 1) != 0 ? v58 : (uint32_t)v57;
                    v60 = a1->f0x90_64;
                    v61 = ((uint8_t)v60 & 1) != 0 ? (uint32_t)(v60 >> 32) : (uint32_t)v59;
                    return ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 1);
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v56 = v55;
                    v57 = v54;
                    v58 = v53;
                    v59 = (v56 & 1) != 0 ? v58 : (uint32_t)v57;
                    v60 = a1->f0x90_64;
                    v61 = ((uint8_t)v60 & 1) != 0 ? (uint32_t)(v60 >> 32) : (uint32_t)v59;
                    return ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 1);
                }
                sub_1455db994();
                v60 = a1->f0x90_64;
                v59 = ((uint8_t)v55 & 1) == 0 ? (uint32_t)(uint8_t)v54 : v53;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v61 = ((uint8_t)v60 & 1) != 0 ? (uint32_t)(v60 >> 32) : (uint32_t)v59;
                    return ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 1);
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v61 = ((uint8_t)v60 & 1) != 0 ? (uint32_t)(v60 >> 32) : (uint32_t)v59;
                    return ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 1);
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v61 = ((uint8_t)v60 & 1) != 0 ? (uint32_t)(v60 >> 32) : (uint32_t)v59;
                    return ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 1);
                }
                sub_1455db994();
                v61 = ((uint8_t)v60 & 1) != 0 ? (uint32_t)(v60 >> 32) : (uint32_t)v59;
                return ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 1);
            }
        }
        v62 = a1->f0x50_32;
        v63 = (v2 & 1) == 0 ? (uint32_t)((uint32_t)v1 == 1) : v3;
        v64 = a1->f0x54_32;
        v11 = a1->f0x58_32;
        v12 = (v62 & 1) != 0 ? v64 : (uint32_t)v63;
        v13 = a1->f0x5c_32;
    L_b49:
        v26 = a1->f0x60_32;
        v27 = (v11 & 1) != 0 ? v13 : (uint32_t)v12;
        v28 = a1->f0x64_32;
    L_b50:
        v32 = a1->f0x68_32;
        v33 = (v26 & 1) != 0 ? v28 : (uint32_t)v27;
        v34 = a1->f0x6c_32;
    L_b51:
        v38 = a1->f0x70_32;
        v39 = (v32 & 1) != 0 ? v34 : (uint32_t)v33;
        v40 = a1->f0x74_32;
    L_b52:
        v44 = a1->f0x78_32;
        v45 = (v38 & 1) != 0 ? v40 : (uint32_t)v39;
        v46 = a1->f0x7c_32;
    L_b53:
        v50 = a1->f0x80_32;
        v51 = (v44 & 1) != 0 ? v46 : (uint32_t)v45;
        v52 = a1->f0x84_32;
    L_b54:
        v56 = a1->f0x88_32;
        v57 = (v50 & 1) != 0 ? v52 : (uint32_t)v51;
        v58 = a1->f0x8c_32;
        v59 = (v56 & 1) != 0 ? v58 : (uint32_t)v57;
        v60 = a1->f0x90_64;
        v61 = ((uint8_t)v60 & 1) != 0 ? (uint32_t)(v60 >> 32) : (uint32_t)v59;
        return ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 1);
    }
    if ((a1->f0x50_8 & 1) == 0) {
        v59 = (v2 & 1) == 0 ? (uint32_t)((uint32_t)v1 == 1) : v3;
    } else {
        v59 = a1->f0x54_32;
    }
    if ((a1->f0x58_8 & 1) != 0) {
        v59 = a1->f0x5c_32;
    }
    if ((a1->f0x60_8 & 1) != 0) {
        v59 = a1->f0x64_32;
    }
    if ((a1->f0x68_8 & 1) != 0) {
        v59 = a1->f0x6c_32;
    }
    if ((a1->f0x70_8 & 1) != 0) {
        v59 = a1->f0x74_32;
    }
    if ((a1->f0x78_8 & 1) != 0) {
        v59 = a1->f0x7c_32;
    }
    if ((a1->f0x80_8 & 1) != 0) {
        v59 = a1->f0x84_32;
    }
    if ((a1->f0x88_8 & 1) != 0) {
        v59 = a1->f0x8c_32;
    }
    v60 = a1->f0x90_64;
    v61 = ((uint8_t)v60 & 1) != 0 ? (uint32_t)(v60 >> 32) : (uint32_t)v59;
    return ((uint64_t)v61 & 0xffffffffffffff00) | ((uint8_t)v61 & 1);
}

int32_t sub_145bd8540(uint64_t a1, uint64_t a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    return -(int32_t)(((uint32_t)a1 & 1) == 0) | ((uint32_t)a2 & 1);
}
