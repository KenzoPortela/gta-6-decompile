#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf74d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/network/network_141643950.h"
#include "americas/src/sub_story/game/network/network_141643960.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/network/network_141df2d60.h"
#include "americas/src/sub_story/game/network/network_141df2db0.h"
#include "americas/src/sub_story/game/network/network_141df2ed0.h"
#include "americas/src/sub_story/game/network/network_141df2ee0.h"
#include "americas/src/sub_story/game/network/network_141df2f00.h"
#include "americas/src/sub_story/game/network/network_141df2f50.h"
#include "americas/src/sub_story/game/network/network_141df2fa0.h"
#include "americas/src/sub_story/game/network/network_141df30f0.h"
#include "americas/src/sub_story/game/camera/camera_14305f900.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/renderer/renderer_145895290.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd390.h"
#include "americas/src/sub_story/game/renderer/renderer_145acdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace430.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf8d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8e3c0.h"

int32_t class_1466e07f0::vf27(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_1404b2810_1 *v2;
    uint32_t v4;

    if ((int32_t)a2 < 0) {
        if (((uint32_t)a3 & 0xfffffffd) == 0) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
    } else {
        if (a2 > 6) {
            return 1;
        }
        v1 = a2;
        v2 = (struct s_1404b2810_1 *)this->f0x10_64;
        v3 = *(int32_u *)(g_146771408 + (v1 << 2)) + (uint64_t)g_146771408;
        switch (v1) {
        case 0:
            if ((uint32_t)a3 == 2) {
                v4 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v4;
            }
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 == 0) {
                    sub_145bf7620(this);
                }
            } else {
                sub_145bf76f0(this, v2);
            }
            break;
        case 1:
            if ((uint32_t)a3 == 0) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if ((uint32_t)a3 == 2) {
                sub_144b87130(this);
            } else if ((uint32_t)a3 == 1) {
                sub_144b87090(this, v2);
            }
            break;
        case 2:
            if ((uint32_t)a3 == 2) {
                sub_144b8ba10(this, v2);
            } else if ((uint32_t)a3 == 1) {
                sub_144b8b370(this, v2);
            } else if ((uint32_t)a3 == 0) {
                sub_144b8b0b0(this, v2);
            }
            break;
        case 3:
            if ((uint32_t)a3 == 0) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if ((uint32_t)a3 == 2) {
                sub_144b8bb50(this);
            } else if ((uint32_t)a3 == 1) {
                sub_144b87200(this, v2, a3, v3);
            }
            break;
        case 4:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if ((uint32_t)a3 == 1) {
                sub_144b8be50(this, v2);
            } else if ((uint32_t)a3 == 0) {
                sub_144b87590(this, v2);
            }
            break;
        case 5:
            if ((uint32_t)a3 == 2) {
                sub_144b87550(this);
            } else if ((uint32_t)a3 == 1) {
                sub_144b8bbb0(this, v2);
            } else if ((uint32_t)a3 == 0) {
                sub_144b872e0(this, v2);
            }
            break;
        case 6:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            if (((uint32_t)a3 & 0xfffffffd) != 0) {
                return 0;
            }
            v4 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v4;
        default:
            __unreachable();
        }
    }
    return 0;
}

void sub_145bf7620(struct class_1466e07f0 *a1)
{
    struct s_140f7b380_0 *v1;
    void *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140f7b380_0 *)sub_145bf76a0(a1);
    if (v1 != NULL) {
        sub_140f7b380(v1, 1);
    }
    v2 = ((char *)((void *)a1)) + 448;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        a1->f0x1cd_64 = a1->f0x16d_64;
        *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a1)) + 352);
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 472)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 376)));
        a1->f0x1f0_64 = a1->f0x190_64;
    }
    sub_144ecf9b0(); return;
}

void *sub_145bf76a0(struct class_1466e07f0 *a1)
{
    uint64_t v1;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
        v1 = ((uint64_t)(sub_144b82af0(((struct class_1466cbc60 *)(a1->f0x20_64)), a1->f0x68_32)));
        if (v1 != 0) {
            return *(ptr_u *)(v1 + 352);
        }
    }
    return *(ptr_u *)(((char *)((void *)a1)) + 1664);
}

