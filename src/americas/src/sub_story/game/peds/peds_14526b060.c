#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526b060.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/peds/peds_140435bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_14526b3f0.h"
#include "americas/src/sub_story/game/peds/peds_14526b400.h"
#include "americas/src/sub_story/game/peds/peds_14526b440.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"

int8_t sub_14526b060(void *a1, struct s_14526b060_1 *a2, struct s_140435bf0_0 *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v10, *v27, *v36;
    struct s_14526b060_32 *v2, *v12, *v31, *v33;
    uint64_t v3, v6, v7, v28, v32, v37;
    uint32_t v5, v9, v11, v14, v16, v20, v29, v35;
    int8_t v8;
    struct s_14526b060_33 *v13, *v30;
    struct s_14526b400_1 *v15;
    uint8_t v17, v34;
    struct s_14526b060_34 *v18;
    struct s_14526b060_35 *v19;
    struct s_144f589c0_1 *v21;
    struct s_14526b060_36 *v22;
    int32_t v23, v26;
    struct s_14526b060_37 *v24;
    struct s_14526b060_38 *v25;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a6;
    v2 = (struct s_14526b060_32 *)a5;
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    if ((int32_t)((uint32_t)sub_144eb6c10(a2) - 1) <= a4) {
        return 0;
    }
    v3 = a4;
    *(ptr_u *)local_78 = a1;
    v4 = (void *)a2 + (v3 << 3);
    v5 = *(uint32_u *)(v4 - 8);
    v6 = v3 - 1;
    v7 = v3 + 1;
    local_60 = v6;
    if ((uint16_t)v5 == 0xffff) {
        v8 = 0;
    } else {
        v8 = *(uint8_t *)((void *)a2 + (v6 << 3) + 6);
    }
    v9 = *(uint32_u *)(v4 + 8);
    local_6c = v5;
    v2->f0x0_64 = sub_1453bc1e0(a3, v5, (uint32_t)v8);
    v10 = (void *)a2 + (v7 << 3);
    if (*(uint16_u *)v10 == 0xffff) {
        v11 = 0;
    } else {
        v11 = *(int8_t *)(v10 + 6);
    }
    local_58 = v7;
    local_70 = v9;
    v12 = (struct s_14526b060_32 *)sub_14526b440(a3, v9, v11);
    *(ptr_u *)v1 = v12;
    local_68 = (uint64_t)a3;
    v13 = (struct s_14526b060_33 *)v2->f0x0_64;
    if (v12 != NULL && v13 != NULL) {
        v14 = v13->f0xc_32;
        v15 = (struct s_14526b400_1 *)v13->f0x10_64;
        v16 = v12->f0x0_32;
        v17 = v12->f0x20_8;
        if (sub_14526b3f0(v14, v15, v16, v17, 1) == 0) {
            v18 = *(ptr_u *)local_78;
            v19 = (struct s_14526b060_35 *)sub_144f589a0(v18->f0x130_32, v18->f0x180_64);
            if (v19 != NULL && v19->f0x30_32 == 4) {
                v20 = v19->f0x18_32;
                v21 = (struct s_144f589c0_1 *)v19->f0x20_64;
                *(ptr_u *)local_78 = v19;
                local_4c = v20;
                local_48 = (uint64_t)v21;
                v22 = (struct s_14526b060_36 *)sub_144f589c0(v20, v21);
                if (v22 == NULL) {
                    v23 = 0;
                    v24 = *(ptr_u *)local_78;
                } else {
                    v24 = *(ptr_u *)local_78;
                    v23 = (int16_t)v22->f0x6_16 + v24->f0x38_32;
                }
                if (v23 >= a4) {
                    v25 = (struct s_14526b060_38 *)sub_144f589c0(v20, v21);
                    if (v25 == NULL) {
                        v26 = 0;
                    } else {
                        v26 = (int16_t)v25->f0x6_16 + v24->f0x38_32;
                    }
                    if (v26 <= (int32_t)v7) {
                        v27 = (void *)a2 + (v6 << 3);
                        if (*(uint16_u *)v27 == 0xffff) {
                            v28 = 0;
                        } else {
                            v28 = (uint32_t)*(int8_t *)(v27 + 6);
                        }
                        v29 = v24->f0x120_32;
                        *(uint32_u *)local_78 = v29;
                        v30 = (struct s_14526b060_33 *)sub_1453bc1e0(a3, v5, (uint32_t)(v28 + ((uint64_t)(v29 == 32) << 1) - 1));
                        if (v30 != NULL) {
                            if (sub_14526b3f0(v30->f0xc_32, v30->f0x10_64, v16, v17, 0) != 0) {
                                v2->f0x0_64 = (uint64_t)v30;
                                v31 = *(ptr_u *)v1;
                                v12 = v2;
                                goto L_b37;
                            }
                        }
                        if (*(uint16_u *)v10 == 0xffff) {
                            v32 = 0;
                        } else {
                            v32 = (uint32_t)*(int8_t *)(v10 + 6);
                        }
                        v31 = (struct s_14526b060_32 *)sub_14526b440(a3, v9, (uint32_t)(v32 + ((uint64_t)(*(uint32_u *)local_78 != 32) << 1) - 1));
                        if (v31 != NULL) {
                            if (sub_14526b3f0(v14, v15, v31->f0x0_32, v31->f0x20_8, 0) == 0) goto L_b10;
                            *(ptr_u *)v1 = v31;
                            v13 = (struct s_14526b060_33 *)v2->f0x0_64;
                            v12 = v2;
                            goto L_b36;
                        }
                    }
                }
            }
        }
        goto L_b10;
    }
    v31 = v12;
L_b36:
    if (v13 == NULL) {
        v33 = v12;
        v34 = 0;
        v12 = v31;
        return (v12 != NULL) & v34;
    }
    v30 = v13;
L_b37:
    if (v31 == NULL) {
        v33 = v12;
        v34 = 1;
        v12 = NULL;
        return (v12 != NULL) & v34;
    }
    v13 = v30;
    v12 = v31;
L_b10:
    v33 = (struct s_14526b060_32 *)sub_14526b3f0(v13->f0xc_32, v13->f0x10_64, v12->f0x0_32, v12->f0x20_8, 1);
    if (v33 != NULL) {
        v34 = 1;
        return (v12 != NULL) & v34;
    }
    if (*(uint16_u *)v10 == 0xffff) {
        v35 = 0;
    } else {
        v35 = *(int8_t *)(v10 + 6);
    }
    v36 = (void *)a2 + (v6 << 3);
    if (*(uint16_u *)v36 == 0xffff) {
        v37 = 0;
    } else {
        v37 = (uint32_t)*(int8_t *)(v36 + 6);
    }
    ((int8_t (*)(FD_ANYARGS))sub_140435bf0)(a3, v5, v9, v37, v35, v2, v1,   &v33);
    v12 = *(ptr_u *)v1;
    v34 = v2->f0x0_64 != 0;
    return (v12 != NULL) & v34;
}
