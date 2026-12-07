#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422e5560.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/control/control_141975a30.h"
#include "americas/src/sub_story/game/control/control_14224c010.h"

uint64_t class_1461ae860::vf6(uint64_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint64_t v1, v7, v16, v33;
    uint32_t v2, v5, v8, v9, v10, v11, v17, v22;
    int32_t v3, v6;
    bool v4;
    float v12, v13, v14, v15, v18, v19, v20;
    struct s_1422e5560_32 *v21;
    void *v23, *v24, *v26, *v27, *v28, *v29, *v30;
    uint8_t v25, v31, v32;
    uint32_t local_78;
    uint32_t local_70;
    uint8_t local_50;
    uint8_t local_40[6];
    uint8_t local_38[6];

    if ((int32_t)a2 < 0) {
        v1 = 0;
    } else {
        v2 = this->f0x34_32;
        v3 = this->f0x30_32;
        v4 = v2 == 0;
        v5 = v4 ? (uint32_t)0xea60 : 1;
        v6 = v2 != 0 ? (uint32_t)0 : 1000;
        if (((uint8_t)v3 & 1) == 0) {
            v7 = 0;
        } else {
            v8 = v4 ? (uint32_t)0x36ee80 : 60;
            v9 = (uint32_t)a2 % v8;
            v7 = (uint32_t)a2 / v8;
            a2 = v9;
        }
        v10 = (uint32_t)a2 / v5;
        v11 = (uint32_t)a2 % v5;
        if (((uint8_t)v3 & 4) != 0) {
            v12 = (float)(int32_t)v11 / (float)v6;
            if (((uint8_t)v3 & 2) == 0) {
                v12 = v12 + 0.5f;
            }
            if (((uint8_t)v3 & 8) != 0) {
                v13 = (float)(int32_t)(int16_t)(v11 - (((v11 >> 3) * 8389) >> 20) * 1000);
                if (this->f0x38_8 != 0) {
                    v14 = 1.0f;
                } else {
                    v14 = 10.0f;
                }
                v15 = v13 / v14;
                v16 = ((v11 >> 3) * 8389) >> 20;
                v17 = f32_to_i32_trunc(f32_round_floor(v15));
            } else {
                v16 = f32_to_i32_trunc(f32_round_floor(v12));
                v17 = 0;
            }
        } else if (((uint8_t)v3 & 8) == 0) {
            v16 = 0;
            v17 = 0;
        } else {
            v18 = (float)(int32_t)(int16_t)(v11 - (((v11 >> 3) * 8389) >> 20) * 1000);
            if (this->f0x38_8 != 0) {
                v19 = 1.0f;
            } else {
                v19 = 10.0f;
            }
            v20 = v18 / v19 + 0.5f;
            v16 = ((v11 >> 3) * 8389) >> 20;
            v17 = f32_to_i32_trunc(f32_round_floor(v20));
        }
        local_50 = 0;
        v21 = (struct s_1422e5560_32 *)a6;
        v22 = (rbx & 0xffffffffffffff00) | a5;
        if (this->f0x39_8 != 1) {
            if (v3 > 13) {
                if (v3 == 14) {
                    v23 = (void *)"%d:%02d.%02d";
                    v24 = (void *)"%d:%02d.%03d";
                    v25 = this->f0x38_8;
                    local_78 = v17;
                    v26 = v25 != 0 ? v24 : v23;
                    v7 = v10;
                    goto L_b44;
                }
                if (v3 == 15) {
                    v27 = (void *)"%d:%02d:%02d.%02d";
                    v28 = (void *)"%d:%02d:%02d:%03d";
                    goto L_b34;
                }
            } else {
                if (v3 == 3) {
                    v26 = (void *)"%d:%02d";
                    v16 = v10;
                    goto L_b44;
                }
                if (v3 == 7) {
                    local_78 = v16;
                    v26 = (void *)"%d:%02d:%02d";
                    v16 = v10;
                    goto L_b44;
                }
            }
            v26 = (void *)"%d:%02d";
            v7 = v10;
            goto L_b44;
        }
        if (v3 > 13) {
            if (v3 == 14) {
                v29 = (void *)"%02d:%02d.%02d";
                v30 = (void *)"%02d:%02d.%03d";
                v31 = this->f0x38_8;
                local_78 = v17;
                v26 = v31 != 0 ? v30 : v29;
                v7 = v10;
                goto L_b44;
            }
            if (v3 == 15) {
                v27 = (void *)"%02d:%02d:%02d.%02d";
                v28 = (void *)"%02d:%02d:%02d:%03d";
                goto L_b34;
            }
        } else {
            if (v3 == 3) {
                v26 = (void *)"%02d:%02d";
                v16 = v10;
                goto L_b44;
            }
            if (v3 == 7) {
                local_78 = v16;
                v26 = (void *)"%02d:%02d:%02d";
                v16 = v10;
                goto L_b44;
            }
        }
        v26 = (void *)"%02d:%02d";
        v7 = v10;
        goto L_b44;
    L_b34:
        v32 = this->f0x38_8;
        local_70 = v17;
        local_78 = v16;
        v26 = v32 != 0 ? v28 : v27;
        v16 = v10;
    L_b44:
        sub_14224c010(&local_50, v26, v7, v16);
        *(uint32_u *)local_38 = 0;
        *(uint16_u *)&local_38[4] = 0xff01;
        v33 = (uint32_t)sub_14100beb0(&local_50);
        *(uint32_u *)local_40 = v21->f0x0_32;
        *(uint8_t *)&local_40[4] = v21->f0x4_8;
        *(uint8_t *)&local_40[5] = v21->f0x5_8;
        v1 = sub_140592930(a3, a4, v22, ((struct s_140063cc0_0 *)(local_40)), ((uint64_t)(&local_50)), v33, 11, ((uint64_t)(local_38)));
    }
    return v1;
}