void sub_145bf76f0(struct class_1466e07f0 *a1, struct s_141df2db0_1 *a2)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_145bf77e0(a1) == 0) {
        v1 = 6;
    } else {
        sub_145bf7790(a1);
        sub_141df2db0(a1, a2, 0);
        if ((uint8_t)sub_145bf77a0(a1) == 0) {
            if ((uint8_t)sub_144b8adb0(a1, __noarg, __noarg) != 0) {
                v1 = 1;
            } else {
                v1 = (uint32_t)((uint32_t)sub_145bf7850(a1, 1) == 2) + 1;
            }
        } else {
            sub_145bf7be0(a1, ((void *)(__noarg)), __noarg);
            sub_145bf7990(a1, 0);
            v1 = sub_145bf7850(a1, 1);
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    sub_144ecf9b0(); return;
}

void sub_145bf7790(struct class_1466e07f0 *a1)
{
    sub_145bf7a60(a1); return;
}

int32_t sub_145bf77a0(struct class_1466e07f0 *a1)
{
    if (a1->f0x574_32 != 0) {
        if ((uint8_t)sub_141df2d60(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1392))) == 0) {
            return 0;
        }
    }
    return sub_1402130b0(((char *)((void *)a1)) + 1568);
}

int8_t sub_145bf77e0(struct class_1466e07f0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 448))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141b52750(((struct s_140380920_0 *)(((char *)((void *)a1)) + 544))) != 0) {
        v1 = sub_145acd550((uint16_t)a1->f0x140_32, ((struct s_14012d550_32 *)(a1->f0x1b0_64)));
        if ((uint8_t)v1 == 0) {
            v1 = sub_145bf7920(((struct s_1412eab00_33 *)(a1)));
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_145bf7850(struct class_1466e07f0 *a1, uint8_t a2)
{
    struct s_145bf7850_32 *v1;
    uint32_t v2;
    uint8_t local_9[1];

    if (a2 != 0) {
        if ((uint8_t)sub_145acd550((uint16_t)a1->f0x140_32, ((struct s_14012d550_32 *)(a1->f0x1b0_64))) != 0) {
            if ((uint8_t)sub_141df2fa0(a1, 0) != 0) {
                if ((uint8_t)sub_141df30f0(a1, local_9, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) goto L_b4;
                return 2;
            }
        }
    }
    if ((uint8_t)sub_145bf7920(((struct s_1412eab00_33 *)(a1))) != 0) {
        if ((uint8_t)sub_141df30f0(a1, local_9, 0, 0) == 0) {
            return 3;
        }
    }
L_b4:
    if ((uint8_t)sub_145bf7920(((struct s_1412eab00_33 *)(a1))) == 0) {
        return 6;
    }
    v1 = (struct s_145bf7850_32 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v1 == NULL) {
        return 6;
    }
    v2 = v1->f0x8_32 - 1;
    if (v2 > 2) {
        return 6;
    }
    return *(uint32_u *)(g_1466e1870 + ((uint64_t)v2 << 2));
}

int32_t sub_145bf7920(struct s_145bf7920_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_145bf7920_32 *v2;

    if ((a1->f0x141_8 & 2) != 0) {
        return 0;
    }
    v1 = a1->f0x158_32;
    if ((v1 & 0xc0000) == 0x40000) {
        return 0;
    }
    v2 = (struct s_145bf7920_32 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v3 == 1 || v3 == 3) {
        return v4;
    }
    if (v3 == 2) {
        if ((v1 >> 21) & 1) {
            v4 = (v1 >> 19) & 1;
        }
        return v4;
    }
    return 0;
}

void sub_145bf7990(struct class_1466e07f0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2;
    v256_t v3;
    uint8_t v5;
    uint8_t local_79;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = a1->f0x158_32;
    if ((int16_t)v1 >= 0) {
        v2 = (void *)a1->f0x10_64;
        if (v2 != NULL) {
            local_78 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_78, local_68);
            *(uint128_t *)(((char *)((void *)a1)) + 1040) = *(uint128_t *)local_68;
            a1->f0x158_32 = v1 | 0x8000;
        }
    }
    local_79 = 0;
    sub_145bf81d0(a1, local_68, &local_79, a2);
    v3 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)a1)) + 1088) = *(v256_u *)&local_68[32];
    *(v256_u *)(((char *)((void *)a1)) + 1056) = v3;
    v4 = a1->f0x158_32;
    v5 = local_79;
    if ((uint8_t)((v4 >> 16) & 1) != v5) {
        a1->f0x158_32 = ((uint32_t)v5 << 16) | (v4 & 0xfffeffff);
    }
    return;
}

