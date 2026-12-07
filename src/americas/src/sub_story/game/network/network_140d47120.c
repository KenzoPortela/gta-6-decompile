#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d47120.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/network/network_14486f8c0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

float sub_140d47120(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v19, v26, v37, v39, v41, v49, v51, v53, v61, v63, v65;
    bool v3, v6, v9, v38, v43, v47, v50, v55, v59, v62, v67, v71;
    struct s_140d47120_32 *v11, *v16, *v23, *v30;
    float v12;
    void *v13, *v20, *v27;
    uint64_t v14, v15, v21, v22, v28, v29, v36, v48, v60;
    struct s_140d47120_33 *v17, *v24, *v31, *v34;
    uint128_t v18, v25, v32, v33;
    uint8_t v35;
    int64_t v40, v42, v44, v45, v46, v52, v54, v56, v57, v58, v64, v66, v68, v69, v70;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e713d0;
            for (;;) {
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = atomic_cas32((uint64_t)&g_149e713d0, v4, v4 + 1);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_149e713e8;
                    for (;;) {
                        if ((v7 & 0x1ff0000) == 0) {
                            v8 = atomic_cas32((uint64_t)&g_149e713e8, v7, v7 + 1);
                            v9 = v7 == v8;
                            if (v7 != v8) {
                                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                                continue;
                            }
                            v10 = *(uint32_u *)&g_14a9f3f1c;
                            if (v10 == 0) {
                                v11 = NULL;
                                v12 = 0.0f;
                            } else {
                                v13 = *(ptr_u *)&g_14a9f3f20;
                                v14 = (uint64_t)v10 << 3;
                                v15 = 0;
                                v11 = NULL;
                                v12 = 0.0f;
                                do {
                                    v16 = *(ptr_u *)(v13 + v15);
                                    if (v16 == NULL) goto continue_b61;
                                    if ((v16->f0x104_8 & 0x10) == 0) goto continue_b61;
                                    v17 = (struct s_140d47120_33 *)v16->f0x8_64;
                                    if (v17 == NULL || v17->f0x54_32 == 0) goto continue_b61;
                                    *(uint128_t *)local_78 = *(uint128_t *)a1;
                                    if ((uint8_t)sub_144e97680(v16->f0x64_32, v16->f0x68_64, local_78) == 0) goto continue_b61;
                                    v18 = sub_1450c6c60(v16->f0x64_32, v16->f0x68_64);
                                    if (v11 == NULL || v12 > as_f32((uint32_t)v18)) {
                                        v11 = v16;
                                        v12 = as_f32((uint32_t)v18);
                                    }
                                continue_b61:
                                    v15 = v15 + 8;
                                } while (v14 != v15);
                            }
                            v19 = *(uint32_u *)&g_14a9f3eec;
                            if (v19 != 0) {
                                v20 = *(ptr_u *)&g_14a9f3ef0;
                                v21 = (uint64_t)v19 << 3;
                                v22 = 0;
                                do {
                                    v23 = *(ptr_u *)(v20 + v22);
                                    if (v23 == NULL) goto continue_b74;
                                    if ((v23->f0x104_8 & 0x10) == 0) goto continue_b74;
                                    v24 = (struct s_140d47120_33 *)v23->f0x8_64;
                                    if (v24 == NULL || v24->f0x54_32 == 0) goto continue_b74;
                                    *(uint128_t *)local_78 = *(uint128_t *)a1;
                                    if ((uint8_t)sub_144e97680(v23->f0x64_32, v23->f0x68_64, local_78) == 0) goto continue_b74;
                                    v25 = sub_1450c6c60(v23->f0x64_32, v23->f0x68_64);
                                    if (v11 == NULL || v12 > as_f32((uint32_t)v25)) {
                                        v11 = v23;
                                        v12 = as_f32((uint32_t)v25);
                                    }
                                continue_b74:
                                    v22 = v22 + 8;
                                } while (v21 != v22);
                            }
                            v26 = *(uint32_u *)&g_14a9f3f0c;
                            if (v26 != 0) {
                                v27 = *(ptr_u *)&g_14a9f3f10;
                                v28 = (uint64_t)v26 << 3;
                                v29 = 0;
                                do {
                                    v30 = *(ptr_u *)(v27 + v29);
                                    if (v30 == NULL) goto continue_b85;
                                    if ((v30->f0x104_8 & 0x10) == 0) goto continue_b85;
                                    v31 = (struct s_140d47120_33 *)v30->f0x8_64;
                                    if (v31 == NULL || v31->f0x54_32 == 0) goto continue_b85;
                                    *(uint128_t *)local_78 = *(uint128_t *)a1;
                                    if ((uint8_t)sub_144e97680(v30->f0x64_32, v30->f0x68_64, local_78) == 0) goto continue_b85;
                                    v32 = sub_1450c6c60(v30->f0x64_32, v30->f0x68_64);
                                    if (v11 == NULL || v12 > as_f32((uint32_t)v32)) {
                                        v11 = v30;
                                        v12 = as_f32((uint32_t)v32);
                                    }
                                continue_b85:
                                    v29 = v29 + 8;
                                } while (v28 != v29);
                            }
                            if (v11 == NULL) {
                                v33 = 0;
                            } else {
                                v34 = (struct s_140d47120_33 *)v11->f0x8_64;
                                v35 = v11->f0x104_8;
                                local_68 = *(uint128_t *)a1;
                                v33 = sub_14486f8c0(v34, v35, &local_68, a2);
                            }
                            sub_14241e170(&g_149e71400, 0);
                            sub_14241e170(&g_149e713e8, 1);
                            sub_14241e170(&g_149e713d0, 1);
                            sub_14241e170(&g_149e713b8, 1);
                            return as_f32((uint32_t)v33);
                        }
                        v36 = v7;
                        v37 = atomic_cas32((uint64_t)&g_149e713e8, v7, v7 + 256);
                        v38 = v7 == v37;
                        if (v7 != v37) {
                            v7 = v38 ? v36 : (uint64_t)v37;
                            continue;
                        }
                        v39 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                        if (v39 != 0) {
                            v40 = *(uint64_u *)&g_149e713f0;
                            v41 = v39;
                            for (;;) {
                                if (v40 < 4294967296) {
                                    pause();
                                    v40 = *(uint64_u *)&g_149e713f0;
                                } else {
                                    v42 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                    v43 = v40 == v42;
                                    v44 = v43 ? v40 : v42;
                                    if (v40 == v44) goto L_b51;
                                    v40 = v44;
                                }
                                if (v41 == 1) break;
                                v41 = v41 - 1;
                            }
                        }
                        v45 = *(uint64_u *)&g_149e713f0;
                        do {
                            *(uint64_u *)local_78 = v45;
                            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_78) {
                                if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_78) != 0) goto L_b51;
                            }
                            v46 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                            v47 = v45 == v46;
                            v45 = v47 ? v45 : v46;
                        } while (*(uint64_u *)local_78 != (uint64_t)v45);
                    L_b51:
                        v7 = v36;
                    }
                } else {
                    v48 = v4;
                    v49 = atomic_cas32((uint64_t)&g_149e713d0, v4, v4 + 256);
                    v50 = v4 == v49;
                    if (v4 != v49) {
                        v4 = v50 ? v48 : (uint64_t)v49;
                        continue;
                    }
                    v51 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                    if (v51 != 0) {
                        v52 = *(uint64_u *)&g_149e713d8;
                        v53 = v51;
                        for (;;) {
                            if (v52 < 4294967296) {
                                pause();
                                v52 = *(uint64_u *)&g_149e713d8;
                            } else {
                                v54 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                                v55 = v52 == v54;
                                v56 = v55 ? v52 : v54;
                                if (v52 == v56) goto L_b34;
                                v52 = v56;
                            }
                            if (v53 == 1) break;
                            v53 = v53 - 1;
                        }
                    }
                    v57 = *(uint64_u *)&g_149e713d8;
                    do {
                        *(uint64_u *)local_78 = v57;
                        for (; v57 <= 4294967295; v57 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(&g_149e713d8, 1, local_78) != 0) goto L_b34;
                        }
                        v58 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                        v59 = v57 == v58;
                        v57 = v59 ? v57 : v58;
                    } while (*(uint64_u *)local_78 != (uint64_t)v57);
                L_b34:
                    v4 = v48;
                }
            }
        } else {
            v60 = v1;
            v61 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 256);
            v62 = v1 == v61;
            if (v1 != v61) {
                v1 = v62 ? v60 : (uint64_t)v61;
                continue;
            }
            v63 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
            if (v63 != 0) {
                v64 = *(uint64_u *)&g_149e713c0;
                v65 = v63;
                for (;;) {
                    if (v64 < 4294967296) {
                        pause();
                        v64 = *(uint64_u *)&g_149e713c0;
                    } else {
                        v66 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                        v67 = v64 == v66;
                        v68 = v67 ? v64 : v66;
                        if (v64 == v68) goto L_b17;
                        v64 = v68;
                    }
                    if (v65 == 1) break;
                    v65 = v65 - 1;
                }
            }
            v69 = *(uint64_u *)&g_149e713c0;
            do {
                *(uint64_u *)local_78 = v69;
                for (; v69 <= 4294967295; v69 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_78) != 0) goto L_b17;
                }
                v70 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                v71 = v69 == v70;
                v69 = v71 ? v69 : v70;
            } while (*(uint64_u *)local_78 != (uint64_t)v69);
        L_b17:
            v1 = v60;
        }
    }
}
