#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e06b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425e06b0(struct s_1425e06b0_0 *a1, struct s_1425e06b0_1 *a2)
{
    uint32_t v1, v2, v4, v9, v10, v13, v17, v18, v19, v20, v28, v29, v30, v32, v34, v36, v38, v46, v48,
        v50;
    bool v3, v11, v35, v40, v44, v47, v52, v56;
    void *v5, *v12, *v21, *v24, *v25;
    uint64_t v6, v7, v8, v14, v15, v16, v22, v23, v26, v33, v45;
    struct s_1425e06b0_32 *v27;
    struct s_1425e06b0_33 *v31;
    int64_t v37, v39, v41, v42, v43, v49, v51, v53, v54, v55;
    uint8_t local_50[16];

    v1 = a1->f0x658_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x658_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x544_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x548_64;
                v6 = a2->f0x0_64;
                v7 = (uint64_t)v4 << 4;
                v8 = 0;
                do {
                    if (*(uint64_u *)(v5 + v8) == v6) {
                        sub_140323580((void *)a1 + 1624); return;
                    }
                    v8 = v8 + 16;
                } while (v7 != v8);
            }
            sub_140323580((void *)a1 + 1624);
            v9 = a1->f0x658_32;
            for (;;) {
                if ((v9 & 0x10000ff) == 0) {
                    v10 = atomic_cas32((uint64_t)&a1->f0x658_32, v9, v9 | 0x1000000);
                    v11 = v9 == v10;
                    if (v9 != v10) {
                        v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                        continue;
                    }
                    v12 = (void *)a1->f0x548_64;
                    v13 = a1->f0x544_32;
                    if (v13 != 0) {
                        v14 = a2->f0x0_64;
                        v15 = (uint64_t)v13 << 4;
                        v16 = 0;
                        do {
                            if (*(uint64_u *)(v12 + v16) == v14) {
                                sub_140465670((void *)a1 + 1624); return;
                            }
                            v16 = v16 + 16;
                        } while (v15 != v16);
                    }
                    v17 = v13 + 1;
                    if (a1->f0x540_32 >= v17) {
                        v18 = v17;
                        v19 = v13;
                    } else {
                        if (v17 < 17) {
                            v20 = v13;
                            v21 = (void *)a1 + 1360;
                        } else {
                            v21 = (void *)sub_144d9c140(8, (uint64_t)v17 << 4);
                            v20 = a1->f0x544_32;
                            v12 = (void *)a1->f0x548_64;
                        }
                        if (v20 != 0) {
                            *(ptr_u *)&local_50[8] = a2;
                            v22 = (uint64_t)v20 << 4;
                            v23 = 0;
                            do {
                                v24 = v21 + v23;
                                if (v24 != NULL) {
                                    v25 = v12 + v23;
                                    *(uint128_u *)v24 = *(uint128_u *)v25;
                                    *(uint128_u *)v25 = 0;
                                }
                                v23 = v23 + 16;
                            } while (v22 != v23);
                            v26 = 0;
                            do {
                                v27 = *(ptr_u *)(v12 + v26 + 8);
                                if (v27 == NULL) goto continue_b58;
                                v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
                                if (v28 != 1) goto continue_b58;
                                VCALL(v27, 1)(v27);
                                v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
                                if (v29 == 1) {
                                    VCALL(v27, 2)(v27);
                                }
                            continue_b58:
                                v26 = v26 + 16;
                            } while (v22 != v26);
                            v12 = (void *)a1->f0x548_64;
                            a2 = *(ptr_u *)&local_50[8];
                        }
                        if (((v12 == NULL) | ((uint64_t)a1 + 1360 == (uint64_t)v12)) == 0) {
                            sub_144d9c130(v12);
                        }
                        a1->f0x548_64 = (uint64_t)v21;
                        a1->f0x540_32 = v17;
                        v30 = a1->f0x544_32;
                        v18 = v30 + 1;
                        v12 = v21;
                        v19 = v30;
                    }
                    a1->f0x544_32 = v18;
                    if (v12 == NULL) {
                        sub_140465670((void *)a1 + 1624); return;
                    }
                    v31 = (struct s_1425e06b0_33 *)a2->f0x8_64;
                    *(uint128_u *)(v12 + ((uint64_t)v19 << 4)) = *(uint128_u *)a2;
                    if (v31 == NULL) {
                        sub_140465670((void *)a1 + 1624); return;
                    }
                    v32 = atomic_add32((uint64_t)&v31->f0x8_32, 1);
                    sub_140465670((void *)a1 + 1624); return;
                }
                v33 = v9;
                v34 = atomic_cas32((uint64_t)&a1->f0x658_32, v9, v9 + 0x10000);
                v35 = v9 == v34;
                if (v9 != v34) {
                    v9 = v35 ? v33 : (uint64_t)v34;
                    continue;
                }
                v36 = ((uint32_t)a1->f0x668_64 >> 7) & 0xffffff;
                if (v36 != 0) {
                    v37 = a1->f0x668_64;
                    v38 = v36;
                    for (;;) {
                        if (v37 < 4294967296) {
                            pause();
                            v37 = a1->f0x668_64;
                        } else {
                            v39 = atomic_cas64((uint64_t)&a1->f0x668_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                            v40 = v37 == v39;
                            v41 = v40 ? v37 : v39;
                            if (v37 == v41) goto L_b38;
                            v37 = v41;
                        }
                        if (v38 == 1) break;
                        v38 = v38 - 1;
                    }
                }
                v42 = a1->f0x668_64;
                do {
                    *(uint64_u *)local_50 = v42;
                    for (; v42 <= 4294967295; v42 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 1640, 1, local_50) != 0) goto L_b38;
                    }
                    v43 = atomic_cas64((uint64_t)&a1->f0x668_64, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                    v44 = v42 == v43;
                    v42 = v44 ? v42 : v43;
                } while (*(uint64_u *)local_50 != (uint64_t)v42);
            L_b38:
                v9 = v33;
            }
        } else {
            v45 = v1;
            v46 = atomic_cas32((uint64_t)&a1->f0x658_32, v1, v1 + 256);
            v47 = v1 == v46;
            if (v1 != v46) {
                v1 = v47 ? v45 : (uint64_t)v46;
                continue;
            }
            v48 = ((uint32_t)a1->f0x660_64 >> 7) & 0xffffff;
            if (v48 != 0) {
                v49 = a1->f0x660_64;
                v50 = v48;
                for (;;) {
                    if (v49 < 4294967296) {
                        pause();
                        v49 = a1->f0x660_64;
                    } else {
                        v51 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                        v52 = v49 == v51;
                        v53 = v52 ? v49 : v51;
                        if (v49 == v53) goto L_b17;
                        v49 = v53;
                    }
                    if (v50 == 1) break;
                    v50 = v50 - 1;
                }
            }
            v54 = a1->f0x660_64;
            do {
                *(uint64_u *)local_50 = v54;
                for (; v54 <= 4294967295; v54 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180((void *)a1 + 1632, 1, local_50) != 0) goto L_b17;
                }
                v55 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                v56 = v54 == v55;
                v54 = v56 ? v54 : v55;
            } while (*(uint64_u *)local_50 != (uint64_t)v54);
        L_b17:
            v1 = v45;
        }
    }
}
