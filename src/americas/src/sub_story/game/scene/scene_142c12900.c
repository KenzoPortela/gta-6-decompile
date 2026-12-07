#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c12900.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/task/ai_140999dc0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/audio/audio_141a11e30.h"
#include "americas/src/sub_story/game/physics/physics_142125850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_145447430.h"

void sub_142c12900(struct s_142c12900_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v13, v18;
    struct s_142c12900_32 *v2;
    struct s_140999dc0_0 *v4;
    uint64_t v7, v9, v15, v16, v19, v21, v22;
    void *v10, *v11, *v14;
    struct s_142c12900_33 *v12;
    struct s_142c12900_34 *v17;
    struct s_142c12900_35 *v20;
    uint8_t local_360[16];
    uint8_t local_350[256];
    uint8_t local_250[16];
    uint8_t local_240[512];

    v1 = a1->f0x48_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7ee48;
    v3 = a1->f0x4c_32;
    v4 = (struct s_140999dc0_0 *)sub_144f37d70(v2->f0x0_32, v2->f0x8_64, v1, v3);
    if (v4 == NULL) {
        v5 = v1;
        v6 = v3;
        v7 = v3;
    } else {
        *(ptr_u *)&local_360[8] = local_350;
        *(uint64_u *)local_360 = 32;
        sub_145447430(v4, local_360);
        v8 = *(uint32_u *)&local_360[4];
        *(ptr_u *)&local_250[8] = local_240;
        *(uint64_u *)local_250 = 128;
        if (v8 == 0) {
            v9 = (uint64_t)local_240;
        } else {
            v10 = *(ptr_u *)&local_360[8];
            v11 = v10 + ((uint64_t)v8 << 3);
            do {
                v12 = *(ptr_u *)v10;
                if (v12 == NULL) goto continue_b12;
                sub_142c12af0(v12->f0x38_64, local_250);
                v13 = *(uint32_u *)&local_250[4];
                if (v13 == 0) goto continue_b12;
                v14 = *(ptr_u *)&local_250[8];
                v15 = (uint64_t)v13 << 2;
                v16 = 0;
                v17 = *(ptr_u *)&g_14abbf348;
                do {
                    v18 = *(uint32_u *)(v14 + v16);
                    v19 = v17->f0x28_64 + ((uint32_t)(uint16_t)v18 << 4);
                    if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) goto continue_b11;
                    v20 = *(ptr_u *)v19;
                    if (v20 == NULL) goto continue_b11;
                    v21 = v20->f0x48_64;
                    if (((v21 == 0) | ((v20->f0x154_8 & 1) == 0)) == 0) {
                        sub_141363ea0(v21, 0);
                        v17 = *(ptr_u *)&g_14abbf348;
                    }
                continue_b11:
                    v16 = v16 + 4;
                } while (v15 != v16);
            continue_b12:
                v10 = v10 + 8;
            } while (v10 != v11);
            v9 = *(uint64_u *)&local_250[8];
        }
        *(uint32_u *)&local_360[4] = 0;
        sub_140999dc0(v4);
        *(uint32_u *)&local_250[4] = 0;
        if (((v9 == 0) | ((uint64_t)local_240 == v9)) == 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)&local_360[4] = 0;
        v22 = *(uint64_u *)&local_360[8];
        if ((uint64_t)local_350 != v22 && v22 != 0) {
            sub_144d9c130(v22);
        }
        v2 = *(ptr_u *)&g_14ab7ee48;
        v5 = a1->f0x48_32;
        v6 = a1->f0x4c_32;
        v7 = __clobbered_r9;
    }
    sub_14099fde0(v2, v5, v6, (v7 & 0xffffffffffffff00) | 1);
    a1->f0x48_64 = 0xffffffff003fffff;
    return;
}

void sub_142c12af0(struct s_142c12b30_1 *a1, uint64_t a2)
{
    void *v1;
    uint64_t local_18;
    uint8_t local_10[16];

    local_18 = (uint64_t)a1;
    if (a1 != NULL) {
        v1 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
        *(ptr_u *)local_10 = &local_18;
        *(uint64_u *)&local_10[8] = a2;
        sub_142c12b30(v1, a1, local_10);
    }
    return;
}

