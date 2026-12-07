#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_140048770.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"

void *sub_144e665b0(struct s_144e665b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v6, v7, v8, v10, v13, v14, v15, v20, v22, v27, v28, v29, v31, v34, v36, v37, v46, v47,
        v54, v55, v57;
    void *v2, *v18, *v19, *v23, *v35, *v42, *v44;
    uint64_t v3, v4, v9, v11, v16, v17, v21, v25, v26, v30, v38, v39, v40, v41, v48, v49, v50, v51, v52,
        v53, v56, v58;
    uint16_t v5, v32, v43, v45;
    uint8_t v12, v33;
    struct s_144e665b0_32 *v24;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint16_t local_6a;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    local_78 = a4;
    if (__builtin_expect(!!(a2 <= 0xfffffffd), 1)) {
        v2 = (void *)a1 + 24;
        local_48 = (uint64_t)v2;
        sub_140004b40(v2);
        local_60 = 0;
        v3 = sub_140048780(a2, 0, 0);
        local_4c = v3;
        v4 = sub_140048780(a2, 1, 0);
        v5 = a1->f0x10_16;
        local_50 = v4;
        if (v5 == 0) {
            local_7c = 0xffffffff;
            local_84 = 0xffffffff;
            v6 = a3;
            v7 = 0xffffffff;
            v8 = 0xffffffff;
        } else {
            local_84 = 0xffffffff;
            local_90 = 0xffffffff;
            local_7c = 0xffffffff;
            local_68 = 0;
            local_64 = 0;
            local_88 = a3;
            local_8c = a2;
            v9 = 0;
            v10 = 0;
            v11 = __clobbered_r10;
            v12 = 0;
            v13 = 0xffffffff;
            v7 = 0xffffffff;
            v8 = 0xffffffff;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            do {
                v17 = v9 << 6;
                v18 = (void *)(a1->f0x8_64 + v17);
                if (__builtin_expect(!!(*(uint32_u *)(v18 + 28) == a2), 1)) {
                    v19 = v18 + 16;
                    v20 = (uint32_t)sub_1451ab760(*(uint64_u *)v19, a2);
                    v21 = sub_144e66af0(*(uint64_u *)v19);
                    if (v20 > 1) {
                        v11 = __clobbered_r10;
                    } else {
                        if ((uint8_t)v21 != 0) {
                            sub_140048770(a1->f0x8_64, (uint32_t)v9);
                            sub_144d9dab0(v2);
                            return v18;
                        }
                        v11 = __clobbered_r10;
                    }
                }
                local_80 = v10;
                if (a3 == -1) {
                    v22 = 0;
                } else {
                    v22 = (uint32_t)sub_144e66ac0(*(uint64_u *)v18, *(uint16_u *)(v18 + 8), a3);
                }
                v23 = v18 + 16;
                v24 = *(ptr_u *)v23;
                v25 = sub_144e66af0(v24);
                v26 = sub_144e66b10(v24, (uint32_t)v3, (uint32_t)v4);
                if (v22 == -1) {
                    v27 = v10;
                    v22 = v27;
                    v28 = v13;
                } else {
                    if ((uint8_t)v25 == 0) {
                        v29 = v10;
                        v22 = v29;
                    } else {
                        if ((uint8_t)v26 != 0) {
                            v30 = sub_144fb9860(v24->f0xb4_16);
                            v31 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v23 + 8) + 32);
                            local_74 = v31;
                            v32 = *(uint16_u *)(a1->f0x8_64 + v17 + 8);
                            v33 = v32 == 1;
                            v11 = (v11 & 0xffffffffffffff00) | v33;
                            if (__builtin_expect(!!((*(uint32_u *)(v18 + 52) | (uint32_t)v30) == 0), 0)) {
                                if (v7 == -1) {
                                    v16 = *(uint32_u *)(v18 + 36);
                                } else if (v22 < v10) {
                                    v16 = *(uint32_u *)(v18 + 36);
                                } else {
                                    if (v31 >= v13) {
                                        if (v22 != v10) {
                                            v22 = v10;
                                            v28 = v13;
                                            goto continue_b26;
                                        }
                                        v34 = *(uint32_u *)(v18 + 36);
                                        if (__builtin_expect(!!(v34 < (uint32_t)v16), 0)) {
                                            if (((v33 | (v12 ^ 1)) & 1) != 0) {
                                                v16 = v34;
                                                goto L_b41;
                                            }
                                        }
                                        v22 = v10;
                                        v28 = v13;
                                        goto continue_b26;
                                    }
                                    v16 = *(uint32_u *)(v18 + 36);
                                }
                            L_b41:
                                local_60 = v16;
                                local_84 = v9;
                                v28 = v31;
                                v12 = v11;
                                v7 = v9;
                                goto continue_b26;
                            }
                            if (__builtin_expect(!!(((uint32_t)v30 | *(uint32_u *)(v18 + 56)) == 0), 1)) {
                                v35 = v18 + 32;
                                v36 = (uint32_t)sub_144e66ac0(*(uint64_u *)v18, *(uint16_u *)(v18 + 8), *(uint32_u *)v35);
                                local_70 = v36;
                                if (__builtin_expect(!!(((uint8_t)a4 & 1) == 0 || ((v7 == -1) | (v22 < v10)) != 1 || a1->f0x10_16 == 0), 0)) {
                                    v37 = v10;
                                } else if (v32 != 1) {
                                    v38 = 16;
                                    v39 = 8;
                                    v37 = v10;
                                    v40 = 0;
                                    do {
                                        if (v9 == v40) goto continue_b63;
                                        v41 = a1->f0x8_64 + v38;
                                        if (*(uint32_u *)(v41 + 36) != 0) goto continue_b63;
                                        if ((uint32_t)sub_144fb9860(*(uint16_u *)(*(uint64_u *)v41 + 180)) != 0) goto continue_b63;
                                        v42 = (void *)a1->f0x8_64;
                                        v43 = *(uint16_u *)(v42 + v17 + 8);
                                        v44 = v42 + v39;
                                        v45 = *(uint16_u *)v44;
                                        v46 = *(uint32_u *)v35;
                                        local_6a = v43;
                                        v47 = (uint32_t)sub_144e66ac0(*(uint64_u *)(v44 - 8), v45, v46);
                                        if (__builtin_expect(!!(v47 < v36 || (v47 == v36 && v43 == 1)), 0)) {
                                            local_80 = v22;
                                            local_60 = 0;
                                            local_84 = v9;
                                            v12 = 0;
                                            v13 = v31;
                                            v7 = v9;
                                            v37 = v22;
                                            v16 = 0;
                                        }
                                    continue_b63:
                                        v48 = a1->f0x10_16;
                                        v40 = v40 + 1;
                                        local_58 = v40;
                                        v38 = v38 + 64;
                                        v39 = v39 + 64;
                                    } while (v40 < v48);
                                } else {
                                    v49 = 0;
                                    v50 = 16;
                                    v51 = 8;
                                    v37 = v10;
                                    do {
                                        if (v9 == v49) goto continue_b16;
                                        v52 = a1->f0x8_64 + v50;
                                        if (*(uint32_u *)(v52 + 36) != 0) goto continue_b16;
                                        if ((uint32_t)sub_144fb9860(*(uint16_u *)(*(uint64_u *)v52 + 180)) != 0) goto continue_b16;
                                        v53 = a1->f0x8_64 + v51;
                                        if ((uint32_t)sub_144e66ac0(*(uint64_u *)(v53 - 8), *(uint16_u *)v53, *(uint32_u *)v35) < v36) {
                                            local_60 = 0;
                                            local_80 = v22;
                                            local_84 = v9;
                                            v12 = 1;
                                            v13 = v31;
                                            v7 = v9;
                                            v37 = v22;
                                            v16 = 0;
                                        }
                                    continue_b16:
                                        v49 = v49 + 1;
                                        v51 = v51 + 64;
                                        v50 = v50 + 64;
                                    } while (v49 < a1->f0x10_16);
                                }
                                if (((uint8_t)a4 & 2) == 0) {
                                    v22 = v37;
                                    goto L_b24;
                                }
                                if (v22 >= v36) {
                                    v22 = v37;
                                    v28 = v13;
                                    goto continue_b26;
                                }
                                if (v8 == -1 || v22 < v15) {
                                    v54 = *(uint32_u *)(v18 + 36);
                                } else {
                                    if (v22 != v15) {
                                        v22 = v37;
                                        v28 = v13;
                                        goto continue_b26;
                                    }
                                    v55 = *(uint32_u *)(v18 + 36);
                                    if (__builtin_expect(!!(v55 >= v14), 1)) {
                                        v22 = v37;
                                        v28 = v13;
                                        goto continue_b26;
                                    }
                                    v54 = v55;
                                }
                                local_64 = v22;
                                local_68 = v54;
                                local_7c = v9;
                                v8 = v9;
                                v14 = v54;
                                v15 = v22;
                                v22 = v37;
                                v28 = v13;
                                goto continue_b26;
                            }
                        }
                        v22 = v10;
                    }
                L_b24:
                    v28 = v13;
                }
            continue_b26:
                v56 = a1->f0x10_16;
                v9 = v9 + 1;
                local_90 = v28;
                v10 = v22;
                v13 = v28;
            } while (v9 < v56);
            v6 = a3;
        }
        v57 = ((uint8_t)a4 & 2) == 0 ? v7 : (v7 != -1 ? v7 : v8);
        if (__builtin_expect(!!(v57 != -1), 0)) {
            v58 = (uint64_t)v57 << 6;
            if ((uint8_t)sub_1400491c0(*(uint64_u *)(a1->f0x8_64 + v58 + 16), a2, (uint8_t)v1) != 0) {
                sub_140048770(a1->f0x8_64, v57);
                v18 = (void *)(a1->f0x8_64 + v58);
                *(uint32_u *)(v18 + 44) = v1;
                *(uint32_u *)(v18 + 28) = a2;
                *(uint32_u *)(v18 + 32) = v6;
                *(uint32_u *)(v18 + 48) = 0;
                sub_144d9dab0(v2);
                return v18;
            }
        }
        v18 = NULL;
        sub_144d9dab0(v2);
        return v18;
    }
    return NULL;
}

int32_t sub_144e66ac0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)a2 << 3;
    while (*(uint32_u *)a1 != a3) {
        if (v1 == 8) {
            return 0xffffffff;
        }
        a1 = a1 + 8;
        v1 = v1 - 8;
    }
    return *(uint32_u *)(a1 + 4);
}

int8_t sub_144e66af0(struct s_144e66af0_0 *a1)
{
    if (a1 != NULL) {
        if (__builtin_expect(!!(*(uint32_u *)(a1->f0x8_64 + 112) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144e66b10(struct s_144e66b10_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1 == NULL) {
        return 0;
    }
    return (*(uint8_t *)&g_149e2fec9 != 0 ? a3 : a2) <= *(uint32_u *)(a1->f0x8_64 + 32);
}
