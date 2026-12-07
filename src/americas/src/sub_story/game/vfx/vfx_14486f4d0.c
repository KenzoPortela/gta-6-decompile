#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486f4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

void sub_14486f4d0(void)
{
    uint32_t v1, v2, v4, v5, v7, v16, v23, v26, v28, v30, v32, v40, v42, v44;
    bool v3, v6, v29, v34, v38, v41, v46, v50;
    struct s_14486f4d0_32 *v8, *v13, *v20;
    float v9;
    void *v10, *v17;
    uint64_t v11, v12, v18, v19, v27, v39;
    struct s_14486f4d0_33 *v14, *v21, *v24;
    uint128_t v15, v22;
    struct s_140c89f90_0 *v25;
    int64_t v31, v33, v35, v36, v37, v43, v45, v47, v48, v49;
    uint8_t local_58[8];
    uint32_t local_4c;

    if ((*(uint32_u *)&g_14a94378c & 0x1f) != 25) {
        return;
    }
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
                    v7 = *(uint32_u *)&g_14a9f3f1c;
                    if (v7 == 0) {
                        v8 = NULL;
                        v9 = 0.0f;
                    } else {
                        v10 = *(ptr_u *)&g_14a9f3f20;
                        v11 = (uint64_t)v7 << 3;
                        v12 = 0;
                        v8 = NULL;
                        v9 = 0.0f;
                        do {
                            v13 = *(ptr_u *)(v10 + v12);
                            if (v13 == NULL) goto continue_b40;
                            v14 = (struct s_14486f4d0_33 *)v13->f0x20_64;
                            if (v14 == NULL) goto continue_b40;
                            sub_144dd3330(v14->f0xa0_32, local_58);
                            if (*(uint32_u *)local_58 + 2 <= 2) goto continue_b40;
                            v15 = sub_1450c6c60(v13->f0x64_32, v13->f0x68_64);
                            if (v8 == NULL || v9 > as_f32((uint32_t)v15)) {
                                v8 = v13;
                                v9 = as_f32((uint32_t)v15);
                            }
                        continue_b40:
                            v12 = v12 + 8;
                        } while (v11 != v12);
                    }
                    v16 = *(uint32_u *)&g_14a9f3eec;
                    if (v16 != 0) {
                        v17 = *(ptr_u *)&g_14a9f3ef0;
                        v18 = (uint64_t)v16 << 3;
                        v19 = 0;
                        do {
                            v20 = *(ptr_u *)(v17 + v19);
                            if (v20 == NULL) goto continue_b51;
                            v21 = (struct s_14486f4d0_33 *)v20->f0x20_64;
                            if (v21 == NULL) goto continue_b51;
                            sub_144dd3330(v21->f0xa0_32, local_58);
                            if (*(uint32_u *)local_58 + 2 <= 2) goto continue_b51;
                            v22 = sub_1450c6c60(v20->f0x64_32, v20->f0x68_64);
                            if (v8 == NULL || v9 > as_f32((uint32_t)v22)) {
                                v8 = v20;
                                v9 = as_f32((uint32_t)v22);
                            }
                        continue_b51:
                            v19 = v19 + 8;
                        } while (v18 != v19);
                    }
                    if (v8 == NULL) {
                        v23 = 0xffffffff;
                    } else {
                        v24 = (struct s_14486f4d0_33 *)v8->f0x20_64;
                        if (v24 == NULL) {
                            v23 = 0xffffffff;
                        } else {
                            sub_144dd3330(v24->f0xa0_32, &local_4c);
                            v23 = local_4c;
                        }
                    }
                    sub_14241e170(&g_149e71400, 0);
                    sub_14241e170(&g_149e713e8, 0);
                    sub_14241e170(&g_149e713d0, 1);
                    sub_14241e170(&g_149e713b8, 1);
                    v25 = (struct s_140c89f90_0 *)sub_144dd3550(sub_144ddb100(0), v23, 228);
                    if (v25 == NULL) {
                        *(uint32_u *)local_58 = 0;
                        sub_1450c5b80(0, local_58);
                        v26 = *(float_u *)local_58 > 0.0f ? (uint32_t)0xb7abefa3 : 0xc30bb6ed;
                        v25 = (struct s_140c89f90_0 *)sub_144e7e0f0(sub_144ddb100(0), v26, 228);
                        if (v25 == NULL) {
                            return;
                        }
                    }
                    sub_140c89f40(v25);
                    return;
                }
                v27 = v4;
                v28 = atomic_cas32((uint64_t)&g_149e713d0, v4, v4 + 256);
                v29 = v4 == v28;
                if (v4 != v28) {
                    v4 = v29 ? v27 : (uint64_t)v28;
                    continue;
                }
                v30 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                if (v30 != 0) {
                    v31 = *(uint64_u *)&g_149e713d8;
                    v32 = v30;
                    for (;;) {
                        if (v31 < 4294967296) {
                            pause();
                            v31 = *(uint64_u *)&g_149e713d8;
                        } else {
                            v33 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                            v34 = v31 == v33;
                            v35 = v34 ? v31 : v33;
                            if (v31 == v35) goto L_b35;
                            v31 = v35;
                        }
                        if (v32 == 1) break;
                        v32 = v32 - 1;
                    }
                }
                v36 = *(uint64_u *)&g_149e713d8;
                do {
                    *(uint64_u *)local_58 = v36;
                    for (; v36 <= 4294967295; v36 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_149e713d8, 1, local_58) != 0) goto L_b35;
                    }
                    v37 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                    v38 = v36 == v37;
                    v36 = v38 ? v36 : v37;
                } while (*(uint64_u *)local_58 != (uint64_t)v36);
            L_b35:
                v4 = v27;
            }
        } else {
            v39 = v1;
            v40 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 256);
            v41 = v1 == v40;
            if (v1 != v40) {
                v1 = v41 ? v39 : (uint64_t)v40;
                continue;
            }
            v42 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
            if (v42 != 0) {
                v43 = *(uint64_u *)&g_149e713c0;
                v44 = v42;
                for (;;) {
                    if (v43 < 4294967296) {
                        pause();
                        v43 = *(uint64_u *)&g_149e713c0;
                    } else {
                        v45 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                        v46 = v43 == v45;
                        v47 = v46 ? v43 : v45;
                        if (v43 == v47) goto L_b18;
                        v43 = v47;
                    }
                    if (v44 == 1) break;
                    v44 = v44 - 1;
                }
            }
            v48 = *(uint64_u *)&g_149e713c0;
            do {
                *(uint64_u *)local_58 = v48;
                for (; v48 <= 4294967295; v48 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_58) != 0) goto L_b18;
                }
                v49 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                v50 = v48 == v49;
                v48 = v50 ? v48 : v49;
            } while (*(uint64_u *)local_58 != (uint64_t)v48);
        L_b18:
            v1 = v39;
        }
    }
}
