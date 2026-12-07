#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c10d0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1414c0980(struct s_1414c0ba0_0 *a1, void *a2)
{
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)a2;
    return sub_1414c0990(a1);
}

uint64_t sub_1414c0990(struct s_1414c0ba0_0 *a1)
{
    struct s_1414c0990_32 *v1;
    uint32_t v2, v4, v5, v6, v12, v14, v15, v16, v21;
    void *v3, *v11, *v13;
    uint64_t v7, v8, v9, v10, v17, v18, v19, v20;

    v1 = (struct s_1414c0990_32 *)sub_1414c0ba0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v1 = (struct s_1414c0990_32 *)((uint64_t)(v5 >> 4) * 400);
    v8 = (uint64_t)v1 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return (uint64_t)v1;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((char *)(v3)) + v10;
        v12 = *(uint32_u *)(((char *)(v11)) + 8);
        v13 = *(ptr_u *)(((char *)(v11)) + 16);
        v14 = v12 << 4;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
                v16 = v15 + 1;
                if (v14 == v16) {
                    v15 = v14;
                    break;
                }
                v15 = v16;
            }
        }
        v17 = (uint64_t)(v12 & 0xfffffff) * 272;
        v18 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
        if (v18 != v17) {
            v19 = v17 + 16;
            v20 = v18 + 16;
            do {
                sub_1414c0c60(((struct s_140003fc0_0 *)(a1)), *(uint64_u *)(((char *)(v13)) + v20 + 8));
                if (v15 == v14) {
                    v21 = v14;
                    goto continue_b22;
                }
                v21 = v15 + 1;
                for (;;) {
                    if (v21 >= v14) {
                        if (v21 == v14) {
                            v21 = v14;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                    v21 = v21 + 1;
                }
            continue_b22:
                v20 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4) + 16;
                v15 = v21;
            } while (v20 != v19);
        }
        if (v5 == v4) {
            v1 = (struct s_1414c0990_32 *)(uint64_t)v4;
            goto continue_b30;
        }
        v1 = (struct s_1414c0990_32 *)(uint64_t)(v5 + 1);
        for (;;) {
            if ((uint32_t)(uint64_t)v1 >= v4) {
                if ((uint32_t)(uint64_t)v1 == v4) {
                    v1 = (struct s_1414c0990_32 *)(uint64_t)v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 400 + ((uint32_t)(uint64_t)v1 & 0xf)))) break;
            v1 = (struct s_1414c0990_32 *)(uint64_t)((uint32_t)(uint64_t)v1 + 1);
        }
    continue_b30:
        v10 = (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 400 + ((uint32_t)(uint64_t)v1 & 0xf) * 24 + 16;
        v5 = (uint32_t)(uint64_t)v1;
    } while (v10 != v9);
    return (uint64_t)v1;
}

void *sub_1414c0ba0(struct s_1414c0ba0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5, *v6;
    uint8_t local_20[8];
    uint8_t local_18[8];

    v1 = a1->f0x18_32;
    if (v1 == 2) {
        sub_142e7bfe0(a1->f0x14_32, 2, &local_20[4]);
        v2 = a1->f0x18_32;
        v3 = (uint64_t)&local_20[4];
        v4 = *(uint32_u *)&g_148fe0e28;
        v5 = *(ptr_u *)&g_148fe0e30;
    } else {
        if (v1 == 1) {
            sub_142e7c010(a1->f0x10_32, 1, local_18);
            v4 = *(uint32_u *)&g_148fe0de8;
            v5 = *(ptr_u *)&g_148fe0df0;
            *(uint64_u *)local_20 = 1;
            v6 = (void *)sub_142e7c9c0(v4, v5, ((struct s_140070be0_0 *)(local_20)));
            return v6;
        }
        if (v1 != 0) {
            return NULL;
        }
        sub_142e7bfe0(a1->f0x14_32, 0, &local_20[4]);
        v2 = a1->f0x18_32;
        v3 = (uint64_t)&local_20[4];
        v4 = *(uint32_u *)&g_148fe0da8;
        v5 = *(ptr_u *)&g_148fe0db0;
    }
    *(uint32_u *)(v3 - 4) = v2;
    *(uint64_u *)(v3 + 4) = 0;
    v6 = (void *)sub_142e7c9c0(v4, v5, ((struct s_140070be0_0 *)(local_20)));
    return v6;
}

