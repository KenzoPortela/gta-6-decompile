#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abea90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/system/system_141939860.h"
#include "americas/src/sub_story/game/audio/audio_141f6c610.h"
#include "americas/src/sub_story/game/audio/audio_141f6c840.h"
#include "americas/src/sub_story/game/audio/audio_141f6c930.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bc80.h"

void sub_141abea90(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v25, v45, v66, v71, v76, v80, v82, v84;
    bool v3, v81, v86, v90;
    struct s_141abea90_32 *v4;
    void *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v26, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v46, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v70, *v75;
    uint64_t v7, v8, v27, v28, v47, v48, v67, v68, v72, v73, v77, v78, v79;
    struct s_141939900_0 *v69;
    struct s_141939a80_0 *v74;
    int64_t v83, v85, v87, v88, v89;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141abea90_32 *)sub_142367fd0(a1);
            if (v4 != NULL) {
                sub_141f6c610((void *)v4 + 8, local_48);
                v5 = v4->f0x510_32;
                if (v5 != 0) {
                    v6 = (void *)v4->f0x518_64;
                    v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
                    v8 = 0;
                    do {
                        v9 = v6 + v8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                            *(uint8_t *)v9 = 128;
                        }
                        v10 = v9 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = v9 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = v9 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = v9 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = v9 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v9 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v9 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v9 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v9 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v9 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v9 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v9 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v9 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v9 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = v9 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v8 = v8 + 144;
                    } while (v7 != v8);
                }
                v4->f0x514_32 = 0;
                sub_141f6c840((void *)v4 + 1312, local_58);
                v25 = v4->f0xa28_32;
                if (v25 != 0) {
                    v26 = (void *)v4->f0xa30_64;
                    v27 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 7);
                    v28 = 0;
                    do {
                        v29 = v26 + v28;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = v29 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = v29 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = v29 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = v29 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = v29 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = v29 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v36 = v29 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = v29 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = v29 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = v29 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = v29 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = v29 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = v29 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v43 = v29 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v44 = v29 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                        }
                        v28 = v28 + 144;
                    } while (v27 != v28);
                }
                v4->f0xa2c_32 = 0;
                if ((uint8_t)a2 != 0) {
                    sub_141f6c930((void *)v4 + 2616, local_68);
                    v45 = v4->f0xf40_32;
                    if (v45 != 0) {
                        v46 = (void *)v4->f0xf48_64;
                        v47 = ((uint64_t)v45 << 4) + ((uint64_t)v45 << 7);
                        v48 = 0;
                        do {
                            v49 = v46 + v48;
                            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                *(uint8_t *)v49 = 128;
                            }
                            v50 = v49 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                *(uint8_t *)v50 = 128;
                            }
                            v51 = v49 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                *(uint8_t *)v51 = 128;
                            }
                            v52 = v49 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                *(uint8_t *)v52 = 128;
                            }
                            v53 = v49 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                *(uint8_t *)v53 = 128;
                            }
                            v54 = v49 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                *(uint8_t *)v54 = 128;
                            }
                            v55 = v49 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                *(uint8_t *)v55 = 128;
                            }
                            v56 = v49 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                *(uint8_t *)v56 = 128;
                            }
                            v57 = v49 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                *(uint8_t *)v57 = 128;
                            }
                            v58 = v49 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                *(uint8_t *)v58 = 128;
                            }
                            v59 = v49 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                *(uint8_t *)v59 = 128;
                            }
                            v60 = v49 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                *(uint8_t *)v60 = 128;
                            }
                            v61 = v49 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                *(uint8_t *)v61 = 128;
                            }
                            v62 = v49 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                *(uint8_t *)v62 = 128;
                            }
                            v63 = v49 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                *(uint8_t *)v63 = 128;
                            }
                            v64 = v49 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                *(uint8_t *)v64 = 128;
                            }
                            v48 = v48 + 144;
                        } while (v47 != v48);
                    }
                    v4->f0xf44_32 = 0;
                }
            }
            sub_140465670(&g_14751ad38);
            v65 = *(ptr_u *)&local_48[8];
            v66 = *(uint32_u *)&local_48[4];
            if (v66 != 0) {
                v67 = (uint64_t)v66 << 3;
                v68 = 0;
                do {
                    v69 = *(ptr_u *)(v65 + v68);
                    sub_141939900(v69, a1, 1);
                    sub_145a8bb60(v69);
                    v68 = v68 + 8;
                } while (v67 != v68);
            }
            v70 = *(ptr_u *)&local_58[8];
            v71 = *(uint32_u *)&local_58[4];
            if (v71 != 0) {
                v72 = (uint64_t)v71 << 3;
                v73 = 0;
                do {
                    v74 = *(ptr_u *)(v70 + v73);
                    sub_141939a80(v74, a1, 1);
                    sub_145a8bb60(v74);
                    v73 = v73 + 8;
                } while (v72 != v73);
            }
            v75 = *(ptr_u *)&local_68[8];
            if ((uint8_t)a2 != 0) {
                v76 = *(uint32_u *)&local_68[4];
                if (v76 != 0) {
                    v77 = (uint64_t)v76 << 3;
                    v78 = 0;
                    do {
                        sub_145a8bce0(*(uint64_u *)(v75 + v78), a1);
                        v78 = v78 + 8;
                    } while (v77 != v78);
                }
            }
            if (v75 != NULL) {
                sub_144d9c130(v75);
            }
            if (v70 != NULL) {
                sub_144d9c130(v70);
            }
            if (v65 == NULL) {
                return;
            }
            sub_144d9c130(v65); return;
        }
        v79 = v1;
        v80 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 0x10000);
        v81 = v1 == v80;
        if (v1 != v80) {
            v1 = v81 ? v79 : (uint64_t)v80;
            continue;
        }
        v82 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        if (v82 != 0) {
            v83 = *(uint64_u *)&g_14751ad48;
            v84 = v82;
            for (;;) {
                if (v83 < 4294967296) {
                    pause();
                    v83 = *(uint64_u *)&g_14751ad48;
                } else {
                    v85 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v83, (uint64_t)(v83 + -4294967296));
                    v86 = v83 == v85;
                    v87 = v86 ? v83 : v85;
                    if (v83 == v87) goto L_b17;
                    v83 = v87;
                }
                if (v84 == 1) break;
                v84 = v84 - 1;
            }
        }
        v88 = *(uint64_u *)&g_14751ad48;
        do {
            local_70 = v88;
            for (; v88 <= 4294967295; v88 = local_70) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_70) != 0) goto L_b17;
            }
            v89 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v88, (uint64_t)(v88 + -4294967296));
            v90 = v88 == v89;
            v88 = v90 ? v88 : v89;
        } while (local_70 != (uint64_t)v88);
    L_b17:
        v1 = v79;
    }
}
