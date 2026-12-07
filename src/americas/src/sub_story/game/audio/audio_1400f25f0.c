#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

void sub_1400f25f0(struct s_1400f25f0_0 *a1)
{
    uint32_t v1, v10, v11, v12, v13, v15, v16, v22, v29, v30, v31;
    void *v2, *v4, *v5, *v6;
    uint64_t v3, v7, v8, v18, v21, v24;
    struct s_1400f25f0_32 *v9;
    bool v14, v20, v23, v25, v28;
    int64_t v17, v19, v26, v27;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b41;
            v4 = v4 + 48;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = v2 + (uint64_t)(uint32_t)v3 * 48;
            v6 = *(ptr_u *)(v5 + 8);
            if (*(uint8_t *)(v5 + 40) != 0) {
                if (v6 != NULL) {
                    v7 = 1;
                    VCALL(v6, 0)(v6, v7);
                }
            } else {
                v8 = 0;
                VCALL(v6, 0)(v6, v8);
            }
            v9 = *(ptr_u *)(v5 + 32);
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)v9, 0xffffffff);
                v11 = v10 - 1;
                if ((uint8_t)v11 == 0) {
                    if ((v11 & 0xff0000) == 0) {
                        if ((v11 & 0xff00) != 0) {
                            v12 = v9->f0x0_32;
                            for (;;) {
                                v13 = atomic_cas32((uint64_t)v9, v12, v12 & 0xffff00ff);
                                v14 = v12 == v13;
                                v15 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                                if (v12 != v13) {
                                    v12 = v15;
                                } else {
                                    break;
                                }
                            }
                            v16 = (v15 >> 8) & 0xff;
                            if (v16 != 0) {
                                v17 = v9->f0x8_64;
                                v18 = (uint64_t)v16 << 32;
                                local_48 = v17;
                                for (;;) {
                                    if (v17 < 0) {
                                        if ((uint8_t)sub_1400062d0((void *)v9 + 8, v16, &local_48) != 0) break;
                                        v17 = local_48;
                                    } else {
                                        v19 = atomic_cas64((uint64_t)&v9->f0x8_64, (uint64_t)v17, v17 + v18);
                                        v20 = v17 == v19;
                                        v17 = v20 ? v17 : v19;
                                        if (local_48 == (uint64_t)v17) break;
                                        local_48 = v17;
                                    }
                                }
                            }
                        }
                    } else {
                        v21 = v11;
                        for (;;) {
                            if (((uint32_t)v21 & 0xff0000) == 0) break;
                            v22 = atomic_cas32((uint64_t)v9, (uint32_t)v21, (uint32_t)(v21 - 0x10000));
                            v23 = (uint32_t)v21 == v22;
                            v24 = v23 ? (uint64_t)(uint32_t)v21 : (uint64_t)v22;
                            v25 = (uint32_t)v21 != v22;
                            if (v25) {
                                v21 = v24;
                            } else {
                                v26 = v9->f0x10_64;
                                for (;;) {
                                    local_48 = v26;
                                    for (;;) {
                                        if (v26 > -1) {
                                            v27 = atomic_cas64((uint64_t)&v9->f0x10_64, (uint64_t)v26, (uint64_t)(v26 + 4294967296));
                                            v28 = v26 == v27;
                                            v26 = v28 ? v26 : v27;
                                            if (local_48 == (uint64_t)v26) goto break_b27;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)v9 + 16, 1, &local_48) != 0) goto break_b27;
                                        v26 = local_48;
                                    }
                                }
                            }
                        break_b27:
                            if (!v25) break;
                        }
                    }
                }
            }
            for (;;) {
                v29 = (uint32_t)v3 + 1;
                if (v29 >= v1) {
                    if (v29 == v1) {
                        v2 = (void *)a1->f0x18_64;
                        goto L_b41;
                    }
                    v3 = v29;
                } else {
                    if (*(uint32_u *)(v2 + (uint64_t)v29 * 48) != 0) break;
                    v3 = v29;
                }
            }
            v3 = v29;
        }
    }
L_b41:
    v30 = a1->f0x14_32;
    for (; v30 != 0; v2 = (uint64_t)v2 + 48) {
        if (*(uint32_u *)v2 != 0) {
            *(uint32_u *)v2 = 0;
            v31 = a1->f0x14_32 - 1;
            a1->f0x14_32 = v31;
            v30 = v31;
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}
