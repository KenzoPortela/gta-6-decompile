#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408c6dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

void *sub_1408c6dd0(struct s_1408c6dd0_0 *a1)
{
    uint64_t v1, v8;
    uint8_t v2, v10, v11, v12, v14, v15, v16;
    void *v3, *v5, *v7;
    bool v4, v13;
    int8_t v6, v9;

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
                    v7 = v3 + 4;
                    v8 = 0;
                    while ((uint8_t)(uint64_t)a1 <= 57 && v8 <= 14) {
                        v9 = *(uint8_t *)(v7 + v8);
                        a1 = (struct s_1408c6dd0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v9);
                        v8 = v8 + 1;
                        if (v9 == 58 || v9 <= 47) break;
                    }
                    v5 = v5 + v8;
                }
                v3 = v5 + 1;
            }
        }
        v10 = *(uint8_t *)(v3 + 2);
        if (v10 != 47) {
            if (v10 != 58) {
                if (*(uint8_t *)v3 != 97) goto L_b46;
                v11 = *(uint8_t *)(v3 + 3);
                if (v11 != 58 && v11 != 47) goto L_b46;
            }
        }
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "pc", 2)   != 0) {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "lx", 2)   != 0) {
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "ye", 2)   != 0) {
                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "gg", 2)   != 0) {
                        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "du", 2)   != 0) {
                            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "or", 2)   != 0) {
                                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "pr", 2)   != 0) {
                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "tr", 2)   != 0) {
                                        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "sc", 2)   != 0) {
                                            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "lo", 2)   == 0) {
                                                v12 = v2 != 33;
                                                v3 = v3 + 3;
                                                v13 = (uint32_t)sub_14501ad20() == 1;
                                            } else {
                                                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "an", 2)   != 0) {
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "nx", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "de", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "be", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "bk", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "br", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "re", 2)   == 0) goto L_b58;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "pf", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "x8", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "x6", 2)   == 0) goto L_b58;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "as", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "d1", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "d2", 2)   == 0) goto L_b40;
                                                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, "vk", 2)   == 0) goto L_b40;
                                                    if (*(uint8_t *)v3 == 88) goto L_b41;
                                                    __trap("bp");
                                                }
                                                v12 = v2 != 33;
                                                v3 = v3 + 3;
                                                v13 = (uint32_t)sub_14501ad20() == 2;
                                            }
                                            if ((uint8_t)!v13 == v12) goto L_b41;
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
        v14 = *(uint8_t *)v3;
        if (v14 == 33) {
            v2 = v14;
            continue;
        }
        if (v14 == 0 || *(uint8_t *)(v3 + 1) == 0) break;
        v15 = *(uint8_t *)(v3 + 2);
        if (v15 == 47) {
            v2 = v14;
            a1 = (struct s_1408c6dd0_0 *)(uint64_t)v15;
            continue;
        }
        if (v15 == 58) {
            v2 = v14;
            a1 = (struct s_1408c6dd0_0 *)(uint64_t)v15;
            continue;
        }
        if (v14 != 97) break;
        v16 = *(uint8_t *)(v3 + 3);
        if (v16 != 47 && v16 != 58) break;
        v2 = v14;
        a1 = (struct s_1408c6dd0_0 *)(uint64_t)v16;
    }
    return v3;
}
