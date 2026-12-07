#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c86b60.h"

int8_t sub_141c86b60(void *a1, int32_t a2)
{
    uint64_t v1, v3, v5, v7, v10, v14, v15;
    int32_t v2, v13, v17;
    int8_t v4, v8, v9, v12, v16;
    bool v6;
    void *v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = strlen(a1);
    v2 = (uint32_t)v1 - 1;
    if (__builtin_expect(!!(v2 > 19), 0)) {
        return 0;
    }
    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (!(a2 > 2)) {
        if (a2 == 1) {
            if ((uint32_t)v1 > 15) {
                return 0;
            }
            v4 = *(uint8_t *)a1;
            v5 = (__clobbered_r8 & 0xffffffffffffff00) | v4;
            v6 = v4 == 32;
            if (v6) {
                return 0;
            }
            v7 = (uint32_t)v1 & 0xf;
            if (*(uint8_t *)(a1 + v7 - 1) == 32) {
                return 0;
            }
            v8 = (v4 & 0xdf) - 65;
            if (__builtin_expect(!!(v8 > 25), 0)) {
                v9 = v5 - 48;
                if (__builtin_expect(!!(((v4 != 44) & (v9 > 9)) != 0), 1)) {
                    return 0;
                }
                if (((v9 < 10) | (v8 < 26)) == 0 && v4 != 44) {
                    if (!v6) {
                        return 0;
                    }
                    v5 = v4;
                }
            }
            if ((uint32_t)v1 < 2) {
                return v3;
            }
            v10 = 1;
            do {
                v11 = a1 + v10;
                v12 = *(uint8_t *)v11;
                v5 = (v5 & 0xffffffffffffff00) | v12;
                if ((uint8_t)((v12 & 0xdf) - 65) > 25) {
                    if ((uint8_t)(v5 - 48) < 10) goto continue_b32;
                    if (v12 != 32) {
                        if (v12 == 44) {
                            v5 = v12;
                            goto continue_b32;
                        }
                        return 0;
                    }
                } else if (v12 != 32) goto continue_b32;
                if (*(uint8_t *)(v11 - 1) == 32) {
                    return 0;
                }
            continue_b32:
                v10 = v10 + 1;
            } while (v7 != v10);
            return v3;
        }
        if (a2 != 2) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v13 = v1 - 3;
        if (v13 > 13) {
            return 0;
        }
        v14 = (uint32_t)v1 & 0x1f;
        v15 = 0;
        v3 = v13;
        do {
            v16 = *(uint8_t *)(a1 + v15);
            v3 = (v3 & 0xffffffffffffff00) | v16;
            if ((uint8_t)(v3 - 48) < 10 || (uint8_t)((v16 & 0xdf) - 65) < 26) goto continue_b11;
            v17 = (uint32_t)v16 - 32;
            if (v17 > 63 || !(((uint64_t)0x8000000000002001 >> ((uint64_t)v17 & 0x3f)) & 1)) {
                return 0;
            }
            v3 = 0;
        continue_b11:
            v15 = v15 + 1;
        } while (v14 != v15);
    } else {
        if (a2 == 3) {
            if ((uint32_t)v1 - 3 < 14) {
                return v3;
            }
            return 0;
        }
        if (a2 == 13) {
            if ((uint32_t)v1 < 3) {
                return 0;
            }
            return v3;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
