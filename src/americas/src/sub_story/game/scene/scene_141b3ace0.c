#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b3ace0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/network/network_143b4a6e0.h"

int8_t sub_141b3ace0(void)
{
    struct s_141b3ace0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v13, v15, v17, v25, v27, v29;
    bool v4, v9, v14, v19, v23, v26, v31, v35;
    uint64_t v12, v24;
    int64_t v16, v18, v20, v21, v22, v28, v30, v32, v33, v34;
    uint64_t local_40;

    v1 = *(ptr_u *)&g_14aae3868;
    v2 = v1->f0x0_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)v1, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x18_32;
            v6 = v1->f0x1c_32;
            sub_140323580(v1);
            if (v5 != v6) {
                return 0;
            }
            sub_143b4a6e0(v1);
            v7 = v1->f0x0_32;
            for (;;) {
                if ((v7 & 0x1ff0000) == 0) {
                    v8 = atomic_cas32((uint64_t)v1, v7, v7 + 1);
                    v9 = v7 == v8;
                    if (v7 == v8) {
                        v10 = v1->f0x18_32;
                        v11 = v1->f0x1c_32;
                        sub_140323580(v1);
                        if (v10 != v11) break;
                        return 1;
                    }
                    v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                } else {
                    v12 = v7;
                    v13 = atomic_cas32((uint64_t)v1, v7, v7 + 256);
                    v14 = v7 == v13;
                    if (v7 != v13) {
                        v7 = v14 ? v12 : (uint64_t)v13;
                        continue;
                    }
                    v15 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
                    if (v15 != 0) {
                        v16 = v1->f0x8_64;
                        v17 = v15;
                        for (;;) {
                            if (v16 < 4294967296) {
                                pause();
                                v16 = v1->f0x8_64;
                            } else {
                                v18 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                                v19 = v16 == v18;
                                v20 = v19 ? v16 : v18;
                                if (v16 == v20) goto L_b35;
                                v16 = v20;
                            }
                            if (v17 == 1) break;
                            v17 = v17 - 1;
                        }
                    }
                    v21 = v1->f0x8_64;
                    do {
                        local_40 = v21;
                        for (; v21 <= 4294967295; v21 = local_40) {
                            if ((uint8_t)sub_140006180((void *)v1 + 8, 1, &local_40) != 0) goto L_b35;
                        }
                        v22 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                        v23 = v21 == v22;
                        v21 = v23 ? v21 : v22;
                    } while (local_40 != (uint64_t)v21);
                L_b35:
                    v7 = v12;
                }
            }
            return 0;
        }
        v24 = v2;
        v25 = atomic_cas32((uint64_t)v1, v2, v2 + 256);
        v26 = v2 == v25;
        if (v2 != v25) {
            v2 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = v1->f0x8_64;
            v29 = v27;
            for (;;) {
                if (v28 < 4294967296) {
                    pause();
                    v28 = v1->f0x8_64;
                } else {
                    v30 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = v1->f0x8_64;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180((void *)v1 + 8, 1, &local_40) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b17:
        v2 = v24;
    }
}
