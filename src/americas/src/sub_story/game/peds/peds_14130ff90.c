#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130ff90.h"
#include "americas/src/sub_story/game/task/ai_140ecfff0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

int32_t sub_14130ff90(struct s_14130ff90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rdi;
    uint64_t rbp;
    struct s_14130ff90_32 *v1, *v8, *v13, *v18;
    uint64_t v2, v23;
    void *v3;
    uint32_t v4, v5, v6, v9, v10, v11, v14, v15, v16, v19, v20, v21;
    uint8_t v7, v12, v17, v22;

    v1 = (struct s_14130ff90_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (v1->f0xc_32 != 0) {
            if (__builtin_expect(!!(v1->f0x14_8 != 8 && v1->f0x15_8 != 8 && v1->f0x0_32 == (uint32_t)a2 && v1->f0x4_32 == (uint32_t)(a2 >> 32)), 1)) {
                v3 = (void *)a1 + 24;
                v2 = 0;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                goto L_b59;
            }
        }
        v4 = v1->f0x0_32;
        if (v4 > (uint32_t)a2) {
            v2 = 0;
        } else {
            v5 = v1->f0x8_32;
            if (v4 + v5 <= (uint32_t)a2) {
                v2 = 0;
            } else {
                v6 = v1->f0x4_32;
                v7 = v6 > (uint32_t)(a2 >> 32);
                a3 = (a3 & 0xffffffffffffff00) | v7;
                if (((v5 + v6 <= (uint32_t)(a2 >> 32)) | v7) != 0) {
                    v2 = 0;
                } else if ((uint8_t)sub_14130ff90(v1, a2, a3)   == 0) {
                    a3 = __clobbered_r8;
                    v2 = 0;
                } else {
                    v8 = (struct s_14130ff90_32 *)a1->f0x18_64;
                    v2 = (rdi & 0xffffffffffffff00) | 1;
                    if (v8->f0x18_64 != 0 || v8->f0x20_64 != 0 || v8->f0x28_64 != 0 || v8->f0x30_64 != 0) {
                        a3 = __clobbered_r8;
                    } else {
                        sub_144ea5b80(&g_1484db7d8, v8);
                        a1->f0x18_64 = 0;
                        a3 = __clobbered_r8;
                    }
                }
            }
        }
    }
    v1 = (struct s_14130ff90_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (v1->f0xc_32 != 0) {
            if (v1->f0x14_8 != 8 && v1->f0x15_8 != 8 && v1->f0x0_32 == (uint32_t)a2) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v1->f0x4_32 == (uint32_t)(a2 >> 32)) {
                    v3 = (void *)a1 + 32;
                    goto L_b59;
                }
            }
        }
        v9 = v1->f0x0_32;
        if (v9 <= (uint32_t)a2) {
            v10 = v1->f0x8_32;
            if (v9 + v10 > (uint32_t)a2) {
                v11 = v1->f0x4_32;
                v12 = v11 > (uint32_t)(a2 >> 32);
                a3 = (a3 & 0xffffffffffffff00) | v12;
                if (((v10 + v11 <= (uint32_t)(a2 >> 32)) | v12) == 0) {
                    if ((uint8_t)sub_14130ff90(v1, a2, a3)   == 0) {
                        a3 = __clobbered_r8;
                        v2 = 0;
                    } else {
                        v13 = (struct s_14130ff90_32 *)a1->f0x20_64;
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                        if (v13->f0x18_64 != 0 || v13->f0x20_64 != 0 || v13->f0x28_64 != 0 || v13->f0x30_64 != 0) {
                            a3 = __clobbered_r8;
                        } else {
                            sub_144ea5b80(&g_1484db7d8, v13);
                            a1->f0x20_64 = 0;
                            a3 = __clobbered_r8;
                        }
                    }
                }
            }
        }
    }
    v1 = (struct s_14130ff90_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        if (v1->f0xc_32 != 0) {
            if (v1->f0x14_8 != 8 && v1->f0x15_8 != 8 && v1->f0x0_32 == (uint32_t)a2) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v1->f0x4_32 == (uint32_t)(a2 >> 32)) {
                    v3 = (void *)a1 + 40;
                    goto L_b59;
                }
            }
        }
        v14 = v1->f0x0_32;
        if (v14 <= (uint32_t)a2) {
            v15 = v1->f0x8_32;
            if (v14 + v15 > (uint32_t)a2) {
                v16 = v1->f0x4_32;
                v17 = v16 > (uint32_t)(a2 >> 32);
                a3 = (a3 & 0xffffffffffffff00) | v17;
                if (((v15 + v16 <= (uint32_t)(a2 >> 32)) | v17) == 0) {
                    if ((uint8_t)sub_14130ff90(v1, a2, a3)   == 0) {
                        a3 = __clobbered_r8;
                        v2 = 0;
                    } else {
                        v18 = (struct s_14130ff90_32 *)a1->f0x28_64;
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                        if (v18->f0x18_64 != 0 || v18->f0x20_64 != 0 || v18->f0x28_64 != 0 || v18->f0x30_64 != 0) {
                            a3 = __clobbered_r8;
                        } else {
                            sub_144ea5b80(&g_1484db7d8, v18);
                            a1->f0x28_64 = 0;
                            a3 = __clobbered_r8;
                        }
                    }
                }
            }
        }
    }
    v1 = (struct s_14130ff90_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        rbp = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)rbp);
    }
    if (v1->f0xc_32 != 0) {
        if (v1->f0x14_8 != 8 && v1->f0x15_8 != 8 && v1->f0x0_32 == (uint32_t)a2) {
            if (v1->f0x4_32 == (uint32_t)(a2 >> 32)) {
                v3 = (void *)a1 + 48;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                goto L_b59;
            }
        }
    }
    v19 = v1->f0x0_32;
    if (v19 > (uint32_t)a2) {
        rbp = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)rbp);
    }
    v20 = v1->f0x8_32;
    if (v19 + v20 <= (uint32_t)a2) {
        rbp = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)rbp);
    }
    v21 = v1->f0x4_32;
    v22 = v21 > (uint32_t)(a2 >> 32);
    v23 = (a3 & 0xffffffffffffff00) | v22;
    if (__builtin_expect(!!(((v20 + v21 <= (uint32_t)(a2 >> 32)) | v22) != 0), 0)) {
        rbp = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)rbp);
    }
    if (__builtin_expect(!!((uint8_t)sub_14130ff90(v1, a2, v23)   == 0), 1)) {
        v2 = 0;
        rbp = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)rbp);
    }
    v1 = (struct s_14130ff90_32 *)a1->f0x30_64;
    v2 = (v2 & 0xffffffffffffff00) | 1;
    if (v1->f0x18_64 != 0 || v1->f0x20_64 != 0 || v1->f0x28_64 != 0) {
        rbp = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)rbp);
    }
    if (v1->f0x30_64 != 0) {
        rbp = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)rbp);
    }
    v3 = (void *)a1 + 48;
    rbp = 0;
L_b59:
    sub_144ea5b80(&g_1484db7d8, v1);
    *(uint64_u *)v3 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)rbp);
}
