#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450387a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

void sub_1401e7b80(void *a1, int32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v16, *v17, *v19, *v20;
    v256_t v7, v10, v13, v18, v21;
    uint8_t local_58[32];

    v1 = a1 + ((int64_t)a2 << 5);
    if (a2 == 0) {
        v2 = a1;
        v3 = a1;
        v4 = a1;
    } else {
        v5 = a1;
        v2 = v1;
        for (;;) {
        continue_b2:
            if ((*(uint8_t *)(v5 + 28) & 4) == 0) {
                v6 = v2;
                for (;;) {
                    v2 = v6 - 32;
                    if (v2 == v5) {
                        v2 = v5;
                        break;
                    }
                    if ((*(uint8_t *)(v6 - 4) & 4) != 0) {
                        v7 = *(v256_u *)v5;
                        *(v256_u *)local_58 = v7;
                        *(v256_u *)v5 = *(v256_u *)v2;
                        v5 = v5 + 32;
                        *(v256_u *)v2 = v7;
                        if (v5 != v2) goto continue_b2;
                        v2 = v5;
                        break;
                    }
                    v6 = v2;
                }
            } else {
                v5 = v5 + 32;
                if (v5 != v2) continue;
            }
            if (v2 == a1) {
                v3 = a1;
            } else {
                v3 = a1;
                v8 = v2;
                for (;;) {
                    if ((*(uint8_t *)(v3 + 23) & 8) != 0) goto continue_b13;
                    for (;;) {
                        v9 = v8 - 32;
                        if (v9 == v3) goto break_b19;
                        if ((*(uint8_t *)(v8 - 9) & 8) != 0) {
                            v10 = *(v256_u *)v3;
                            *(v256_u *)local_58 = v10;
                            *(v256_u *)v9 = v10;
                            *(v256_u *)v3 = *(v256_u *)v9;
                            v8 = v9;
                            break;
                        }
                        v8 = v9;
                    }
                continue_b13:
                    v3 = v3 + 32;
                    if (v3 == v8) break;
                }
            }
        break_b19:
            if (v3 == v2) {
                v3 = v2;
                v4 = v2;
                break;
            }
            v4 = v3;
            v11 = v2;
            for (;;) {
                if ((*(uint8_t *)(v4 + 23) & 4) == 0) goto continue_b22;
                for (;;) {
                    v12 = v11 - 32;
                    if (v12 == v4) goto break_b29;
                    if ((*(uint8_t *)(v11 - 9) & 4) == 0) {
                        v13 = *(v256_u *)v4;
                        *(v256_u *)local_58 = v13;
                        *(v256_u *)v12 = v13;
                        *(v256_u *)v4 = *(v256_u *)v12;
                        v11 = v12;
                        break;
                    }
                    v11 = v12;
                }
            continue_b22:
                v4 = v4 + 32;
                if (v4 == v11) goto break_b29;
            }
        }
    }
break_b29:
    if (v2 == v1) {
        v14 = v1;
        v15 = v1;
    } else {
        v14 = v2;
        v16 = v1;
        for (;;) {
            if ((*(uint8_t *)(v14 + 23) & 8) != 0) goto continue_b32;
            for (;;) {
                v17 = v16 - 32;
                if (v17 == v14) break;
                if ((*(uint8_t *)(v16 - 9) & 8) != 0) {
                    v18 = *(v256_u *)v14;
                    *(v256_u *)local_58 = v18;
                    *(v256_u *)v17 = v18;
                    *(v256_u *)v14 = *(v256_u *)v17;
                    v16 = v17;
                    goto continue_b32;
                }
                v16 = v17;
            }
        L_b38:
            if (v14 == v1) {
                v15 = v14;
                break;
            }
            v15 = v14;
            v19 = v1;
            for (;;) {
                if ((*(uint8_t *)(v15 + 23) & 4) == 0) goto continue_b41;
                for (;;) {
                    v20 = v19 - 32;
                    if (v20 == v15) goto break_b48;
                    if ((*(uint8_t *)(v19 - 9) & 4) == 0) {
                        v21 = *(v256_u *)v15;
                        *(v256_u *)local_58 = v21;
                        *(v256_u *)v20 = v21;
                        *(v256_u *)v15 = *(v256_u *)v20;
                        v19 = v20;
                        break;
                    }
                    v19 = v20;
                }
            continue_b41:
                v15 = v15 + 32;
                if (v15 == v19) goto break_b48;
            }
        continue_b32:
            v14 = v14 + 32;
            if (v14 == v16) goto L_b38;
        }
    }
break_b48:
    sub_1450387a0(a1, v3, (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5, sub_145eb7290);
    sub_1450387a0(v3, v4, (int64_t)((uint64_t)v4 - (uint64_t)v3) >> 5, sub_145eb7290);
    sub_1450387a0(v4, v2, (int64_t)((uint64_t)v2 - (uint64_t)v4) >> 5, sub_145eb7290);
    sub_1450387a0(v2, v14, (int64_t)((uint64_t)v14 - (uint64_t)v2) >> 5, sub_145eb7290);
    sub_1450387a0(v14, v15, (int64_t)((uint64_t)v15 - (uint64_t)v14) >> 5, sub_145eb7290);
    sub_1450387a0(v15, v1, (int64_t)((uint64_t)v1 - (uint64_t)v15) >> 5, sub_145eb7290); return;
}
