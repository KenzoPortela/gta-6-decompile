#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140882840.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140765990.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/network/network_140d01230.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee6ee0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145177040.h"
#include "americas/src/sub_story/game/audio/audio_145de4610.h"

struct s_140882840_0 *sub_140882840(struct s_140882840_0 *a1, struct s_140882840_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2, v35, v36, v39, v45, v46, v52, v56, v59, v61, v63, v65, v67, v69, v72, v79, v81, v83,
        v85, v87;
    uint64_t v3, v4, v6, v7, v8, v10, v14, v15, v17, v20, v21, v22, v25, v26, v29, v30, v31, v33, v37,
        v38, v40, v42, v43, v47, v49, v51, v53, v54, v57, v58, v60, v62, v64, v66, v68, v70, v71, v73,
        v74, v75, v76, v77, v80, v82, v84, v86, v88, v89;
    void *v5, *v13, *v18, *v24, *v28, *v32, *v34, *v41, *v44, *v48, *v50, *v55, *v78, *v90;
    v256_t v9, v16;
    uint128_t v11, v12;
    struct class_1465a20d0 *v19;
    int32_t v23, v27;
    uint64_t local_60;
    uint8_t local_57[7];
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a2->f0x4_8;
    sub_1402a6b50(a1, a2->f0x0_32, v1);
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 1;
    v2 = (uint32_t)a1->f0x4_8 - 4;
    if (v2 > 36) {
        return a1;
    }
    switch ((uint64_t)v2) {
    case 0:
        a1->f0x10_64 = a2->f0x10_64;
        v3 = a2->f0x18_64;
        v4 = v3 != 1 ? v3 + (uint64_t)a2 + 24 : 0;
        sub_1402a79c0(((char *)((void *)a1)) + 24, ((void *)((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1402a6b60)(v3 == 1 ? v3 : (uint64_t)a2 - (uint64_t)local_48 + 24 + v3, 56)   != 0 ? v4 : (uint64_t)&g_14678d1ba)));
        break;
    case 1:
        a1->f0x10_64 = a2->f0x10_64;
        sub_140ee6ee0(((char *)((void *)a1)) + 24, ((char *)((void *)a2)) + 24);
        break;
    case 2: case 3: case 4: case 10: case 17:
        *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)&a2->f0x10_64;
        break;
    case 5:
        v5 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 56);
        if (v5 != NULL) {
            *(v256_u *)(((char *)(v5)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v5);
        v6 = a2->f0x18_64;
        v7 = a1->f0x18_64;
        v8 = v6 == 1 ? 0 : v6 + (uint64_t)a2 + 24;
        v9 = *(v256_u *)v8;
        v10 = v7 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v7;
        *(v256_u *)(v10 + 32) = *(v256_u *)(v8 + 32);
        v11 = trunc128_256(v9);
        v12 = extract128_256(v9, 128);
        *(v256_u *)v10 = concat256_128(v12, v11);
        break;
    case 6:
        v13 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 56);
        if (v13 != NULL) {
            *(v256_u *)v13 = v256(0, 0, 0, 0);
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v13);
        v14 = a2->f0x18_64;
        v15 = a1->f0x18_64;
        v16 = *(v256_u *)(v14 == 1 ? 0 : v14 + (uint64_t)a2 + 24);
        v11 = trunc128_256(v16);
        v12 = extract128_256(v16, 128);
        v10 = v15 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v15;
        *(v256_u *)v10 = concat256_128(v12, v11);
        break;
    case 7:
        v17 = a2->f0x18_64;
        v18 = (void *)(v17 != 1 ? v17 + (uint64_t)a2 + 24 : 0);
        sub_1402a6d50(((char *)((void *)a1)) + 24, ((void *)(VCALL(v18, 0)(v18, &g_146764938, v1))));
        break;
    case 8: case 15: case 18:
        break;
    case 9:
        if (*(uint8_t *)&g_149e4ff30 != 1) {
            v19 = (struct class_1465a20d0 *)sub_144d9c140(8, 64);
        } else {
            v20 = *(uint64_u *)&g_149e4ff20;
            v21 = (v20 + 7) & 0xfffffffffffffff8;
            v22 = v21 - v20;
            if (v21 + 64 > *(uint64_u *)&g_149e4ff28) {
                __trap("bp");
            }
            v19 = (struct class_1465a20d0 *)(v21 + *(uint64_u *)&g_149e4ff18);
            sub_144ec6720();
            v23 = *(uint32_u *)&g_149e4ff10;
            v24 = *(ptr_u *)&g_149e4ff08;
            v25 = v22 + 64;
            if ((uint32_t)v23 != *(uint32_u *)&g_149e4ff14) {
                v26 = (uint32_t)v23;
            } else {
                v27 = v23 + 16;
                if (v23 == -16) {
                    local_60 = 0;
                    v28 = NULL;
                } else {
                    local_60 = v27;
                    v28 = (void *)sub_144d9c140(8, ((int64_t)v27 << 3) + ((int64_t)v27 << 4));
                }
                local_50 = (uint64_t)v24;
                v29 = ((int64_t)v23 << 3) + ((int64_t)v23 << 4);
                memcpy(v28, v24, v29);
                v30 = local_60;
                v31 = (v30 << 3) + (v30 << 4);
                do {
                    v32 = ((char *)(v28)) + v29;
                    if (v32 != NULL) {
                        *(uint128_u *)v32 = 0;
                        *(uint8_t *)(((char *)(v32)) + 16) = 0;
                    }
                    v29 = v29 + 24;
                } while (v31 != v29);
                v33 = local_50;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)&g_149e4ff14 = v27;
                *(ptr_u *)&g_149e4ff08 = v28;
                v26 = *(uint32_u *)&g_149e4ff10;
                v24 = v28;
            }
            *(uint32_u *)&g_149e4ff10 = v26 + 1;
            v34 = ((char *)(v24)) + (uint64_t)(uint32_t)v26 * 24;
            *(ptr_u *)v34 = v19;
            *(uint64_u *)(((char *)(v34)) + 8) = v25;
            *(uint8_t *)(((char *)(v34)) + 16) = 1;
            v35 = *(uint32_u *)local_57;
            v36 = *(uint32_u *)&local_57[3];
            *(uint32_u *)(((char *)(v34)) + 17) = v35;
            *(uint32_u *)(((char *)(v34)) + 20) = v36;
            ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v35, (uint8_t)v36);
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v25;
        }
        if (v19 != NULL) {
            v37 = a2->f0x18_64;
            ((struct class_1465a20d0 *)(v19))->ctor_2(((struct s_14005bce0_43 *)(v37 != 1 ? v37 + (uint64_t)a2 + 24 : 0)));
        }
        sub_145177040(((char *)((void *)a1)) + 24, v19);
        v38 = a1->f0x18_64;
        *(ptr_u *)((v38 != 1 ? (uint64_t)&a1->f0x18_64 + v38 : 0) + 48) = a1;
        break;
    case 11:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v39 = a2->f0x14_32;
            if (v39 != 0) {
                v40 = a2->f0x18_64;
                v41 = (void *)(v40 == 1 ? 0 : v40 + (uint64_t)a2 + 24);
                sub_14408c100(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v39);
                v42 = v39;
                v43 = a1->f0x18_64;
                v44 = (void *)(v43 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v43);
                v45 = v42;
                goto L_b76;
            }
        }
        break;
    case 12: case 13:
        a1->f0x10_64 = a2->f0x10_64;
        break;
    case 14: case 16:
        a1->f0x10_64 = a2->f0x10_64;
        break;
    case 19:
        if ((void *)a2 == a1) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v46 = a2->f0x14_32;
        if (v46 == 0) {
            return a1;
        }
        v47 = a2->f0x18_64;
        v48 = (void *)(v47 == 1 ? 0 : v47 + (uint64_t)a2 + 24);
        sub_140d01950(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v46);
        v49 = a1->f0x18_64;
        v50 = (void *)(v49 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v49);
        if (v46 == 1) {
            *(uint32_u *)v50 = *(uint32_u *)v48;
            v45 = v46;
            a1->f0x14_32 = v45;
            return a1;
        }
        v51 = (uint64_t)v46 << 2;
        v45 = v46;
        memcpy(v50, v48, v51);
        a1->f0x14_32 = v45;
        break;
    case 20:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v52 = a2->f0x14_32;
            if (v52 != 0) {
                v53 = a2->f0x18_64;
                v54 = (uint64_t)v52 << 2;
                v55 = (void *)(v53 == 1 ? 0 : v53 + (uint64_t)a2 + 24);
                sub_1409858d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v52);
                v45 = v52;
                goto L_b75;
            }
        }
        break;
    case 21:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v56 = a2->f0x14_32;
            if (v56 != 0) {
                v57 = a2->f0x18_64;
                v41 = (void *)(v57 == 1 ? 0 : v57 + (uint64_t)a2 + 24);
                sub_14408beb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v56);
                v42 = v56;
                v58 = a1->f0x18_64;
                v44 = (void *)(v58 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v58);
                v45 = v42;
                goto L_b76;
            }
        }
        break;
    case 22:
        sub_14408a6e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a2)) + 16);
        break;
    case 23:
        sub_14408a8c0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a2)) + 16);
        break;
    case 24:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v59 = a2->f0x14_32;
            if (v59 != 0) {
                v60 = a2->f0x18_64;
                v54 = (uint64_t)v59 << 4;
                v55 = (void *)(v60 == 1 ? 0 : v60 + (uint64_t)a2 + 24);
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v59);
                v45 = v59;
                goto L_b75;
            }
        }
        break;
    case 25:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v61 = a2->f0x14_32;
            if (v61 != 0) {
                v62 = a2->f0x18_64;
                v54 = (uint64_t)v61 << 4;
                v55 = (void *)(v62 == 1 ? 0 : v62 + (uint64_t)a2 + 24);
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v61);
                v45 = v61;
                goto L_b75;
            }
        }
        break;
    case 26:
        sub_145de4610(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        break;
    case 27:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v63 = a2->f0x14_32;
            if (v63 != 0) {
                v64 = a2->f0x18_64;
                v54 = (uint64_t)v63 << 6;
                v55 = (void *)(v64 == 1 ? 0 : v64 + (uint64_t)a2 + 24);
                sub_14408b9d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v63);
                v45 = v63;
                goto L_b75;
            }
        }
        break;
    case 28:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v65 = a2->f0x14_32;
            if (v65 != 0) {
                v66 = a2->f0x18_64;
                v54 = (uint64_t)v65 << 5;
                v55 = (void *)(v66 == 1 ? 0 : v66 + (uint64_t)a2 + 24);
                sub_14408b760(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v65);
                v45 = v65;
                goto L_b75;
            }
        }
        break;
    case 29:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v67 = a2->f0x14_32;
            if (v67 != 0) {
                v68 = a2->f0x18_64;
                v54 = (uint64_t)v67 << 2;
                v55 = (void *)(v68 == 1 ? 0 : v68 + (uint64_t)a2 + 24);
                sub_1402a6c60(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v67);
                v45 = v67;
                goto L_b75;
            }
        }
        break;
    case 30:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v69 = a2->f0x14_32;
            if (v69 != 0) {
                v70 = a2->f0x18_64;
                v54 = (uint64_t)v69 << 4;
                v55 = (void *)(v70 == 1 ? 0 : v70 + (uint64_t)a2 + 24);
                sub_14408b290(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v69);
                v45 = v69;
                goto L_b75;
            }
        }
        break;
    case 31:
        if ((void *)a2 == a1) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v71 = a2->f0x18_64;
        v72 = a2->f0x14_32;
        v73 = v71 != 1 ? v71 + (uint64_t)a2 + 24 : 0;
        if (v72 == 0) {
            return a1;
        }
        sub_14408bc40(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v72);
        v74 = a1->f0x18_64;
        v75 = v74 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v74;
        v76 = (uint64_t)v72 << 3;
        v77 = 0;
        do {
            v78 = (void *)(v75 + v77);
            if (v78 != NULL) {
                *(uint64_u *)v78 = *(uint64_u *)(v73 + v77);
            }
            v77 = v77 + 8;
        } while (v76 != v77);
        a1->f0x14_32 = v72;
        break;
    case 32:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v79 = a2->f0x14_32;
            if (v79 != 0) {
                v80 = a2->f0x18_64;
                v54 = (uint64_t)v79 << 3;
                v55 = (void *)(v80 == 1 ? 0 : v80 + (uint64_t)a2 + 24);
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v79);
                v45 = v79;
                goto L_b75;
            }
        }
        break;
    case 33:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v81 = a2->f0x14_32;
            if (v81 != 0) {
                v82 = a2->f0x18_64;
                v54 = (uint64_t)v81 << 3;
                v55 = (void *)(v82 == 1 ? 0 : v82 + (uint64_t)a2 + 24);
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v81);
                v45 = v81;
                goto L_b75;
            }
        }
        break;
    case 34:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v83 = a2->f0x14_32;
            if (v83 != 0) {
                v84 = a2->f0x18_64;
                v54 = (uint64_t)v83 << 2;
                v55 = (void *)(v84 == 1 ? 0 : v84 + (uint64_t)a2 + 24);
                sub_14408b4f0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v83);
                v45 = v83;
                goto L_b75;
            }
        }
        break;
    case 35:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v85 = a2->f0x14_32;
            if (v85 != 0) {
                v86 = a2->f0x18_64;
                v54 = (uint64_t)v85 << 3;
                v55 = (void *)(v86 == 1 ? 0 : v86 + (uint64_t)a2 + 24);
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v85);
                v45 = v85;
                goto L_b75;
            }
        }
        break;
    case 36:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v87 = a2->f0x14_32;
            if (v87 != 0) {
                v88 = a2->f0x18_64;
                v54 = (uint64_t)v87 << 4;
                v55 = (void *)(v88 == 1 ? 0 : v88 + (uint64_t)a2 + 24);
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v87);
                v45 = v87;
                goto L_b75;
            }
        }
        break;
    default:
        __unreachable();
    }
    return a1;
L_b76:
    memcpy(v44, v41, v42);
    a1->f0x14_32 = v45;
    return a1;
L_b75:
    v89 = a1->f0x18_64;
    v90 = (void *)(v89 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v89);
    memcpy(v90, v55, v54);
    a1->f0x14_32 = v45;
    return a1;
}
