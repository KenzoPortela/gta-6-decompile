#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145beed50.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145beed50(struct s_145beed50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v13, v15, v16, v17, v23, v25, v27, v28, v29, v35;
    void *v2, *v10, *v14, *v22, *v26, *v34;
    uint64_t v6, v7, v8, v9, v18, v19, v20, v21, v30, v31, v32, v33, v37, v38, v39;
    bool v12, v24, v36;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(v2 + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v4 != v3) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b18;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b18:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    v13 = a1->f0x10_32;
    v14 = (void *)a1->f0x18_64;
    v15 = v13 << 4;
    if (v15 != 0) {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    } else {
        v16 = 0;
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 272;
    v19 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
    if (v19 != v18) {
        v20 = v18 + 16;
        v21 = v19 + 16;
        for (;;) {
            v22 = *(ptr_u *)(v14 + v21 + 8);
            if (v22 != NULL) {
                VCALL(v22, 0)(v22, 1);
            }
            if (v16 != v15) {
                v23 = v16 + 1;
                for (;;) {
                    v24 = v23 == v15;
                    if (v23 >= v15) {
                        if (v24) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) goto L_b35;
                    v23 = v23 + 1;
                }
                v23 = v15;
            } else {
                v23 = v15;
            }
        L_b35:
            v21 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4) + 16;
            if (v21 == v20) break;
            v16 = v23;
        }
    }
    v25 = a1->f0x20_32;
    v26 = (void *)a1->f0x28_64;
    v27 = v25 << 4;
    if (v27 != 0) {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    } else {
        v28 = 0;
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 272;
    v31 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
    if (v31 != v30) {
        v32 = v30 + 16;
        v33 = v31 + 16;
        for (;;) {
            v34 = *(ptr_u *)(v26 + v33 + 8);
            if (v34 != NULL) {
                VCALL(v34, 0)(v34, 1);
            }
            if (v28 != v27) {
                v35 = v28 + 1;
                for (;;) {
                    v36 = v35 == v27;
                    if (v35 >= v27) {
                        if (v36) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) goto L_b52;
                    v35 = v35 + 1;
                }
                v35 = v27;
            } else {
                v35 = v27;
            }
        L_b52:
            v33 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4) + 16;
            if (v33 == v32) break;
            v28 = v35;
        }
    }
    sub_140cb9ac0((void *)a1 + 32);
    v37 = a1->f0x28_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x28_64 = 0;
    sub_140cb9ac0((void *)a1 + 16);
    v38 = a1->f0x18_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x18_64 = 0;
    sub_140cb9ac0(a1);
    v39 = a1->f0x8_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x8_64 = 0;
    return;
}
