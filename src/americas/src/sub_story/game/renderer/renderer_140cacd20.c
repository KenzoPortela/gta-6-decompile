#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_141910af0.h"
#include "americas/src/sub_story/game/system/system_141945de0.h"
#include "americas/src/sub_story/game/stats/stats_141a90d70.h"
#include "americas/src/sub_story/game/audio/audio_141abbc90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41620.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_140cacd20(struct s_140cacd20_0 *a1)
{
    struct s_140cacd20_32 *v1;
    void *v2, *v21;
    struct s_140cacd20_33 *v3, *v7, *v8, *v16, *v39;
    struct class_1462f7170 *v4;
    uint8_t v5, v10, v14, v28;
    struct s_140cacd20_35 *v6, *v9, *v12, *v36, *v41;
    bool v11, v13;
    uint32_t v15, v18;
    uint64_t v17, v29;
    float v19, v25, v26, v38;
    struct s_140cacd20_37 *v20, *v22, *v23, *v24, *v31, *v32, *v33, *v34, *v35;
    uint128_t v27, v37;
    struct s_140cacd20_36 *v30;
    struct s_1437b1ec0_1 *v40;

    v1 = (struct s_140cacd20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_141945de0(v2);
    v3 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0) {
        return;
    }
    v4 = (struct class_1462f7170 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    sub_141abbc90(a1, v1, v4);
    v5 = a1->f0xa98_8;
    if ((v5 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_141b41620(a1) == 0) {
        if ((v5 & 4) != 0) {
            v6 = (struct s_140cacd20_35 *)a1->f0x5f0_64;
            if (v6 != NULL && (v6->f0x3a_8 & 2) == 0 && (v6->f0x3e_8 & 4) != 0) {
                v7 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                VCALL(v7, 5)(v7, 0);
                sub_141a90d70(a1->f0x7d0_64, 0); return;
            }
        } else {
            if ((uint8_t)sub_14464e0c0(a1, v1, v4) == 0) {
                v8 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                v9 = (struct s_140cacd20_35 *)a1->f0x5f0_64;
                v10 = v8->f0x137_8;
                if (v9 == NULL || (v9->f0x3a_8 & 2) != 0) {
                    VCALL(v8, 5)(v8, 1);
                    sub_141a90d70(a1->f0x7d0_64, 1);
                } else {
                    v11 = (v9->f0x3e_8 & 4) == 0;
                    VCALL(v8, 5)(v8, (uint32_t)(((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)v11));
                    sub_141a90d70(a1->f0x7d0_64, v11);
                    if (!v11) {
                        return;
                    }
                }
                v12 = (struct s_140cacd20_35 *)a1->f0x5f0_64;
                v13 = v12 == NULL;
                if (v13) {
                    v14 = 0;
                } else {
                    v15 = v12->f0xf4_32;
                    if (v15 != a1->f0x5e0_32) {
                        a1->f0x5e0_32 = v15;
                        v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                        v17 = v16->f0x7cc_32 & 2;
                        v14 = 1;
                        goto L_b36;
                    }
                    v14 = (v12->f0x3a_8 & 4) >> 2;
                }
                v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                v18 = v16->f0x7cc_32 & 2;
                if (v14 == 0) {
                    if (v18 == 0 && (a1->f0xaa0_8 & 4) == 0) {
                        if (v13) {
                            v19 = 0.25f;
                        } else {
                            v19 = v12->f0x90_f32;
                            if (!(v19 > 0.0f)) goto L_b59;
                        }
                        v20 = (struct s_140cacd20_37 *)v16->f0x780_64;
                        if (v20 == NULL) goto L_b59;
                        v20->f0x20_f32 = v19;
                        v20->f0x24_f32 = v19;
                        v20->f0x28_f32 = v19;
                        v20->f0x34_f32 = v19;
                        v20->f0x3c_f32 = v19;
                        v20->f0x50_8 = v20->f0x50_8 | 7;
                        v21 = (void *)v20->f0x0_64;
                        VTCALL(v21, 20)(v20, v21, v18);
                        v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                        v22 = (struct s_140cacd20_37 *)v16->f0x780_64;
                        if (v22 == NULL) goto L_b59;
                        v22->f0x20_f32 = v19;
                        v22->f0x24_f32 = v19;
                        v22->f0x28_f32 = v19;
                        v22->f0x50_8 = v22->f0x50_8 | 1;
                        VCALL(v22, 20)(v22);
                        v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                        v23 = (struct s_140cacd20_37 *)v16->f0x780_64;
                        if (v23 == NULL) goto L_b59;
                        v23->f0x34_f32 = v19;
                        v23->f0x50_8 = v23->f0x50_8 | 2;
                        VCALL(v23, 20)(v23);
                        v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                        v24 = (struct s_140cacd20_37 *)v16->f0x780_64;
                        if (v24 == NULL) goto L_b59;
                        v24->f0x40_f32 = f32_min_x86(0.15f, v19);
                        VCALL(v24, 20)(v24);
                        v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                        goto L_b59;
                    }
                }
                if (((v10 ^ 1) | v14) == 0 && (a1->f0xaa0_8 & 4) == 0) {
                    return;
                }
                if (v12 == NULL) {
                    v17 = v18;
                    v25 = 0.25f;
                    goto L_b37;
                }
                v17 = v18;
            L_b36:
                v26 = v12->f0x90_f32;
                if (!(v26 > 0.0f)) {
                    if ((uint32_t)v17 == 0) {
                        v27 = (uint128_t)as_u32(f32_max_x86(v12->f0x60_f32, v12->f0x50_f32));
                        sub_140c7d320(v16, v27);
                        sub_140821290(a1->f0x7d0_64); return;
                    }
                    return;
                }
                v25 = v26;
            L_b37:
                v28 = (a1->f0xaa0_8 & 4) >> 2;
                v29 = (v17 & 0xffffffffffffff00) | v28;
                if (v28 == 0 && v14 != 0) {
                    v30 = (struct s_140cacd20_36 *)sub_141910af0(a1->f0x128_64, a1->f0x5e0_32);
                    if (v30 == NULL || (v30->f0x42_8 & 8) == 0) {
                        v29 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    } else {
                        v29 = 0;
                    }
                }
                sub_14464e250(a1, a1->f0x10_64, v29);
                v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                v31 = (struct s_140cacd20_37 *)v16->f0x780_64;
                if (v31 != NULL) {
                    v31->f0x20_f32 = v25;
                    v31->f0x24_f32 = v25;
                    v31->f0x28_f32 = v25;
                    v31->f0x34_f32 = v25;
                    v31->f0x3c_f32 = v25;
                    v31->f0x50_8 = v31->f0x50_8 | 7;
                    VCALL(v31, 20)(v31);
                    v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                    v32 = (struct s_140cacd20_37 *)v16->f0x780_64;
                    if (v32 != NULL) {
                        v32->f0x20_f32 = v25;
                        v32->f0x24_f32 = v25;
                        v32->f0x28_f32 = v25;
                        v32->f0x50_8 = v32->f0x50_8 | 1;
                        VCALL(v32, 20)(v32);
                        v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                        v33 = (struct s_140cacd20_37 *)v16->f0x780_64;
                        if (v33 != NULL) {
                            v33->f0x34_f32 = v25;
                            v33->f0x50_8 = v33->f0x50_8 | 2;
                            VCALL(v33, 20)(v33);
                            v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                            v34 = (struct s_140cacd20_37 *)v16->f0x780_64;
                            if (v34 != NULL) {
                                v34->f0x40_f32 = f32_min_x86(0.15f, v25);
                                VCALL(v34, 20)(v34);
                                v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                                v35 = (struct s_140cacd20_37 *)v16->f0x780_64;
                                if (v35 != NULL) {
                                    v35->f0x3c_f32 = f32_min_x86(v35->f0x3c_f32, v25);
                                    v35->f0x50_8 = v35->f0x50_8 | 4;
                                    VCALL(v35, 20)(v35);
                                    v16 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
                                }
                            }
                        }
                    }
                }
            L_b59:
                v36 = (struct s_140cacd20_35 *)a1->f0x5f0_64;
                if (v36 == NULL) {
                    v37 = 0;
                    v38 = 0.0f;
                } else {
                    v37 = v36->f0x60_32;
                    v38 = v36->f0x50_f32;
                }
                v27 = insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), v38)), 0, 32);
                sub_140c7d320(v16, v27);
                sub_140821290(a1->f0x7d0_64); return;
            }
            a1->f0xa98_8 = a1->f0xa98_8 | 4;
        }
    } else {
        v39 = (struct s_140cacd20_33 *)a1->f0x7d0_64;
        VCALL(v39, 5)(v39, 0);
        sub_141a90d70(a1->f0x7d0_64, 0);
        if ((*(uint8_t *)(a1->f0x128_64 + 179) & 0x40) != 0) {
            v40 = (struct s_1437b1ec0_1 *)sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
            sub_1437b1ec0(v1, v40);
        }
        a1->f0xa98_8 = a1->f0xa98_8 | 2;
        v41 = (struct s_140cacd20_35 *)a1->f0x5f0_64;
        if (v41 != NULL) {
            v41->f0x3e_8 = v41->f0x3e_8 | 0x40;
        }
    }
    return;
}
