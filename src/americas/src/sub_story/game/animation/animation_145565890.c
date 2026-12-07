#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145565890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145565890(struct s_145565890_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10, v12, v17, v18, v19, v20, v23, v26, v27, v28, v30, v31, v33,
        v34, v35, v40, v41, v42, v43, v46, v49, v50, v51, v53, v54, v56, v57, v58, v63, v64, v65, v66,
        v69, v72, v73, v74, v76, v77, v79, v80, v81, v83, v88, v89, v90, v91;
    void *v2, *v14, *v15, *v24, *v37, *v38, *v47, *v60, *v61, *v70, *v82, *v86;
    uint64_t v3, v11, v13, v16, v25, v32, v36, v39, v48, v55, v59, v62, v71, v78, v84, v85, v87;
    struct s_145565890_32 *v6;
    int32_t v21, v22, v44, v45, v67, v68, v92, v93;
    struct s_145565890_35 *v29;
    struct s_145565890_33 *v52;
    struct s_145565890_34 *v75;

    v1 = *(uint32_u *)&g_149f16058;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149f16050;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            if (v4 == 0) goto continue_1455658c1;
            v5 = (uint32_t)v3 << 5;
            if ((v3 >> 26) & 1) break;
            v6 = *(ptr_u *)&g_14a9ec938;
            v7 = ctz32(v4) | v5;
            for (;;) {
                v8 = v6->f0x30_32;
                v9 = a1->f0x4_32;
                v10 = v7 & 0x1ffff;
                v11 = v10 * v6->f0x8_32 + v6->f0x0_64;
                v12 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2)) & v8;
                if (v9 == a1->f0x0_32) {
                    sub_140fdaec0(a1, (v9 > 1 ? v9 >> 1 : 1) + v9);
                    v13 = a1->f0x4_32;
                    v6 = *(ptr_u *)&g_14a9ec938;
                } else {
                    v13 = v9;
                }
                v14 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v13 + 1;
                if (v12 != v8) {
                    v11 = 0;
                }
                *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v11;
                v15 = *(ptr_u *)&g_149f16050;
                v16 = v7 >> 5;
                v17 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v7 & 0x1f) + 1)) & *(uint32_u *)(v15 + (v16 << 2));
                if (v17 == 0) {
                    v18 = *(uint32_u *)&g_149f16058 - 1;
                    for (;;) {
                        if (v18 == (uint32_t)v16) goto break_b4;
                        v16 = (uint32_t)v16 + 1;
                        v19 = *(uint32_u *)(v15 + (v16 << 2));
                        if (v19 != 0) {
                            v20 = v19;
                            break;
                        }
                    }
                } else {
                    v20 = v17;
                }
                v21 = (uint32_t)v16 << 5;
                v22 = ctz32(v20) | v21;
                if (v22 >= *(int32_u *)&g_149f1605c) goto break_b4;
                if (v21 <= -1) goto break_b4;
                v7 = v22;
            }
        continue_1455658c1:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
break_b4:
    v23 = *(uint32_u *)&g_149f16078;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_149f16070;
        v25 = 0;
        do {
            v26 = *(uint32_u *)(v24 + (v25 << 2));
            if (v26 == 0) goto continue_1455658ea;
            v27 = (uint32_t)v25 << 5;
            if ((v25 >> 26) & 1) break;
            v28 = ctz32(v26) | v27;
            for (;;) {
                v29 = *(ptr_u *)&g_14abbe8c8;
                v30 = v28 & 0x1ffff;
                v31 = v29->f0x30_32;
                v32 = v30 * v29->f0x8_32 + v29->f0x0_64;
                v33 = a1->f0x4_32;
                v34 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & v31;
                if (v33 == a1->f0x0_32) {
                    v35 = v33 >> 1;
                    ((void (*)(FD_ANYARGS))sub_140fdaec0)(a1, (v33 > 1 ? v35 : 1) + v33, (uint8_t)v35);
                    v36 = a1->f0x4_32;
                } else {
                    v36 = v33;
                }
                v37 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v36 + 1;
                *(uint64_u *)(v37 + ((uint64_t)(uint32_t)v36 << 3)) = v34 != v31 ? 0 : v32;
                v38 = *(ptr_u *)&g_149f16070;
                v39 = v28 >> 5;
                v40 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v28 & 0x1f) + 1)) & *(uint32_u *)(v38 + (v39 << 2));
                if (v40 == 0) {
                    v41 = *(uint32_u *)&g_149f16078 - 1;
                    for (;;) {
                        if (v41 == (uint32_t)v39) goto break_b8;
                        v39 = (uint32_t)v39 + 1;
                        v42 = *(uint32_u *)(v38 + (v39 << 2));
                        if (v42 != 0) {
                            v43 = v42;
                            break;
                        }
                    }
                } else {
                    v43 = v40;
                }
                v44 = (uint32_t)v39 << 5;
                v45 = ctz32(v43) | v44;
                if (v45 >= *(int32_u *)&g_149f1607c) goto break_b8;
                if (v44 <= -1) goto break_b8;
                v28 = v45;
            }
        continue_1455658ea:
            v25 = v25 + 1;
        } while (v23 != v25);
    }
