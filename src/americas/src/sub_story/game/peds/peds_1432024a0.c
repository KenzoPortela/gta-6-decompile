#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432024a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"

int8_t sub_1432024a0(struct s_1432024a0_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v13, v14, v15, v18, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v32, v33;
    bool v7, v9, v16, v31;
    void *v12;
    uint8_t v17, v19, v23;

    v1 = a1->f0x10_32;
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    v4 = a1->f0x0_32;
    v5 = a1->f0x4_32;
    v6 = (uint32_t)a2 & 0xfffffffe;
    v7 = a2 > 3;
    v8 = (uint32_t)v7 << 1;
    v9 = v6 != 2;
    v10 = v9 ? v8 : 1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (__builtin_expect(!!(v10 == 0), 0)) {
            if (__builtin_expect(!!(((v4 != 0) & (v5 != 0)) != 0), 1)) {
                v11 = v4;
                v12 = (void *)a1 + 4;
                goto L_b67;
            }
        } else if (v10 == 1 && ((v2 == 0) | (v3 == 0)) == 0) {
            v12 = (void *)a1 + 12;
            v11 = v2;
            goto L_b67;
        }
        v13 = v10 + 1;
        v14 = v6 == 2 ? v13 : (a2 < 4 ? v13 : 0);
        if (__builtin_expect(!!(v14 == 0), 0)) {
            if (__builtin_expect(!!(((v4 != 0) & (v5 != 0)) != 0), 0)) {
                v11 = v4;
                v12 = (void *)a1 + 4;
                goto L_b67;
            }
        } else if (v14 == 1 && ((v2 == 0) | (v3 == 0)) == 0) {
            v12 = (void *)a1 + 12;
            v11 = v2;
            goto L_b66;
        }
        v15 = v14 == 2 ? 0 : v14 + 1;
        if (__builtin_expect(!!(v15 == 0), 0)) {
            if (((v4 == 0) | (v5 == 0)) == 0) {
                v11 = v4;
                v12 = (void *)a1 + 4;
                goto L_b67;
            }
            return 0;
        }
        if (v15 != 1) {
            return 0;
        }
        v16 = v2 == 0;
        v17 = v3 == 0;
        v12 = (void *)a1 + 12;
        v11 = v2;
        goto L_b59;
    }
    v18 = a1->f0x14_32;
    if (v2 == 0) {
        if (__builtin_expect(!!(v10 == 0), 1)) {
            v19 = v5 != 0;
            if (((v4 != 0) & v19) != 0) {
                v12 = (void *)a1 + 4;
                v11 = v4;
                goto L_b66;
            }
        } else if (v10 != 2) {
        } else if (v18 != 0) {
            v11 = v1;
            v12 = (void *)a1 + 20;
            goto L_b67;
        }
        v20 = v10 + 1;
        v21 = v6 == 2 ? v20 : (a2 < 4 ? v20 : 0);
        if (v21 == 0) {
            if (((v4 != 0) & (v5 != 0)) != 0) {
                v12 = (void *)a1 + 4;
                v11 = v4;
                goto L_b66;
            }
        } else if (v21 == 2) {
            if (v18 != 0) {
                v11 = v1;
                v12 = (void *)a1 + 20;
                goto L_b67;
            }
            v16 = v4 == 0;
            v17 = v5 == 0;
            v12 = (void *)a1 + 4;
            v11 = v4;
            goto L_b59;
        }
        v22 = v21 == 2 ? 0 : v21 + 1;
        if (v22 == 0) {
            v16 = v4 == 0;
            v17 = v5 == 0;
            v12 = (void *)a1 + 4;
            v11 = v4;
            goto L_b59;
        }
        if (v22 != 2) {
            return 0;
        }
    } else {
        if (v4 != 0) {
            if (__builtin_expect(!!(v18 == 0), 0)) {
                if (v3 == 0) {
                    v23 = a2 < 4;
                    if ((v9 & (v5 != 0) & v23) == 0) {
                        if (__builtin_expect(!!(v5 == 0), 1)) {
                            return 0;
                        }
                        if ((v9 & v23) == 0) {
                            v11 = v4;
                            v12 = (void *)a1 + 4;
                            goto L_b67;
                        }
                        return 0;
                    }
                } else {
                    if (v5 == 0) {
                        v12 = (void *)a1 + 12;
                        v11 = v2;
                        goto L_b66;
                    }
                    if (__builtin_expect(!!(v10 != 0), 0)) {
                        if (v10 == 1) {
                            v12 = (void *)a1 + 12;
                            v11 = v2;
                            goto L_b66;
                        }
                        v24 = v10 + 1;
                        v25 = v6 == 2 ? v24 : (a2 < 4 ? v24 : 0);
                        if (v25 != 0) {
                            if (v25 == 1) {
                                v12 = (void *)a1 + 12;
                                v11 = v2;
                                goto L_b66;
                            }
                            v26 = v25 == 2 ? 0 : v25 + 1;
                            if (v26 == 0) {
                                v11 = v4;
                                v12 = (void *)a1 + 4;
                                goto L_b67;
                            }
                            if (v26 == 1) {
                                v11 = v2;
                                v12 = (void *)a1 + 12;
                                goto L_b67;
                            }
                            return 0;
                        }
                    }
                }
                v11 = v4;
                v12 = (void *)a1 + 4;
                goto L_b67;
            }
            if (__builtin_expect(!!(v3 == 0), 1)) {
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    v11 = v1;
                    v12 = (void *)a1 + 20;
                    goto L_b67;
                }
                if (v10 == 0) {
                    v11 = v4;
                    v12 = (void *)a1 + 4;
                    goto L_b67;
                }
                if (v10 == 2) {
                    v11 = v1;
                    v12 = (void *)a1 + 20;
                    goto L_b67;
                }
                v27 = v10 + 1;
                v28 = v6 == 2 ? v27 : (v7 ? 0 : v27);
                if (v28 - 1 < 2) {
                    v11 = v1;
                    v12 = (void *)a1 + 20;
                    goto L_b67;
                }
                if (v28 == 0) {
                    v11 = v4;
                    v12 = (void *)a1 + 4;
                    goto L_b67;
                }
                return 0;
            }
            if (v5 != 0) {
                if (v10 == 0) {
                    v11 = v4;
                    v12 = (void *)a1 + 4;
                    goto L_b67;
                }
                if (v10 == 1) {
                    v11 = v2;
                    v12 = (void *)a1 + 12;
                    goto L_b67;
                }
                v11 = v1;
                v12 = (void *)a1 + 20;
                goto L_b67;
            }
            if (v10 == 1) {
                v12 = (void *)a1 + 12;
                v11 = v2;
                goto L_b66;
            }
            if (v10 == 2) {
                v11 = v1;
                v12 = (void *)a1 + 20;
                goto L_b67;
            }
            if (v6 == 2) {
                return 0;
            }
            v11 = v2;
            v12 = (void *)a1 + 12;
            goto L_b67;
        }
        if (v10 == 1) {
            if (v3 != 0) {
                v12 = (void *)a1 + 12;
                v11 = v2;
                goto L_b66;
            }
        } else if (v10 == 2 && v18 != 0) {
            v11 = v1;
            v12 = (void *)a1 + 20;
            goto L_b67;
        }
        v29 = v10 + 1;
        v30 = v6 == 2 ? v29 : (a2 < 4 ? v29 : 0);
        v31 = v30 == 2;
        if (!v31) {
            if (__builtin_expect(!!(v30 == 1 && v3 != 0), 0)) {
                v12 = (void *)a1 + 12;
                v11 = v2;
                goto L_b66;
            }
            v32 = v31 ? 0 : v30 + 1;
            if (v32 != 2) {
                if (v32 != 1) {
                    return 0;
                }
                if (v3 != 0) {
                    v11 = v2;
                    v12 = (void *)a1 + 12;
                    goto L_b67;
                }
                return 0;
            }
        }
    }
    if (v18 != 0) {
        v11 = v1;
        v12 = (void *)a1 + 20;
    } else {
        return 0;
    L_b66:
        goto L_b67;
    L_b59:
        if ((v16 | v17) != 0) {
            return 0;
        }
    }
L_b67:
    *(uint32_u *)a3 = v11;
    v33 = *(uint32_u *)v12;
    *(uint32_u *)a4 = v33;
    return 1;
}
