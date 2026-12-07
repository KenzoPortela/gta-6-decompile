#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0300.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fa80.h"

void sub_1425e0300(struct s_1425e0300_0 *a1, uint64_t a2, struct s_1425e0300_2 *a3)
{
    uint32_t v1, v2, v5, v10, v17, v18, v25, v26, v33, v34, v41, v42, v49, v51, v53, v55, v57;
    bool v3, v54, v59, v63;
    void *v4, *v7, *v8, *v13, *v14, *v16, *v21, *v22, *v24, *v29, *v30, *v32, *v37, *v38, *v40, *v45,
        *v46, *v48;
    uint64_t v6, v11, v12, v15, v19, v20, v23, v27, v28, v31, v35, v36, v39, v43, v44, v47, v52;
    struct s_1425e0300_32 *v9;
    struct s_1425e0300_33 *v50;
    int64_t v56, v58, v60, v61, v62;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a2;
    v1 = a1->f0x658_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x658_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1->f0x548_64;
            v5 = a1->f0x544_32;
            if (v5 == 0) {
                v6 = 0;
                v7 = v4;
            } else {
                v8 = v4 + ((uint64_t)v5 << 4);
                for (;;) {
                    v9 = (struct s_1425e0300_32 *)sub_141f8fa80(*(uint64_u *)v4);
                    if (v9 == NULL) goto continue_b65;
                    v10 = v9->f0x18_32;
                    if ((v10 & 0x1fffffff) == 0) {
                        v11 = 0;
                    } else {
                        v12 = (uint64_t)*(uint32_u *)sub_140037af0(v10) & 0x3ffff;
                        if (v12 == 0) {
                            v13 = (void *)&g_1498cc218;
                        } else {
                            v14 = *(ptr_u *)&g_1498cc2d8;
                            v15 = (uint32_t)(v12 * 3) << 4;
                            for (;;) {
                                v16 = v14 + v15;
                                v17 = (((uint32_t)*(uint8_t *)(v16 - 12) & 3) << 16) | *(uint16_u *)(v16 - 16);
                                if (v17 == 0) break;
                                v15 = (uint64_t)v17 * 48;
                                v12 = v17;
                            }
                            v13 = v14 + v12 * 48 - 48;
                        }
                        v11 = *(uint64_u *)v13;
                    }
                    if (v11 != a3->f0x0_64) goto continue_b65;
                    v18 = v9->f0x1c_32;
                    if ((v18 & 0x1fffffff) == 0) {
                        v19 = 0;
                    } else {
                        v20 = (uint64_t)*(uint32_u *)sub_140037af0(v18) & 0x3ffff;
                        if (v20 == 0) {
                            v21 = (void *)&g_1498cc218;
                        } else {
                            v22 = *(ptr_u *)&g_1498cc2d8;
                            v23 = (uint32_t)(v20 * 3) << 4;
                            for (;;) {
                                v24 = v22 + v23;
                                v25 = (((uint32_t)*(uint8_t *)(v24 - 12) & 3) << 16) | *(uint16_u *)(v24 - 16);
                                if (v25 == 0) break;
                                v23 = (uint64_t)v25 * 48;
                                v20 = v25;
                            }
                            v21 = v22 + v20 * 48 - 48;
                        }
                        v19 = *(uint64_u *)v21;
                    }
                    if (v19 != a3->f0x8_64) goto continue_b65;
                    v26 = v9->f0x20_32;
                    if ((v26 & 0x1fffffff) == 0) {
                        v27 = 0;
                    } else {
                        v28 = (uint64_t)*(uint32_u *)sub_140037af0(v26) & 0x3ffff;
                        if (v28 == 0) {
                            v29 = (void *)&g_1498cc218;
                        } else {
                            v30 = *(ptr_u *)&g_1498cc2d8;
                            v31 = (uint32_t)(v28 * 3) << 4;
                            for (;;) {
                                v32 = v30 + v31;
                                v33 = (((uint32_t)*(uint8_t *)(v32 - 12) & 3) << 16) | *(uint16_u *)(v32 - 16);
                                if (v33 == 0) break;
                                v31 = (uint64_t)v33 * 48;
                                v28 = v33;
                            }
                            v29 = v30 + v28 * 48 - 48;
                        }
                        v27 = *(uint64_u *)v29;
                    }
                    if (v27 != a3->f0x10_64) goto continue_b65;
                    v34 = v9->f0x24_32;
                    if ((v34 & 0x1fffffff) == 0) {
                        v35 = 0;
                    } else {
                        v36 = (uint64_t)*(uint32_u *)sub_140037af0(v34) & 0x3ffff;
                        if (v36 == 0) {
                            v37 = (void *)&g_1498cc218;
                        } else {
                            v38 = *(ptr_u *)&g_1498cc2d8;
                            v39 = (uint32_t)(v36 * 3) << 4;
                            for (;;) {
                                v40 = v38 + v39;
                                v41 = (((uint32_t)*(uint8_t *)(v40 - 12) & 3) << 16) | *(uint16_u *)(v40 - 16);
                                if (v41 == 0) break;
                                v39 = (uint64_t)v41 * 48;
                                v36 = v41;
                            }
                            v37 = v38 + v36 * 48 - 48;
                        }
                        v35 = *(uint64_u *)v37;
                    }
                    if (v35 != a3->f0x18_64) goto continue_b65;
                    v42 = v9->f0x28_32;
                    if ((v42 & 0x1fffffff) == 0) {
                        v43 = 0;
                    } else {
                        v44 = (uint64_t)*(uint32_u *)sub_140037af0(v42) & 0x3ffff;
                        if (v44 == 0) {
                            v45 = (void *)&g_1498cc218;
                        } else {
                            v46 = *(ptr_u *)&g_1498cc2d8;
                            v47 = (uint32_t)(v44 * 3) << 4;
                            for (;;) {
                                v48 = v46 + v47;
                                v49 = (((uint32_t)*(uint8_t *)(v48 - 12) & 3) << 16) | *(uint16_u *)(v48 - 16);
                                if (v49 == 0) break;
                                v47 = (uint64_t)v49 * 48;
                                v44 = v49;
                            }
                            v45 = v46 + v44 * 48 - 48;
                        }
                        v43 = *(uint64_u *)v45;
                    }
                    if (v43 == a3->f0x20_64) break;
                continue_b65:
                    v4 = v4 + 16;
                    if (v4 == v8) {
                        v4 = v8;
                        break;
                    }
                }
                v6 = a1->f0x544_32;
                v7 = v4;
                v4 = (void *)a1->f0x548_64;
            }
            if ((uint64_t)v7 == (v6 << 4) + (uint64_t)v4) {
                *(uint128_u *)*(uint64_u *)&local_50[8] = 0;
            } else {
                v50 = *(ptr_u *)(v7 + 8);
                *(uint128_u *)*(uint64_u *)&local_50[8] = *(uint128_u *)v7;
                if (v50 != NULL) {
                    v51 = atomic_add32((uint64_t)&v50->f0x8_32, 1);
                }
            }
            sub_140323580((void *)a1 + 1624); return;
        }
        v52 = v1;
        v53 = atomic_cas32((uint64_t)&a1->f0x658_32, v1, v1 + 256);
        v54 = v1 == v53;
        if (v1 != v53) {
            v1 = v54 ? v52 : (uint64_t)v53;
            continue;
        }
        v55 = ((uint32_t)a1->f0x660_64 >> 7) & 0xffffff;
        if (v55 != 0) {
            v56 = a1->f0x660_64;
            v57 = v55;
            for (;;) {
                if (v56 < 4294967296) {
                    pause();
                    v56 = a1->f0x660_64;
                } else {
                    v58 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                    v59 = v56 == v58;
                    v60 = v59 ? v56 : v58;
                    if (v56 == v60) goto L_b17;
                    v56 = v60;
                }
                if (v57 == 1) break;
                v57 = v57 - 1;
            }
        }
        v61 = a1->f0x660_64;
        do {
            *(uint64_u *)local_50 = v61;
            for (; v61 <= 4294967295; v61 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 1632, 1, local_50) != 0) goto L_b17;
            }
            v62 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
            v63 = v61 == v62;
            v61 = v63 ? v61 : v62;
        } while (*(uint64_u *)local_50 != (uint64_t)v61);
    L_b17:
        v1 = v52;
    }
}
