#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448f6050.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146698670::vf9(struct s_1448f6050_1 *a2)
{
    uint64_t v1, v2, v8, v9, v11, v19, v20, v24, v29, v30, v36, v37, v51, v52, v54;
    struct s_1448f6050_35 *v3;
    struct s_144f62a80_2 *v4;
    void *v5, *v13, *v23, *v48, *v56, *v57;
    struct s_1448f6050_37 *v6, *v16, *v21, *v26, *v31, *v33, *v38, *v40, *v49, *v59;
    int32_t v7, v15, v25, v50;
    struct s_1448f6050_39 *v10;
    uint32_t v12, v14, v42, v43, v44, v55, v61, v62;
    struct s_1448f6050_40 *v17;
    struct s_1448f6050_38 *v18, *v28, *v35;
    struct s_1448f6050_41 *v22;
    struct s_1448f6050_42 *v27;
    struct s_1448f6050_43 *v32;
    struct s_1448f6050_44 *v34;
    struct s_1448f6050_45 *v39;
    uint8_t v41, v60;
    struct s_1448f6050_47 *v45;
    struct s_1448f6050_46 *v46;
    struct s_144f62a80_2 *v47;
    struct s_1448f6050_48 *v53;
    uint128_t v58;
    struct s_1448f6050_50 *v63;
    struct s_1448f6050_49 *v64;
    uint8_t local_3bd0[24];
    uint64_t local_3bb8;
    uint8_t local_3ba8[15168];

    __chkstk();
    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 > 11) {
        return v1;
    }
    v2 = (uint32_t)v1;
    v1 = *(int32_u *)(g_14676e87c + (v2 << 2)) + (uint64_t)g_14676e87c;
    switch (v2) {
    case 0:
        v1 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v1 != 0 && v1 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return v1;
        }
        v3 = (struct s_1448f6050_35 *)this->f0x20_64;
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v6 = (struct s_1448f6050_37 *)a2->f0x38_64;
        if (v6 == NULL) goto L_b80;
        for (;;) {
            v7 = a2->f0x8_32;
            if (lshr32(v6->f0x8c_32, (uint32_t)(v7 != 0)) & 1) {
                v8 = 0xffff000000000000;
            } else {
                v8 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v7 << 1) + 240) << 48;
            }
            v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 3) + 40))), *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v7 << 1) + 40));
            v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v12 = v10->f0x10_32;
                v11 = v12 + (v12 == 0);
            }
            sub_140193c00(((uint64_t)(local_3bd0)), ((struct s_140193c00_1 *)(&local_3bb8)), ((uint64_t)(uint16_t)v9 << 32) | (v11 | v8));
            v13 = *(ptr_u *)local_3bd0;
            v14 = this->f0x198_32;
            if (((uint32_t)((uint64_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 52))(v13, *(uint32_u *)&local_3bd0[8])   & 0x3f)) & v14) != 0) {
                a2->f0x10_32 = 0;
                v15 = a2->f0x14_32;
                if (v15 >= 1) {
                    v16 = (struct s_1448f6050_37 *)a2->f0x38_64;
                    v17 = (struct s_1448f6050_40 *)((void * (*)(FD_ANYARGS))sub_145165400)(1);
                    v18 = (struct s_1448f6050_38 *)(v16->f0x70_16 * v17->f0x14_32 + v17->f0x8_64);
                    a2->f0x40_64 = (uint64_t)v18;
                    v19 = 0;
                    do {
                        v20 = v19 + 1;
                        v18->f0x2c_f32 = f32_min_x86(v18->f0x2c_f32, v3->f0x100_f32);
                        a2->f0x10_32 = v20;
                        if (v20 < (uint64_t)v15) {
                            v21 = (struct s_1448f6050_37 *)a2->f0x38_64;
                            v22 = (struct s_1448f6050_41 *)sub_145165400();
                            v18 = (struct s_1448f6050_38 *)(*(uint16_u *)(((char *)((void *)v21)) + (v19 << 1) + 114) * v22->f0x14_32 + v22->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v18;
                        }
                        v19 = v20;
                    } while (v19 < (uint64_t)v15);
                }
            }
            v23 = *(ptr_u *)local_3bd0;
            v24 = VCALL(v23, 52)(v23, *(uint32_u *)&local_3bd0[8]);
            v25 = a2->f0x14_32;
            if (((uint64_t)0x480000 >> (v24 & 0x3f)) & 1) {
                a2->f0x10_32 = 0;
                if (v25 < 1) {
                    a2->f0x10_32 = 0;
                    goto L_b30;
                }
                v26 = (struct s_1448f6050_37 *)a2->f0x38_64;
                v27 = (struct s_1448f6050_42 *)((void * (*)(FD_ANYARGS))sub_145165400)(0);
                v28 = (struct s_1448f6050_38 *)(v26->f0x70_16 * v27->f0x14_32 + v27->f0x8_64);
                a2->f0x40_64 = (uint64_t)v28;
                v29 = 0;
                do {
                    v30 = v29 + 1;
                    v28->f0x2c_f32 = f32_min_x86(v28->f0x2c_f32, v3->f0x100_f32);
                    a2->f0x10_32 = v30;
                    if (v30 < (uint32_t)v25) {
                        v31 = (struct s_1448f6050_37 *)a2->f0x38_64;
                        v32 = (struct s_1448f6050_43 *)sub_145165400();
                        v28 = (struct s_1448f6050_38 *)(*(uint16_u *)(((char *)((void *)v31)) + (v29 << 1) + 114) * v32->f0x14_32 + v32->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v28;
                    }
                    v29 = v30;
                } while (v29 < (uint32_t)v25);
            }
            a2->f0x10_32 = 0;
            if (v25 >= 1) {
                v33 = (struct s_1448f6050_37 *)a2->f0x38_64;
                v34 = (struct s_1448f6050_44 *)sub_145165400();
                v35 = (struct s_1448f6050_38 *)(v33->f0x70_16 * v34->f0x14_32 + v34->f0x8_64);
                a2->f0x40_64 = (uint64_t)v35;
                v36 = 0;
                do {
                    v37 = v36 + 1;
                    v35->f0x2c_f32 = f32_max_x86(this->f0x14c_f32, v35->f0x2c_f32);
                    a2->f0x10_32 = v37;
                    if (v37 < (uint32_t)v25) {
                        v38 = (struct s_1448f6050_37 *)a2->f0x38_64;
                        v39 = (struct s_1448f6050_45 *)sub_145165400();
                        v35 = (struct s_1448f6050_38 *)(*(uint16_u *)(((char *)((void *)v38)) + (v36 << 1) + 114) * v39->f0x14_32 + v39->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v35;
                    }
                    v36 = v37;
                } while (v36 < (uint32_t)v25);
            }
        L_b30:
            v40 = (struct s_1448f6050_37 *)a2->f0x38_64;
            if (v40 == NULL) goto L_b80;
            v6 = (struct s_1448f6050_37 *)v40->f0x20_64;
            a2->f0x38_64 = (uint64_t)v6;
            if (v6 == NULL) goto L_b80;
            a2->f0x10_32 = 0;
            v41 = v6->f0x8b_8;
            a2->f0x14_32 = v41;
            if (v41 == 0) {
                v42 = 1;
                for (;;) {
                    v43 = v6->f0x8b_8;
                    if (v42 < v43) break;
                    v6 = (struct s_1448f6050_37 *)v6->f0x20_64;
                    if (v6 == NULL || a2->f0x18_8 == 0) goto continue_b42;
                    while (v6->f0x8b_8 == 0 || v6->f0x4c_8 == 1) {
                        v6 = (struct s_1448f6050_37 *)v6->f0x20_64;
                        if (v6 == NULL) {
                            v44 = v41;
                            goto break_b79;
                        }
                    }
                continue_b42:
                    if (v6 == NULL) {
                        v44 = v41;
                        goto break_b79;
                    }
                    v42 = 0;
                }
                a2->f0x10_32 = v42;
                v45 = (struct s_1448f6050_47 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)v42 << 1) + 112) * v45->f0x14_32 + v45->f0x8_64;
                a2->f0x14_32 = v43;
                a2->f0x38_64 = (uint64_t)v6;
            } else {
                v46 = (struct s_1448f6050_46 *)sub_145165400();
                a2->f0x40_64 = v6->f0x70_16 * v46->f0x14_32 + v46->f0x8_64;
            }
        }
        break;
    case 1:
        if (this->f0x60_8 == 0) {
            return v1;
        }
        this->f0x61_8 = 0;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
        return v1;
    case 2: case 3:
        this->f0x61_8 = 2;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
        return v1;
    case 4: case 5: case 6: case 7: case 8: case 9: case 10:
        return v1;
    case 11:
        v1 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v1 != 0 && v1 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return v1;
        }
        v47 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v48 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v48)) + ((uint64_t)*(uint8_t *)(((char *)(v48)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v47);
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v49 = (struct s_1448f6050_37 *)a2->f0x38_64;
        if (v49 == NULL) goto L_b80;
        for (;;) {
            v50 = a2->f0x8_32;
            if (lshr32(v49->f0x8c_32, (uint32_t)(v50 != 0)) & 1) {
                v51 = 0xffff000000000000;
            } else {
                v51 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v50 << 1) + 240) << 48;
            }
            v52 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v50 << 3) + 40))), *(uint16_u *)(((char *)((void *)v49)) + ((uint64_t)(uint32_t)v50 << 1) + 40));
            v53 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v53 == NULL) {
                v54 = 0;
            } else {
                v55 = v53->f0x10_32;
                v54 = v55 + (v55 == 0);
            }
            sub_140cf2ee0(((uint64_t)(local_3bd0)), ((struct s_140193c00_1 *)(&local_3bb8)), ((uint64_t)(uint16_t)v52 << 32) | (v54 | v51));
            v56 = *(ptr_u *)local_3bd0;
            if (((uint64_t)0x480000 >> (VCALL(v56, 52)(v56, *(uint32_u *)&local_3bd0[8])   & 0x3f)) & 1) {
                this->f0x150_8 = this->f0x150_8 | 8;
            }
            v57 = *(ptr_u *)local_3bd0;
            if (!(((uint64_t)0x4448 >> (VCALL(v57, 52)(v57, *(uint32_u *)&local_3bd0[8])   & 0x3f)) & 1)) {
                v58 = *(uint128_t *)(a2->f0x40_64 + 64);
                if (a2->f0x8_32 != 0) {
                    v58 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2)) > 0.5f) {
                    this->f0x150_8 = this->f0x150_8 | 4;
                    this->f0x144_32 = 0;
                }
            }
            v59 = (struct s_1448f6050_37 *)a2->f0x38_64;
            if (v59 == NULL) goto L_b80;
            v49 = (struct s_1448f6050_37 *)v59->f0x20_64;
            a2->f0x38_64 = (uint64_t)v49;
            if (v49 == NULL) goto L_b80;
            a2->f0x10_32 = 0;
            v60 = v49->f0x8b_8;
            a2->f0x14_32 = v60;
            if (v60 == 0) {
                v61 = 1;
                for (;;) {
                    v62 = v49->f0x8b_8;
                    if (v61 < v62) break;
                    v49 = (struct s_1448f6050_37 *)v49->f0x20_64;
                    if (v49 == NULL || a2->f0x18_8 == 0) goto continue_b73;
                    while (v49->f0x8b_8 == 0 || v49->f0x4c_8 == 1) {
                        v49 = (struct s_1448f6050_37 *)v49->f0x20_64;
                        if (v49 == NULL) {
                            v44 = v60;
                            goto break_b79;
                        }
                    }
                continue_b73:
                    if (v49 == NULL) {
                        v44 = v60;
                        goto break_b79;
                    }
                    v61 = 0;
                }
                a2->f0x10_32 = v61;
                *(uint64_u *)&local_3bd0[16] = v61;
                v63 = (struct s_1448f6050_50 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v49)) + (*(uint64_u *)&local_3bd0[16] << 1) + 112) * v63->f0x14_32 + v63->f0x8_64;
                a2->f0x14_32 = v62;
                a2->f0x38_64 = (uint64_t)v49;
            } else {
                v64 = (struct s_1448f6050_49 *)sub_145165400();
                a2->f0x40_64 = v49->f0x70_16 * v64->f0x14_32 + v64->f0x8_64;
            }
        }
        break;
    default:
        __unreachable();
    }
break_b79:
    a2->f0x10_32 = v44;
    a2->f0x38_64 = 0;
L_b80:
    local_3bb8 = (uint64_t)&g_146696f80;
    v1 = sub_144e2aa90(local_3ba8);
    return v1;
}
