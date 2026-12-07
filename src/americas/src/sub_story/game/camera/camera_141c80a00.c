#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/audio/audio_1411c6040.h"
#include "americas/src/sub_story/game/camera/camera_14199c0b0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1457f3760.h"

void *sub_141c80a00(struct s_141c80a00_0 *a1, struct s_141c80a00_1 *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v13, v18, v26, v31, v35, v37, v39;
    bool v3, v36, v41, v45;
    int32_t v4, v5, v6, v7;
    int64_t v8, v38, v40, v42, v43, v44;
    uint64_t v9, v10, v15, v21, v22, v24, v28, v34;
    void *v11, *v14, *v16, *v17, *v19, *v27, *v29, *v30, *v32;
    struct s_141c80a00_35 *v12;
    struct s_1450cb0e0_0 *v20;
    struct s_141c80a00_32 *v23;
    struct s_141c80a00_37 *v25;
    struct s_1450cb0e0_0 *v33;
    uint8_t local_68[16];

    if (*(uint8_t *)&g_14a9450db != 0 || a2->f0x1c_32 - 1 <= 1) {
        *(uint32_u *)&local_68[12] = a4;
        v1 = a1->f0x2a8_32;
        for (;;) {
            if ((v1 & 0x10000ff) == 0) {
                v2 = atomic_cas32((uint64_t)&a1->f0x2a8_32, v1, v1 | 0x1000000);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = *(uint32_u *)&local_68[12];
                v5 = a1->f0x184_32;
                v6 = v4 > 1 ? v4 : 1;
                if (v5 >= 1) {
                    v7 = v6 - 1;
                    v8 = (uint32_t)(v5 - 1);
                    if (a5 == 0) {
                        v9 = 0;
                        for (;;) {
                            v10 = v8 << 3;
                            v11 = (void *)(a1->f0x188_64 + v10);
                            v12 = *(ptr_u *)v11;
                            if (v12 != NULL) {
                                if (*(uint32_u *)(v12->f0x10_64 + 8) == a2->f0x8_32) {
                                    v13 = v9 + 1;
                                    if ((int32_t)v9 < v7) goto continue_b48;
                                    sub_1457f3760(v12, v11);
                                    v14 = (void *)a1->f0x188_64;
                                    v15 = a1->f0x184_32;
                                    v16 = v14 + (v15 << 3);
                                    v17 = v14 + v10 + 8;
                                    if (v17 != v16) {
                                        do {
                                            sub_14199c0b0(v17 - 8, *(uint64_u *)v17);
                                            v17 = v17 + 8;
                                        } while (v17 != v16);
                                        v15 = a1->f0x184_32;
                                        v14 = (void *)a1->f0x188_64;
                                    }
                                    v18 = (uint32_t)v15 - 1;
                                    a1->f0x184_32 = v18;
                                    v19 = v14 + ((uint64_t)v18 << 3);
                                    v20 = *(ptr_u *)v19;
                                    if (v20 != NULL) {
                                        sub_1450cb0e0(v20, v19);
                                    }
                                    *(uint64_u *)v19 = 0;
                                    goto continue_b48;
                                }
                            }
                            v13 = v9;
                        continue_b48:
                            if (v8 > 0) {
                                v8 = v8 - 1;
                                v9 = v13;
                            } else {
                                break;
                            }
                        }
                    } else {
                        v21 = 0;
                        for (;;) {
                            v22 = v8 << 3;
                            v23 = *(ptr_u *)(a1->f0x188_64 + v22);
                            if (v23 != NULL) {
                                if (*(uint32_u *)(v23->f0x10_64 + 8) == a2->f0x8_32) {
                                    if ((uint32_t)v21 == 0) {
                                        v24 = sub_1411c6040(*(uint32_u *)(v23->f0x18_64 + 32));
                                        if ((uint32_t)v24 < v23->f0x28_32 + a5) {
                                            v25 = NULL;
                                            sub_140465670((void *)a1 + 680);
                                            return (void *)v25;
                                        }
                                    }
                                    v26 = v21 + 1;
                                    if ((int32_t)v21 < v7) goto continue_b34;
                                    sub_1457f3760(v23, v22 + a1->f0x188_64);
                                    v27 = (void *)a1->f0x188_64;
                                    v28 = a1->f0x184_32;
                                    v29 = v27 + (v28 << 3);
                                    v30 = v27 + v22 + 8;
                                    if (v30 != v29) {
                                        do {
                                            sub_14199c0b0(v30 - 8, *(uint64_u *)v30);
                                            v30 = v30 + 8;
                                        } while (v30 != v29);
                                        v28 = a1->f0x184_32;
                                        v27 = (void *)a1->f0x188_64;
                                    }
                                    v31 = (uint32_t)v28 - 1;
                                    a1->f0x184_32 = v31;
                                    v32 = v27 + ((uint64_t)v31 << 3);
                                    v33 = *(ptr_u *)v32;
                                    if (v33 != NULL) {
                                        sub_1450cb0e0(v33, v32);
                                    }
                                    *(uint64_u *)v32 = 0;
                                    goto continue_b34;
                                }
                            }
                            v26 = v21;
                        continue_b34:
                            if (v8 > 0) {
                                v8 = v8 - 1;
                                v21 = v26;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v25 = (struct s_141c80a00_37 *)sub_1411c5f00(a2, 0xd7946dab);
                if (v25 == NULL) {
                    sub_140465670((void *)a1 + 680);
                    return (void *)v25;
                }
                v25->f0x30_32 = as_u32(a3);
                sub_144164f20(a1, v25);
                sub_140465670((void *)a1 + 680);
                return (void *)v25;
            }
            v34 = v1;
            v35 = atomic_cas32((uint64_t)&a1->f0x2a8_32, v1, v1 + 0x10000);
            v36 = v1 == v35;
            if (v1 != v35) {
                v1 = v36 ? v34 : (uint64_t)v35;
                continue;
            }
            v37 = ((uint32_t)a1->f0x2b8_64 >> 7) & 0xffffff;
            if (v37 != 0) {
                v38 = a1->f0x2b8_64;
                v39 = v37;
                for (;;) {
                    if (v38 < 4294967296) {
                        pause();
                        v38 = a1->f0x2b8_64;
                    } else {
                        v40 = atomic_cas64((uint64_t)&a1->f0x2b8_64, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                        v41 = v38 == v40;
                        v42 = v41 ? v38 : v40;
                        if (v38 == v42) goto L_b19;
                        v38 = v42;
                    }
                    if (v39 == 1) break;
                    v39 = v39 - 1;
                }
            }
            v43 = a1->f0x2b8_64;
            do {
                *(uint64_u *)local_68 = v43;
                for (; v43 <= 4294967295; v43 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180((void *)a1 + 696, 1, local_68) != 0) goto L_b19;
                }
                v44 = atomic_cas64((uint64_t)&a1->f0x2b8_64, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                v45 = v43 == v44;
                v43 = v45 ? v43 : v44;
            } while (*(uint64_u *)local_68 != (uint64_t)v43);
        L_b19:
            v1 = v34;
        }
    }
    return NULL;
}
