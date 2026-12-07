#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ebf0.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"

int32_t sub_145a4ebf0(void *a1)
{
    uint64_t v1;
    uint32_t v2, v5, v7, v9, v11;
    int8_t v3, v12, v13, v14, v15, v16;
    bool v4, v6, v8, v10;
    void *v17, *v18;
    uint8_t local_1c[4];

    v1 = VCALL(a1, 4)(a1);
    *(uint32_u *)local_1c = 0;
    if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, local_1c, 4)   < 1), 1)) {
        v2 = 1;
    } else {
        v3 = *(uint8_t *)local_1c;
        if (v3 != 71) {
            if (v3 > 79) {
                if (v3 > 136) {
                    if (v3 == 137) {
                        v4 = ((*(uint8_t *)&local_1c[3] ^ 0x47) | ((*(uint8_t *)&local_1c[2] ^ 0x4e) | (*(uint8_t *)&local_1c[1] ^ 0x50))) == 0;
                        v5 = 11;
                        v2 = v4 ? v5 : 1;
                        goto L_b3;
                    }
                    if (v3 != 171) {
                        if (v3 != 255) {
                            v2 = 1;
                            goto L_b3;
                        }
                        v2 = (uint64_t)(*(uint8_t *)&local_1c[1] == 216) * 9 + 1;
                        goto L_b3;
                    }
                    v6 = ((*(uint8_t *)&local_1c[3] ^ 0x58) | ((*(uint8_t *)&local_1c[2] ^ 0x54) | (*(uint8_t *)&local_1c[1] ^ 0x4b))) == 0;
                    v7 = 27;
                    v2 = v6 ? v7 : 1;
                    goto L_b3;
                }
                if (__builtin_expect(!!(v3 != 80), 0)) {
                    if (v3 == 90) goto L_145a4ee0f;
                    v2 = 1;
                    goto L_b3;
                }
                v8 = ((*(uint8_t *)&local_1c[2] ^ 0x52) | (*(uint8_t *)&local_1c[1] ^ 0x56)) == 0;
                v9 = 21;
            } else {
                if (v3 <= 67) {
                    if (v3 != 52) {
                        if (v3 == 67) goto L_145a4ee0f;
                        v2 = 1;
                        goto L_b3;
                    }
                    VCALL(a1, 14)(a1, 44, 0);
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, local_1c, 3)   != 3) {
                        v2 = 1;
                        goto L_b3;
                    }
                    v10 = ((*(uint8_t *)&local_1c[2] ^ 0x52) | ((*(uint8_t *)&local_1c[1] ^ 0x56) | (*(uint8_t *)local_1c ^ 0x50))) == 0;
                    v11 = 21;
                    v2 = v10 ? v11 : 1;
                    goto L_b3;
                }
                if (v3 != 68) {
                    if (v3 == 70) goto L_145a4ee0f;
                    v2 = 1;
                    goto L_b3;
                }
                v8 = ((*(uint8_t *)&local_1c[2] ^ 0x53) | (*(uint8_t *)&local_1c[1] ^ 0x44)) == 0;
                v9 = 14;
            }
            v2 = v8 ? v9 : 1;
            goto L_b3;
        L_145a4ee0f:
            v12 = *(uint8_t *)&local_1c[1];
            v13 = *(uint8_t *)&local_1c[2];
            if (((v13 ^ 0x53) | (v12 ^ 0x57)) == 0) {
                v2 = 2;
            } else {
                v2 = ((uint64_t)(((v13 ^ 0x58) | (v12 ^ 0x46)) == 0) << 1) + 1;
            }
        } else {
            v14 = *(uint8_t *)&local_1c[1];
            v15 = *(uint8_t *)&local_1c[2];
            v16 = *(uint8_t *)&local_1c[3];
            if (((v15 ^ 0x54) | (v14 ^ 0x58) | v16) == 0) {
                v2 = 24;
            } else {
                v2 = ((v15 ^ 0x58) | (v14 ^ 0x46)) != 0 ? (((v16 ^ 0x38) | ((v15 ^ 0x46) | (v14 ^ 0x49))) == 0 ? (uint32_t)12 : 1) : 3;
            }
        }
    L_b3:
        VCALL(a1, 14)(a1, (uint32_t)v1, 0);
        if (v2 == 1) {
            v17 = (void *)VCALL(a1, 1)(a1);
            if (v17 == NULL) {
                v2 = 1;
            } else {
                v18 = (void *)strrchr(v17, 46);
                if (v18 == NULL) {
                    v2 = 1;
                } else {
                    v2 = (uint32_t)sub_140b83810(v18, ".tga") == 0 ? (uint32_t)13 : 1;
                }
            }
        }
    }
    return v2;
}
