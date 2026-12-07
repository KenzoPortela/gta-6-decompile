#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449300b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/network/network_141645b30.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14669b980::vf9(struct s_1449300b0_1 *a2)
{
    uint64_t v1, v6, v7, v9, v16, v17, v31, v32, v34, v37, v41;
    struct s_144f62a80_2 *v2;
    void *v3, *v11, *v28, *v36, *v38, *v40, *v42;
    struct s_1449300b0_36 *v4, *v13, *v18, *v20, *v29, *v43;
    int32_t v5, v12, v30;
    struct s_1449300b0_43 *v8;
    uint32_t v10, v22, v23, v24, v35, v45, v46;
    struct s_1449300b0_44 *v14;
    struct s_1449300b0_37 *v15;
    struct s_1449300b0_45 *v19;
    uint8_t v21, v39, v44;
    struct s_1449300b0_47 *v25;
    struct s_1449300b0_46 *v26;
    struct s_144f62a80_2 *v27;
    struct s_1449300b0_38 *v33;
    struct s_1449300b0_42 *v47;
    struct s_1449300b0_41 *v48;
    uint8_t local_3bb0[24];
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)(v1 - 2) < 2) {
        this->f0x61_8 = 2;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
    } else {
        if ((uint32_t)v1 == 0) {
            if (this->f0x60_8 == 0) {
                return v1;
            }
            v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v4 = (struct s_1449300b0_36 *)a2->f0x38_64;
            if (v4 == NULL) goto L_b64;
            for (;;) {
                v5 = a2->f0x8_32;
                if (lshr32(v4->f0x8c_32, (uint32_t)(v5 != 0)) & 1) {
                    v6 = 0xffff000000000000;
                } else {
                    v6 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v5 << 1) + 240) << 48;
                }
                v7 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v5 << 3) + 40))), *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v5 << 1) + 40));
                v8 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v10 = v8->f0x10_32;
                    v9 = v10 + (v10 == 0);
                }
                sub_140193c00(((uint64_t)(local_3bb0)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v7 << 32) | (v9 | v6));
                v11 = *(ptr_u *)local_3bb0;
                if (((uint64_t)0x7f80 >> (VCALL(v11, 52)(v11, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1) {
                    a2->f0x10_32 = 0;
                    v12 = a2->f0x14_32;
                    if (v12 >= 1) {
                        v13 = (struct s_1449300b0_36 *)a2->f0x38_64;
                        v14 = (struct s_1449300b0_44 *)((void * (*)(FD_ANYARGS))sub_145165400)(128);
                        v15 = (struct s_1449300b0_37 *)(v13->f0x70_16 * v14->f0x14_32 + v14->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v15;
                        v16 = 0;
                        do {
                            v17 = v16 + 1;
                            v15->f0x2c_32 = 0x3e4ccccd;
                            a2->f0x10_32 = v17;
                            if (v17 < (uint64_t)v12) {
                                v18 = (struct s_1449300b0_36 *)a2->f0x38_64;
                                v19 = (struct s_1449300b0_45 *)sub_145165400();
                                v15 = (struct s_1449300b0_37 *)(*(uint16_u *)(((char *)((void *)v18)) + (v16 << 1) + 114) * v19->f0x14_32 + v19->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v15;
                            }
                            v16 = v17;
                        } while (v16 < (uint64_t)v12);
                    }
                }
                v20 = (struct s_1449300b0_36 *)a2->f0x38_64;
                if (v20 == NULL) goto L_b64;
                v4 = (struct s_1449300b0_36 *)v20->f0x20_64;
                a2->f0x38_64 = (uint64_t)v4;
                if (v4 == NULL) goto L_b64;
                a2->f0x10_32 = 0;
                v21 = v4->f0x8b_8;
                a2->f0x14_32 = v21;
                if (v21 == 0) {
                    v22 = 1;
                    for (;;) {
                        v23 = v4->f0x8b_8;
                        if (v22 < v23) break;
                        v4 = (struct s_1449300b0_36 *)v4->f0x20_64;
                        if (v4 == NULL || a2->f0x18_8 == 0) goto continue_b60;
                        while (v4->f0x8b_8 == 0 || v4->f0x4c_8 == 1) {
                            v4 = (struct s_1449300b0_36 *)v4->f0x20_64;
                            if (v4 == NULL) {
                                v24 = v21;
                                goto break_b63;
                            }
                        }
                    continue_b60:
                        if (v4 == NULL) {
                            v24 = v21;
                            goto break_b63;
                        }
                        v22 = 0;
                    }
                    a2->f0x10_32 = v22;
                    v25 = (struct s_1449300b0_47 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)v22 << 1) + 112) * v25->f0x14_32 + v25->f0x8_64;
                    a2->f0x14_32 = v23;
                    a2->f0x38_64 = (uint64_t)v4;
                } else {
                    v26 = (struct s_1449300b0_46 *)sub_145165400();
                    a2->f0x40_64 = v4->f0x70_16 * v26->f0x14_32 + v26->f0x8_64;
                }
            }
        } else {
            if ((uint32_t)v1 != 11) {
                return v1;
            }
            if (this->f0x60_8 != 0) {
                return v1;
            }
            v1 = *(uint64_u *)(a2->f0x28_64 + 32);
            if (v1 != 0 && v1 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                return v1;
            }
            v27 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v28 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)*(uint8_t *)(((char *)(v28)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v27);
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v29 = (struct s_1449300b0_36 *)a2->f0x38_64;
            if (v29 == NULL) goto L_b64;
            for (;;) {
                v30 = a2->f0x8_32;
                if (lshr32(v29->f0x8c_32, (uint32_t)(v30 != 0)) & 1) {
                    v31 = 0xffff000000000000;
                } else {
                    v31 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v30 << 1) + 240) << 48;
                }
                v32 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v30 << 3) + 40))), *(uint16_u *)(((char *)((void *)v29)) + ((uint64_t)(uint32_t)v30 << 1) + 40));
                v33 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v33 == NULL) {
                    v34 = 0;
                } else {
                    v35 = v33->f0x10_32;
                    v34 = v35 + (v35 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3bb0)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v32 << 32) | (v34 | v31));
                v36 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                v37 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint8_t *)(((char *)(v36)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
                if (v37 != 0) {
                    v38 = *(ptr_u *)local_3bb0;
                    if (((uint64_t)0x4fff81 >> (VCALL(v38, 52)(v38, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1) {
                        v39 = 1;
                        goto L_b18;
                    }
                }
                v40 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                v41 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint8_t *)(((char *)(v40)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 2);
                if (v41 == 0) {
                    v39 = 0;
                } else {
                    v42 = *(ptr_u *)local_3bb0;
                    v39 = ((uint64_t)0x7f8000 >> (VCALL(v42, 52)(v42, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1;
                }
            L_b18:
                this->f0xa8_8 = this->f0xa8_8 | v39;
                v43 = (struct s_1449300b0_36 *)a2->f0x38_64;
                if (v43 == NULL) goto L_b64;
                v29 = (struct s_1449300b0_36 *)v43->f0x20_64;
                a2->f0x38_64 = (uint64_t)v29;
                if (v29 == NULL) goto L_b64;
                a2->f0x10_32 = 0;
                v44 = v29->f0x8b_8;
                a2->f0x14_32 = v44;
                if (v44 == 0) {
                    v45 = 1;
                    for (;;) {
                        v46 = v29->f0x8b_8;
                        if (v45 < v46) break;
                        v29 = (struct s_1449300b0_36 *)v29->f0x20_64;
                        if (v29 == NULL || a2->f0x18_8 == 0) goto continue_b30;
                        while (v29->f0x8b_8 == 0 || v29->f0x4c_8 == 1) {
                            v29 = (struct s_1449300b0_36 *)v29->f0x20_64;
                            if (v29 == NULL) {
                                v24 = v44;
                                goto break_b63;
                            }
                        }
                    continue_b30:
                        if (v29 == NULL) {
                            v24 = v44;
                            goto break_b63;
                        }
                        v45 = 0;
                    }
                    a2->f0x10_32 = v45;
                    *(uint64_u *)&local_3bb0[16] = v45;
                    v47 = (struct s_1449300b0_42 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v29)) + (*(uint64_u *)&local_3bb0[16] << 1) + 112) * v47->f0x14_32 + v47->f0x8_64;
                    a2->f0x14_32 = v46;
                    a2->f0x38_64 = (uint64_t)v29;
                } else {
                    v48 = (struct s_1449300b0_41 *)sub_145165400();
                    a2->f0x40_64 = v29->f0x70_16 * v48->f0x14_32 + v48->f0x8_64;
                }
            }
        }
    break_b63:
        a2->f0x10_32 = v24;
        a2->f0x38_64 = 0;
    L_b64:
        local_3b98 = (uint64_t)&g_146696f80;
        v1 = sub_144e2aa90(local_3b88);
    }
    return v1;
}