void sub_145bf7a60(struct class_1466e07f0 *a1)
{
    void *v1, *v2, *v5, *v8;
    struct s_145bf7a60_32 *v3;
    uint32_t v4, v7;
    uint64_t v6, v9, v10;
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_145bf7bb0(a1);
    sub_1408e2260(((char *)((void *)a1)) + 1568, ((void *)(&g_1466e0c14)));
    v1 = ((char *)((void *)a1)) + 1392;
    sub_141643960(((struct s_140066dc0_0 *)(v1)), 7);
    v2 = ((char *)((void *)a1)) + 1480;
    sub_141df2ee0(((struct s_140066dc0_0 *)(v2)));
    v3 = (struct s_145bf7a60_32 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v3 != NULL) {
        *(uint128_t *)local_68 = 0;
        VCALL(v3, 8)(v3, local_68);
        v4 = *(uint32_u *)&local_68[4];
        if (v4 != 0) {
            v5 = *(ptr_u *)&local_68[8];
            v6 = 0;
            do {
                sub_141df2f00(a1, *(uint32_u *)(((char *)(v5)) + (v6 << 2)));
                v6 = v6 + 1;
            } while (v4 != v6);
        }
        *(uint128_t *)local_58 = 0;
        VCALL(v3, 9)(v3, local_58);
        v7 = *(uint32_u *)&local_58[4];
        v8 = *(ptr_u *)&local_58[8];
        if (v7 != 0) {
            v9 = 0;
            for (;;) {
                sub_144b8ae20(a1, *(uint32_u *)(((char *)(v8)) + (v9 << 2)));
                v9 = v9 + 1;
                if (v7 == v9) break;
            }
        }
        sub_141df2f00(a1, v3->f0xc_32);
        *(uint32_u *)&local_58[4] = 0;
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        *(uint32_u *)&local_68[4] = 0;
        v10 = *(uint64_u *)&local_68[8];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_141643950(((struct s_140066dc0_0 *)(v1)));
    sub_141df2ed0(((struct s_140066dc0_0 *)(v2)));
    return;
}

void sub_145bf7bb0(struct class_1466e07f0 *a1)
{
    sub_140b9dc30(((char *)((void *)a1)) + 1568);
    sub_141df2f50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1392))); return;
}

