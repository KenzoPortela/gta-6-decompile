#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140096520.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d61b0.h"

void sub_140096520(struct s_140096520_0 *a1, uint64_t a2, uint64_t a3, struct s_140096520_3 *a4)
{
    uint32_t v1, v2, v9, v10, v14, v19, v20, v22, v23, v24, v27, v28, v32, v34, v36, v44, v46, v48;
    bool v3, v8, v15, v21, v29, v33, v38, v42, v45, v50, v54;
    uint64_t v4, v5, v6, v7, v11, v12, v13, v16, v18, v25, v26, v30, v31, v43;
    void *v17;
    int64_t v35, v37, v39, v40, v41, v47, v49, v51, v52, v53;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[8] = a2;
    v1 = a4->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a4, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)&local_58[8];
            v5 = a3 - v4;
            if (a3 == v4) {
                sub_140323580(a4); return;
            }
            v6 = a1->f0x4_32;
            v7 = v5 >> 3;
            v8 = (uint32_t)(v5 >> 3) == 0;
            if (!v8) {
                v9 = a1->f0x0_32;
                for (;;) {
                    v10 = v6 + v7;
                    if (v10 > v9) {
                        v11 = a1->f0x8_64;
                        v12 = v9;
                        v13 = v11 + ((uint64_t)v9 << 3);
                        goto L_b25;
                    }
                    v14 = atomic_cas32((uint64_t)&a1->f0x4_32, (uint32_t)v6, v10);
                    v15 = (uint32_t)v6 == v14;
                    v16 = v15 ? (uint64_t)(uint32_t)v6 : (uint64_t)v14;
                    if ((uint32_t)v6 != v14) {
                        v6 = v16;
                    } else {
                        break;
                    }
                }
                v17 = (void *)((v16 << 3) + a1->f0x8_64);
                if (v5 != 8) {
                    memcpy(v17, *(uint64_u *)&local_58[8], v5);
                    v6 = v16;
                } else {
                    *(uint64_u *)v17 = *(uint64_u *)*(uint64_u *)&local_58[8];
                    v6 = v16;
                }
            }
            v11 = a1->f0x8_64;
            v12 = a1->f0x0_32;
            v13 = v11 + (v6 << 3);
        L_b25:
            v18 = v11 + (v12 << 3);
            sub_140323580(a4);
            if (v13 != v18) {
                return;
            }
            *(uint64_u *)&local_58[16] = v5;
            v19 = a4->f0x0_32;
            for (;;) {
                if ((v19 & 0x10000ff) == 0) {
                    v20 = atomic_cas32((uint64_t)a4, v19, v19 | 0x1000000);
                    v21 = v19 == v20;
                    if (v19 != v20) {
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = a1->f0x0_32;
                    v23 = a1->f0x4_32 + (uint32_t)(v5 >> 3);
                    if (v22 < v23) {
                        sub_1458d61b0(a1, v23);
                        v24 = a1->f0x0_32;
                    } else {
                        v24 = v22;
                    }
                    v25 = *(uint64_u *)&local_58[16];
                    if (!v8) {
                        v26 = a1->f0x4_32;
                        for (;;) {
                            v27 = v26 + v7;
                            if (v27 > v24) {
                                sub_140465670(a4); return;
                            }
                            v28 = atomic_cas32((uint64_t)&a1->f0x4_32, (uint32_t)v26, v27);
                            v29 = (uint32_t)v26 == v28;
                            v30 = v29 ? v26 : (uint64_t)v28;
                            if ((uint32_t)v26 != v28) {
                                v26 = v30;
                            } else {
                                break;
                            }
                        }
                        memcpy(((uint64_t)(uint32_t)v30 << 3) + a1->f0x8_64, *(uint64_u *)&local_58[8], v25);
                    }
                    sub_140465670(a4); return;
                }
                v31 = v19;
                v32 = atomic_cas32((uint64_t)a4, v19, v19 + 0x10000);
                v33 = v19 == v32;
                if (v19 != v32) {
                    v19 = v33 ? v31 : (uint64_t)v32;
                    continue;
                }
                v34 = ((uint32_t)a4->f0x10_64 >> 7) & 0xffffff;
                if (v34 != 0) {
                    v35 = a4->f0x10_64;
                    v36 = v34;
                    for (;;) {
                        if (v35 < 4294967296) {
                            pause();
                            v35 = a4->f0x10_64;
                        } else {
                            v37 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                            v38 = v35 == v37;
                            v39 = v38 ? v35 : v37;
                            if (v35 == v39) goto L_b44;
                            v35 = v39;
                        }
                        if (v36 == 1) break;
                        v36 = v36 - 1;
                    }
                }
                v40 = a4->f0x10_64;
                do {
                    *(uint64_u *)local_58 = v40;
                    for (; v40 <= 4294967295; v40 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a4 + 16, 1, local_58) != 0) goto L_b44;
                    }
                    v41 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v42 = v40 == v41;
                    v40 = v42 ? v40 : v41;
                } while (*(uint64_u *)local_58 != (uint64_t)v40);
            L_b44:
                v19 = v31;
            }
        } else {
            v43 = v1;
            v44 = atomic_cas32((uint64_t)a4, v1, v1 + 256);
            v45 = v1 == v44;
            if (v1 != v44) {
                v1 = v45 ? v43 : (uint64_t)v44;
                continue;
            }
            v46 = ((uint32_t)a4->f0x8_64 >> 7) & 0xffffff;
            if (v46 != 0) {
                v47 = a4->f0x8_64;
                v48 = v46;
                for (;;) {
                    if (v47 < 4294967296) {
                        pause();
                        v47 = a4->f0x8_64;
                    } else {
                        v49 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                        v50 = v47 == v49;
                        v51 = v50 ? v47 : v49;
                        if (v47 == v51) goto L_b17;
                        v47 = v51;
                    }
                    if (v48 == 1) break;
                    v48 = v48 - 1;
                }
            }
            v52 = a4->f0x8_64;
            do {
                *(uint64_u *)local_58 = v52;
                for (; v52 <= 4294967295; v52 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a4 + 8, 1, local_58) != 0) goto L_b17;
                }
                v53 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                v54 = v52 == v53;
                v52 = v54 ? v52 : v53;
            } while (*(uint64_u *)local_58 != (uint64_t)v52);
        L_b17:
            v1 = v43;
        }
    }
}
