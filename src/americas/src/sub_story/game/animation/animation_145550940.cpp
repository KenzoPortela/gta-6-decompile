#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145550940.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140660010.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd6840.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc970.h"
#include "americas/src/sub_story/game/audio/audio_143efa190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb6350.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb6360.h"
#include "americas/src/sub_story/game/audio/audio_145bb63d0.h"

void sub_145550940(void)
{
    struct s_145bb63d0_0 *v1;
    struct s_145550940_32 *v2;
    void *v3, *v7, *v9, *v17, *v28, *v30, *v38;
    struct class_14655f050 *v4;
    struct s_145550940_33 *v5;
    uint32_t v6, v11, v13, v20, v22, v23, v24, v27, v32, v34, v41, v43, v44, v45;
    uint64_t v8, v10, v12, v14, v15, v16, v18, v19, v21, v29, v31, v33, v35, v36, v37, v39, v40, v42;
    struct class_14655f050 *v25;
    struct s_145550940_34 *v26;
    uint8_t local_48[8];

    v1 = (struct s_145bb63d0_0 *)sub_144f97130(2096);
    if (v1 != NULL) {
        sub_145bb63d0(v1);
    }
    *(ptr_u *)&g_1498fadd8 = v1;
    v2 = (struct s_145550940_32 *)sub_145054f10();
    v3 = ((char *)((void *)v2)) + 1040;
    sub_140644b10(((struct s_140005030_32 *)(local_48)), 0);
    memset(((char *)((void *)v2)) + 8, 0, 512);
    v2->f0x0_32 = v2->f0x0_32 + 1;
    v4 = (struct class_14655f050 *)sub_144f97130(8248);
    ((struct class_14655f050 *)(v4))->ctor();
    v2->f0x8_64 = (uint64_t)v4;
    sub_140dd6af0(((struct s_140dd6af0_0 *)(v4)));
    memset(v3, 0, 512);
    v5 = (struct s_145550940_33 *)sub_145bb6350();
    sub_145bb6360(((struct s_1400262f0_0 *)(((char *)((void *)v2)) + 2064)), v5->f0x4_32);
    v6 = v5->f0x0_32;
    v7 = (void *)v5->f0x8_64;
    if (v6 == 0) {
        v8 = 0;
    } else {
        v9 = v7;
        v8 = 0;
        while (*(uint32_u *)v9 == 0) {
            v8 = v8 + 1;
            if (v6 == v8) goto L_b20;
            v9 = ((char *)(v9)) + 16;
        }
    }
    if ((uint32_t)v8 != v6) {
        for (;;) {
            v10 = (uint64_t)v7 + ((uint64_t)(uint32_t)v8 << 4) + 8;
            v11 = v2->f0x810_32;
            if (v11 == 0) {
                __trap("bp");
            }
            v12 = *(uint64_u *)v10;
            v13 = v11 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = v2->f0x818_64;
            v17 = (void *)(v16 + ((uint64_t)(((uint32_t)(v15 >> 33) ^ (uint32_t)v15) & v13) << 4));
            v18 = *(uint64_u *)v17;
            if (v18 != v12) {
                while (v18 != 0) {
                    v17 = (void *)(v16 + ((uint64_t)((uint32_t)(((uint64_t)v17 - v16 + 16) >> 4) & v13) << 4));
                    v18 = *(uint64_u *)v17;
                    if (v18 == v12) goto L_b16;
                }
                if (v2->f0x814_32 == v11 * 95 / 100) {
                    __trap("bp");
                }
                *(uint64_u *)v17 = v12;
                v2->f0x814_32 = v2->f0x814_32 + 1;
                v19 = v2->f0x818_64;
                v20 = v2->f0x810_32;
                v21 = (uint64_t)v17 - v19;
                v22 = v21 >> 4;
                if (v20 != (uint32_t)(v21 >> 4)) {
                    for (;;) {
                        if (*(uint64_u *)(v19 + ((uint64_t)v22 << 4)) != 0) break;
                        v23 = v22 + 1;
                        if (v20 == v23) {
                            v22 = v20;
                            break;
                        }
                        v22 = v23;
                    }
                }
                *(uint64_u *)(v19 + ((uint64_t)v22 << 4) + 8) = 0;
            }
            for (;;) {
            L_b16:
                v24 = (uint32_t)v8 + 1;
                if (v24 >= v6) {
                    if (v24 == v6) goto L_b20;
                    v8 = v24;
                } else {
                    if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v24 << 4)) != 0) {
                        v8 = v24;
                        break;
                    }
                    v8 = v24;
                }
            }
        }
    }
