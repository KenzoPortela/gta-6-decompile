#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141991e20.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/system/system_1401ce310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/network/network_141917420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"

int32_t sub_141991e20(struct s_141991e20_0 *a1, void *a2)
{
    uint64_t r13;
    uint64_t rbp;
    uint64_t rbx;
    struct s_141991e20_32 *v1;
    uint16_t v2, v17;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v15;
    uint8_t v10;
    uint32_t v11, v12, v14, v16;
    struct s_141991e20_35 *v13;
    void *v18;
    uint8_t local_64[8];
    uint8_t local_5c[8];
    uint8_t local_54[20];

    *(ptr_u *)&local_54[4] = a2;
    v1 = (struct s_141991e20_32 *)a1->f0x80_64;
    v2 = a1->f0x10a_16;
    *(ptr_u *)&local_54[12] = a1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x108_16;
        if (v4 + ((uint64_t)v2 << 2) > a1->f0xa0_64) {
            v3 = 0;
        } else {
            v5 = v4 + a1->f0x98_64;
            v3 = ((uint8_t)v5 & 3) == 0 ? v5 : 0;
        }
    }
    if (v1->f0x1dc_32 != 0) {
        v6 = 6;
        v7 = (rbx & 0xffffffffffffff00) | 1;
        v8 = 0;
        for (;;) {
            v9 = v1->f0x1e0_64 + (v6 << 2);
            v10 = *(uint8_t *)(v9 - 24);
            if ((uint32_t)((uint64_t)v10 - 1) > 2) {
                if (v10 == 4) {
                    v11 = *(uint32_u *)(v9 - 16);
                    *(uint16_u *)local_5c = 2;
                    *(uint32_u *)&local_5c[2] = v11;
                    *(uint16_u *)&local_5c[6] = 0xffff;
                    v12 = *(uint32_u *)(v9 - 14);
                    *(uint16_u *)local_64 = 2;
                    *(uint32_u *)&local_64[2] = v12;
                    *(uint16_u *)&local_64[6] = 0xffff;
                    v13 = *(ptr_u *)&local_54[12];
                    sub_141991ff0(v13->f0xb0_64, local_54, v13->f0xb8_32, local_5c, local_64, *(uint32_u *)(v9 - 8), *(uint32_u *)(v9 - 4), *(uint32_u *)v9);
                    *(uint32_u *)(v3 + (v8 << 2)) = *(uint32_u *)local_54;
                }
            } else {
                r13 = (r13 & 0xffffffffffffff00) | 1;
                *(uint32_u *)local_5c = 0xffffffff;
                *(uint32_u *)local_64 = 0xffffffff;
                v14 = *(uint32_u *)(v9 - 12);
                if (v14 == 0) {
                    v15 = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    v15 = (uint32_t)sub_140019b90(*(uint64_u *)(*(uint64_u *)&local_54[4] + 8), v14, local_5c);
                }
                v16 = *(uint32_u *)(v9 - 8);
                if (v16 == 0) {
                    v17 = 0xffff;
                } else {
                    r13 = (uint32_t)sub_140019b90(*(uint64_u *)(*(uint64_u *)&local_54[4] + 8), v16, local_64);
                    v17 = *(uint32_u *)local_64;
                }
                rbp = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & (uint8_t)v7 & (uint8_t)r13);
                v18 = (void *)(v3 + (v8 << 2));
                *(uint16_u *)v18 = *(uint16_u *)local_5c;
                *(uint16_u *)(v18 + 2) = v17;
                v7 = (uint32_t)rbp;
            }
            v8 = v8 + 1;
            if (v8 >= v1->f0x1dc_32) {
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
            v6 = v6 + 20;
        }
    }
    v7 = (rbx & 0xffffffffffffff00) | 1;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void sub_141991ff0(struct s_141991ff0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v20, *v22, *v26, *v30, *v39, *v45, *v51, *v56, *v60, *v65, *v67;
    struct s_141991ff0_33 *v2;
    struct s_141991ff0_34 *v3;
    uint64_t v4, v5, v7, v8, v12, v13, v15, v16, v17, v18, v21, v23, v24, v25, v32, v33, v35, v41, v47,
        v53, v55, v59, v63, v64, v70, v71;
    uint16_t v6, v14, v19, v62, v66, v68;
    uint32_t v9, v10, v11, v27, v28, v29, v31, v36, v37, v38, v40, v42, v43, v44, v46, v48, v49, v50,
        v52, v54, v57, v58, v69;
    struct s_141991ff0_35 *v34;
    struct s_141991ff0_32 *v61;
    uint8_t local_98[44];
    uint8_t local_6c[40];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = (void *)a5;
    v2 = (struct s_141991ff0_33 *)sub_144f70230(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a3);
    *(uint32_u *)local_6c = 0;
    v3 = (struct s_141991ff0_34 *)sub_141917420(local_6c, (void *)a1 + 552, (void *)a1 + 568);
    *(uint16_u *)&local_6c[12] = 0;
    v4 = *(uint64_u *)a4;
    *(uint64_u *)&local_6c[4] = v4;
    v5 = v4 & 0xffff;
    v6 = v2->f0x38_16;
    v7 = 0;
    while (v5 != v7) {
        v8 = (uint64_t)local_98 + (v7 << 1) + 50;
        *(uint16_u *)v8 = *(uint16_u *)v8 + v6;
        v7 = v7 + 1;
    }
    v9 = a8;
    v10 = a7;
    v11 = a6;
    v12 = *(uint64_u *)v1;
    *(uint64_u *)&local_6c[12] = v12;
    v13 = v12 & 0xffff;
    v14 = v2->f0x38_16;
    v15 = 0;
    while (v13 != v15) {
        v16 = (uint64_t)local_98 + (v15 << 1) + 58;
        *(uint16_u *)v16 = *(uint16_u *)v16 + v14;
        v15 = v15 + 1;
    }
    *(uint32_u *)&local_6c[20] = v11;
    *(uint32_u *)&local_6c[24] = v10;
    *(uint32_u *)&local_6c[28] = v9;
    if ((uint16_t)(v4 >> 32) != (uint16_t)(v12 >> 16)) {
        if ((uint16_t)(v4 >> 16) != (uint16_t)(v12 >> 16)) {
            if ((uint16_t)(v4 >> 32) == (uint16_t)(v12 >> 32)) {
                v17 = (uint64_t)&local_6c[14];
                *(uint16_u *)&local_6c[32] = *(uint16_u *)&local_6c[6];
                v18 = (uint64_t)&local_6c[8];
            } else {
                if ((uint16_t)(v4 >> 16) != (uint16_t)(v12 >> 32)) goto L_b11;
                v17 = (uint64_t)&local_6c[14];
                *(uint16_u *)&local_6c[32] = *(uint16_u *)&local_6c[8];
                v18 = (uint64_t)&local_6c[6];
            }
        } else {
            v17 = (uint64_t)&local_6c[16];
            *(uint16_u *)&local_6c[32] = *(uint16_u *)&local_6c[8];
            v18 = (uint64_t)&local_6c[6];
        }
    } else {
        v17 = (uint64_t)&local_6c[16];
        *(uint16_u *)&local_6c[32] = *(uint16_u *)&local_6c[6];
        v18 = (uint64_t)&local_6c[8];
    }
    *(uint16_u *)&local_6c[34] = *(uint16_u *)v18;
    *(uint16_u *)&local_6c[36] = *(uint16_u *)v17;
L_b11:
    v19 = v3->f0x10_16;
    v20 = (void *)v3->f0x8_64;
    if (v19 != v3->f0x12_16) {
        v21 = v19;
        v22 = v20;
    } else {
        v23 = (uint64_t)v19 << 2;
        v22 = (void *)sub_144d9c140(4, (v23 + 64) * 9);
        v24 = v23 + ((uint64_t)v19 << 5);
        memcpy(v22, v20, v24);
        v25 = v24 + (uint64_t)v22;
        if (v22 != NULL) {
            *(uint16_u *)v25 = 0;
            *(uint16_u *)(v25 + 8) = 0;
            *(uint64_u *)(v25 + 16) = 0;
            *(uint32_u *)(v25 + 24) = 0;
        }
        *(uint16_u *)(v25 + 36) = 0;
        *(uint16_u *)(v25 + 44) = 0;
        *(uint64_u *)(v25 + 52) = 0;
        *(uint32_u *)(v25 + 60) = 0;
        *(uint16_u *)(v25 + 72) = 0;
        *(uint16_u *)(v25 + 80) = 0;
        *(uint64_u *)(v25 + 88) = 0;
        *(uint32_u *)(v25 + 96) = 0;
        *(uint16_u *)(v25 + 108) = 0;
        *(uint16_u *)(v25 + 116) = 0;
        *(uint64_u *)(v25 + 124) = 0;
        *(uint32_u *)(v25 + 132) = 0;
        *(uint16_u *)(v25 + 144) = 0;
        *(uint16_u *)(v25 + 152) = 0;
        *(uint64_u *)(v25 + 160) = 0;
        *(uint32_u *)(v25 + 168) = 0;
        *(uint16_u *)(v25 + 180) = 0;
        *(uint16_u *)(v25 + 188) = 0;
        *(uint64_u *)(v25 + 196) = 0;
        *(uint32_u *)(v25 + 204) = 0;
        *(uint16_u *)(v25 + 216) = 0;
        *(uint16_u *)(v25 + 224) = 0;
        *(uint64_u *)(v25 + 232) = 0;
        *(uint32_u *)(v25 + 240) = 0;
        *(uint16_u *)(v25 + 252) = 0;
        *(uint16_u *)(v25 + 260) = 0;
        *(uint64_u *)(v25 + 268) = 0;
        *(uint32_u *)(v25 + 276) = 0;
        *(uint16_u *)(v25 + 288) = 0;
        *(uint16_u *)(v25 + 296) = 0;
        *(uint64_u *)(v25 + 304) = 0;
        *(uint32_u *)(v25 + 312) = 0;
        *(uint16_u *)(v25 + 324) = 0;
        *(uint16_u *)(v25 + 332) = 0;
        *(uint64_u *)(v25 + 340) = 0;
        *(uint32_u *)(v25 + 348) = 0;
        *(uint16_u *)(v25 + 360) = 0;
        *(uint16_u *)(v25 + 368) = 0;
        *(uint64_u *)(v25 + 376) = 0;
        *(uint32_u *)(v25 + 384) = 0;
        *(uint16_u *)(v25 + 396) = 0;
        *(uint16_u *)(v25 + 404) = 0;
        *(uint64_u *)(v25 + 412) = 0;
        *(uint32_u *)(v25 + 420) = 0;
        *(uint16_u *)(v25 + 432) = 0;
        *(uint16_u *)(v25 + 440) = 0;
        *(uint64_u *)(v25 + 448) = 0;
        *(uint32_u *)(v25 + 456) = 0;
        *(uint16_u *)(v25 + 468) = 0;
        *(uint16_u *)(v25 + 476) = 0;
        *(uint64_u *)(v25 + 484) = 0;
        *(uint32_u *)(v25 + 492) = 0;
        *(uint16_u *)(v25 + 504) = 0;
        *(uint16_u *)(v25 + 512) = 0;
        *(uint64_u *)(v25 + 520) = 0;
        *(uint32_u *)(v25 + 528) = 0;
        *(uint16_u *)(v25 + 540) = 0;
        *(uint16_u *)(v25 + 548) = 0;
        *(uint64_u *)(v25 + 556) = 0;
        *(uint32_u *)(v25 + 564) = 0;
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        v3->f0x12_16 = v19 + 16;
        v3->f0x8_64 = (uint64_t)v22;
        v21 = v3->f0x10_16;
    }
    v3->f0x10_16 = v21 + 1;
    v26 = v22 + (uint64_t)(uint16_t)v21 * 36;
    *(uint32_u *)(v26 + 32) = *(uint32_u *)&local_6c[36];
    *(v256_u *)v26 = *(v256_u *)&local_6c[4];
    v27 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3);
    v28 = v3->f0x1c_32;
    if (v28 < v27) {
        if (v3->f0x18_32 >= v27) {
            v29 = v28;
            v30 = (void *)v3->f0x20_64;
        } else {
            v30 = (void *)sub_144d9c140(4, (uint64_t)v27 << 4);
            v31 = v3->f0x1c_32;
            if (v31 != 0) {
                memcpy(v30, v3->f0x20_64, (uint64_t)v31 << 4);
            }
            v32 = v3->f0x20_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            v3->f0x20_64 = (uint64_t)v30;
            v3->f0x18_32 = v27;
            v29 = v3->f0x1c_32;
        }
        if (v29 != v27) {
            v33 = (uint64_t)v29 << 4;
            v34 = v30 + v33;
            v35 = ((uint64_t)v27 << 4) - v33;
            do {
                if (v34 != NULL) {
                    v34->f0x0_64 = 0;
                    v34->f0x8_32 = 0;
                }
                v34 = (void *)v34 + 16;
                v35 = v35 - 16;
            } while (v35 != 0);
        }
    }
    v3->f0x1c_32 = v27;
    v36 = v3->f0x2c_32;
    if (v36 != v3->f0x28_32) {
        v37 = v36;
    } else {
        v38 = (v36 > 1 ? v36 >> 1 : 1) + v36;
        v39 = (void *)sub_144d9c140(1, v38);
        v40 = v3->f0x2c_32;
        if (v40 != 0) {
            memcpy(v39, v3->f0x30_64, v40);
        }
        v41 = v3->f0x30_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        v3->f0x30_64 = (uint64_t)v39;
        v3->f0x28_32 = v38;
        v37 = v3->f0x2c_32;
    }
    v3->f0x2c_32 = v37 + 1;
    v42 = v3->f0x3c_32;
    if (v42 != v3->f0x38_32) {
        v43 = v42;
    } else {
        v44 = (v42 > 1 ? v42 >> 1 : 1) + v42;
        v45 = (void *)sub_144d9c140(1, v44);
        v46 = v3->f0x3c_32;
        if (v46 != 0) {
            memcpy(v45, v3->f0x40_64, v46);
        }
        v47 = v3->f0x40_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        v3->f0x40_64 = (uint64_t)v45;
        v3->f0x38_32 = v44;
        v43 = v3->f0x3c_32;
    }
    v3->f0x3c_32 = v43 + 1;
    v48 = v3->f0x4c_32;
    if (v48 != v3->f0x48_32) {
        v49 = v48;
    } else {
        v50 = (v48 > 1 ? v48 >> 1 : 1) + v48;
        v51 = (void *)sub_144d9c140(1, v50);
        v52 = v3->f0x4c_32;
        if (v52 != 0) {
            memcpy(v51, v3->f0x50_64, v52);
        }
        v53 = v3->f0x50_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        v3->f0x50_64 = (uint64_t)v51;
        v3->f0x48_32 = v50;
        v49 = v3->f0x4c_32;
    }
    v3->f0x4c_32 = v49 + 1;
    v54 = v3->f0x5c_32;
    if (v54 != v3->f0x58_32) {
        v55 = v54;
        v56 = (void *)v3->f0x60_64;
    } else {
        v57 = (v54 > 1 ? v54 >> 1 : 1) + v54;
        v56 = (void *)sub_144d9c140(4, ((uint64_t)v57 << 2) + ((uint64_t)v57 << 3));
        v58 = v3->f0x5c_32;
        if (v58 != 0) {
            memcpy(v56, v3->f0x60_64, ((uint64_t)v58 << 2) + ((uint64_t)v58 << 3));
        }
        v59 = v3->f0x60_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
        v3->f0x60_64 = (uint64_t)v56;
        v3->f0x58_32 = v57;
        v55 = v3->f0x5c_32;
    }
    v3->f0x5c_32 = v55 + 1;
    v60 = v56 + (uint64_t)(uint32_t)v55 * 12;
    *(uint32_u *)(v60 + 8) = 0;
    *(uint64_u *)v60 = 0;
    v61 = (struct s_141991ff0_32 *)a1->f0x2f8_64;
    if (v61->f0x10_16 == 0) {
        sub_1453fbfb0(v61);
    }
    v62 = v61->f0x12_16;
    v63 = (uint64_t)v62 << 3;
    v64 = v61->f0x8_64 + v63;
    *(uint16_u *)v64 = ((uint32_t)*(uint16_u *)v64 & 0xfffffff0) + 21;
    v65 = (void *)(v64 + 2);
    v66 = *(uint16_u *)v65;
    v67 = (void *)(v64 + 4);
    *(uint16_u *)(v61->f0x8_64 + ((uint64_t)*(uint16_u *)v67 << 3) + 2) = v66;
    *(uint16_u *)(v61->f0x8_64 + ((uint64_t)v66 << 3) + 4) = *(uint16_u *)v67;
    v61->f0x12_16 = *(uint16_u *)v65;
    v61->f0x10_16 = v61->f0x10_16 - 1;
    v68 = *(uint16_u *)local_6c;
    v69 = ((uint32_t)*(uint16_u *)v64 & 0xfffffff0) + (uint64_t)((uint32_t)v62 << 16) + 5;
    *(uint32_u *)a2 = v69;
    v70 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v63;
    *(uint16_u *)(v70 + 4) = v68;
    *(uint16_u *)(v70 + 2) = v27 - 1;
    v71 = ((int64_t)(int32_t)v27 << 4) + v3->f0x20_64;
    *(uint32_u *)(v71 - 16) = v69;
    *(uint32_u *)(v71 - 12) = a3;
    *(uint32_u *)(v71 - 8) = a3;
    return;
}
