#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfa5e0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07b10.h"

uint64_t sub_141dfa5e0(struct s_141dfa5e0_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v6, v7, v10, v11, v15, v18, v20, v21, v22, v23, v28;
    void *v2, *v3, *v12, *v16, *v24, *v29;
    struct s_141dfa5e0_0 *v4, *v31, *v32, *v35, *v37;
    uint64_t v5, v8, v9, v19, v27, v33;
    int16_t v13, v14, v17, v25, v26, v30, v34, v36, v38;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!(v1 > 256), 1)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_141dfa950(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141dfa5e0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141dfa5e0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if (v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = ((uint64_t)v1 >> 3) - 1;
        v7 = (uint64_t)v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)((void *)a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = (void *)a1 + (v11 << 4);
                    v13 = *(uint16_u *)(v12 + 16);
                    v14 = *(uint16_u *)(v12 + 8);
                    if ((uint8_t)(v13 == v14 ? (uint32_t)(*(uint16_u *)(v12 + 18) < *(uint16_u *)(v12 + 10)) : (uint32_t)(v13 < v14)) != 0) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v11 << 3)) = *(uint64_u *)((void *)a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)((void *)a1 + (v6 << 3)) = *(uint64_u *)((void *)a1 + ((uint64_t)v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v15 = (v10 - 1) >> 1;
                    v16 = (void *)a1 + (v15 << 3);
                    v17 = *(uint16_u *)v16;
                    if ((uint8_t)(v17 == (uint16_t)v9 ? (uint32_t)(*(uint16_u *)(v16 + 2) < (uint16_t)(v9 >> 16)) : (uint32_t)(v17 < (uint16_t)v9)) != 1) break;
                    *(uint64_u *)((void *)a1 + (v10 << 3)) = *(uint64_u *)v16;
                    if (v15 < v7) {
                        v10 = v15;
                        goto continue_b29;
                    }
                    v10 = v15;
                }
            }
        continue_b29:
            *(uint64_u *)((void *)a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        v1 = (uint64_t)a2 - (uint64_t)a1;
        if (v1 < 9) {
            return v1;
        }
        do {
            a2 = a2 - 8;
            v1 = *(uint64_u *)a2;
            *(uint64_u *)a2 = a1->f0x0_64;
            v18 = (uint64_t)a2 - (uint64_t)a1;
            v19 = v18 >> 3;
            v20 = v19 - 1;
            v21 = v20 >> 1;
            if (v21 < 1) {
                v22 = 0;
            } else {
                v23 = 0;
                do {
                    v24 = (void *)a1 + (v23 << 4);
                    v25 = *(uint16_u *)(v24 + 16);
                    v26 = *(uint16_u *)(v24 + 8);
                    if ((uint8_t)(v25 == v26 ? (uint32_t)(*(uint16_u *)(v24 + 18) < *(uint16_u *)(v24 + 10)) : (uint32_t)(v25 < v26)) != 0) {
                        v22 = (v23 << 1) + 1;
                    } else {
                        v22 = (v23 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v23 << 3)) = *(uint64_u *)((void *)a1 + (v22 << 3));
                    v23 = v22;
                } while (v23 < v21);
            }
            if (((uint8_t)v18 & 8) == 0 && v22 == v21) {
                *(uint64_u *)((void *)a1 + (v21 << 3)) = *(uint64_u *)((void *)a1 + (v19 << 3) - 8);
                v22 = v20;
            }
            if (v22 < 1) goto continue_b49;
            for (;;) {
                v27 = v22 - 1;
                v28 = v27 >> 1;
                v29 = (void *)a1 + (v28 << 3);
                v30 = *(uint16_u *)v29;
                if ((uint8_t)(v30 == (uint16_t)v1 ? (uint32_t)(*(uint16_u *)(v29 + 2) < (uint16_t)((uint64_t)v1 >> 16)) : (uint32_t)(v30 < (uint16_t)v1)) != 1) break;
                *(uint64_u *)((void *)a1 + (v22 << 3)) = *(uint64_u *)v29;
                if (__builtin_expect(!!(v27 <= 1), 1)) {
                    v22 = 0;
                    break;
                }
                v22 = v28;
            }
        continue_b49:
            *(uint64_u *)((void *)a1 + (v22 << 3)) = v1;
        } while (v18 > 8);
        return v1;
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return v1;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return v1;
    }
    v31 = a1;
    v32 = (void *)a1 + 8;
    for (;;) {
        v33 = v31->f0x8_64;
        v1 = (uint32_t)v33 >> 16;
        v34 = a1->f0x0_16;
        if ((uint8_t)(v34 != (uint16_t)v33 ? (uint32_t)(v34 > (uint16_t)v33) : (uint32_t)(a1->f0x2_16 > (uint16_t)(v33 >> 16))) != 0) {
            v1 = sub_140301860(a1, v32, (void *)v31 + 16);
            v35 = a1;
        } else {
            v36 = *(uint16_u *)((void *)v32 - 8);
            if ((uint8_t)(v36 == (uint16_t)v33 ? (uint32_t)(*(uint16_u *)((void *)v32 - 6) > (uint16_t)(v33 >> 16)) : (uint32_t)(v36 > (uint16_t)v33)) != 1) {
                v35 = v32;
            } else {
                v37 = v32;
                for (;;) {
                    v35 = (void *)v37 - 8;
                    v37->f0x0_64 = v35->f0x0_64;
                    v38 = *(uint16_u *)((void *)v37 - 16);
                    if ((uint8_t)(v38 == (uint16_t)v33 ? (uint32_t)(*(uint16_u *)((void *)v37 - 14) > (uint16_t)(v33 >> 16)) : (uint32_t)(v38 > (uint16_t)v33)) != 0) {
                        v37 = v35;
                    } else {
                        break;
                    }
                }
            }
        }
        v35->f0x0_64 = v33;
        if ((void *)&v32->f0x8_64 != a2) {
            v31 = v32;
            v32 = (void *)v32 + 8;
        } else {
            break;
        }
    }
    return v1;
}

