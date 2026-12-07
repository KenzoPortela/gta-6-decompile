#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e84b50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"

void sub_141e84b50(struct s_141e84b50_0 *a1, void *a2, float a3, uint8_t a4)
{
    uint32_t v1, v3, v6, v9, v10, v11, v14, v17, v18, v19, v22, v25, v26, v27, v30, v33, v34, v35;
    uint8_t v2;
    struct s_141e84b50_32 *v4, *v12, *v20, *v28;
    struct s_1451fcd90_0 *v5, *v13, *v21, *v29;
    uint64_t v7, v8, v15, v16, v23, v24, v31, v32;
    uint64_t local_38;

    v1 = a1->f0xba0_32;
    v2 = v1 != 0 ? v1 : 4;
    if (!(a3 > *(float_u *)(g_1499fc4c8 + ((uint64_t)*(uint8_t *)&g_1499fc4d4 << 2)))) {
        v3 = a1->f0x6e8_32;
        if (v3 != 3) {
            if (!(a3 > *(float_u *)(g_1499fc4b8 + ((uint64_t)*(uint8_t *)&g_1499fc4c4 << 2)))) {
                if (v3 != 1) {
                    if (v3 == 2) goto L_141e84c27;
                    if (a4 == 0) {
                        v4 = (void *)a1 + (uint64_t)v2 * 24 + 2080;
                        v5 = *(ptr_u *)v4;
                        v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v5, 184);
                        if (v6 == 0) goto L_141e84bf8;
                        if (v5 == NULL) goto L_141e84bf8;
                        v7 = 0;
                        v8 = v6 - 1;
                        for (;;) {
                            v9 = (uint32_t)(v7 + v8) >> 1;
                            v10 = (uint32_t)sub_1451fcd90(v5, v9);
                            if (v10 < 0x9cfbf97a) {
                                v7 = v9 + 1;
                            } else {
                                if (v10 == 0x9cfbf97a) {
                                    v11 = v9;
                                    sub_145213f90(&local_38, v5, v4->f0xc_32, v11);
                                    *(uint64_u *)a2 = local_38;
                                    return;
                                }
                                v8 = v9 - 1;
                            }
                            if ((int32_t)v7 > (int32_t)v8) goto L_141e84bf8;
                        }
                    }
                }
                v12 = (void *)a1 + (uint64_t)v2 * 24 + 2080;
                v13 = *(ptr_u *)v12;
                v14 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v13, 184);
                if (v14 == 0) goto L_141e84bf8;
                if (v13 == NULL) goto L_141e84bf8;
                v15 = 0;
                v16 = v14 - 1;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = (uint32_t)sub_1451fcd90(v13, v17);
                    if (v18 < 0xb699090a) {
                        v15 = v17 + 1;
                    } else {
                        if (v18 == 0xb699090a) {
                            v19 = v17;
                            sub_145213f90(&local_38, v13, v12->f0xc_32, v19);
                            *(uint64_u *)a2 = local_38;
                            return;
                        }
                        v16 = v17 - 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) goto L_141e84bf8;
                }
            }
        L_141e84c27:
            v20 = (void *)a1 + (uint64_t)v2 * 24 + 2080;
            v21 = *(ptr_u *)v20;
            v22 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v21, 184);
            if (v22 == 0) goto L_141e84bf8;
            if (v21 == NULL) goto L_141e84bf8;
            v23 = 0;
            v24 = v22 - 1;
            for (;;) {
                v25 = (uint32_t)(v23 + v24) >> 1;
                v26 = (uint32_t)sub_1451fcd90(v21, v25);
                if (v26 < 0x69a6cec5) {
                    v23 = v25 + 1;
                } else {
                    if (v26 == 0x69a6cec5) {
                        v27 = v25;
                        sub_145213f90(&local_38, v21, v20->f0xc_32, v27);
                        *(uint64_u *)a2 = local_38;
                        return;
                    }
                    v24 = v25 - 1;
                }
                if ((int32_t)v23 > (int32_t)v24) goto L_141e84bf8;
            }
        }
    }
    v28 = (void *)a1 + (uint64_t)v2 * 24 + 2080;
    v29 = *(ptr_u *)v28;
    v30 = (uint32_t)sub_1451fcdb0(v29);
    if (v30 != 0) {
        if (v29 != NULL) {
            v31 = 0;
            v32 = v30 - 1;
            do {
                v33 = (uint32_t)(v31 + v32) >> 1;
                v34 = (uint32_t)sub_1451fcd90(v29, v33);
                if (v34 < 0x8a364107) {
                    v31 = v33 + 1;
                } else {
                    if (v34 == 0x8a364107) {
                        v35 = v33;
                        sub_145213f90(&local_38, v29, v28->f0xc_32, v35);
                        *(uint64_u *)a2 = local_38;
                        return;
                    }
                    v32 = v33 - 1;
                }
            } while ((int32_t)v31 <= (int32_t)v32);
        }
    }
L_141e84bf8:
    local_38 = 0xffffffffffffffff;
    *(uint64_u *)a2 = local_38;
    return;
}
