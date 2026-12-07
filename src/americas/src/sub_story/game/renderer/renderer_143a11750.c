#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11750.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t sub_143a11750(struct s_143a11750_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v13, v18, v22, v23, v30, v35, v39, v41, v42, v43, v48, v57, v58, v63;
    void *v3, *v11, *v14, *v28, *v31, *v40, *v49, *v65;
    uint32_t v7, v8, v9, v10, v12, v19, v20, v21, v24, v25, v26, v27, v29, v36, v37, v38, v44, v45, v46,
        v47, v54, v55, v56, v59, v60, v61, v62, v70, v71, v72;
    uint128_t v15, v16, v17, v32, v33, v34, v50, v51, v52, v64, v66, v67, v68;
    uint8_t v53, v69;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((v1 & 0x1fffffffe0) == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = (v1 >> 5) & 0xffffffff;
        if ((uint8_t)a2 == 0) {
            v5 = 0;
            v2 = 0;
            do {
                v6 = v5 << 2;
                v7 = *(uint32_u *)(v3 + v6);
                v8 = ctz32(v7);
                if (v8 > 31) goto continue_b26;
                v9 = (uint32_t)v5 << 5;
                v10 = v8;
                v11 = *(ptr_u *)&g_14ab83ed0;
                v12 = 0xffffffff;
                do {
                    if (((uint8_t)v2 & 1) != 0) goto continue_b25;
                    v13 = (uint64_t)(v10 | v9) * 592 + (uint64_t)v11;
                    if ((*(uint8_t *)(v13 + 292) & 1) == 0) goto continue_b25;
                    local_158 = *(uint128_t *)(v13 + 32);
                    v14 = (void *)a1->f0x18_64;
                    if (v14 == NULL) goto continue_b25;
                    v15 = *(uint128_t *)((void *)a1 + 144);
                    v16 = *(uint128_t *)((void *)a1 + 160);
                    v17 = local_158;
                    local_168 = v2;
                    *(uint8_t *)local_170 = a2;
                    local_160 = (uint64_t)a1;
                    local_f8 = v16;
                    local_e8 = v15;
                    local_58 = v17;
                    local_68 = v17;
                    if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_e8, &local_f8, &local_58, &local_68) == 0), 0)) {
                        v2 = local_168;
                        a1 = (struct s_143a11750_0 *)local_160;
                        a2 = ((uint64_t)&local_f8 & 0xffffffffffffff00) | *(uint8_t *)local_170;
                    } else {
                        v18 = VCALL(v14, 8)(v14, &local_158, &local_58, &local_68);
                        v2 = (uint8_t)v18 != 0 ? 1 : (uint32_t)(uint8_t)local_168;
                        v3 = *(ptr_u *)&g_14ab83ed8;
                        v11 = *(ptr_u *)&g_14ab83ed0;
                        a1 = (struct s_143a11750_0 *)local_160;
                        a2 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_170;
                    }
                continue_b25:
                    v19 = v12 & ~((uint32_t)1 << (v10 & 0x1f));
                    v20 = *(uint32_u *)(v3 + v6) & v19;
                    v21 = ctz32(v20);
                    v10 = v21;
                    v12 = v19;
                } while (v10 < 32);
            continue_b26:
                v5 = v5 + 1;
            } while (v5 != v4);
        } else {
            v22 = 0;
            v2 = 0;
            do {
                v23 = v22 << 2;
                v24 = *(uint32_u *)(v3 + v23);
                v25 = ctz32(v24);
                if (v25 > 31) goto continue_b13;
                v26 = (uint32_t)v22 << 5;
                v27 = v25;
                v28 = *(ptr_u *)&g_14ab83ed0;
                v29 = 0xffffffff;
                do {
                    if (((uint8_t)v2 & 1) != 0) goto continue_b12;
                    v30 = (uint64_t)(v27 | v26) * 592 + (uint64_t)v28;
                    if ((*(uint32_u *)(v30 + 292) & 0x401) != 1) goto continue_b12;
                    local_158 = *(uint128_t *)(v30 + 32);
                    v31 = (void *)a1->f0x18_64;
                    if (v31 == NULL) goto continue_b12;
                    v32 = *(uint128_t *)((void *)a1 + 144);
                    v33 = *(uint128_t *)((void *)a1 + 160);
                    v34 = local_158;
                    local_168 = v2;
                    *(uint8_t *)local_170 = a2;
                    local_160 = (uint64_t)a1;
                    local_88 = v33;
                    local_78 = v32;
                    local_98 = v34;
                    local_a8 = v34;
                    if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0), 1)) {
                        v2 = local_168;
                        a1 = (struct s_143a11750_0 *)local_160;
                        a2 = ((uint64_t)&local_88 & 0xffffffffffffff00) | *(uint8_t *)local_170;
                    } else {
                        v35 = VCALL(v31, 8)(v31, &local_158, &local_98, &local_a8);
                        v2 = (uint8_t)v35 != 0 ? 1 : (uint32_t)(uint8_t)local_168;
                        v3 = *(ptr_u *)&g_14ab83ed8;
                        v28 = *(ptr_u *)&g_14ab83ed0;
                        a1 = (struct s_143a11750_0 *)local_160;
                        a2 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_170;
                    }
                continue_b12:
                    v36 = v29 & ~((uint32_t)1 << (v27 & 0x1f));
                    v37 = *(uint32_u *)(v3 + v23) & v36;
                    v38 = ctz32(v37);
                    v27 = v38;
                    v29 = v36;
                } while (v27 < 32);
            continue_b13:
                v22 = v22 + 1;
            } while (v22 != v4);
        }
        if (((uint8_t)v2 & 1) != 0) {
            return 1 & 1;
        }
    }
    v39 = *(uint64_u *)&g_14ab83f20 + 31;
    if (__builtin_expect(!!((v39 & 0x1fffffffe0) == 0), 0)) {
        return 0 & 1;
    }
    v40 = *(ptr_u *)&g_14ab83f08;
    v41 = (v39 >> 5) & 0xffffffff;
    if ((uint8_t)a2 == 0) {
        v42 = 0;
        do {
            v43 = v42 << 2;
            v44 = ctz32(*(uint32_u *)(v40 + v43));
            if (v44 >= 32) goto continue_b48;
            *(uint64_u *)local_170 = *(uint64_u *)&g_14ab83f00;
            v45 = 0xffffffff;
            v46 = v44;
            v47 = (uint32_t)v42 << 5;
            for (;;) {
                if (((uint8_t)v2 & 1) == 0) {
                    local_178 = v45;
                    v48 = (uint64_t)(v46 | v47) * 304 + *(uint64_u *)local_170;
                    if ((*(uint8_t *)(v48 + 292) & 1) != 0) {
                        local_158 = *(uint128_t *)(v48 + 32);
                        v49 = (void *)a1->f0x18_64;
                        if (v49 != NULL) {
                            v50 = *(uint128_t *)((void *)a1 + 144);
                            v51 = *(uint128_t *)((void *)a1 + 160);
                            v52 = local_158;
                            local_168 = v2;
                            local_160 = (uint64_t)a1;
                            local_174 = v47;
                            local_118 = v51;
                            local_108 = v50;
                            local_128 = v52;
                            local_b8 = v52;
                            if ((uint8_t)sub_144ea88c0(&local_108, &local_118, &local_128, &local_b8) == 0) {
                                v2 = local_168;
                                a1 = (struct s_143a11750_0 *)local_160;
                            } else {
                                v53 = ((uint8_t (*)(FD_ANYARGS))VCALL(v49, 8))(v49, &local_158, &local_128, &local_b8);
                                v40 = *(ptr_u *)&g_14ab83f08;
                                a1 = (struct s_143a11750_0 *)local_160;
                                v54 = (uint8_t)local_168;
                                *(uint64_u *)local_170 = *(uint64_u *)&g_14ab83f00;
                                v2 = v53 != 0 ? 1 : v54;
                            }
                            v47 = local_174;
                        }
                    }
                    v45 = local_178;
                }
                v55 = v45 & ~((uint32_t)1 << (v46 & 0x1f));
                v56 = ctz32(*(uint32_u *)(v40 + v43) & v55);
                if (v56 > 31) break;
                v45 = v55;
                v46 = v56;
            }
        continue_b48:
            v42 = v42 + 1;
        } while (v42 != v41);
    } else {
        v57 = 0;
        do {
            v58 = v57 << 2;
            v59 = ctz32(*(uint32_u *)(v40 + v58));
            if (v59 >= 32) goto continue_b32;
            *(uint64_u *)local_170 = *(uint64_u *)&g_14ab83f00;
            v60 = v59;
            v61 = 0xffffffff;
            v62 = (uint32_t)v57 << 5;
            for (;;) {
                if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0), 0)) {
                    local_178 = v61;
                    v63 = (uint64_t)(v60 | v62) * 304 + *(uint64_u *)local_170;
                    if (__builtin_expect(!!((*(uint32_u *)(v63 + 292) & 0x401) == 1), 1)) {
                        v64 = *(uint128_t *)(v63 + 32);
                        local_174 = v62;
                        local_158 = v64;
                        v65 = (void *)a1->f0x18_64;
                        if (v65 != NULL) {
                            v66 = *(uint128_t *)((void *)a1 + 144);
                            v67 = *(uint128_t *)((void *)a1 + 160);
                            v68 = local_158;
                            local_168 = v2;
                            local_160 = (uint64_t)a1;
                            local_148 = v67;
                            local_138 = v66;
                            local_c8 = v68;
                            local_d8 = v68;
                            if ((uint8_t)sub_144ea88c0(&local_138, &local_148, &local_c8, &local_d8) == 0) {
                                v2 = local_168;
                                a1 = (struct s_143a11750_0 *)local_160;
                            } else {
                                v69 = ((uint8_t (*)(FD_ANYARGS))VCALL(v65, 8))(v65, &local_158, &local_c8, &local_d8);
                                v40 = *(ptr_u *)&g_14ab83f08;
                                a1 = (struct s_143a11750_0 *)local_160;
                                v70 = (uint8_t)local_168;
                                *(uint64_u *)local_170 = *(uint64_u *)&g_14ab83f00;
                                v2 = v69 != 0 ? 1 : v70;
                            }
                        }
                        v62 = local_174;
                    }
                    v61 = local_178;
                }
                v71 = v61 & ~((uint32_t)1 << (v60 & 0x1f));
                v72 = ctz32(*(uint32_u *)(v40 + v58) & v71);
                if (v72 > 31) break;
                v60 = v72;
                v61 = v71;
            }
        continue_b32:
            v57 = v57 + 1;
        } while (v57 != v41);
    }
    return (uint8_t)v2 & 1;
}
