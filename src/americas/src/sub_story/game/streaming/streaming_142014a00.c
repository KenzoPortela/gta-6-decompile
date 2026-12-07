#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/text/text_1418914d0.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed900.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_142014a00(struct s_142014a00_0 *a1, struct s_142014a00_1 *a2, struct s_142014a00_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v27;
    struct s_142014a00_32 *v3;
    int32_t v4, v7, v18, v20, v29, v30, v31, v36, v40;
    uint32_t v5, v9, v11, v13, v14, v33, v38;
    struct s_142014a00_40 *v6;
    struct s_142014a00_41 *v8;
    struct s_142014a00_42 *v10;
    struct s_142014a00_43 *v12;
    uint64_t v15, v25, v32, v34, v37, v39;
    struct s_142014a00_33 *v16;
    struct s_142014a00_34 *v17;
    struct s_142014a00_35 *v19;
    struct s_142014a00_36 *v21;
    float v22;
    struct s_141a1fce0_0 *v23;
    void *v24;
    struct s_142014a00_39 *v26, *v28;
    struct s_142014a00_38 *v35;

    v1 = a6;
    v2 = a5;
    if (a2 != NULL) {
        if (v2 != 0) {
            v3 = (struct s_142014a00_32 *)sub_144fa4a90(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = v3->f0x34_32;
                v5 = v3->f0x3c_32;
                if (v4 < 1) {
                    if (v5 == 0) goto L_142014b99;
                } else if ((uint32_t)v4 != v5) {
                    if ((uint8_t)sub_140d155e0(v3->f0x18_64) != 0) {
                        v6 = (struct s_142014a00_40 *)sub_144eaa5a0(a2->f0x9c_32);
                        if (v6 == NULL) {
                            v7 = v4;
                            goto L_b20;
                        }
                        v8 = (struct s_142014a00_41 *)v6->f0x28_64;
                        if (v8 == NULL) {
                            v9 = 0;
                        } else {
                            v10 = (struct s_142014a00_42 *)v8->f0x28_64;
                            if (v10 == NULL) {
                                v9 = 0;
                            } else {
                                v11 = v6->f0x11a0_32;
                                v12 = (struct s_142014a00_43 *)v10->f0xe8_64;
                                if (v12 == NULL || v12->f0x8_16 == 0) {
                                    v13 = 0;
                                } else {
                                    v13 = *(uint32_u *)(v12->f0x0_64 + 12);
                                }
                                v9 = v13 * v11;
                            }
                        }
                        v7 = v9 - v3->f0x3c_32;
                        goto L_b20;
                    }
                    if (v1 == 0 || (v3->f0x2a_8 & 0x20) == 0) {
                        v7 = v4;
                        goto L_b20;
                    }
                    v14 = v3->f0x38_32;
                    if (v14 == 0) {
                        v7 = v4;
                        goto L_b20;
                    }
                    if (a3 == NULL) {
                        v15 = 0;
                    } else {
                        v15 = sub_1450ab0d0(a3->f0x9c_32);
                    }
                    v16 = (struct s_142014a00_33 *)sub_144eaa5a0(a2->f0x9c_32);
                    if (v15 == 0 || v16 == NULL) {
                        v7 = v4;
                        goto L_b20;
                    }
                    v17 = (struct s_142014a00_34 *)v16->f0x28_64;
                    if (v17 == NULL) {
                        v18 = 0;
                    } else {
                        v19 = (struct s_142014a00_35 *)v17->f0x28_64;
                        if (v19 == NULL) {
                            v18 = 0;
                        } else {
                            v20 = v16->f0x11a0_32;
                            v21 = (struct s_142014a00_36 *)v19->f0xe8_64;
                            if (v21 == NULL) {
                                v22 = 0.0f;
                            } else if (v21->f0x8_16 == 0) {
                                v22 = 0.0f;
                            } else {
                                v22 = *(float_u *)(v21->f0x0_64 + 8);
                            }
                            v18 = f32_to_i32_trunc(v22 * (float)v20);
                        }
                    }
                    v7 = (int32_t)((uint32_t)sub_140d15860(v15 + 400, v14) + v4) < v18 ? v18 : v4;
                    goto L_b20;
                }
                v7 = 0;
                goto L_b20;
            }
        }
    }
L_142014b99:
    v23 = *(ptr_u *)&g_14a922f80;
    if (v23 == NULL) {
        v24 = (void *)a1 + 8;
        v25 = a1->f0xc_32;
    } else {
        v26 = (struct s_142014a00_39 *)sub_141a1fce0(v23, a4);
        if (v26 == NULL) {
            v24 = (void *)a1 + 8;
            v25 = a1->f0xc_32;
        } else {
            v27 = v26->f0x19_8;
            v28 = v27 != 0 ? v26 : NULL;
            if (v27 == 1 && (int32_t)a1->f0x8_32 <= -1) {
                v29 = (uint32_t)sub_1432ed900(v28->f0x20_32, a3);
                v30 = a1->f0xc_32;
                if (v30 < 0) {
                    v7 = v29;
                    goto L_b20;
                }
                v7 = v30 > v29 ? v30 : v29;
                goto L_b20;
            }
            v31 = a1->f0xc_32;
            if ((v27 & (v31 < 0)) != 1) {
                v24 = (void *)a1 + 8;
                v25 = (uint32_t)v31;
            } else {
                v25 = sub_1432ed900(v28->f0x20_32, a3);
                v24 = (void *)a1 + 8;
            }
        }
    }
    v32 = *(uint64_u *)&g_146df5b88;
    v33 = *(uint32_u *)v24;
    v34 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
    *(uint64_u *)&g_146df5b88 = v34;
    v7 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v25 - v33 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fff)) + v33;
L_b20:
    v35 = *(ptr_u *)&g_14aad4508;
    v36 = f32_to_i32_trunc((float)v7 * v35->f0xfc_f32 * v35->f0x100_f32);
    if ((int32_t)a1->f0x10_32 > -1 && a3 != NULL) {
        v37 = sub_1450ab0d0(a3->f0x9c_32);
        if (v37 == 0) {
            v38 = v36;
        } else {
            v39 = sub_140d15860(v37 + 400, a4);
            v40 = a1->f0x10_32 - (uint32_t)v39;
            v38 = v36 < v40 ? v36 : v40;
        }
    } else {
        v38 = v36;
    }
    return v38;
}
