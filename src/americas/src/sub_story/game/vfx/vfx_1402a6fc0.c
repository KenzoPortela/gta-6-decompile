#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_140882620.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/network/network_140d01230.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145403670.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd630.h"

struct s_1402a6fc0_0 *sub_1402a6fc0(struct s_1402a6fc0_0 *a1, struct s_1402a6fc0_1 *a2)
{
    uint32_t v1, v36, v37, v40;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v41, v42, v43,
        v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65;
    void *v45;

    sub_1402a6b50(a1, a2->f0x0_32, a2->f0x4_8);
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 1;
    v1 = (uint32_t)a1->f0x4_8 - 4;
    if (v1 > 36) {
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0:
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, (void *)a2 + 24);
        sub_140194af0((void *)a2 + 24);
        break;
    case 1:
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, (void *)a2 + 24);
        sub_140194af0((void *)a2 + 24);
        break;
    case 2: case 3: case 4: case 10: case 17:
        *(uint128_t *)&a1->f0x10_32 = *(uint128_t *)&a2->f0x10_32;
        break;
    case 5:
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, (void *)a2 + 24);
        sub_140194af0((void *)a2 + 24);
        break;
    case 6:
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, (void *)a2 + 24);
        sub_140194af0((void *)a2 + 24);
        break;
    case 7:
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, (void *)a2 + 24);
        sub_140194af0((void *)a2 + 24);
        break;
    case 8: case 15: case 18:
        break;
    case 9:
        a1->f0x10_64 = a2->f0x10_64;
        sub_145403670((void *)a1 + 24, (void *)a2 + 24);
        v2 = a1->f0x18_64;
        *(ptr_u *)((v2 != 1 ? (uint64_t)&a1->f0x18_64 + v2 : 0) + 48) = a1;
        sub_14504d8b0((void *)a2 + 24);
        break;
    case 11:
        sub_14408c730((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 12: case 13:
        a1->f0x10_64 = a2->f0x10_64;
        break;
    case 14: case 16:
        a1->f0x10_64 = a2->f0x10_64;
        break;
    case 19:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v3 = a2->f0x10_64;
            if ((((uint32_t)v3 != 0) | ((uint32_t)(v3 >> 32) == 0)) != 0) {
                v4 = v3;
            } else {
                sub_140d01950((void *)a1 + 16, (uint32_t)(v3 >> 32));
                v5 = a1->f0x18_64;
                v6 = a2->f0x18_64;
                memcpy(v5 == 1 ? 0 : v5 + (uint64_t)&a1->f0x18_64, v6 == 1 ? 0 : v6 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 2);
                v4 = a2->f0x10_64;
            }
            a1->f0x10_64 = v4;
            a2->f0x10_64 = 0;
            sub_14408c950((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 20:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_14504d8b0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v7 = a2->f0x10_64;
            if ((((uint32_t)v7 != 0) | ((uint32_t)(v7 >> 32) == 0)) == 1) {
                v8 = v7;
            } else {
                sub_1409858d0((void *)a1 + 16, (uint32_t)(v7 >> 32));
                v9 = a1->f0x18_64;
                v10 = a2->f0x18_64;
                memcpy(v9 == 1 ? 0 : v9 + (uint64_t)&a1->f0x18_64, v10 == 1 ? 0 : v10 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 2);
                v8 = a2->f0x10_64;
            }
            a1->f0x10_64 = v8;
            a2->f0x10_64 = 0;
            v11 = a1->f0x18_64;
            sub_1456dd690(v11 == 1 ? 0 : v11 + (uint64_t)&a1->f0x18_64);
            sub_14504d8b0((void *)a1 + 24);
            sub_145403670((void *)a1 + 24, (void *)a2 + 24);
            sub_14504d8b0((void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 21:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v12 = a2->f0x10_64;
            if ((((uint32_t)v12 != 0) | ((uint32_t)(v12 >> 32) == 0)) != 0) {
                v13 = v12;
            } else {
                sub_14408beb0((void *)a1 + 16, (uint32_t)(v12 >> 32));
                v14 = a1->f0x18_64;
                v15 = a2->f0x18_64;
                memcpy(v14 == 1 ? 0 : v14 + (uint64_t)&a1->f0x18_64, v15 == 1 ? 0 : v15 + (uint64_t)a2 + 24, a2->f0x14_32);
                v13 = a2->f0x10_64;
            }
            a1->f0x10_64 = v13;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 22:
        sub_14408cb00((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 23:
        sub_14408cb00((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 24:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v16 = a2->f0x10_64;
            if ((((uint32_t)v16 != 0) | ((uint32_t)(v16 >> 32) == 0)) != 0) {
                v17 = v16;
            } else {
                sub_14408adb0((void *)a1 + 16, (uint32_t)(v16 >> 32));
                v18 = a1->f0x18_64;
                v19 = a2->f0x18_64;
                memcpy(v18 == 1 ? 0 : v18 + (uint64_t)&a1->f0x18_64, v19 == 1 ? 0 : v19 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 4);
                v17 = a2->f0x10_64;
            }
            a1->f0x10_64 = v17;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 25:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v20 = a2->f0x10_64;
            if ((((uint32_t)v20 != 0) | ((uint32_t)(v20 >> 32) == 0)) != 0) {
                v21 = v20;
            } else {
                sub_14408adb0((void *)a1 + 16, (uint32_t)(v20 >> 32));
                v22 = a1->f0x18_64;
                v23 = a2->f0x18_64;
                memcpy(v22 == 1 ? 0 : v22 + (uint64_t)&a1->f0x18_64, v23 == 1 ? 0 : v23 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 4);
                v21 = a2->f0x10_64;
            }
            a1->f0x10_64 = v21;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 26:
        sub_1456dd630((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 27:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v24 = a2->f0x10_64;
            if ((((uint32_t)v24 != 0) | ((uint32_t)(v24 >> 32) == 0)) != 0) {
                v25 = v24;
            } else {
                sub_14408b9d0((void *)a1 + 16, (uint32_t)(v24 >> 32));
                v26 = a1->f0x18_64;
                v27 = a2->f0x18_64;
                memcpy(v26 == 1 ? 0 : v26 + (uint64_t)&a1->f0x18_64, v27 == 1 ? 0 : v27 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 6);
                v25 = a2->f0x10_64;
            }
            a1->f0x10_64 = v25;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 28:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v28 = a2->f0x10_64;
            if ((((uint32_t)v28 != 0) | ((uint32_t)(v28 >> 32) == 0)) != 0) {
                v29 = v28;
            } else {
                sub_14408b760((void *)a1 + 16, (uint32_t)(v28 >> 32));
                v30 = a1->f0x18_64;
                v31 = a2->f0x18_64;
                memcpy(v30 == 1 ? 0 : v30 + (uint64_t)&a1->f0x18_64, v31 == 1 ? 0 : v31 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 5);
                v29 = a2->f0x10_64;
            }
            a1->f0x10_64 = v29;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 29:
        sub_140882620((void *)a1 + 16, (void *)a2 + 16);
        break;
    case 30:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v32 = a2->f0x10_64;
            if ((((uint32_t)v32 != 0) | ((uint32_t)(v32 >> 32) == 0)) != 0) {
                v33 = v32;
            } else {
                sub_14408b290((void *)a1 + 16, (uint32_t)(v32 >> 32));
                v34 = a1->f0x18_64;
                v35 = a2->f0x18_64;
                memcpy(v34 == 1 ? 0 : v34 + (uint64_t)&a1->f0x18_64, v35 == 1 ? 0 : v35 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 4);
                v33 = a2->f0x10_64;
            }
            a1->f0x10_64 = v33;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 31:
        if ((void *)a2 == a1) {
            return a1;
        }
        a1->f0x14_32 = 0;
        sub_140194af0((void *)a1 + 24);
        a1->f0x10_32 = 0;
        v36 = a2->f0x14_32;
        if (v36 == 0 || a2->f0x10_32 != 0) {
            v37 = v36;
        } else {
            sub_14408bc40((void *)a1 + 16, v36);
            v38 = a2->f0x18_64;
            v39 = v38 != 1 ? v38 + (uint64_t)a2 + 24 : 0;
            v40 = a2->f0x14_32;
            if (v40 == 0) {
                v37 = 0;
            } else {
                v41 = a1->f0x18_64;
                v42 = v41 == 1 ? 0 : v41 + (uint64_t)&a1->f0x18_64;
                v43 = (uint64_t)v40 << 3;
                v44 = 0;
                do {
                    v45 = (void *)(v42 + v44);
                    if (v45 != NULL) {
                        *(uint64_u *)v45 = *(uint64_u *)(v39 + v44);
                    }
                    v44 = v44 + 8;
                } while (v43 != v44);
                v37 = v40;
            }
        }
        a1->f0x10_32 = a2->f0x10_32;
        a2->f0x10_32 = 0;
        a1->f0x14_32 = v37;
        a2->f0x14_32 = 0;
        sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
        a2->f0x10_32 = 0;
        break;
    case 32:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v46 = a2->f0x10_64;
            if ((((uint32_t)v46 != 0) | ((uint32_t)(v46 >> 32) == 0)) != 0) {
                v47 = v46;
            } else {
                sub_14408b020((void *)a1 + 16, (uint32_t)(v46 >> 32));
                v48 = a1->f0x18_64;
                v49 = a2->f0x18_64;
                memcpy(v48 == 1 ? 0 : v48 + (uint64_t)&a1->f0x18_64, v49 == 1 ? 0 : v49 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 3);
                v47 = a2->f0x10_64;
            }
            a1->f0x10_64 = v47;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 33:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v50 = a2->f0x10_64;
            if ((((uint32_t)v50 != 0) | ((uint32_t)(v50 >> 32) == 0)) != 0) {
                v51 = v50;
            } else {
                sub_14408b020((void *)a1 + 16, (uint32_t)(v50 >> 32));
                v52 = a1->f0x18_64;
                v53 = a2->f0x18_64;
                memcpy(v52 == 1 ? 0 : v52 + (uint64_t)&a1->f0x18_64, v53 == 1 ? 0 : v53 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 3);
                v51 = a2->f0x10_64;
            }
            a1->f0x10_64 = v51;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 34:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v54 = a2->f0x10_64;
            if ((((uint32_t)v54 != 0) | ((uint32_t)(v54 >> 32) == 0)) != 0) {
                v55 = v54;
            } else {
                sub_14408b4f0((void *)a1 + 16, (uint32_t)(v54 >> 32));
                v56 = a1->f0x18_64;
                v57 = a2->f0x18_64;
                memcpy(v56 == 1 ? 0 : v56 + (uint64_t)&a1->f0x18_64, v57 == 1 ? 0 : v57 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 2);
                v55 = a2->f0x10_64;
            }
            a1->f0x10_64 = v55;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 35:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v58 = a2->f0x10_64;
            if ((((uint32_t)v58 != 0) | ((uint32_t)(v58 >> 32) == 0)) != 0) {
                v59 = v58;
            } else {
                sub_14408b020((void *)a1 + 16, (uint32_t)(v58 >> 32));
                v60 = a1->f0x18_64;
                v61 = a2->f0x18_64;
                memcpy(v60 == 1 ? 0 : v60 + (uint64_t)&a1->f0x18_64, v61 == 1 ? 0 : v61 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 3);
                v59 = a2->f0x10_64;
            }
            a1->f0x10_64 = v59;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    case 36:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            sub_140194af0((void *)a1 + 24);
            a1->f0x10_32 = 0;
            v62 = a2->f0x10_64;
            if ((((uint32_t)v62 != 0) | ((uint32_t)(v62 >> 32) == 0)) != 0) {
                v63 = v62;
            } else {
                sub_14408adb0((void *)a1 + 16, (uint32_t)(v62 >> 32));
                v64 = a1->f0x18_64;
                v65 = a2->f0x18_64;
                memcpy(v64 == 1 ? 0 : v64 + (uint64_t)&a1->f0x18_64, v65 == 1 ? 0 : v65 + (uint64_t)a2 + 24, (uint64_t)a2->f0x14_32 << 4);
                v63 = a2->f0x10_64;
            }
            a1->f0x10_64 = v63;
            a2->f0x10_64 = 0;
            sub_14408ca30((void *)a1 + 24, (void *)a2 + 24);
            a2->f0x10_32 = 0;
        }
        break;
    default:
        __unreachable();
    }
    return a1;
}
