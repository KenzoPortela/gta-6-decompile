#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145463c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ffa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0050.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"

void sub_145463c30(struct s_145463c30_0 *a1)
{
    uint64_t v1, v10, v11, v23, v35;
    void *v2, *v3, *v5, *v6, *v7, *v12, *v17, *v18, *v27, *v28, *v39, *v40;
    uint8_t v4, v8, v14, v15, v32, v44;
    int32_t v9;
    uint32_t v13, v19, v22, v25, v26, v34, v37, v38;
    struct s_1452173e0_0 *v16;
    struct s_1452fbe00_1 *v20;
    struct s_145463c30_32 *v21;
    struct s_145463c30_34 *v24;
    struct s_145463c30_35 *v29;
    struct s_145463c30_36 *v30;
    struct s_141315ee0_1 *v31;
    struct s_145463c30_33 *v33;
    struct s_145463c30_37 *v36;
    struct s_145463c30_38 *v41;
    struct s_145463c30_39 *v42;
    struct s_141315ee0_1 *v43;
    uint8_t local_90[48];
    uint8_t local_60[48];

    v1 = 1633;
    do {
        v2 = (void *)a1 + v1;
        v3 = v2 + 31;
        v4 = *(uint8_t *)v3;
        *(uint8_t *)(v2 + 155) = *(uint8_t *)v2;
        *(uint8_t *)(v2 + 186) = v4;
        v5 = v2 + 62;
        *(uint8_t *)(v2 + 217) = *(uint8_t *)v5;
        v6 = v2 + 93;
        *(uint8_t *)(v2 + 248) = *(uint8_t *)v6;
        v7 = v2 + 124;
        v8 = *(uint8_t *)v7;
        *(uint8_t *)(v2 + 279) = v8;
        if (v8 == 0) {
            *(uint8_t *)v2 = 0;
            *(uint8_t *)v3 = 0;
            *(uint8_t *)v5 = 255;
            *(uint8_t *)v6 = 255;
        }
        *(uint8_t *)v7 = 0;
        v1 = v1 + 1;
    } while (v1 != 1664);
    v9 = a1->f0x79c_32;
    if (v9 > 0) {
        v10 = ((int64_t)v9 << 2) + ((int64_t)v9 << 3);
        v11 = 0;
        for (;;) {
            v12 = (void *)a1 + v11;
            v13 = *(uint32_u *)(v12 + 1952);
            v14 = *(uint8_t *)(v12 + 1960);
            v15 = *(uint8_t *)(v12 + 1961);
            sub_1451c3a70();
            v16 = (struct s_1452173e0_0 *)sub_1403004d0(v13);
            if (v16 != NULL) {
                sub_1452173e0(v16, a1, v14, v15);
            }
            v11 = v11 + 12;
            if (v10 == v11) break;
        }
    }
    v17 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v17 == NULL) {
        return;
    }
    v18 = v17 + 156;
    v19 = *(uint32_u *)v18;
    if ((uint8_t)sub_144e72540(v19) != 0) {
        return;
    }
    v20 = (struct s_1452fbe00_1 *)sub_144f3f020(v19);
    if (v20 == NULL) {
        return;
    }
    if (a1->f0x66e_8 == 0) {
        sub_1452fbe00(local_90, v20);
        sub_1400b2e00(local_90, local_60, 0xe4b1cf68, 1, 1);
        v21 = (struct s_145463c30_32 *)sub_144f3f090(local_60);
        if (v21->f0x0_64 != 0) {
            v22 = v21->f0x8_32;
            v23 = (uint64_t)v22 & 0x1ffff;
            if (v23 != 0x1ffff) {
                v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
                if (v24 != NULL) {
                    v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                    if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                        v26 = v24->f0x30_32;
                        if ((v25 & v26) == v26) {
                            v27 = (void *)v24->f0x0_64;
                            if (v27 != NULL) {
                                v28 = v27 + (uint32_t)v23 * v24->f0x8_32;
                                if ((*(uint8_t *)(v28 + 237) & 1) != 0) {
                                    v29 = (struct s_145463c30_35 *)sub_1450da490(*(uint32_u *)(v28 + 156));
                                    if (v29 != NULL && (v29->f0x13_8 & 8) != 0) goto L_b10;
                                    v30 = (struct s_145463c30_36 *)sub_140aa0050(v28, v17);
                                    v31 = (struct s_141315ee0_1 *)sub_1408fe800(v30->f0x40_32, v30->f0x58_8);
                                    if (v31 != NULL) {
                                        sub_141315ee0(*(uint32_u *)v18, v31);
                                        goto L_b10;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v32 = (uint8_t)sub_140a9ffa0(v21);
            sub_1452174a0(a1, 13, 2, 0, v32);
            sub_1452174f0(a1, 13, 3, 0, v32);
        }
    }
L_b10:
    if (a1->f0x668_8 != 0) {
        return;
    }
    sub_1452fbe00(local_90, v20);
    sub_1400b2e00(local_90, local_60, 0xc9843c43, 1, 1);
    v33 = (struct s_145463c30_33 *)sub_144f3f090(local_60);
    if (v33->f0x0_64 == 0) {
        return;
    }
    v34 = v33->f0x8_32;
    v35 = (uint64_t)v34 & 0x1ffff;
    if (v35 != 0x1ffff) {
        v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
        if (v36 != NULL) {
            v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
            if (((v37 >> 17) & 0x3ff) == v34 >> 22) {
                v38 = v36->f0x30_32;
                if ((v37 & v38) == v38) {
                    v39 = (void *)v36->f0x0_64;
                    if (v39 != NULL) {
                        v40 = v39 + (uint32_t)v35 * v36->f0x8_32;
                        if ((*(uint8_t *)(v40 + 237) & 1) != 0) {
                            v41 = (struct s_145463c30_38 *)sub_1450da490(*(uint32_u *)(v40 + 156));
                            if (v41 != NULL && (v41->f0x13_8 & 8) != 0) {
                                return;
                            }
                            v42 = (struct s_145463c30_39 *)sub_140aa0050(v40, v17);
                            v43 = (struct s_141315ee0_1 *)sub_1408fe800(v42->f0x40_32, v42->f0x58_8);
                            if (v43 != NULL) {
                                sub_141315ee0(*(uint32_u *)v18, v43);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v44 = (uint8_t)sub_140a9ffa0(v33);
    sub_1452174a0(a1, 7, 2, 0, v44);
    sub_1452174f0(a1, 7, 3, 0, v44);
    return;
}