void sub_145bf7be0(struct class_1466e07f0 *a1, void *a2, uint64_t a3)
{
    struct s_145bf7be0_32 *v1;
    void *v2;
    struct class_14655f2f0 *v3;
    struct class_14655f2f0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110;
    uint32_t v111;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (struct s_145bf7be0_32 *)a1->f0x1b0_64;
    v2 = (void *)sub_1401503e0(v1);
    if (v2 == NULL) {
        return;
    }
    if (v1 == NULL || (int8_t)v1->f0x40_8 > -1) {
        v3 = (struct class_14655f2f0 *)VCALL(v2, 11)(v2, a1, 1);
        v4 = (struct class_14655f2f0 *)sub_144b82970(((struct s_14012d550_32 *)(a1->f0x1b0_64)), a1->f0x4a0_64);
        if (((v4 == NULL) | (v3 == NULL)) != 0) {
            return;
        }
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_118 = 0x3f800000;
        *(uint32_u *)&local_118[20] = 0x3f800000;
        *(uint32_u *)&local_118[40] = 0x3f800000;
        *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_158 = 0x3f800000;
        *(uint32_u *)&local_158[20] = 0x3f800000;
        *(uint32_u *)&local_158[40] = 0x3f800000;
        sub_141b93fe0(v3, local_118);
        sub_141b93fe0(v4, local_158);
        sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 544)), local_198, 0);
        v5 = *(uint128_t *)local_198;
        v6 = *(uint32_u *)&local_198[12];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint128_t *)&local_198[16];
        v9 = *(uint128_t *)&local_198[32];
        v10 = *(uint32_u *)&local_158[48];
        v11 = v_fadd32x4(v5, v5);
        v12 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v7));
        v17 = v_fmuladd32x4(v_fneg32x4(v7), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v19 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
        v20 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9);
        v21 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v9);
        v22 = *(uint32_u *)&local_158[8];
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v8);
        v25 = *(uint32_u *)local_158;
        v26 = *(uint32_u *)&local_158[16];
        local_1a8 = v24;
        v27 = *(uint32_u *)&local_158[4];
        v28 = *(uint32_u *)&local_158[32];
        v29 = *(uint32_u *)&local_158[20];
        v30 = *(uint32_u *)&local_158[52];
        v31 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        v32 = *(uint32_u *)&local_158[24];
        v33 = *(uint32_u *)&local_158[36];
        v34 = v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
        v35 = *(uint32_u *)&local_158[40];
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_198 = 0x3f800000;
        *(uint32_u *)&local_198[20] = 0x3f800000;
        *(uint32_u *)&local_198[40] = 0x3f800000;
        v36 = *(uint32_u *)&local_158[56];
        v37 = v_fmuladd32x4(v19, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
        sub_140e569f0(v3, 0.0, 1.0f, local_198, 1);
        v38 = *(uint128_t *)local_118;
        v39 = *(uint32_u *)local_198;
        v40 = *(uint128_t *)&local_118[16];
        v41 = *(uint32_u *)&local_198[4];
        v42 = *(uint128_t *)&local_118[32];
        v43 = *(uint32_u *)&local_198[8];
        v44 = *(uint32_u *)&local_198[20];
        v45 = *(uint32_u *)&local_198[16];
        v46 = v_fmuladd32x4(v42, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        v47 = *(uint32_u *)&local_198[24];
        v48 = *(uint32_u *)&local_198[32];
        v49 = *(uint32_u *)&local_198[36];
        v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v51 = v_fmuladd32x4(v42, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
        v52 = *(uint32_u *)&local_198[40];
        v53 = v_fmuladd32x4(v42, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        v54 = *(uint32_u *)&local_198[48];
        v55 = *(uint32_u *)&local_198[52];
        v56 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v57 = *(uint32_u *)&local_198[56];
        v58 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
        v59 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v60 = v_fmuladd32x4(v42, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
        v61 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v62 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v63 = v_fmuladd32x4(v_fneg32x4(v59), v61, v_fmul32x4(v50, v58));
        v64 = v_fmuladd32x4(v_fneg32x4(v62), v58, v_fmul32x4(v59, v56));
        v65 = v_fmuladd32x4(v_fneg32x4(v50), v56, v_fmul32x4(v62, v61));
        v66 = v_shuffle32x4(v_fmul32x4(v53, v63), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rcpps(v68);
        v70 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
        v71 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69);
        v72 = v_shuffle32x4(v64, v63, 0, 4, 1, 5);
        v73 = v_shuffle32x4(v_shuffle32x4(v64, v63, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v74 = v_shuffle32x4(v72, v70, 0, 4, 1, 5);
        v75 = v_shuffle32x4(v72, v70, 2, 6, 3, 7);
        v76 = (uint32_t)v60;
        v77 = v_fmul32x4(v74, v71);
        v78 = v_fmul32x4(v75, v71);
        v79 = v_fmul32x4(v73, v71);
        v80 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v75, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v76, v76, 0, 0, 0, 0))))), v71);
        v81 = (uint32_t)v77;
        v82 = (uint32_t)v78;
        v83 = v_fmuladd32x4(v37, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
        v84 = (uint32_t)v79;
        v85 = v_fmuladd32x4(v37, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
        v86 = v_fmuladd32x4(v37, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
        v87 = (uint32_t)v80;
        v88 = v_shuffle32x4(v_fmul32x4(v20, v85), 0, 0, 1, 2, 7);
        v89 = v_shuffle32x4(v_fmul32x4(v21, v85), 0, 0, 1, 2, 7);
        v90 = v_shuffle32x4(v_fmul32x4(v19, v85), 0, 0, 1, 2, 7);
        v91 = v_shuffle32x4(v_fmul32x4(v21, v83), 0, 0, 1, 2, 7);
        v92 = v_shuffle32x4(v_fmul32x4(v20, v86), 0, 0, 1, 2, 7);
        v93 = local_1a8;
        v94 = v_shuffle32x4(v_fmul32x4(v21, v86), 0, 0, 1, 2, 7);
        v95 = v_shuffle32x4(v_fmul32x4(v19, v86), 0, 0, 1, 2, 7);
        v96 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v24)))))), v93, 0, 1, 6, 3), v93);
        v97 = v_shuffle32x4(v_fmul32x4(v20, v83), 0, 0, 1, 2, 7);
        v98 = v_shuffle32x4(v_fmul32x4(v19, v83), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v91, 0, 2, 4, 6), v_shuffle32x4(v98, v91, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v97, v91, 0, 2, 4, 6), v_shuffle32x4(v97, v91, 1, 3, 5, 7));
        v101 = v_shuffle32x4(v_fmul32x4(v20, v96), 0, 0, 1, 2, 7);
        v102 = v_shuffle32x4(v_fmul32x4(v21, v96), 0, 0, 1, 2, 7);
        v103 = v_shuffle32x4(v_fmul32x4(v19, v96), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v102, 0, 2, 4, 6), v_shuffle32x4(v103, v102, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 640) = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v88, v89, 0, 2, 4, 6), v_shuffle32x4(v88, v89, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v92, v94, 0, 2, 4, 6), v_shuffle32x4(v92, v94, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 656) = v_fadd32x4(v_shuffle32x4(v106, v105, 0, 2, 4, 6), v_shuffle32x4(v106, v105, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v95, v94, 0, 2, 4, 6), v_shuffle32x4(v95, v94, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v101, v102, 0, 2, 4, 6), v_shuffle32x4(v101, v102, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 672) = v_fadd32x4(v_shuffle32x4(v107, v108, 0, 2, 4, 6), v_shuffle32x4(v107, v108, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v109, v104, 0, 2, 4, 6), v_shuffle32x4(v109, v104, 1, 3, 5, 7));
    } else {
        *(uint64_u *)(((char *)((void *)a1)) + 640) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 648) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 656) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 664) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 672) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 680) = 0x3f800000;
        v110 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 688) = v110;
    v111 = a1->f0x158_32;
    if (((uint8_t)v111 & 8) == 0) {
        a1->f0x158_32 = v111 | 8;
    }
    return;
}

