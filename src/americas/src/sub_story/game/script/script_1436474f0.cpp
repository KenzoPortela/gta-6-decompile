#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1436474f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/script/script_1436472f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14519eaa0.h"

void class_14647d7f0::vf4(uint64_t a2, uint64_t a3)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    sub_143647a80(this); return;
}

void class_14647d7f0::vf6()
{
    sub_143647520(this); return;
}

void sub_143647520(struct class_14647d7f0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v15, v20, v21, v22, v25, v34, v35, v39, v51, v56,
        v57, v58, v59, v61;
    void *v2, *v10, *v18, *v27, *v28, *v29, *v30, *v31, *v33, *v36, *v41, *v42, *v43, *v45, *v46, *v48,
        *v50, *v53, *v54;
    uint64_t v6, v11, v16, v17, v24, v26, v32, v37, v40, v44, v47, v49, v52, v55, v62;
    struct s_143647520_32 *v7;
    uint128_t v19, v38;
    struct s_143647520_33 *v23;
    bool v60;
    uint32_t local_54;

    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        return;
    }
    v7 = ((struct s_140050480_35 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v4;
    v9 = v3;
    v10 = v2;
    v11 = v1;
    do {
        if ((uint8_t)sub_140006170(v7->f0x14_32) == 0) {
            if (v8 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 656 + (v8 & 0xf)))) break;
                    v12 = v8 + 1;
                    if (v9 == v12) {
                        v8 = v9;
                        break;
                    }
                    v8 = v12;
                }
            }
            v13 = v8 & 0xf;
            v14 = v8 >> 4;
            local_54 = v13;
            v15 = v14;
            for (;;) {
                v16 = v14;
                v17 = v16 * 656;
                v18 = ((char *)(v10)) + v17;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                v21 = v20 == 0 ? 16 : ctz32(v20);
                if (v14 != v15) {
                    if (v21 == 0) break;
                    v22 = v11 + 0x1ffffff;
                    v23 = ((struct s_143647520_33 *)(((char *)(v18)) + 16));
                    v24 = 0;
                    for (;;) {
                        v25 = (v23->f0x0_32 >> 7) & v22;
                        if (v15 - v25 + (v15 < v25 ? (uint32_t)v11 : 0) <= (v14 < v25 ? (uint32_t)v11 : 0) + (v14 - v25)) break;
                        v24 = v24 + 1;
                        if (v21 == v24) {
                            v26 = v21;
                            goto L_b50;
                        }
                        v23 = ((struct s_143647520_33 *)(((char *)((void *)v23)) + 40));
                    }
                    v27 = ((char *)(v10)) + (uint64_t)v15 * 656;
                    *(uint8_t *)(((char *)(v27)) + v13) = *(uint8_t *)(((char *)(v18)) + v24);
                    v28 = ((char *)(v27)) + (uint64_t)v13 * 40;
                    v29 = ((char *)(v28)) + 16;
                    *(uint32_u *)v29 = v23->f0x0_32;
                    *(uint32_u *)(((char *)(v28)) + 24) = v23->f0x8_32;
                    if (v23 != v29) {
                        v30 = ((char *)(v28)) + 36;
                        *(uint32_u *)v30 = 0;
                        v31 = ((char *)(v28)) + 40;
                        v32 = *(uint64_u *)v31;
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                        *(uint64_u *)v31 = 0;
                        v33 = ((char *)(v28)) + 32;
                        *(uint32_u *)v33 = 0;
                        v34 = v23->f0x14_32;
                        v35 = v23->f0x10_32;
                        if (((v35 != 0) | (v34 == 0)) != 1) {
                            v36 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
                            *(ptr_u *)v31 = v36;
                            if (v36 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v33 = v34;
                            memcpy(v36, ((void *)(v23->f0x18_64)), (uint64_t)v23->f0x14_32 << 3);
                            v37 = *(uint64_u *)v31;
                            *(uint64_u *)v33 = v23->f0x10_64;
                            v23->f0x10_64 = 0;
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                        } else {
                            *(uint32_u *)v33 = v35;
                            *(uint32_u *)v30 = v34;
                            v23->f0x14_32 = 0;
                        }
                        *(uint64_u *)v31 = 0;
                        *(uint64_u *)v31 = v23->f0x18_64;
                        v23->f0x18_64 = 0;
                        v23->f0x10_32 = 0;
                    }
                    *(uint16_u *)(((char *)(v28)) + 48) = v23->f0x20_16;
                    v10 = (void *)a1->f0x28_64;
                    v18 = ((char *)(v10)) + v17;
                    v38 = *(uint128_t *)v18;
                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                    v26 = v39 == 0 ? 16 : ctz32(v39);
                } else {
                    v26 = v21;
                    v24 = v13;
                }
                v13 = v26 - 1;
                if (v13 != (uint32_t)v24) {
                    local_54 = v13;
                    v40 = (uint32_t)v24;
                    *(uint8_t *)(((char *)(v18)) + v40) = *(uint8_t *)(((char *)(v18)) + v13);
                    v41 = ((char *)(v18)) + (uint64_t)v13 * 40;
                    v42 = ((char *)(v18)) + v40 * 40;
                    *(uint32_u *)(((char *)(v42)) + 16) = *(uint32_u *)(((char *)(v41)) + 16);
                    *(uint32_u *)(((char *)(v42)) + 24) = *(uint32_u *)(((char *)(v41)) + 24);
                    *(uint32_u *)(((char *)(v42)) + 36) = 0;
                    v43 = ((char *)(v42)) + 40;
                    v44 = *(uint64_u *)v43;
                    if (v44 != 0) {
                        sub_144d9c130(v44);
                    }
                    *(uint64_u *)v43 = 0;
                    v45 = ((char *)(v42)) + 32;
                    *(uint32_u *)v45 = 0;
                    v46 = ((char *)(v41)) + 32;
                    v47 = *(uint64_u *)v46;
                    if ((((uint32_t)v47 != 0) | ((uint32_t)(v47 >> 32) == 0)) != 1) {
                        *(uint64_u *)v43 = 0;
                        *(uint32_u *)v45 = 0;
                        v48 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v47 >> 32) << 3);
                        *(ptr_u *)v43 = v48;
                        if (v48 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v45 = (uint32_t)(v47 >> 32);
                        memcpy(v48, ((void *)(*(uint64_u *)(((char *)(v41)) + 40))), (uint64_t)*(uint32_u *)(((char *)(v41)) + 36) << 3);
                        v49 = *(uint64_u *)v43;
                        *(uint64_u *)v45 = *(uint64_u *)v46;
                        *(uint64_u *)v46 = 0;
                        if (v49 != 0) {
                            sub_144d9c130(v49);
                        }
                    } else {
                        *(uint64_u *)v45 = v47;
                        *(uint64_u *)v46 = 0;
                    }
                    *(uint64_u *)v43 = 0;
                    v50 = ((char *)(v41)) + 40;
                    *(uint64_u *)v43 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = 0;
                    *(uint32_u *)v46 = 0;
                    *(uint16_u *)(((char *)(v42)) + 48) = *(uint16_u *)(((char *)(v41)) + 48);
                    v10 = (void *)a1->f0x28_64;
                    v15 = v16;
                } else {
                    local_54 = v24;
                    v15 = v16;
                    v13 = v24;
                }
            L_b50:
                if ((uint32_t)v26 != 16) break;
                v51 = a1->f0x20_32;
                v14 = (v14 + 1) & (v51 - 1);
                v11 = v51;
            }
            v52 = (uint64_t)v15 * 656 + (uint64_t)v10;
            *(uint8_t *)(v13 + v52) = 128;
            v53 = (void *)(v52 + (uint64_t)v13 * 40);
            *(uint32_u *)(((char *)(v53)) + 36) = 0;
            v54 = ((char *)(v53)) + 40;
            v55 = *(uint64_u *)v54;
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
            v9 = v8;
            *(uint32_u *)(((char *)(v53)) + 32) = 0;
            *(uint64_u *)v54 = 0;
            a1->f0x24_32 = a1->f0x24_32 - 1;
            v2 = (void *)a1->f0x28_64;
            v56 = a1->f0x20_32 << 4;
            if (v8 == v56) {
                v57 = v9;
                goto continue_b62;
            }
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf)))) {
                    v8 = v9;
                    v9 = v56;
                    break;
                }
                v58 = v9 + 1;
                if (v56 == v58) {
                    v9 = v56;
                    v57 = v9;
                    goto continue_b62;
                }
                v9 = v58;
            }
        } else {
            sub_140997de0(((struct s_14094b290_0 *)(((char *)((void *)v7)) + 8)));
        }
        if (v8 == v9) {
            v57 = v9;
        } else {
            v59 = v8 + 1;
            for (;;) {
                v60 = v59 == v9;
                if (v59 >= v9) {
                    if (v60) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v59 >> 4) * 656 + (v59 & 0xf)))) {
                    v57 = v9;
                    v9 = v59;
                    goto continue_b62;
                }
                v59 = v59 + 1;
            }
            v57 = v9;
        }
    continue_b62:
        v61 = a1->f0x20_32;
        v10 = (void *)a1->f0x28_64;
        v62 = (uint64_t)(v9 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v9 & 0xf) * 40;
        v7 = (struct s_143647520_32 *)(v62 + 16);
        v8 = v9;
        v9 = v57;
        v11 = v61;
    } while (v62 != (uint64_t)(v61 & 0xfffffff) * 656 + (uint64_t)v10);
    return;
}

void sub_143647a80(struct class_14647d7f0 *a1)
{
    uint64_t v1;

    sub_142afdce0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)));
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    return;
}
