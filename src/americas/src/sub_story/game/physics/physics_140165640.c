#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140165640.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_14242de40.h"
#include "americas/src/sub_story/game/audio/audio_14242e160.h"
#include "americas/src/sub_story/game/audio/audio_14242e420.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dd3870.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450499f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145049a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void sub_140165640(struct s_144dd2b90_0 *a1, struct s_140165640_1 *a2, uint64_t a3)
{
    void *rsi;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v12, v13, v15, v23, v24, v25, v28, v29, v31, v32;
    uint32_t v6, v19, v20, v21, v33;
    void *v7, *v10, *v11, *v22, *v26, *v27, *v30, *v34;
    struct s_140165640_32 *v14, *v17;
    struct s_140165640_33 *v16;
    struct s_144dd3550_0 *v18;
    uint8_t local_1b5;
    uint8_t local_1b4[12];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint8_t local_194[28];
    uint8_t local_178[88];
    uint8_t local_118[88];
    uint8_t local_b8[48];

    v1 = a2->f0x56_16;
    *(uint64_u *)&local_194[20] = a3;
    v2 = sub_145021a50(v1);
    v3 = (uint32_t)v2;
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    sub_144dd2b90(a1, local_b8);
    v4 = *(uint32_u *)&local_b8[8];
    v5 = a2->f0xa8_64;
    v6 = *(uint32_u *)&local_b8[24];
    v7 = *(ptr_u *)local_b8;
    local_1b5 = v2;
    *(uint64_u *)&local_194[12] = v4;
    *(uint64_u *)&local_1b4[4] = v5;
    if (v6 != 0) {
        if (*(uint64_u *)&local_1b4[4] == 0) {
            return;
        }
        rsi = *(ptr_u *)&local_b8[16];
        v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
        v9 = 0;
        do {
            v10 = rsi + v9;
            if (*(uint8_t *)(v10 + 4) != 0) goto continue_b32;
            v11 = v10 + 8;
            *(uint32_u *)local_1b4 = *(uint32_u *)v11;
            if (*(uint32_u *)v10 == 0xf25c40a4) {
                if (a2->f0xa0_32 != 0) {
                    if (a2->f0xbc_32 != 0) {
                        v12 = sub_145021a50(a2->f0x56_16);
                        v13 = sub_145049a70((void *)a2 + 72, (uint32_t)v12, 0xffffffff);
                        if ((uint16_t)sub_14504a830((uint32_t)v13) == 7) {
                            v14 = (struct s_140165640_32 *)sub_14242de40(a2->f0xbc_32, a2->f0xa0_32);
                            v15 = sub_14242e160(a2->f0xbc_32, a2->f0xa0_32);
                            sub_14242e420(local_118, a2->f0xbc_32, a2->f0xa0_32);
                            if (v15 == 0) {
                                v16 = NULL;
                            } else if (*(uint32_u *)local_118 == 0) {
                                v16 = NULL;
                            } else {
                                v16 = (struct s_140165640_33 *)sub_145124a90(v14, v15, *(uint64_u *)local_118);
                            }
                            if (((v14 == NULL) | (v16 != NULL)) == 0) {
                                v17 = (struct s_140165640_32 *)sub_144e7de50(v14, 0xffffffff);
                                if (v17 == NULL) {
                                    v16 = NULL;
                                } else {
                                    if ((uint32_t)sub_144e66270(v17->f0xf0_32) == 0) {
                                        if (v17->f0x198_32 == 0) {
                                            v16 = NULL;
                                            v14 = v17;
                                            goto L_b17;
                                        }
                                        if ((uint32_t)sub_144e66270(v17->f0x19c_32) == 0) {
                                            v16 = NULL;
                                            v14 = v17;
                                            goto L_b17;
                                        }
                                        if ((uint32_t)sub_144e66270(v17->f0x1a0_32) == 0) {
                                            v16 = NULL;
                                            v14 = v17;
                                            goto L_b17;
                                        }
                                        v14 = (struct s_140165640_32 *)(uint64_t)v17->f0x1a0_32;
                                    } else {
                                        v14 = (struct s_140165640_32 *)(uint64_t)v17->f0xf0_32;
                                    }
                                    v18 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                    sub_144dd3330((uint32_t)(uint64_t)v14, local_178);
                                    v16 = (struct s_140165640_33 *)sub_144dd3550(v18, *(uint32_u *)local_178, 10);
                                }
                            }
                        L_b17:
                            if (v16 != NULL) {
                                v3 = ((uint64_t)v14 & 0xffffffffffffff00) | local_1b5;
                                *(uint32_u *)local_1b4 = v16->f0x170_32;
                                goto L_b30;
                            }
                            v3 = ((uint64_t)v14 & 0xffffffffffffff00) | local_1b5;
                        }
                    }
                }
            }
            v19 = *(uint32_u *)v11;
            v20 = a2->f0x48_32;
            *(uint32_u *)local_194 = v20;
            if (v20 == 2 || v20 == 1) {
                *(uint32_u *)&local_194[4] = a2->f0x4c_32;
            } else if (v20 == 0) {
                *(uint64_u *)&local_194[4] = a2->f0x4c_64;
            }
            if ((uint8_t)sub_1450499f0(*(uint64_u *)&local_1b4[4], *(uint32_u *)v10, (uint32_t)v3, local_194, local_1b4, v19) == 0) goto continue_b32;
        L_b30:
            v21 = *(uint32_u *)v10;
            if (v21 != 0x77930519) {
                v22 = *(ptr_u *)*(uint64_u *)&local_194[20];
                VCALL(v22, 3)(v22, v21, *(uint32_u *)local_1b4);
            }
        continue_b32:
            v9 = v9 + 12;
        } while (v8 != v9);
    }
    if (*(uint64_u *)&local_194[12] == 0 || *(uint64_u *)&local_1b4[4] == 0) {
        return;
    }
    v23 = *(uint64_u *)&local_194[12];
    v24 = (v23 << 3) + (v23 << 4);
    v25 = 0;
    for (;;) {
        v26 = v7 + v25;
        if (*(uint8_t *)(v26 + 10) != 0) goto continue_b47;
        v27 = v26 + 11;
        if (*(uint8_t *)v27 == 12) goto continue_b47;
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
        *(uint64_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[40] = 0x3f800000;
        *(uint128_t *)&local_118[48] = 0;
        *(uint128_u *)&local_118[72] = 0;
        sub_144dd3330(*(uint32_u *)v26, &local_198);
        v28 = (uint32_t)v3;
        v29 = sub_144dd2dc0(local_198, *(uint64_u *)&local_1b4[4], (uint32_t)v3);
        if (v29 != 0) {
            rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | *(uint8_t *)(v26 + 8));
            sub_144dd3330(*(uint32_u *)v26, &local_19c);
            ((uint64_t (*)(FD_ANYARGS))sub_144dd2ec0)(local_19c, v28, (uint32_t)(uint64_t)rsi, local_118, v29,   &v28);
            v3 = v29;
        }
        *(uint64_u *)local_178 = 0x3f800000;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)&local_178[40] = 0x3f800000;
        *(uint128_t *)&local_178[48] = 0;
        *(uint128_u *)&local_178[72] = 0;
        v30 = v26 + 4;
        sub_144dd3330(*(uint32_u *)v30, &local_1a0);
        v31 = sub_144dd2dc0(local_1a0, *(uint64_u *)&local_1b4[4], (uint32_t)v28);
        if (v31 != 0) {
            rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | *(uint8_t *)(v26 + 9));
            sub_144dd3330(*(uint32_u *)v30, &local_1a4);
            sub_144dd2ec0(local_1a4, (uint32_t)v28, (uint32_t)(uint64_t)rsi, local_178, v31);
            v3 = v31;
        }
        if (*(uint64_u *)&local_118[72] == 0) {
            v3 = (v3 & 0xffffffffffffff00) | local_1b5;
        } else {
            *(uint32_u *)local_1b4 = 0xbf800000;
            v32 = sub_144dd3870(local_118, local_178, *(uint8_t *)v27, *(uint8_t *)(v26 + 8), *(uint8_t *)(v26 + 9), local_1b4, *(uint8_t *)(v26 + 16) != 0, 0);
            v3 = (v3 & 0xffffffffffffff00) | local_1b5;
            if ((uint8_t)v32 == 0) goto continue_b47;
            v33 = *(uint32_u *)(v26 + 20);
            if (v33 != 0x77930519) {
                v34 = *(ptr_u *)*(uint64_u *)&local_194[20];
                VCALL(v34, 3)(v34, v33, *(float_u *)local_1b4 * *(float_u *)(v26 + 12));
            }
        }
    continue_b47:
        v25 = v25 + 24;
        if (v24 == v25) {
            return;
        }
    }
}