L_b20:
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    sub_140644b10(((struct s_140005030_32 *)(local_48)), 1);
    memset(((char *)((void *)v2)) + 520, 0, 512);
    v2->f0x4_32 = v2->f0x4_32 + 1;
    v25 = (struct class_14655f050 *)sub_144f97130(8248);
    ((struct class_14655f050 *)(v25))->ctor();
    v2->f0x208_64 = (uint64_t)v25;
    sub_140dd6af0(((struct s_140dd6af0_0 *)(v25)));
    memset(((char *)((void *)v2)) + 1552, 0, 512);
    v26 = (struct s_145550940_34 *)sub_145bb6350();
    sub_145bb6360(((struct s_1400262f0_0 *)(((char *)((void *)v2)) + 2080)), v26->f0x4_32);
    v27 = v26->f0x0_32;
    v28 = (void *)v26->f0x8_64;
    if (v27 == 0) {
        v29 = 0;
    } else {
        v30 = v28;
        v29 = 0;
        while (*(uint32_u *)v30 == 0) {
            v29 = v29 + 1;
            if (v27 == v29) {
                sub_140644920(((struct s_140005030_32 *)(local_48)));
                return;
            }
            v30 = ((char *)(v30)) + 16;
        }
    }
    if ((uint32_t)v29 == v27) {
        sub_140644920(((struct s_140005030_32 *)(local_48)));
        return;
    }
    for (;;) {
        v31 = (uint64_t)v28 + ((uint64_t)(uint32_t)v29 << 4) + 8;
        v32 = v2->f0x820_32;
        if (v32 == 0) break;
        v33 = *(uint64_u *)v31;
        v34 = v32 - 1;
        v35 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
        v36 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
        v37 = v2->f0x828_64;
        v38 = (void *)(v37 + ((uint64_t)(((uint32_t)(v36 >> 33) ^ (uint32_t)v36) & v34) << 4));
        v39 = *(uint64_u *)v38;
        if (v39 != v33) {
            while (v39 != 0) {
                v38 = (void *)(v37 + ((uint64_t)((uint32_t)(((uint64_t)v38 - v37 + 16) >> 4) & v34) << 4));
                v39 = *(uint64_u *)v38;
                if (v39 == v33) goto L_b34;
            }
            if (v2->f0x824_32 == v32 * 95 / 100) break;
            *(uint64_u *)v38 = v33;
            v2->f0x824_32 = v2->f0x824_32 + 1;
            v40 = v2->f0x828_64;
            v41 = v2->f0x820_32;
            v42 = (uint64_t)v38 - v40;
            v43 = v42 >> 4;
            if (v41 != (uint32_t)(v42 >> 4)) {
                for (;;) {
                    if (*(uint64_u *)(v40 + ((uint64_t)v43 << 4)) != 0) break;
                    v44 = v43 + 1;
                    if (v41 == v44) {
                        v43 = v41;
                        break;
                    }
                    v43 = v44;
                }
            }
            *(uint64_u *)(v40 + ((uint64_t)v43 << 4) + 8) = 0;
        }
        for (;;) {
        L_b34:
            v45 = (uint32_t)v29 + 1;
            if (v45 >= v27) {
                if (v45 == v27) {
                    sub_140644920(((struct s_140005030_32 *)(local_48)));
                    return;
                }
                v29 = v45;
            } else {
                if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v45 << 4)) != 0) {
                    v29 = v45;
                    break;
                }
                v29 = v45;
            }
        }
    }
    __trap("bp");
}