break_b8:
    v46 = *(uint32_u *)&g_149f16098;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_149f16090;
        v48 = 0;
        do {
            v49 = *(uint32_u *)(v47 + (v48 << 2));
            if (v49 == 0) goto continue_145565913;
            v50 = (uint32_t)v48 << 5;
            if ((v48 >> 26) & 1) break;
            v51 = ctz32(v49) | v50;
            for (;;) {
                v52 = *(ptr_u *)&g_14abbe2e8;
                v53 = v51 & 0x1ffff;
                v54 = v52->f0x30_32;
                v55 = v53 * v52->f0x8_32 + v52->f0x0_64;
                v56 = a1->f0x4_32;
                v57 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & v54;
                if (v56 == a1->f0x0_32) {
                    v58 = v56 >> 1;
                    ((void (*)(FD_ANYARGS))sub_140fdaec0)(a1, (v56 > 1 ? v58 : 1) + v56, (uint8_t)v58);
                    v59 = a1->f0x4_32;
                } else {
                    v59 = v56;
                }
                v60 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v59 + 1;
                if (v57 != v54) {
                    v55 = 0;
                }
                *(uint64_u *)(v60 + ((uint64_t)(uint32_t)v59 << 3)) = v55;
                v61 = *(ptr_u *)&g_149f16090;
                v62 = v51 >> 5;
                v63 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v51 & 0x1f) + 1)) & *(uint32_u *)(v61 + (v62 << 2));
                if (v63 == 0) {
                    v64 = *(uint32_u *)&g_149f16098 - 1;
                    for (;;) {
                        if (v64 == (uint32_t)v62) goto break_b12;
                        v62 = (uint32_t)v62 + 1;
                        v65 = *(uint32_u *)(v61 + (v62 << 2));
                        if (v65 != 0) {
                            v66 = v65;
                            break;
                        }
                    }
                } else {
                    v66 = v63;
                }
                v67 = (uint32_t)v62 << 5;
                v68 = ctz32(v66) | v67;
                if (v68 >= *(int32_u *)&g_149f1609c) goto break_b12;
                if (v67 <= -1) goto break_b12;
                v51 = v68;
            }
        continue_145565913:
            v48 = v48 + 1;
        } while (v46 != v48);
    }
break_b12:
    v69 = *(uint32_u *)&g_149f160b8;
    if (v69 == 0) {
        return;
    }
    v70 = *(ptr_u *)&g_149f160b0;
    v71 = 0;
    for (;;) {
        v72 = *(uint32_u *)(v70 + (v71 << 2));
        if (v72 != 0) break;
        v71 = v71 + 1;
        if (v69 == v71) {
            return;
        }
    }
    v73 = (uint32_t)v71 << 5;
    if ((v71 >> 26) & 1) {
        return;
    }
    v74 = ctz32(v72) | v73;
    do {
        v75 = *(ptr_u *)&g_14a9ec948;
        v76 = v74 & 0x1ffff;
        v77 = v75->f0x30_32;
        v78 = v76 * v75->f0x8_32 + v75->f0x0_64;
        v79 = a1->f0x4_32;
        v80 = *(uint32_u *)(v75->f0x28_64 + ((uint64_t)v76 << 2)) & v77;
        if (v79 == a1->f0x0_32) {
            v81 = (v79 > 1 ? v79 >> 1 : 1) + v79;
            v82 = (void *)sub_144d9c140(8, (uint64_t)v81 << 3);
            v83 = a1->f0x4_32;
            if (v83 != 0) {
                memcpy(v82, a1->f0x8_64, (uint64_t)v83 << 3);
            }
            v84 = a1->f0x8_64;
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
            a1->f0x8_64 = (uint64_t)v82;
            a1->f0x0_32 = v81;
            v85 = a1->f0x4_32;
        } else {
            v85 = v79;
            v82 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = v85 + 1;
        if (v80 != v77) {
            v78 = 0;
        }
        *(uint64_u *)(v82 + ((uint64_t)(uint32_t)v85 << 3)) = v78;
        v86 = *(ptr_u *)&g_149f160b0;
        v87 = v74 >> 5;
        v88 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v74 & 0x1f) + 1)) & *(uint32_u *)(v86 + (v87 << 2));
        if (v88 == 0) {
            v89 = *(uint32_u *)&g_149f160b8 - 1;
            for (;;) {
                if (v89 == (uint32_t)v87) {
                    return;
                }
                v87 = (uint32_t)v87 + 1;
                v90 = *(uint32_u *)(v86 + (v87 << 2));
                if (v90 != 0) {
                    v91 = v90;
                    break;
                }
            }
        } else {
            v91 = v88;
        }
        v92 = (uint32_t)v87 << 5;
        v93 = ctz32(v91) | v92;
        if (v93 >= *(int32_u *)&g_149f160bc) {
            return;
        }
        v74 = v93;
    } while (v92 > -1);
    return;
}
