#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419af0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/script/script_1407de3c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_140a057f0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/script/script_140d20ac0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/system/system_14154db60.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419af0e0(struct s_1419af0e0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v2;
    uint8_t v5;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = (a4 >> 4) & 0xffff;
    v3 = (a4 & 0xf) << 6;
    v4 = 0;
    v5 = 56;
    for (;;) {
        v6 = sub_1407de3c0(a2, v4);
        if (v6 == -1) break;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = 56;
        }
        v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + v3;
        v8 = *(uint64_u *)(*(uint64_u *)(v7 + 5520) + *(uint32_u *)(v7 + 5532) * v2);
        v9 = v5 > 63 ? v8 : v8 & (shl64(1, v5) - 1);
        v10 = *(uint64_u *)&g_14abce178;
        local_50 = v9;
        if (v10 <= v9 && v10 + 0x1fffff >= v9) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)&local_50 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)&local_50 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                v9 = local_50;
                v10 = *(uint64_u *)&g_14abce178;
            }
        }
        v13 = v6 << 3;
        v14 = *(uint64_u *)(v9 + v1 + v13 + 8);
        local_58 = v14;
        if (((v10 + 0x1fffff >= v14) & (v10 <= v14)) == 1) {
            v15 = *(uint64_u *)&g_14abce1e8;
            v16 = (uint64_t)&local_58 - v15;
            if (((v16 > 0xffffff) | ((uint64_t)&local_58 < v15)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
                v14 = local_58;
            }
        }
        if (v14 == 0) goto continue_b12;
        v17 = *(uint64_u *)&g_14abce178;
        local_48 = v14;
        if (((v17 + 0x1fffff >= v14) & (v17 <= v14)) == 1) {
            v18 = *(uint64_u *)&g_14abce1e8;
            v19 = (uint64_t)&local_48 - v18;
            if (((v19 > 0xffffff) | ((uint64_t)&local_48 < v18)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
            }
        }
        v20 = sub_1419af300(a1, &local_48);
        *(uint64_u *)(a1->f0x10_64 + a3 + v13) = v20;
        v5 = 56;
    continue_b12:
        v4 = v6 + 1;
    }
    return;
}

