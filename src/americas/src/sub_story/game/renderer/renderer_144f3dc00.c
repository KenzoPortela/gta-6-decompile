#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3dc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b24c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/text/text_140341750.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a882e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/peds/peds_14399eff0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e640.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_144f3dc00(struct s_144f3dc00_0 *a1)
{
    void *v1;

    sub_144f3dc90(a1);
    sub_144f3df50(a1);
    v1 = (void *)a1 + 64;
    sub_1400b24c0(v1);
    if (a1->f0x4340_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f3dc70(v1) != 0), 0)) {
            a1->f0x4340_8 = 1;
            sub_1400b2510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 88), a1); return;
        }
    }
    return;
}

int8_t sub_144f3dc70(struct s_144f3dc70_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xd24_32 != 0), 0)) {
        return 1;
    }
    return ((a1->f0x13c9_8 | a1->f0x13c8_8) & 0xe2) != 0;
}

void sub_144f3dc90(struct s_144f3dc90_0 *a1)
{
    void *v1, *v3, *v16;
    uint64_t v2, v12, v17, v19, v21, v24, v25, v26;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v13;
    struct s_144f3dc90_32 *v11;
    struct s_144f3dc90_33 *v14;
    uint32_t v15, v20, v23;
    struct s_1406e9bc0_0 *v18;
    struct s_144f3dc90_34 *v22;
    uint8_t local_78[32];

    v1 = (void *)sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 == NULL) {
        return;
    }
    v12 = sub_144db7870(v1);
    v13 = *(uint8_t *)(v12 + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v13 == 255) {
        return;
    }
    v14 = *(ptr_u *)(v12 + ((uint64_t)v13 << 3) + 16);
    if (v14 == NULL) {
        return;
    }
    v15 = v11->f0xbc_32;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)a1 + 64;
    v17 = 17;
    v18 = (struct s_1406e9bc0_0 *)v14->f0x20_64;
    v19 = 0;
    v20 = v15;
    do {
        v21 = v11->f0xc0_64 + v17;
        if (*(uint8_t *)(v21 - 1) != 0 || *(uint8_t *)v21 != 1) goto continue_b15;
        v22 = *(ptr_u *)(v21 - 17);
        v23 = v22->f0x8_32;
        if (v23 <= 10) {
            v24 = v22->f0x0_32;
            v25 = v22->f0x4_8;
            *(ptr_u *)&local_78[24] = v18;
            v26 = v24 + 0xe6770dea00000000;
            switch ((uint64_t)v23) {
            case 0:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ee4200)(v18, v26, local_78, 100)   != 0) {
                    sub_140264ac0(v16, (v25 << 32) | v24, local_78, 2);
                }
                break;
            case 1: case 2: case 4: case 6: case 7: case 9:
                break;
            case 3:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1406e9bc0)(v18, v26, local_78, 100)   != 0) {
                    sub_1404b8950(v16, (v25 << 32) | v24, local_78, 2);
                }
                break;
            case 5:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144efd710)(v18, v26, local_78, 100)   == 0) {
                    v18 = *(ptr_u *)&local_78[24];
                } else {
                    sub_14017c310(v16, (v25 << 32) | v24, local_78, 2);
                    v18 = *(ptr_u *)&local_78[24];
                }
                break;
            case 8:
                *(uint128_t *)local_78 = 0;
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ee3e10)(v18, v26, local_78, 100)   == 0) {
                    v18 = *(ptr_u *)&local_78[24];
                } else {
                    sub_1404b52b0(v16, (v25 << 32) | v24, local_78, 2);
                    v18 = *(ptr_u *)&local_78[24];
                }
                break;
            case 10:
                *(uint64_u *)local_78 = 0;
                *(uint64_u *)&local_78[8] = 0x3f80000000000000;
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14508e510)(v18, v26, local_78, 100)   != 0) {
                    sub_140341750(v16, (v25 << 32) | v24, local_78, 2);
                }
                break;
            default:
                __unreachable();
            }
        }
        *(uint8_t *)v21 = 0;
        v20 = v11->f0xbc_32;
    continue_b15:
        v19 = v19 + 1;
        v17 = v17 + 32;
    } while (v19 < v20);
    return;
}