void sub_145bf81d0(struct class_1466e07f0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v2, *v9, *v27, *v90;
    struct s_145bf81d0_32 *v3;
    uint64_t v4, v6, v8, v22, v25, v26, v40, v93, v94;
    bool v5, v71;
    uint32_t v7, v15, v21, v24, v92;
    uint128_t v10, v11, v12, v13, v14, v18, v19, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39,
        v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v88, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116;
    uint8_t v16, v17, v20;
    struct s_145bf81d0_33 *v23;
    uint16_t v33;
    float v44, v70, v72, v86, v87, v89;
    struct s_145bf81d0_34 *v91;
    uint8_t local_260[8];
    uint8_t local_254[12];
    uint8_t local_248[16];
    uint128_t local_238;
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[48];
    uint8_t local_f8[31];

    v1 = ((char *)((void *)a1)) + 448;
    *(uint8_t *)a3 = 0;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        v2 = (void *)a1->f0x10_64;
        if (v2 != NULL) {
            v3 = (struct s_145bf81d0_32 *)sub_145acd5d0(a1);
            v4 = sub_145acd590((uint16_t)a1->f0x140_32, ((struct s_14012d550_32 *)(a1->f0x1b0_64)), a4);
            *(ptr_u *)&local_254[4] = a3;
            if ((uint8_t)v4 != 0) {
                v5 = (a1->f0x15a_8 & 8) == 0;
                v6 = (uint64_t)v5 + 3;
                v7 = (uint32_t)v5 | 2;
                *(uint64_u *)local_260 = v6;
            } else if (v3 == NULL) {
                *(uint64_u *)local_260 = 0;
                v7 = 0;
            } else {
                v8 = v3->f0x14_32;
                v7 = v3->f0x10_32;
                *(uint64_u *)local_260 = v8;
            }
            *(uint64_u *)local_128 = 0;
            *(uint64_u *)&local_128[8] = 0x3f80000000000000;
            *(uint128_t *)&local_128[16] = 0;
            *(uint64_u *)&local_128[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_128[40] = 0x3f8000003f800000;
            *(uint128_t *)local_f8 = 0;
            *(uint64_u *)&local_f8[16] = 0x1ffff;
            sub_145524260(((struct s_142b7ddb0_1 *)(local_f8)), 0);
            *(uint32_u *)&local_f8[24] = 0;
            *(uint16_u *)&local_f8[28] = 255;
            *(uint8_t *)&local_f8[30] = 0;
            sub_145ace430(((struct s_1412eab00_33 *)(a1)), ((struct s_1402da0c0_46 *)(local_128)));
            sub_144fde390(((struct s_140380920_0 *)(local_128)), local_1e8, 0);
            v9 = ((char *)(v2)) + 112;
            v10 = *(uint128_t *)local_1e8;
            v11 = *(uint128_t *)&local_1e8[16];
            v12 = *(uint128_t *)&local_1e8[32];
            v13 = *(uint32_u *)&local_1e8[12];
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            local_178 = *(uint128_t *)v9;
            sub_144dc3790(&local_178, local_248);
            sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_238);
            v15 = *(uint64_u *)local_260;
            *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_1e8 = 0x3f800000;
            *(uint32_u *)&local_1e8[20] = 0x3f800000;
            *(uint32_u *)&local_1e8[40] = 0x3f800000;
            if (v7 == 2 || v15 == 3 || (v3 != NULL && (v3->f0x4d_8 & 1) != 0)) {
                v16 = (uint8_t)sub_145acdc50(((struct s_1412eab00_33 *)(a1)), ((struct s_14029a420_1 *)(local_1e8)));
            } else {
                v16 = 0;
            }
            *(v256_u *)local_228 = v256(0, 0, 0, 0);
            *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_228[20] = 0x3f800000;
            if (((v15 == 4) | (v7 == 3)) != 1) {
                v17 = 0;
            } else {
                v17 = (uint8_t)sub_145bf8d10(((struct s_1412eab00_33 *)(a1)), local_228);
            }
            v18 = local_238;
            if (v7 != 3) {
                if (v7 != 2) {
                    if (v7 != 1) {
                        if (v3 == NULL) {
                            v19 = v18;
                            v20 = 1;
                            v21 = *(uint64_u *)local_260;
                            goto L_b24;
                        }
                        if (v3->f0x28_32 == 0) {
                            v19 = v18;
                        } else {
                            v22 = sub_145895290(((struct s_1403454d0_1 *)(a1)));
                            if (v22 == 0) {
                                v19 = v18;
                            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 81))(v22)   == 0) {
                                v19 = v18;
                            } else {
                                v23 = (struct s_145bf81d0_33 *)VCALL(v22, 21)(v22);
                                *(uint32_u *)local_254 = 0xffffffff;
                                sub_1400746e0(v23, v3->f0x28_32, local_254);
                                v24 = *(uint32_u *)local_254;
                                if (*(uint8_t *)&g_14a954ddc == 1) {
                                    if ((~v24 | (v3->f0x28_32 ^ 0x6686685c)) == 0) {
                                        if ((int32_t)v23->f0x1d4_32 > 0) {
                                            v25 = 0;
                                            VCALL(v22, 29)(v22, v25, local_168);
                                            v19 = *(uint128_t *)&local_168[48];
                                            goto L_b16;
                                        }
                                        v19 = v18;
                                        goto L_b16;
                                    }
                                }
                                if (v24 == -1) {
                                    v19 = v18;
                                } else {
                                    v26 = v24;
                                    VCALL(v22, 29)(v22, v26, local_168);
                                    v19 = *(uint128_t *)&local_168[48];
                                }
                            }
                        }
                    } else {
                        v27 = ((char *)((void *)a1)) + 544;
                        if ((uint8_t)sub_141b52750(((struct s_140380920_0 *)(v27))) == 0) {
                            v19 = v18;
                        } else {
                            sub_144fde390(((struct s_140380920_0 *)(v27)), local_168, 0);
                            v28 = *(uint128_t *)&local_168[16];
                            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v7 = (uint32_t)(uint64_t)local_168;
                            v19 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
                        }
                    }
                } else if (v16 == 0) {
                    v19 = v18;
                } else {
                    v19 = *(uint128_t *)&local_1e8[48];
                }
            } else if (v17 == 0) {
                v19 = v18;
            } else {
                v19 = *(uint128_t *)&local_228[48];
            }
        L_b16:
            if (v3 == NULL) {
                v20 = 1;
                v21 = *(uint64_u *)local_260;
            } else {
                v30 = v_fadd32x4(v10, v10);
                v31 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v32 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v33 = v3->f0x4c_32;
                v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v35 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                v36 = v_fmuladd32x4(v32, v30, v_fmul32x4(v14, v34));
                v37 = v_fmuladd32x4(v_fneg32x4(v14), v35, v_fmul32x4(v31, v30));
                v38 = v_fmuladd32x4(v_fneg32x4(v35), v32, v_fneg32x4(v_fmuladd32x4(v31, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                if (((v16 ^ 1) | !((v33 >> 8) & 1)) == 0) {
                    v39 = *(uint128_t *)(((char *)(v2)) + 80);
                    local_198 = *(uint128_t *)v9;
                    local_188 = v39;
                    local_1a8 = v19;
                    v40 = sub_14305f900(&local_188, &local_198, &local_1a8, ((struct s_142f9cb50_0 *)(local_1e8)));
                    v21 = *(uint64_u *)local_260;
                    if ((uint8_t)v40 != 0) {
                        v19 = *(uint128_t *)&local_1e8[48];
                    }
                } else {
                    v21 = *(uint64_u *)local_260;
                }
                v41 = v_fmul32x4(v_shuffle32x4(v37, v_shuffle32x4(v38, v36, 0, 5, 2, 3), 4, 5, 2, 3), v12);
                v42 = v_fmul32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3), v12);
                v43 = v_fmul32x4(v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3), v12);
                if (((uint8_t)v33 & 1) != 0) {
                    v44 = as_f32((uint32_t)sub_145e8e3c0(a1, 0, __noarg));
                    if (!(v44 > 0.0f)) {
                        v21 = *(uint64_u *)local_260;
                    } else {
                        v45 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
                        v46 = v_fsub32x4(*(uint128_t *)local_248, v19);
                        v47 = v_shuffle32x4(v_fmul32x4(v46, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000), v46);
                        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = rsqrtps(v52);
                        v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v_fmul32x4(v49, v45));
                        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v52), v54, v49);
                        v58 = v_fmul32x4(v57, v57);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) >= 0.01f) {
                            v59 = (uint64_t)v57;
                            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            v63 = rsqrtps(v62);
                            v19 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59), 0x3f800000), v45, v19);
                            v64 = *(uint128_t *)(((char *)((void *)a1)) + 1104);
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v64, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v64, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
                                v21 = *(uint64_u *)local_260;
                            } else {
                                v65 = v_fsub32x4(v64, v19);
                                v21 = *(uint64_u *)local_260;
                                v66 = v_fmul32x4(v65, v65);
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > 0.010000001f)) {
                                    v19 = v64;
                                }
                            }
                        } else {
                            v21 = *(uint64_u *)local_260;
                        }
                    }
                }
                v67 = v3->f0x30_32;
                v68 = v3->f0x34_32;
                v69 = v3->f0x38_32;
                v70 = v3->f0x44_f32;
                v19 = v_fmuladd32x4(v43, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v19)));
                v71 = f32_unordered(v70, 0.0f);
                if (f32_lessgreater(v70, 0.0f) || v71) {
                    v72 = v3->f0x40_f32;
                    if (v72 != 0.0f) {
                        v73 = v_shuffle32x4(v41, v43, 0, 4, 1, 5);
                        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v11);
                        v76 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
                        v77 = v_shuffle32x4(v_shuffle32x4(v41, v43, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v78 = v_shuffle32x4(v73, v76, 0, 4, 1, 5);
                        v79 = v_shuffle32x4(v73, v76, 2, 6, 3, 7);
                        v80 = v_fsub32x4(*(uint128_t *)local_248, v75);
                        v81 = v_fsub32x4(v19, v75);
                        v82 = (uint32_t)v81;
                        v83 = (uint32_t)v80;
                        v84 = v_fmuladd32x4(v77, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v78)))))));
                        v85 = v_shuffle32x4(v84, v84, 1, 1, 3, 3);
                        if (!(v70 > 0.0f)) {
                            if (0.0f > v70) {
                                if (v70 > as_f32((uint32_t)v85)) {
                                    *(uint8_t *)*(uint64_u *)&local_254[4] = 1;
                                } else if (as_f32((uint32_t)v85) > 0.0f) {
                                    *(uint8_t *)*(uint64_u *)&local_254[4] = 1;
                                }
                            }
                        } else if (as_f32((uint32_t)v85) > v70) {
                            *(uint8_t *)*(uint64_u *)&local_254[4] = 1;
                        } else if (0.0f > as_f32((uint32_t)v85)) {
                            *(uint8_t *)*(uint64_u *)&local_254[4] = 1;
                        }
                        if (!(as_f32((uint32_t)v84 & 0x7fffffff) > v72)) {
                            v20 = 0;
                            v21 = *(uint64_u *)local_260;
                        } else {
                            *(uint8_t *)*(uint64_u *)&local_254[4] = 1;
                            v20 = 0;
                            v21 = *(uint64_u *)local_260;
                        }
                    } else {
                        v20 = 0;
                        v21 = *(uint64_u *)local_260;
                    }
                } else {
                    v20 = 0;
                }
            }
        L_b24:
            v86 = *(float_u *)local_248;
            v87 = *(float_u *)&local_248[4];
            v88 = atan2f(v86 - as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) - v87);
            if (v21 != 4) {
                if (v21 != 3) {
                    if ((uint32_t)*(uint64_u *)local_260 - 1 > 1) {
                        v89 = as_f32((uint32_t)v88);
                    } else {
                        if (v20 == 0) {
                            if (v3->f0x2c_32 != 0) {
                                v90 = (void *)sub_145895290(((struct s_1403454d0_1 *)(a1)));
                                if (v90 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v90, 81))(v90)   != 0) {
                                        v91 = (struct s_145bf81d0_34 *)VCALL(v90, 21)(v90);
                                        *(uint32_u *)local_254 = 0xffffffff;
                                        sub_1400746e0(v91, v3->f0x2c_32, local_254);
                                        v92 = *(uint32_u *)local_254;
                                        if (*(uint8_t *)&g_14a954ddc != 1 || (~v92 | (v3->f0x2c_32 ^ 0x6686685c)) != 0) {
                                            if (v92 != -1) {
                                                v93 = v92;
                                                VCALL(v90, 29)(v90, v93, local_168);
                                                v18 = *(uint128_t *)&local_168[48];
                                            }
                                        } else if ((int32_t)v91->f0x1d4_32 > 0) {
                                            v94 = 0;
                                            VCALL(v90, 29)(v90, v94, local_168);
                                            v18 = *(uint128_t *)&local_168[48];
                                        }
                                    }
                                }
                            }
                        }
                        if (*(uint32_u *)local_260 == 2) {
                            v95 = (uint128_t)as_u32(v86);
                        } else {
                            v95 = a1->f0x410_32;
                            v87 = a1->f0x414_f32;
                        }
                        v96 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
                        v97 = insert128(v95, as_u32(as_f32((uint32_t)v95) - as_f32((uint32_t)v18)), 0, 32);
                        v98 = insert128(v96, as_u32(as_f32((uint32_t)v96) - v87), 0, 32);
                        v89 = as_f32((uint32_t)as_u128(atan2f(v97, v98)));
                    }
                } else if (v16 == 0) {
                    v89 = as_f32((uint32_t)v88);
                } else {
                    v99 = *(uint128_u *)&local_1e8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
                    v100 = *(uint32_u *)&local_1e8[20];
                    v89 = as_f32((uint32_t)as_u128(atan2f(v99, v100)));
                }
            } else if (v17 == 0) {
                v89 = as_f32((uint32_t)v88);
            } else {
                v101 = *(uint128_u *)&local_228[16] ^ u128(0x8000000080000000, 0x8000000080000000);
                v102 = *(uint32_u *)&local_228[20];
                v89 = as_f32((uint32_t)as_u128(atan2f(v101, v102)));
            }
            v103 = (uint128_t)as_u32(v89 * 0.63661975f);
            v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
            v105 = (v104 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v106 = v_ftosi_rtz32x4(v_fadd32x4(v104, v105));
            v107 = v_sitof32x4(v106);
            v108 = v_fmuladd32x4(v107, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0)));
            v109 = v_fmul32x4(v108, v108);
            v110 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v111 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
            v112 = v106 & u128(0x100000001, 0x100000001);
            v113 = v_select32x4(v_eq32x4(v112, 0), v111, v110);
            v114 = v_select32x4(v_sub32x4(0, v112), v111, v110);
            v115 = v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000));
            v116 = v_select32x4(v_eq32x4(v_sub32x4(v106, v_eq32x4(v105, v105)) & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v116, 4, 1, 2, 3), v115, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(0, v115 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v116, 0, 4, 1, 5);
            *(uint64_u *)(((char *)(a2)) + 32) = 0;
            *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
            *(uint128_t *)(((char *)(a2)) + 48) = v19;
            return;
        }
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = 0;
    return;
}
