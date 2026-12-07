#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

void sub_141a31420(struct class_1463c0050 *a1, void *a2)
{
    struct s_14059ee00_0 *v1;
    uint64_t v2, v7, v14, v18, v20, v23, v26, v27, v33, v37, v39, v47, v49, v56, v58;
    struct class_1463c0040 *v3;
    uint8_t v4, v5, v13;
    struct s_141a31420_32 *v6, *v8, *v9, *v24, *v30;
    uint32_t v10, v11, v17, v22, v25, v29, v34, v41, v44, v51, v53, v60;
    struct s_140300400_0 *v12;
    uint16_t v15, v31, v35, v45, v54;
    struct s_141a31420_33 *v16, *v19;
    void *v21, *v28, *v40, *v50, *v59;
    struct s_141a31420_34 *v32;
    struct s_141a31420_35 *v36, *v38;
    struct s_141a31420_36 *v42;
    struct class_146600350 *v43;
    struct s_141a31420_39 *v46, *v48;
    struct s_141a31420_40 *v52;
    struct s_141a31420_37 *v55, *v57;
    struct s_141a31420_38 *v61;
    uint8_t local_148[258];

    v1 = (struct s_14059ee00_0 *)sub_140a09cc0(a1->f0x138_64, a1->f0x140_16);
    v2 = sub_14059ee00(v1);
    v3 = (struct class_1463c0040 *)a1->f0x1e0_64;
    v4 = (uint8_t)v2 ^ 1;
    v5 = v4;
    v6 = (struct s_141a31420_32 *)sub_1452feca0(v3);
    v7 = a1->f0x3f0_64;
    v8 = (struct s_141a31420_32 *)sub_145440e00(v3, v7);
    if (((v8 == NULL) | ((uint8_t)sub_1452fec40(a1->f0xd0_32, v3, 1) ^ 1)) == 0) {
        v5 = v4 & (v8->f0x3a_8 >> 4);
    }
    if (v6 != NULL) {
        v5 = v5 & ((int8_t)v6->f0x42_8 > -1);
    }
    v9 = v5 != 0 ? v6 : v8;
    if (v9 == NULL) {
        v10 = 0;
        *(uint32_u *)a2 = v10;
        return;
    }
    v11 = v9->f0x38_32;
    if ((v11 >> 20) & 1 || (~v5 & (uint8_t)((v11 >> 19) & 1)) != 0) {
        v10 = 0;
        *(uint32_u *)a2 = v10;
        return;
    }
    v12 = (struct s_140300400_0 *)sub_145440e00(v3, v7);
    if ((void *)v9 != v12) {
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = (uint8_t)sub_140300400(v12, 0);
        }
        v14 = sub_140300400(v9, 0);
        if (v13 == 0 && (uint8_t)v14 != 0) {
            v15 = *(uint16_u *)&g_14ab72ec0;
            if (v15 != 0) {
                v16 = *(ptr_u *)&g_14ab72eb8;
                v17 = v9->f0x128_32;
                v18 = v15;
                v19 = v16;
                do {
                    v20 = v18 >> 1;
                    v21 = (void *)v19 + (v20 << 4);
                    v22 = *(uint32_u *)v21;
                    v18 = v22 >= v17 ? v20 : ~v20 + v18;
                    v19 = (struct s_141a31420_33 *)(v22 < v17 ? (uint64_t)v21 + 16 : (uint64_t)v19);
                } while ((int64_t)v18 > 0);
                v23 = ((uint32_t)v15 << 4) + (uint64_t)v16;
                if ((uint64_t)v19 != v23 && v19->f0x0_32 == v17) {
                    v24 = (struct s_141a31420_32 *)v19->f0x8_64;
                    if (v24 != NULL) {
                        v25 = v24->f0x98_32;
                        if (v25 != 0) {
                            v26 = v15;
                            do {
                                v27 = v26 >> 1;
                                v28 = (void *)v16 + (v27 << 4);
                                v29 = *(uint32_u *)v28;
                                v26 = v29 >= v25 ? v27 : ~v27 + v26;
                                v16 = (struct s_141a31420_33 *)(v29 < v25 ? (uint64_t)v28 + 16 : (uint64_t)v16);
                            } while ((int64_t)v26 > 0);
                            if ((uint64_t)v16 == v23 || v16->f0x0_32 != v25) {
                                v30 = NULL;
                            } else {
                                v30 = (struct s_141a31420_32 *)v16->f0x8_64;
                            }
                            v9 = v30 != NULL ? v30 : v9;
                        }
                    }
                }
            }
        }
    }
    if ((v9->f0x3b_8 & 1) != 0) {
        v10 = v9->f0x8_32;
        *(uint32_u *)a2 = v10;
        return;
    }
    v31 = v9->f0xb0_16;
    if (v31 != 0) {
        v32 = (struct s_141a31420_34 *)v9->f0xa8_64;
        v33 = ((uint32_t)v31 << 4) + (uint64_t)v32;
        do {
            v34 = v32->f0x0_32;
            if (v34 == 0) goto continue_b39;
            v35 = *(uint16_u *)&g_14ab72ec0;
            if (v35 == 0) goto continue_b39;
            v36 = *(ptr_u *)&g_14ab72eb8;
            v37 = v35;
            v38 = v36;
            do {
                v39 = v37 >> 1;
                v40 = (void *)v38 + (v39 << 4);
                v41 = *(uint32_u *)v40;
                v37 = v41 >= v34 ? v39 : ~v39 + v37;
                v38 = (struct s_141a31420_35 *)(v41 < v34 ? (uint64_t)v40 + 16 : (uint64_t)v38);
            } while ((int64_t)v37 > 0);
            if ((uint64_t)v38 == (uint64_t)v36 + ((uint32_t)v35 << 4) || v38->f0x0_32 != v34) goto continue_b39;
            v42 = (struct s_141a31420_36 *)v38->f0x8_64;
            if (v42 == NULL) goto continue_b39;
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, a1->f0x10_64);
            sub_144ed0120(local_148, 1, v1);
            v43 = (struct class_146600350 *)v32->f0x8_64;
            if (v43 != NULL) {
                if ((uint8_t)sub_14519fae0(v43, local_148) == 0) goto continue_b39;
            }
            if ((v42->f0x3b_8 & 1) != 0) {
                v10 = v32->f0x0_32;
                *(uint32_u *)a2 = v10;
                return;
            }
            v44 = v42->f0x98_32;
            if (v44 == 0) break;
            v45 = *(uint16_u *)&g_14ab72ec0;
            if (v45 == 0) break;
            v46 = *(ptr_u *)&g_14ab72eb8;
            v47 = v45;
            v48 = v46;
            do {
                v49 = v47 >> 1;
                v50 = (void *)v48 + (v49 << 4);
                v51 = *(uint32_u *)v50;
                v47 = v51 >= v44 ? v49 : ~v49 + v47;
                v48 = (struct s_141a31420_39 *)(v51 < v44 ? (uint64_t)v50 + 16 : (uint64_t)v48);
            } while ((int64_t)v47 > 0);
            if ((uint64_t)v48 == (uint64_t)v46 + ((uint32_t)v45 << 4) || v48->f0x0_32 != v44) break;
            v52 = (struct s_141a31420_40 *)v48->f0x8_64;
            if (v52 == NULL || (v52->f0x3b_8 & 1) == 0) break;
            v10 = v44;
            *(uint32_u *)a2 = v10;
            return;
        continue_b39:
            v32 = (void *)v32 + 16;
        } while ((uint64_t)v32 != v33);
    }
    v53 = v9->f0x98_32;
    if (v53 == 0) {
        v10 = v9->f0x8_32;
        *(uint32_u *)a2 = v10;
        return;
    }
    v54 = *(uint16_u *)&g_14ab72ec0;
    if (v54 == 0) {
        v10 = v9->f0x8_32;
        *(uint32_u *)a2 = v10;
        return;
    }
    v55 = *(ptr_u *)&g_14ab72eb8;
    v56 = v54;
    v57 = v55;
    do {
        v58 = v56 >> 1;
        v59 = (void *)v57 + (v58 << 4);
        v60 = *(uint32_u *)v59;
        v56 = v60 >= v53 ? v58 : ~v58 + v56;
        v57 = (struct s_141a31420_37 *)(v60 < v53 ? (uint64_t)v59 + 16 : (uint64_t)v57);
    } while ((int64_t)v56 > 0);
    if ((uint64_t)v57 != (uint64_t)v55 + ((uint32_t)v54 << 4) && v57->f0x0_32 == v53) {
        v61 = (struct s_141a31420_38 *)v57->f0x8_64;
        if (v61 != NULL && (v61->f0x3b_8 & 1) != 0) {
            v10 = v53;
            *(uint32_u *)a2 = v10;
            return;
        }
    }
    v10 = v9->f0x8_32;
    *(uint32_u *)a2 = v10;
    return;
}