void sub_144f3df50(struct s_144f3df50_0 *a1)
{
    void *v1, *v6, *v9, *v10, *v11, *v18, *v22, *v23, *v24, *v25, *v27, *v34, *v35, *v36, *v38, *v45,
        *v46, *v47, *v51, *v58, *v59, *v60, *v67, *v68, *v69, *v76, *v77, *v78, *v85, *v86, *v87;
    uint32_t v2, v14;
    uint64_t v3, v5, v15, v17, v30, v31, v32, v41, v42, v43, v54, v55, v56, v62, v63, v64, v71, v72, v73,
        v80, v81, v82;
    int64_t v4, v13, v16;
    uint32_t v7, v8, v12, v19, v20, v21, v26, v28, v29, v33, v37, v39, v40, v44, v48, v49, v50, v52, v53,
        v57, v61, v65, v66, v70, v74, v75, v79, v83, v84;
    uint32_t local_6c;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    if (__builtin_expect(!!((uint8_t)sub_144f3e640(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0), 0)) {
        v1 = (void *)a1 + 64;
        v2 = a1->f0x41a4_32 - 1;
        if (v2 > -1) {
            v3 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3);
            v4 = (uint64_t)(uint32_t)v2 + 1;
            for (;;) {
                v5 = a1->f0x41a8_64 + v3;
                v6 = (void *)(v5 + 4);
                v7 = *(uint32_u *)v6;
                if ((v7 & 0x7fffffff) == 0) {
                    sub_1402191e0(v1, (uint64_t)*(uint32_u *)v5 | 0x100000000);
                    v8 = a1->f0x41a4_32;
                    if ((uint32_t)v4 != v8) {
                        v9 = (void *)a1->f0x41a8_64;
                        v10 = v9 + (uint64_t)(v8 - 1) * 12;
                        v11 = v9 + v3;
                        *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
                        *(uint64_u *)v11 = *(uint64_u *)v10;
                        v12 = a1->f0x41a4_32;
                    } else {
                        v12 = v4;
                    }
                    a1->f0x41a4_32 = v12 - 1;
                } else {
                    *(uint32_u *)v6 = (v7 & 0x80000000) | ((v7 - 1) & 0x7fffffff);
                }
                v3 = v3 - 12;
                v13 = v4 - 1;
                if (v4 < 2) break;
                v4 = v13;
            }
        }
        v14 = a1->f0x4214_32 - 1;
        if (v14 >= 0) {
            v15 = ((uint64_t)(uint32_t)v14 << 2) + ((uint64_t)(uint32_t)v14 << 3);
            v16 = (uint64_t)(uint32_t)v14 + 1;
            for (;;) {
                v17 = a1->f0x4218_64 + v15;
                v18 = (void *)(v17 + 4);
                v19 = *(uint32_u *)v18;
                if (__builtin_expect(!!((v19 & 0x7fffffff) == 0), 0)) {
                    sub_1400b25e0(v1, (uint64_t)*(uint32_u *)v17 | 0x100000000);
                    v20 = a1->f0x4214_32;
                    if ((uint32_t)v16 == v20) {
                        v21 = v16;
                    } else {
                        v22 = (void *)a1->f0x4218_64;
                        v23 = v22 + (uint64_t)(v20 - 1) * 12;
                        v24 = v22 + v15;
                        *(uint32_u *)(v24 + 8) = *(uint32_u *)(v23 + 8);
                        *(uint64_u *)v24 = *(uint64_u *)v23;
                        v21 = a1->f0x4214_32;
                    }
                    a1->f0x4214_32 = v21 - 1;
                } else {
                    *(uint32_u *)v18 = (v19 & 0x80000000) | ((v19 - 1) & 0x7fffffff);
                }
                if (v16 < 2) {
                    break;
                } else {
                    v15 = v15 - 12;
                    v16 = v16 - 1;
                }
            }
        }
    }
    v25 = (void *)a1 + 64;
    local_6c = *(uint32_u *)&g_14abbef40;
    v26 = a1->f0x40e4_32;
    if (v26 != 0) {
        v27 = (void *)a1 + 0x40e0;
        v28 = 0;
        v29 = v26;
        do {
            v30 = v28;
            v31 = v30 * 12;
            v32 = a1->f0x40e8_64 + v31;
            if ((*(uint8_t *)(v32 + 8) & 1) != 0 || (*(uint32_u *)(v32 + 4) & 0x7fffffff) < local_6c) {
                local_67 = 255;
                sub_1400b2530(v25, *(uint32_u *)v32, sub_14399eff0, v27, &local_67);
                sub_1402191e0(v25, *(uint32_u *)v32);
                v33 = a1->f0x40e4_32 - 1;
                if (v33 != v28) {
                    v34 = (void *)a1->f0x40e8_64;
                    v35 = v34 + (uint64_t)v33 * 12;
                    v36 = v34 + v31;
                    *(uint32_u *)(v36 + 8) = *(uint32_u *)(v35 + 8);
                    *(uint64_u *)v36 = *(uint64_u *)v35;
                    v30 = a1->f0x40e4_32 - 1;
                }
                a1->f0x40e4_32 = v30;
                v29 = v30;
            } else {
                v28 = v28 + 1;
            }
        } while (v28 < v29);
        local_6c = *(uint32_u *)&g_14abbef40;
    }
    v37 = a1->f0x4124_32;
    if (v37 != 0) {
        v38 = (void *)a1 + 0x4120;
        v39 = 0;
        v40 = v37;
        do {
            v41 = v39;
            v42 = v41 * 12;
            v43 = a1->f0x4128_64 + v42;
            if ((*(uint8_t *)(v43 + 8) & 1) != 0 || (*(uint32_u *)(v43 + 4) & 0x7fffffff) < local_6c) {
                local_66 = 255;
                sub_1400b2530(v25, *(uint32_u *)v43, sub_14399eff0, v38, &local_66);
                sub_1400b25e0(v25, *(uint32_u *)v43);
                v44 = a1->f0x4124_32 - 1;
                if (v44 != v39) {
                    v45 = (void *)a1->f0x4128_64;
                    v46 = v45 + (uint64_t)v44 * 12;
                    v47 = v45 + v42;
                    *(uint32_u *)(v47 + 8) = *(uint32_u *)(v46 + 8);
                    v41 = a1->f0x4124_32 - 1;
                    *(uint64_u *)v47 = *(uint64_u *)v46;
                }
                a1->f0x4124_32 = v41;
                v48 = v39;
                v49 = v41;
                v40 = v41;
            } else {
                v48 = v39 + 1;
                v49 = v40;
                v39 = v48;
            }
        } while (v48 < v49);
        local_6c = *(uint32_u *)&g_14abbef40;
    }
    v50 = a1->f0x4164_32;
    if (v50 != 0) {
        v51 = (void *)a1 + 0x4160;
        v52 = 0;
        v53 = v50;
        do {
            v54 = v52;
            v55 = v54 * 12;
            v56 = a1->f0x4168_64 + v55;
            if ((*(uint8_t *)(v56 + 8) & 1) != 0 || (*(uint32_u *)(v56 + 4) & 0x7fffffff) < local_6c) {
                local_65 = 255;
                sub_1400b2530(v25, *(uint32_u *)v56, sub_14399eff0, v51, &local_65);
                sub_140d7dd50(v25, *(uint32_u *)v56);
                v57 = a1->f0x4164_32 - 1;
                if (v57 != v52) {
                    v58 = (void *)a1->f0x4168_64;
                    v59 = v58 + (uint64_t)v57 * 12;
                    v60 = v58 + v55;
                    *(uint32_u *)(v60 + 8) = *(uint32_u *)(v59 + 8);
                    *(uint64_u *)v60 = *(uint64_u *)v59;
                    v54 = a1->f0x4164_32 - 1;
                }
                a1->f0x4164_32 = v54;
                v53 = v54;
            } else {
                v52 = v52 + 1;
            }
        } while (v52 < v53);
        local_6c = *(uint32_u *)&g_14abbef40;
    }
    if (a1->f0x4284_32 != 0) {
        v61 = 0;
        do {
            v62 = v61;
            v63 = v62 * 12;
            v64 = a1->f0x4288_64 + v63;
            v65 = local_6c - *(uint32_u *)(v64 + 4);
            if (__builtin_expect(!!(v65 >= *(uint32_u *)(v64 + 8)), 0)) {
                sub_1400b25e0(v25, *(uint32_u *)v64);
                v66 = a1->f0x4284_32 - 1;
                if (v66 != v61) {
                    v67 = (void *)a1->f0x4288_64;
                    v68 = v67 + (uint64_t)v66 * 12;
                    v69 = v67 + v63;
                    *(uint32_u *)(v69 + 8) = *(uint32_u *)(v68 + 8);
                    *(uint64_u *)v69 = *(uint64_u *)v68;
                    v62 = a1->f0x4284_32 - 1;
                }
                a1->f0x4284_32 = v62;
            } else {
                local_64 = as_u32((float)(int64_t)(uint64_t)v65 * 0.001f);
                sub_14017c310(v25, *(uint32_u *)v64, &local_64, 0x8000);
                v61 = v61 + 1;
                v62 = a1->f0x4284_32;
            }
        } while (v61 < (uint32_t)v62);
        local_6c = *(uint32_u *)&g_14abbef40;
    }
    if (a1->f0x42c4_32 != 0) {
        v70 = 0;
        do {
            v71 = v70;
            v72 = v71 * 12;
            v73 = a1->f0x42c8_64 + v72;
            v74 = local_6c - *(uint32_u *)(v73 + 4);
            if (__builtin_expect(!!(v74 >= *(uint32_u *)(v73 + 8)), 0)) {
                sub_1400b25e0(v25, (uint64_t)*(uint32_u *)v73 | 0x100000000);
                v75 = a1->f0x42c4_32 - 1;
                if (__builtin_expect(!!(v75 != v70), 0)) {
                    v76 = (void *)a1->f0x42c8_64;
                    v77 = v76 + (uint64_t)v75 * 12;
                    v78 = v76 + v72;
                    *(uint32_u *)(v78 + 8) = *(uint32_u *)(v77 + 8);
                    v71 = a1->f0x42c4_32 - 1;
                    *(uint64_u *)v78 = *(uint64_u *)v77;
                }
                a1->f0x42c4_32 = v71;
            } else {
                local_60 = as_u32((float)(int64_t)(uint64_t)v74 * 0.001f);
                sub_14017c310(v25, (uint64_t)*(uint32_u *)v73 | 0x100000000, &local_60, 0x8000);
                v70 = v70 + 1;
                v71 = a1->f0x42c4_32;
            }
        } while (v70 < (uint32_t)v71);
        local_6c = *(uint32_u *)&g_14abbef40;
    }
    if (a1->f0x4304_32 == 0) {
        return;
    }
    v79 = 0;
    for (;;) {
        v80 = v79;
        v81 = v80 * 12;
        v82 = a1->f0x4308_64 + v81;
        v83 = local_6c - *(uint32_u *)(v82 + 4);
        if (v83 >= *(uint32_u *)(v82 + 8)) {
            sub_1400b25e0(v25, (uint64_t)*(uint32_u *)v82 | 0x200000000);
            v84 = a1->f0x4304_32 - 1;
            if (v84 != v79) {
                v85 = (void *)a1->f0x4308_64;
                v86 = v85 + (uint64_t)v84 * 12;
                v87 = v85 + v81;
                *(uint32_u *)(v87 + 8) = *(uint32_u *)(v86 + 8);
                v80 = a1->f0x4304_32 - 1;
                *(uint64_u *)v87 = *(uint64_u *)v86;
            }
            a1->f0x4304_32 = v80;
        } else {
            local_5c = as_u32((float)(int64_t)(uint64_t)v83 * 0.001f);
            sub_14017c310(v25, (uint64_t)*(uint32_u *)v82 | 0x200000000, &local_5c, 0x8000);
            v79 = v79 + 1;
            v80 = a1->f0x4304_32;
        }
        if (v79 >= (uint32_t)v80) break;
    }
    return;
}