void sub_142c12b30(struct s_142c12b30_0 *a1, struct s_142c12b30_1 *a2, uint64_t a3)
{
    uint16_t v1, v4, v5, v8, v9, v10, v13;
    int16_t v2, v6;
    struct s_142c12b30_32 *v3;
    struct s_142c12b30_33 *v7;
    struct s_142c12b30_34 *v11;
    uint64_t v12;
    struct s_142c12b30_35 *v14;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = a2->f0x10_32;
    *(uint8_t *)&local_30[4] = 0;
    *(uint64_u *)&local_30[8] = a3;
    v1 = a2->f0x132_16;
    v2 = v1;
    while (v2 != -1) {
        v3 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v2 << 4));
        v4 = v3->f0x28_16;
        if (v3->f0x16_8 == 0) {
            sub_142c12c20(local_30, v3);
        }
        v2 = v4;
    }
    v5 = a2->f0x134_16;
    v6 = v5;
    while (v6 != -1) {
        v7 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v6 << 4));
        v8 = v7->f0x2a_16;
        if (v7->f0x16_8 != 0) goto continue_b10;
        if (v7->f0x18_32 != v7->f0x20_32) {
            sub_142c12c20(local_30, v7);
        }
    continue_b10:
        v6 = v8;
    }
    v9 = a2->f0x136_16;
    if (v9 == 0xffff) {
        return;
    }
    v10 = v9;
    do {
        v11 = (struct s_142c12b30_34 *)sub_145033d30();
        v12 = v11->f0x8_64 + v10 * v11->f0x14_32;
        v13 = *(uint16_u *)(v12 + 72);
        v14 = *(ptr_u *)(v12 + 48);
        if (v14->f0x16_8 == 0) {
            sub_142c12c20(local_30, v14);
        }
        v10 = v13;
    } while (v10 != 0xffff);
    return;
}

