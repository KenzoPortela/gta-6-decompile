#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e86f0.h"
#include "americas/src/sub_story/game/audio/audio_1405180b0.h"
#include "americas/src/sub_story/game/peds/peds_1431f4e30.h"
#include "americas/src/sub_story/game/audio/audio_144ea5500.h"
#include "americas/src/sub_story/game/audio/audio_144ea55d0.h"
#include "americas/src/sub_story/game/system/system_1452e8b70.h"

void sub_1452e86f0(void *a1, void *a2, int64_t a3)
{
    void *v1, *v3, *v4, *v6, *v7, *v11, *v12, *v13, *v14, *v15, *v20, *v21, *v22, *v24, *v25, *v29, *v30;
    int64_t v2, v5;
    uint64_t v8, v9, v10, v23, v26, v28;
    uint16_t v16, v17, v18, v19, v27;
    uint8_t local_62[34];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) > 64) {
        v1 = a2;
        for (;;) {
            *(ptr_u *)&local_62[18] = a2;
            if (a3 < 1) {
                sub_1431f4e40(a1, v1);
                v2 = (uint64_t)v1 - (uint64_t)a1;
                if (v2 < 3) {
                    return;
                }
                for (;;) {
                    sub_1431f5010(a1, v1);
                    v2 = v2 - 2;
                    if (v2 <= 2) {
                        return;
                    }
                    v1 = v1 - 2;
                }
            }
            v3 = v1 - 2;
            *(uint64_u *)&local_62[26] = a3;
            v4 = a1 + ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 2 << 1);
            v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 1;
            if (v5 < 41) {
                v6 = a1;
                v7 = v3;
            } else {
                v8 = (uint64_t)(v5 + 1) >> 3;
                v9 = v8 << 2;
                v10 = v8 << 1;
                v11 = a1 + v10;
                *(uint64_u *)&local_62[2] = v9;
                *(ptr_u *)&local_62[10] = v11;
                sub_1405180b0(a1, v11, a1 + v9);
                sub_1405180b0(v4 - v10, v4, v4 + v10);
                v7 = v3 - v10;
                sub_1405180b0(v3 - *(uint64_u *)&local_62[2], v7, v3);
                v6 = *(ptr_u *)&local_62[10];
            }
            sub_1405180b0(v6, v4, v7);
            a2 = v4;
            while ((uint64_t)a2 > (uint64_t)a1) {
                v12 = a2 - 2;
                if (*(uint16_u *)a2 != *(uint16_u *)v12) break;
                a2 = v12;
            }
            v13 = v4 + 2;
            while ((uint64_t)v13 < (uint64_t)v1) {
                if (*(uint16_u *)a2 != *(uint16_u *)v13) break;
                v13 = v13 + 2;
            }
            v14 = v13;
            v15 = a2;
            for (;;) {
                if ((uint64_t)v13 < (uint64_t)v1) {
                    v16 = *(uint16_u *)a2;
                    v17 = *(uint16_u *)v13;
                    if (v16 >= v17) {
                        if (v16 > v17) goto L_1452e88cd;
                        if (v13 != v14) {
                            sub_144ea55d0(local_62, v14);
                            sub_1452e8b70(v14, v13);
                            sub_1452e8b70(v13, local_62);
                            sub_144ea5500(local_62);
                        }
                        v14 = v14 + 2;
                    }
                    v13 = v13 + 2;
                    continue;
                }
            L_1452e88cd:
                if ((uint64_t)v15 > (uint64_t)a1) {
                    v15 = v15 - 2;
                    for (;;) {
                        v18 = *(uint16_u *)v15;
                        v19 = *(uint16_u *)a2;
                        if (v18 < v19) goto continue_b32;
                        v20 = v15 + 2;
                        if (v19 < v18) goto L_b36;
                        v21 = a2 - 2;
                        if (v20 != a2) {
                            sub_144ea55d0(local_62, v21);
                            sub_1452e8b70(v21, v15);
                            sub_1452e8b70(v15, local_62);
                            sub_144ea5500(local_62);
                        }
                        a2 = v21;
                    continue_b32:
                        if ((uint64_t)v15 > (uint64_t)a1) {
                            v15 = v15 - 2;
                        } else {
                            break;
                        }
                    }
                }
                v20 = v15;
            L_b36:
                if (v13 == v1 && v20 == a1) break;
                if (v20 == a1) {
                    if (v14 != v13) {
                        sub_144ea55d0(local_62, a2);
                        sub_1452e8b70(a2, v14);
                        sub_1452e8b70(v14, local_62);
                        sub_144ea5500(local_62);
                    }
                    v14 = v14 + 2;
                    sub_144ea55d0(local_62, a2);
                    sub_1452e8b70(a2, v13);
                    sub_1452e8b70(v13, local_62);
                    sub_144ea5500(local_62);
                    v13 = v13 + 2;
                    a2 = a2 + 2;
                    v15 = a1;
                } else {
                    v15 = v20 - 2;
                    if (v13 == v1) {
                        v22 = a2 - 2;
                        if (v20 != a2) {
                            sub_144ea55d0(local_62, v15);
                            sub_1452e8b70(v15, v22);
                            sub_1452e8b70(v22, local_62);
                            sub_144ea5500(local_62);
                        }
                        v14 = v14 - 2;
                        sub_144ea55d0(local_62, v22);
                        sub_1452e8b70(v22, v14);
                        sub_1452e8b70(v14, local_62);
                        sub_144ea5500(local_62);
                        a2 = v22;
                    } else {
                        sub_144ea55d0(local_62, v13);
                        sub_1452e8b70(v13, v15);
                        sub_1452e8b70(v15, local_62);
                        sub_144ea5500(local_62);
                        v13 = v13 + 2;
                    }
                }
            }
            v23 = *(uint64_u *)&local_62[26];
            a3 = (v23 >> 2) + (v23 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_62[18] - (uint64_t)v14)) {
                sub_1452e86f0(v14, v1, a3);
                v1 = a2;
                v14 = a1;
            } else {
                sub_1452e86f0(a1, a2, a3);
                a2 = v1;
                a1 = v14;
            }
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65) {
                a1 = v14;
                a2 = v1;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v24 = a1 + 2;
    if (v24 == a2) {
        return;
    }
    v25 = a1;
    v26 = 0xfffffffffffffffe;
    do {
        sub_144ea55d0(local_62, v24);
        v27 = *(uint16_u *)local_62;
        if (v27 < *(uint16_u *)a1) {
            v28 = 0;
            do {
                sub_1452e8b70(v24 + v28, v25 + v28);
                v28 = v28 - 2;
            } while (v26 != v28);
            v29 = a1;
        } else {
            v29 = v24 - 2;
            if (v27 >= *(uint16_u *)v29) {
                v29 = v24;
                goto continue_b9;
            }
            for (;;) {
                sub_1452e8b70(v29 + 2, v29);
                v30 = v29 - 2;
                if (*(uint16_u *)local_62 < *(uint16_u *)v30) {
                    v29 = v30;
                } else {
                    break;
                }
            }
        }
    continue_b9:
        sub_1452e8b70(v29, local_62);
        sub_144ea5500(local_62);
        v24 = v24 + 2;
        v25 = v25 + 2;
        v26 = v26 - 2;
    } while (v24 != a2);
    return;
}
