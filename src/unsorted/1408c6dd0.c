#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408c6dd0.h"
#include "unsorted/140031a00.h"
#include "unsorted/14501aca0.h"

void *sub_1408c6dd0(struct s_1408c6dd0_0 *a1)
{
    uint64_t v1, v7;
    uint8_t v2, v9, v10, v12, v13, v14, v15;
    void *v3, *v5;
    bool v4, v11;
    int8_t v6, v8;

    v1 = *(uint64_u *)_strnicmp;
    v2 = a1->f0x1_8;
    v3 = (void *)a1 + 1;
    for (;;) {
        v4 = v2 == 33;
        v3 = v3 + v4;
        if (*(uint8_t *)v3 == 116 && *(uint8_t *)(v3 + 1) == 98) {
            if (*(uint8_t *)(v3 + 2) == 58) {
                v5 = v3 + 3;
                v6 = *(uint8_t *)v5;
                a1 = (struct s_1408c6dd0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v6);
                if (((v6 < 48) | (v6 == 58)) == 0) {
                    v7 = 0;
                    while ((uint8_t)(uint64_t)a1 <= 57 && v7 <= 14) {
                        v8 = *(uint8_t *)(v3 + 4 + v7);
                        a1 = (struct s_1408c6dd0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v8);
                        v7 = v7 + 1;
                        if (v8 == 58 || v8 <= 47) break;
                    }
                    v5 = v5 + v7;
                }
                v3 = v5 + 1;
            }
        }
        v9 = *(uint8_t *)(v3 + 2);
        if (v9 != 47) {
            if (v9 != 58) {
                if (*(uint8_t *)v3 != 97) goto L_b46;
                v10 = *(uint8_t *)(v3 + 3);
                if (v10 != 58 && v10 != 47) goto L_b46;
            }
        }
        if ((uint32_t)((fn_t)v1)(v3, "pc", 2)   != 0) {
            if ((uint32_t)((fn_t)v1)(v3, "lx", 2)   != 0) {
                if ((uint32_t)((fn_t)v1)(v3, "ye", 2)   != 0) {
                    if ((uint32_t)((fn_t)v1)(v3, "gg", 2)   != 0) {
                        if ((uint32_t)((fn_t)v1)(v3, "du", 2)   != 0) {
                            if ((uint32_t)((fn_t)v1)(v3, "or", 2)   != 0) {
                                if ((uint32_t)((fn_t)v1)(v3, "pr", 2)   != 0) {
                                    if ((uint32_t)((fn_t)v1)(v3, "tr", 2)   != 0) {
                                        if ((uint32_t)((fn_t)v1)(v3, "sc", 2)   != 0) {
                                            if ((uint32_t)((fn_t)v1)(v3, "lo", 2)   == 0) {
                                                v11 = (uint32_t)sub_14501ad20() == 1;
                                                v12 = v2 != 33;
                                                v3 = v3 + 3;
                                            } else {
                                                if ((uint32_t)((fn_t)v1)(v3, "an", 2)   != 0) {
                                                    if ((uint32_t)((fn_t)v1)(v3, "nx", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "de", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "be", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "bk", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "br", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "re", 2)   == 0) goto L_b58;
                                                    if ((uint32_t)((fn_t)v1)(v3, "pf", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "x8", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "x6", 2)   == 0) goto L_b58;
                                                    if ((uint32_t)((fn_t)v1)(v3, "as", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "d1", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "d2", 2)   == 0) goto L_b40;
                                                    if ((uint32_t)((fn_t)v1)(v3, "vk", 2)   == 0) goto L_b40;
                                                    if (*(uint8_t *)v3 == 88) goto L_b41;
                                                    __trap("bp");
                                                }
                                                v11 = (uint32_t)sub_14501ad20() == 2;
                                                v12 = v2 != 33;
                                                v3 = v3 + 3;
                                            }
                                            if ((uint8_t)!v11 == v12) goto L_b41;
                                            a1 = (struct s_1408c6dd0_0 *)__clobbered_rcx;
                                            goto L_b46;
                                        }
                                    L_b58:
                                        v3 = v3 + 3;
                                        if (v4) goto L_b41;
                                        a1 = (struct s_1408c6dd0_0 *)__clobbered_rcx;
                                        goto L_b46;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b40:
        v3 = v3 + 3;
        if (!v4) {
        L_b41:
            if (*(uint8_t *)(v3 - 1) == 47) {
                a1 = (struct s_1408c6dd0_0 *)__clobbered_rcx;
                goto L_b49;
            }
            v3 = NULL;
            break;
        }
        a1 = (struct s_1408c6dd0_0 *)__clobbered_rcx;
    L_b46:
        if (*(uint8_t *)(v3 - 1) == 47) {
            a1 = (struct s_1408c6dd0_0 *)strchr(v3, 58);
            v3 = a1 == NULL ? v3 : (void *)a1 + 1;
        }
    L_b49:
        v13 = *(uint8_t *)v3;
        if (v13 == 33) {
            v2 = v13;
            continue;
        }
        if (v13 == 0 || *(uint8_t *)(v3 + 1) == 0) break;
        v14 = *(uint8_t *)(v3 + 2);
        if (v14 == 47) {
            v2 = v13;
            a1 = (struct s_1408c6dd0_0 *)(uint64_t)v14;
            continue;
        }
        if (v14 == 58) {
            v2 = v13;
            a1 = (struct s_1408c6dd0_0 *)(uint64_t)v14;
            continue;
        }
        if (v13 != 97) break;
        v15 = *(uint8_t *)(v3 + 3);
        if (v15 != 47 && v15 != 58) break;
        v2 = v13;
        a1 = (struct s_1408c6dd0_0 *)(uint64_t)v15;
    }
    return v3;
}