void sub_141dfa950(struct s_141dfa950_0 *a1, struct s_141dfa950_1 *a2, void *a3)
{
    struct s_141dfa950_1 *v1, *v2, *v5, *v16, *v25, *v29, *v31;
    uint16_t v3, v4, v6, v7, v10, v11, v12, v13, v17, v18, v19, v20, v23, v24, v26, v27;
    bool v8, v14, v21, v28, v32;
    struct s_141dfa950_32 *v9, *v15;
    uint64_t v22, v30, v33, v34, v35, v36, v37;

    v1 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    sub_145c07b10(a2, v1, a3 - 8);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = *(uint16_u *)((void *)v2 - 6);
        v4 = v2->f0x2_16;
        v5 = (void *)v2 - 8;
        v6 = v5->f0x0_16;
        v7 = v2->f0x0_16;
        v8 = v6 == v7;
        if ((uint8_t)(v8 ? (uint32_t)(v3 < v4) : (uint32_t)(v6 < v7)) != 0 || (uint8_t)(v8 ? (uint32_t)(v4 < v3) : (uint32_t)(v7 < v6)) == 1) break;
        v2 = v5;
    }
    v9 = (void *)v1 + 8;
    while ((uint64_t)v9 < (uint64_t)a3) {
        v10 = v9->f0x2_16;
        v11 = v2->f0x2_16;
        v12 = v9->f0x0_16;
        v13 = v2->f0x0_16;
        v14 = v12 == v13;
        if ((uint8_t)(v14 ? (uint32_t)(v10 < v11) : (uint32_t)(v12 < v13)) != 0) break;
        if ((uint8_t)(v14 ? (uint32_t)(v11 < v10) : (uint32_t)(v13 < v12)) == 1) break;
        v9 = (void *)v9 + 8;
    }
    v15 = v9;
    v16 = v2;
    for (;;) {
        if ((uint64_t)v9 < (uint64_t)a3) {
            v17 = v2->f0x2_16;
            v18 = v9->f0x2_16;
            v19 = v2->f0x0_16;
            v20 = v9->f0x0_16;
            v21 = v19 == v20;
            if (__builtin_expect(!!((uint8_t)(v21 ? (uint32_t)(v17 < v18) : (uint32_t)(v19 < v20)) == 0), 0)) {
                if ((uint8_t)(v21 ? (uint32_t)(v18 < v17) : (uint32_t)(v20 < v19)) != 0) goto L_141dfaaa5;
                if (v9 != v15) {
                    v15->f0x0_64 = v9->f0x0_64;
                    v22 = v15->f0x0_64;
                    v9->f0x0_64 = v22;
                }
                v15 = (void *)v15 + 8;
            }
            v9 = (void *)v9 + 8;
            continue;
        }
    L_141dfaaa5:
        if ((uint64_t)v16 > (uint64_t)a2) {
            for (;;) {
                v23 = *(uint16_u *)((void *)v16 - 6);
                v24 = v2->f0x2_16;
                v25 = (void *)v16 - 8;
                v26 = v25->f0x0_16;
                v27 = v2->f0x0_16;
                v28 = v26 == v27;
                if (__builtin_expect(!!((uint8_t)(v28 ? (uint32_t)(v23 < v24) : (uint32_t)(v26 < v27)) == 0), 0)) {
                    if ((uint8_t)(v28 ? (uint32_t)(v24 < v23) : (uint32_t)(v27 < v26)) != 0) break;
                    v29 = (void *)v2 - 8;
                    if (v16 == v2) {
                        v2 = v29;
                    } else {
                        v29->f0x0_64 = v25->f0x0_64;
                        v30 = v29->f0x0_64;
                        v25->f0x0_64 = v30;
                        v2 = v29;
                    }
                }
                if ((uint64_t)v25 <= (uint64_t)a2) {
                    v31 = v2;
                    goto L_b21;
                }
                v16 = v25;
            }
        }
        v25 = v16;
        v31 = v2;
    L_b21:
        v32 = v9 != a3;
        if (!v32 && v25 == a2) {
            a1->f0x0_64 = (uint64_t)v31;
            a1->f0x8_64 = (uint64_t)v15;
            return;
        }
        if (__builtin_expect(!!(v25 == a2), 0)) {
            if (v15 != v9) {
                v33 = v31->f0x0_64;
                v31->f0x0_64 = v15->f0x0_64;
                v15->f0x0_64 = v33;
            }
            v34 = v31->f0x0_64;
            v31->f0x0_64 = v9->f0x0_64;
            v9->f0x0_64 = v34;
            v9 = (void *)v9 + 8;
            v2 = (void *)v31 + 8;
            v15 = (void *)v15 + 8;
            v16 = a2;
        } else {
            v16 = (void *)v25 - 8;
            if (v32) {
                v35 = v9->f0x0_64;
                v9->f0x0_64 = v16->f0x0_64;
                v16->f0x0_64 = v35;
                v9 = (void *)v9 + 8;
                v2 = v31;
            } else {
                v2 = (void *)v31 - 8;
                v36 = v2->f0x0_64;
                if (v25 != v31) {
                    v37 = v16->f0x0_64;
                    v16->f0x0_64 = v36;
                    v2->f0x0_64 = v37;
                    v36 = v37;
                }
                v15 = (void *)v15 - 8;
                v2->f0x0_64 = v15->f0x0_64;
                v15->f0x0_64 = v36;
            }
        }
    }
}
