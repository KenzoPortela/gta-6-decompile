#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b4b230.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/scene/scene_14132f5c0.h"

void sub_143b4b230(struct s_143b4b230_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v11, v14, v16, v18, v25, v26, v28, v29, v30, v36, v38, v40,
        v48, v50, v52;
    bool v3, v12, v15, v20, v24, v31, v37, v42, v46, v49, v54, v58;
    uint8_t v4, v33;
    struct s_143b4b230_32 *v9;
    uint64_t v13, v35, v47;
    int64_t v17, v19, v21, v22, v23, v39, v41, v43, v44, v45, v51, v53, v55, v56, v57;
    int32_t v27, v32, v34;
    uint8_t local_50[16];

    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint32_u *)&local_50[12] = a1->f0xcc_32;
            sub_140323580((void *)a1 + 176);
            v4 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
            v5 = a1->f0x1c_32;
            if (v5 != 0) {
                v6 = 0;
                v7 = 0;
                v8 = v5;
                do {
                    v9 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v6 << 3));
                    if ((v9->f0x5c0_8 & 9) != 0 || v9->f0x494_8 != 0 || (v9->f0x5c2_8 & 0x20) != 0) goto continue_b41;
                    sub_140c3c430(a1, v9, v6);
                    v10 = a1->f0xb0_32;
                    for (;;) {
                        if ((v10 & 0x1ff0000) == 0) {
                            v11 = atomic_cas32((uint64_t)&a1->f0xb0_32, v10, v10 + 1);
                            v12 = v10 == v11;
                            if (v10 == v11) break;
                            v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                        } else {
                            v13 = v10;
                            v14 = atomic_cas32((uint64_t)&a1->f0xb0_32, v10, v10 + 256);
                            v15 = v10 == v14;
                            if (v10 != v14) {
                                v10 = v15 ? v13 : (uint64_t)v14;
                                continue;
                            }
                            v16 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                            if (v16 != 0) {
                                v17 = a1->f0xb8_64;
                                v18 = v16;
                                for (;;) {
                                    if (v17 < 4294967296) {
                                        pause();
                                        v17 = a1->f0xb8_64;
                                    } else {
                                        v19 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                                        v20 = v17 == v19;
                                        v21 = v20 ? v17 : v19;
                                        if (v17 == v21) goto L_b39;
                                        v17 = v21;
                                    }
                                    if (v18 == 1) break;
                                    v18 = v18 - 1;
                                }
                            }
                            v22 = a1->f0xb8_64;
                            do {
                                *(uint64_u *)local_50 = v22;
                                for (; v22 <= 4294967295; v22 = *(uint64_u *)local_50) {
                                    if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) goto L_b39;
                                }
                                v23 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                                v24 = v22 == v23;
                                v22 = v24 ? v22 : v23;
                            } while (*(uint64_u *)local_50 != (uint64_t)v22);
                        L_b39:
                            v10 = v13;
                        }
                    }
                    v25 = a1->f0xcc_32;
                    v26 = v7 + 1;
                    sub_140323580((void *)a1 + 176);
                    v27 = v25 + v26;
                    if (!((v27 == 0) | ((v27 < 0) ^ add_overflow_s32(v25, v26)))) break;
                    v6 = v6 - 1;
                    v8 = a1->f0x1c_32;
                    v7 = v26;
                continue_b41:
                    v28 = v6 + 1;
                    v6 = v28;
                } while (v6 < v8);
            }
            v29 = a1->f0xb0_32;
            for (;;) {
                if ((v29 & 0x1ff0000) == 0) {
                    v30 = atomic_cas32((uint64_t)&a1->f0xb0_32, v29, v29 + 1);
                    v31 = v29 == v30;
                    if (v29 != v30) {
                        v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                        continue;
                    }
                    v32 = a1->f0xcc_32;
                    sub_140323580((void *)a1 + 176);
                    v33 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
                    v34 = *(uint32_u *)&local_50[12];
                    if (v32 <= v34) {
                        return;
                    }
                    sub_14132f5c0(a1, (uint32_t)v34); return;
                }
                v35 = v29;
                v36 = atomic_cas32((uint64_t)&a1->f0xb0_32, v29, v29 + 256);
                v37 = v29 == v36;
                if (v29 != v36) {
                    v29 = v37 ? v35 : (uint64_t)v36;
                    continue;
                }
                v38 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                if (v38 != 0) {
                    v39 = a1->f0xb8_64;
                    v40 = v38;
                    for (;;) {
                        if (v39 < 4294967296) {
                            pause();
                            v39 = a1->f0xb8_64;
                        } else {
                            v41 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                            v42 = v39 == v41;
                            v43 = v42 ? v39 : v41;
                            if (v39 == v43) goto L_b59;
                            v39 = v43;
                        }
                        if (v40 == 1) break;
                        v40 = v40 - 1;
                    }
                }
                v44 = a1->f0xb8_64;
                do {
                    *(uint64_u *)local_50 = v44;
                    for (; v44 <= 4294967295; v44 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) goto L_b59;
                    }
                    v45 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v46 = v44 == v45;
                    v44 = v46 ? v44 : v45;
                } while (*(uint64_u *)local_50 != (uint64_t)v44);
            L_b59:
                v29 = v35;
            }
        } else {
            v47 = v1;
            v48 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 256);
            v49 = v1 == v48;
            if (v1 != v48) {
                v1 = v49 ? v47 : (uint64_t)v48;
                continue;
            }
            v50 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
            if (v50 != 0) {
                v51 = a1->f0xb8_64;
                v52 = v50;
                for (;;) {
                    if (v51 < 4294967296) {
                        pause();
                        v51 = a1->f0xb8_64;
                    } else {
                        v53 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                        v54 = v51 == v53;
                        v55 = v54 ? v51 : v53;
                        if (v51 == v55) goto L_b17;
                        v51 = v55;
                    }
                    if (v52 == 1) break;
                    v52 = v52 - 1;
                }
            }
            v56 = a1->f0xb8_64;
            do {
                *(uint64_u *)local_50 = v56;
                for (; v56 <= 4294967295; v56 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) goto L_b17;
                }
                v57 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                v58 = v56 == v57;
                v56 = v58 ? v56 : v57;
            } while (*(uint64_u *)local_50 != (uint64_t)v56);
        L_b17:
            v1 = v47;
        }
    }
}