int32_t sub_1419af300(struct s_1419af300_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v28, v30, v31, v36,
        v37, v39, v53, v57, v59, v63, v64, v65, v66, v67, v68, v72, v74, v75, v80, v81, v83, v90, v92;
    struct s_1419af300_33 *v3;
    uint32_t v6, v8, v10, v11, v12, v27, v34, v38, v40, v41, v42, v43, v45, v47, v48, v49, v50, v51, v60,
        v71, v78, v82, v84, v85, v86, v87, v89;
    struct s_1419af300_35 *v7;
    struct s_1419af300_34 *v9;
    struct s_1419af300_38 *v24;
    struct s_1419af300_39 *v25, *v69, *v93;
    void *v26, *v29, *v52, *v55, *v56, *v61, *v70, *v73, *v91;
    bool v32, v44, v76, v88;
    uint16_t v33, v62, v77;
    uint8_t v35, v79;
    struct s_1419af300_48 *v46;
    struct s_140004b40_0 *v54;
    struct s_140c18c80_0 *v58;
    uint8_t local_78[16];
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1419af300_33 *)a1->f0x20_64;
    *(uint64_u *)local_78 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_78 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_78 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    v6 = (uint32_t)sub_143de0320(v3, local_78);
    if (v6 == -1) {
        v7 = *(ptr_u *)*(uint64_u *)a2;
        if ((uint8_t)sub_14143d5c0(v7, &g_14abc3dc0) != 0) {
            return 0;
        }
        v8 = a1->f0x8_32;
        local_64 = (uint32_t)sub_140d20ac0(v7, local_78);
        sub_14154db60((void *)a1 + 8, &local_64, 4);
        sub_14154db60((void *)a1 + 8, local_78, 4);
        *(uint64_u *)local_78 = *(uint64_u *)a2;
        sub_1414a2290((void *)a1 + 32, local_78);
        v9 = *(ptr_u *)a2;
        v10 = *(uint32_u *)(a1->f0x20_64 + 8);
        v11 = *(uint32_u *)(v9->f0x0_64 + 28);
        if (v11 == 0x80000014) {
            v12 = v9->f0x8_32;
            local_64 = (uint32_t)sub_140d20ac0(v9->f0x20_64, local_78);
            sub_14154db60((void *)a1 + 8, &local_64, 4);
            sub_14154db60((void *)a1 + 8, local_78, 4);
            *(uint32_u *)local_78 = v12;
            sub_14154db60((void *)a1 + 8, local_78, 4);
            if (v12 == 0) {
                return v10;
            }
            v13 = a1->f0x8_32;
            sub_14154db60((void *)a1 + 8, (void *)v9 + 40, v9->f0x10_32 * v12);
            if ((v9->f0x14_8 & 1) != 0) {
                v14 = 0;
                do {
                    v15 = v14 << 3;
                    v16 = *(uint64_u *)((void *)v9 + 40 + v15);
                    if (v16 == 0) goto continue_b18;
                    v17 = *(uint64_u *)&g_14abce178;
                    local_48 = v16;
                    if (((v17 + 0x1fffff >= v16) & (v17 <= v16)) == 1) {
                        v18 = *(uint64_u *)&g_14abce1e8;
                        v19 = (uint64_t)&local_48 - v18;
                        if (((v19 > 0xffffff) | ((uint64_t)&local_48 < v18)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
                        }
                    }
                    v20 = sub_1419af300(a1, &local_48);
                    *(uint64_u *)(a1->f0x10_64 + v13 + v15) = v20;
                continue_b18:
                    v14 = v14 + 1;
                } while (v12 != v14);
                return v10;
            }
            if ((*(uint8_t *)(v9->f0x20_64 + 108) & 1) != 0) {
                return v10;
            }
            v21 = *(uint64_u *)&g_14abce178;
            *(ptr_u *)local_58 = v9;
            if (((v21 + 0x1fffff >= (uint64_t)v9) & (v21 <= (uint64_t)v9)) == 1) {
                v22 = *(uint64_u *)&g_14abce1e8;
                v23 = (uint64_t)local_58 - v22;
                if (((v23 > 0xffffff) | ((uint64_t)local_58 < v22)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_58[8] = *(uint64_u *)local_58;
            v25 = (struct s_1419af300_39 *)v24->f0x1470_64;
            *(ptr_u *)&local_78[8] = v24;
            v26 = (void *)v25->f0x1610_64;
            v27 = v25->f0x161c_32;
            v28 = v25->f0x1608_64;
            if ((~v28 & 0xffff00000000) == 0) {
                __trap("bp");
            }
            for (;;) {
                v29 = v26 + (uint16_t)(v28 >> 32) * v27;
                v30 = (uint32_t)(v28 + 1) | ((v28 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v29 << 32);
                v31 = atomic_cas64((uint64_t)&v25->f0x1608_64, v28, v30);
                v32 = v28 == v31;
                v28 = v32 ? v28 : v31;
                if (v32) break;
                if ((~v28 & 0xffff00000000) == 0) {
                    __trap("bp");
                }
            }
            v33 = ((uint32_t)(uint64_t)v29 - v25->f0x1610_32) / v25->f0x161c_32;
            *(uint64_u *)v29 = (*(uint64_u *)&local_58[8] & 0xffffffffffffff) + 0x100000000000000;
            v34 = v33;
            v35 = (uint8_t)v33 & 0x1f;
            v36 = v34 >> 5 << 2;
            v37 = v25->f0x1620_64 + v36;
            v38 = atomic_or32(v37, shl32(1, v35));
            v39 = v25->f0x1630_64 + v36;
            v40 = atomic_and32(v39, rol32(0xfffffffe, v35));
            v41 = (uint64_t)v33 + 1;
            v42 = v25->f0x1640_32;
            for (;;) {
                if (v42 > v34) break;
                v43 = atomic_cas32((uint64_t)&v25->f0x1640_32, v42, v41);
                v44 = v42 == v43;
                v45 = v44 ? (uint64_t)v42 : (uint64_t)v43;
                if (v42 != v45) {
                    v42 = v45;
                } else {
                    break;
                }
            }
            v46 = *(ptr_u *)&local_78[8];
            if (v34 == v25->f0x1618_32) {
                __trap("bp");
            }
            v47 = (v34 << 4) | (v25->f0x17d0_32 << 28) | 0x80000002;
            v48 = v9->f0x10_32;
            v49 = 0;
            do {
                sub_1419af0e0(a1, *(uint64_u *)(v9->f0x20_64 + 8), (uint32_t)v13, v47, (uint64_t)(v48 * v49) + 32);
                v50 = v9->f0x10_32;
                v51 = v49 + 1;
                v48 = v50;
                v49 = v51;
                v13 = (uint32_t)v13 + v50;
            } while (v12 != v49);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v52 = (void *)*(uint64_t __seg_gs *)0x58;
            v53 = *(uint64_u *)v52 + 5208;
            v54 = (struct s_140004b40_0 *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v53 << 3)) + 136);
            sub_140004b40(v54);
            if (*(uint8_t *)(*(uint64_u *)(v52 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v55 = (void *)v46->f0x1470_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v55 = (void *)v46->f0x1470_64;
            }
            v56 = (void *)&g_14abc3b80;
            v57 = *(int32_u *)v53;
            v58 = v55 + 5512;
            v59 = v47;
        } else {
            if (v11 == 0x80000006) {
                v60 = v9->f0x8_32;
                *(uint32_u *)local_78 = v60;
                sub_14154db60((void *)a1 + 8, local_78, 4);
                if ((v9->f0x14_8 & 4) != 0) {
                    v61 = (void *)v9->f0x28_64;
                } else {
                    v61 = (void *)v9 + 40;
                }
                sub_14154db60((void *)a1 + 8, v61, v60);
                return v10;
            }
            if ((v7->f0x6d_8 & 0x40) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(&v9->f0x8_32, 1))((void *)v9 + 8, (void *)a1 + 8)   != 0) {
                    return v10;
                }
                sub_143de0410(a1->f0x20_64);
                a1->f0x8_32 = v8;
                return 0;
            }
            v62 = v7->f0x70_16;
            *(uint64_u *)&local_78[8] = a1->f0x8_32;
            sub_14154db60((void *)a1 + 8, (void *)v9 + 8, v62);
            v63 = *(uint64_u *)a2;
            v64 = *(uint64_u *)&g_14abce178;
            local_60 = v63;
            if (((v64 + 0x1fffff >= v63) & (v64 <= v63)) == 1) {
                v65 = *(uint64_u *)&g_14abce1e8;
                v66 = (uint64_t)&local_60 - v65;
                if (((v66 > 0xffffff) | ((uint64_t)&local_60 < v65)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v66 >> 9)) = 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v67 = local_60;
            v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v69 = *(ptr_u *)v68;
            v70 = (void *)v69->f0x1610_64;
            v71 = v69->f0x161c_32;
            v72 = v69->f0x1608_64;
            if ((~v72 & 0xffff00000000) == 0) {
                __trap("bp");
            }
            for (;;) {
                v73 = v70 + (uint16_t)(v72 >> 32) * v71;
                v74 = (uint32_t)(v72 + 1) | ((v72 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v73 << 32);
                v75 = atomic_cas64((uint64_t)&v69->f0x1608_64, v72, v74);
                v76 = v72 == v75;
                v72 = v76 ? v72 : v75;
                if (v76) break;
                if ((~v72 & 0xffff00000000) == 0) {
                    __trap("bp");
                }
            }
            v77 = ((uint32_t)(uint64_t)v73 - v69->f0x1610_32) / v69->f0x161c_32;
            *(uint64_u *)v73 = (v67 & 0xffffffffffffff) + 0x100000000000000;
            v78 = v77;
            v79 = (uint8_t)v77 & 0x1f;
            v80 = v78 >> 5 << 2;
            v81 = v69->f0x1620_64 + v80;
            v82 = atomic_or32(v81, shl32(1, v79));
            v83 = v69->f0x1630_64 + v80;
            v84 = atomic_and32(v83, rol32(0xfffffffe, v79));
            v85 = (uint64_t)v77 + 1;
            v86 = v69->f0x1640_32;
            for (;;) {
                if (v86 > v78) break;
                v87 = atomic_cas32((uint64_t)&v69->f0x1640_32, v86, v85);
                v88 = v86 == v87;
                v89 = v88 ? (uint64_t)v86 : (uint64_t)v87;
                if (v86 != v89) {
                    v86 = v89;
                } else {
                    break;
                }
            }
            v90 = *(uint64_u *)&local_78[8];
            if (v78 == v69->f0x1618_32) {
                __trap("bp");
            }
            v59 = (v78 << 4) | (v69->f0x17d0_32 << 28) | 0x80000002;
            sub_1419af0e0(a1, v7->f0x8_64, v90, v59, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v91 = (void *)*(uint64_t __seg_gs *)0x58;
            v92 = *(uint64_u *)v91 + 5208;
            v54 = (struct s_140004b40_0 *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v92 << 3)) + 136);
            sub_140004b40(v54);
            if (*(uint8_t *)(*(uint64_u *)(v91 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v93 = *(ptr_u *)v68;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v93 = *(ptr_u *)v68;
            }
            v56 = (void *)&g_14abc3b80;
            v57 = *(int32_u *)v92;
            v58 = (void *)v93 + 5512;
        }
        sub_140c18c80(v58, v59, *(uint8_t *)(*(uint64_u *)(v56 + (v57 << 3) + 184) + 129) & 1);
        sub_144d9dab0(v54);
    } else {
        v10 = v6 + 1;
    }
    return v10;
}