void *sub_1414c0c60(struct s_1414c0c60_0 *a1, uint64_t a2)
{
    struct class_14638d7b0 *v1;
    uint64_t v2, v3, v23, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v52, v54, v55,
        v57;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28,
        v30, v31, v32, v34, v53, v56, v60, v62, v63, v64;
    uint8_t v6;
    void *v8, *v14, *v17, *v29, *v46, *v47, *v49, *v50, *v51, *v58;
    uint128_t v15, v59, v61;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct class_14638d7b0 *)sub_1414c10d0(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2);
    if (v1 == NULL) {
        v1 = (struct class_14638d7b0 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_14638d7b0 *)(v1))->ctor(((char *)((void *)a1)) + 16, a2);
        }
        v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = v4 >> 7;
        v6 = (uint8_t)v4 & 0x7f;
        for (;;) {
            v7 = a1->f0x0_32;
            v8 = (void *)a1->f0x8_64;
            if (v7 == 0) {
                v9 = 0;
                v10 = 0;
            } else {
                v11 = v7 - 1;
                v12 = v5;
                for (;;) {
                    v13 = v12 & v11;
                    v14 = ((char *)(v8)) + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        for (;;) {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(((char *)(v17)) + (v19 << 4)) == a2) {
                                v20 = v7 << 4;
                                v21 = v19 | (v13 << 4);
                                if (v21 == v20) {
                                    return (void *)v1;
                                }
                                v22 = v20 - 1;
                                v23 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)((uint32_t)v23 >> 4) * 272 + ((uint32_t)v23 & 0xf)))) {
                                        return (void *)v1;
                                    }
                                    if (v22 != (uint32_t)v23) {
                                        v23 = (uint32_t)(v23 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return (void *)v1;
                            }
                            v24 = (v18 - 1) & v18;
                            if (v24 == 0) break;
                            v18 = v24;
                        }
                    }
                    v25 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v25 != 0) break;
                    v12 = v13 + 1;
                }
                v26 = a1->f0x4_32;
                if (v26 != v7 * 1392 / 100) {
                    v27 = ctz32(v25);
                    *(uint8_t *)(((char *)(v14)) + v27) = v6;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v28 = (v13 << 4) | v27;
                    v29 = (void *)a1->f0x8_64;
                    v30 = a1->f0x0_32 << 4;
                    if (v28 == v30) {
                        v31 = v28;
                    } else {
                        v31 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                            v32 = v31 + 1;
                            if (v30 == v32) {
                                v31 = v30;
                                break;
                            }
                            v31 = v32;
                        }
                    }
                    v33 = ((v31 & 0xf) << 4) + ((uint64_t)v29 + (uint64_t)(v31 >> 4) * 272);
                    *(uint64_u *)(v33 + 16) = a2;
                    *(ptr_u *)(v33 + 24) = v1;
                    break;
                }
                v9 = v26;
                v10 = v7;
            }
            v34 = v9 << 1;
            v35 = v10;
            local_78 = v35;
            v36 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
            v37 = (v36 >> 1) | v36;
            v38 = (v37 >> 2) | v37;
            v39 = (v38 >> 4) | v38;
            v40 = (v39 >> 8) | v39;
            v41 = ((v40 >> 16) | v40) + 1;
            v42 = (v41 >> 4) * 272;
            v43 = sub_144d9c140(16, v42);
            a1->f0x8_64 = v43;
            a1->f0x0_32 = (uint32_t)(v41 >> 4);
            v44 = 0;
            do {
                *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v43 + v44))) + 8) = 0x8080808080808080;
                v44 = v44 + 272;
            } while (v42 != v44);
            if (v10 != 0) {
                v45 = v35 * 272 + (uint64_t)v8;
                local_70 = v45;
                v46 = v8;
                for (;;) {
                    v47 = ((char *)(v46)) + 16;
                    local_78 = (uint64_t)v46;
                    v48 = 0;
                    do {
                        v49 = ((char *)(v46)) + v48;
                        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b19;
                        v50 = (void *)a1->f0x8_64;
                        v51 = ((char *)(v47)) + (v48 << 4);
                        v52 = *(uint64_u *)v51;
                        v53 = a1->f0x0_32 - 1;
                        v54 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd;
                        v55 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
                        v56 = (v55 >> 33) ^ v55;
                        v57 = (v56 >> 7) & v53;
                        v58 = ((char *)(v50)) + v57 * 272;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 == 0) {
                            for (;;) {
                                v57 = ((uint32_t)v57 + 1) & v53;
                                v58 = ((char *)(v50)) + v57 * 272;
                                v61 = *(uint128_t *)v58;
                                v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                if (v62 != 0) {
                                    v63 = v62;
                                    break;
                                }
                            }
                        } else {
                            v63 = v60;
                        }
                        v64 = ctz32(v63);
                        *(uint8_t *)(((char *)(v58)) + v64) = (uint8_t)v56 & 0x7f;
                        *(uint128_u *)(((char *)(v58)) + (v64 << 4) + 16) = *(uint128_u *)v51;
                        *(uint8_t *)v49 = 128;
                    continue_b19:
                        v48 = v48 + 1;
                    } while (v48 != 16);
                    v46 = ((char *)(v46)) + 272;
                    if ((uint64_t)v46 == v45) break;
                }
            }
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
        }
    }
    return (void *)v1;
}

struct class_14638d7b0 *class_14638d7b0::ctor(void *a2, uint64_t a3)
{
    this->vt = ((struct class_14638d7b0_vtbl *)((void *)&g_14638d7b0));
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = *(uint128_u *)a2;
    this->f0x20_64 = a3;
    this->f0x28_32 = 0xffffffff;
    this->f0x2c_8 = this->f0x2c_8 & 0xf8;
    this->f0x2e_16 = 0xffff;
    return this;
}