void sub_142c12c20(struct s_142c12c20_0 *a1, struct s_142c12c20_1 *a2)
{
    uint32_t v1, v2, v4, v7, v11, v13, v17, v21, v26, v31, v35, v41, v45, v49;
    uint64_t v3, v14, v27, v28, v42;
    struct s_142c12c20_46 *v5;
    struct s_142c12c20_47 *v6;
    struct s_142c12c20_48 *v8;
    struct s_142c12c20_37 *v9, *v19, *v33, *v47;
    struct s_142c12c20_39 *v10, *v20, *v34, *v48;
    void *v12, *v22, *v36, *v50;
    struct s_142c12c20_50 *v15;
    struct s_142c12c20_51 *v16;
    struct s_142c12c20_52 *v18;
    int32_t v23;
    uint16_t v24, v39;
    struct s_142c12c20_32 *v25;
    struct s_142c12c20_34 *v29;
    struct s_142c12c20_35 *v30;
    struct s_142c12c20_36 *v32;
    struct s_142c12c20_40 *v37;
    int64_t v38;
    struct s_142c12c20_41 *v40;
    struct s_142c12c20_42 *v43;
    struct s_142c12c20_43 *v44;
    struct s_142c12c20_44 *v46;

    if ((a2->f0x14_8 & 0x1f) != 17) {
        v1 = a2->f0x18_64;
        v2 = a1->f0x0_32;
        if (v2 != v1) {
            v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
            if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
                v4 = v2;
            } else {
                v5 = *(ptr_u *)v3;
                if (v5 == NULL) {
                    v4 = v2;
                } else {
                    v6 = (struct s_142c12c20_47 *)v5->f0x48_64;
                    if (((v6 == NULL) | ((v5->f0x154_8 & 1) == 0)) != 0 || v6->f0x30_8 != 4 || (v7 = v5->f0x155_8, (((v7 & 0xfffffffe) != 2) & (v7 - 11 > 5)) != 0)) {
                        v4 = v2;
                    } else {
                        v8 = (struct s_142c12c20_48 *)v5->f0x170_64;
                        if (v8 == NULL) {
                            v4 = v2;
                        } else {
                            v9 = (struct s_142c12c20_37 *)a1->f0x8_64;
                            if (v8->f0x4a8_32 != *(uint32_u *)(*(uint64_u *)v9->f0x0_64 + 16)) {
                                v4 = v2;
                            } else {
                                v10 = (struct s_142c12c20_39 *)v9->f0x8_64;
                                v11 = v10->f0x4_32;
                                v12 = (void *)v10->f0x8_64;
                                v10->f0x4_32 = v11 + 1;
                                *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = v1;
                                v4 = a1->f0x0_32;
                            }
                        }
                    }
                }
            }
        } else {
            v4 = v1;
        }
        v13 = a2->f0x20_64;
        if (v4 == v13) {
            return;
        }
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
            return;
        }
        v15 = *(ptr_u *)v14;
        if (v15 == NULL) {
            return;
        }
        v16 = (struct s_142c12c20_51 *)v15->f0x48_64;
        if (((v16 == NULL) | ((v15->f0x154_8 & 1) == 0)) == 0 && v16->f0x30_8 == 4 && (v17 = v15->f0x155_8, (((v17 & 0xfffffffe) != 2) & (v17 - 11 > 5)) == 0)) {
            v18 = (struct s_142c12c20_52 *)v15->f0x170_64;
            if (v18 != NULL) {
                v19 = (struct s_142c12c20_37 *)a1->f0x8_64;
                if (v18->f0x4a8_32 == *(uint32_u *)(*(uint64_u *)v19->f0x0_64 + 16)) {
                    v20 = (struct s_142c12c20_39 *)v19->f0x8_64;
                    v21 = v20->f0x4_32;
                    v22 = (void *)v20->f0x8_64;
                    v20->f0x4_32 = v21 + 1;
                    *(uint32_u *)(v22 + ((uint64_t)v21 << 2)) = v13;
                }
            }
        }
    } else {
        v23 = a2->f0x24_32;
        if (v23 < 1) {
            return;
        }
        v24 = *(uint16_u *)a2->f0x28_64;
        v25 = (struct s_142c12c20_32 *)sub_145033d30();
        v26 = *(uint64_u *)(v25->f0x8_64 + v24 * v25->f0x14_32 + 56);
        if (a1->f0x0_32 == v26) {
            v27 = (uint32_t)v23;
        } else {
            v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(v28 + 8) != (uint16_t)(v26 >> 16)) {
                v27 = (uint32_t)v23;
            } else {
                v29 = *(ptr_u *)v28;
                if (v29 == NULL) {
                    v27 = (uint32_t)v23;
                } else {
                    v30 = (struct s_142c12c20_35 *)v29->f0x48_64;
                    if (((v30 == NULL) | ((v29->f0x154_8 & 1) == 0)) != 0 || v30->f0x30_8 != 4) {
                        v27 = (uint32_t)v23;
                    } else {
                        v31 = v29->f0x155_8;
                        if ((((v31 & 0xfffffffe) != 2) & (v31 - 11 > 5)) != 0) {
                            v27 = (uint32_t)v23;
                        } else {
                            v32 = (struct s_142c12c20_36 *)v29->f0x170_64;
                            if (v32 == NULL) {
                                v27 = (uint32_t)v23;
                            } else {
                                v33 = (struct s_142c12c20_37 *)a1->f0x8_64;
                                if (v32->f0x4a8_32 != *(uint32_u *)(*(uint64_u *)v33->f0x0_64 + 16)) {
                                    v27 = (uint32_t)v23;
                                } else {
                                    v34 = (struct s_142c12c20_39 *)v33->f0x8_64;
                                    v35 = v34->f0x4_32;
                                    v36 = (void *)v34->f0x8_64;
                                    v34->f0x4_32 = v35 + 1;
                                    *(uint32_u *)(v36 + ((uint64_t)v35 << 2)) = v26;
                                    v27 = a2->f0x24_32;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((int32_t)v27 < 2) {
            return;
        }
        v37 = *(ptr_u *)&g_14abbf348;
        v38 = 1;
        do {
            if (a1->f0x4_8 == 0 && (uint64_t)v38 != (uint32_t)(v27 - 1)) goto continue_b24;
            v39 = *(uint16_u *)(a2->f0x28_64 + (v38 << 1));
            v40 = (struct s_142c12c20_41 *)sub_145033d30();
            v41 = *(uint64_u *)(v40->f0x8_64 + v39 * v40->f0x14_32 + 56);
            if (a1->f0x0_32 == v41) goto continue_b24;
            v42 = v37->f0x28_64 + ((uint32_t)(uint16_t)v41 << 4);
            if (*(uint16_u *)(v42 + 8) != (uint16_t)(v41 >> 16)) goto continue_b24;
            v43 = *(ptr_u *)v42;
            if (v43 == NULL) goto continue_b24;
            v44 = (struct s_142c12c20_43 *)v43->f0x48_64;
            if (((v44 == NULL) | ((v43->f0x154_8 & 1) == 0)) != 0 || v44->f0x30_8 != 4) goto continue_b24;
            v45 = v43->f0x155_8;
            if ((((v45 & 0xfffffffe) != 2) & (v45 - 11 > 5)) != 0) goto continue_b24;
            v46 = (struct s_142c12c20_44 *)v43->f0x170_64;
            if (v46 == NULL) goto continue_b24;
            v47 = (struct s_142c12c20_37 *)a1->f0x8_64;
            if (v46->f0x4a8_32 == *(uint32_u *)(*(uint64_u *)v47->f0x0_64 + 16)) {
                v48 = (struct s_142c12c20_39 *)v47->f0x8_64;
                v49 = v48->f0x4_32;
                v50 = (void *)v48->f0x8_64;
                v48->f0x4_32 = v49 + 1;
                *(uint32_u *)(v50 + ((uint64_t)v49 << 2)) = v41;
                v27 = a2->f0x24_32;
            }
        continue_b24:
            v38 = v38 + 1;
        } while (v38 < (int32_t)v27);
    }
    return;
}
