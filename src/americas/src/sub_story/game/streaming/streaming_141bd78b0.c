#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd78b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_145ea8ae0.h"

void sub_141bd78b0(struct s_141bd78b0_0 *a1, struct s_140ebbaa0_0 *a2)
{
    uint64_t v1, v3, v5, v8, v10, v11, v13, v14, v16, v17, v18, v20, v22, v24, v25, v26, v28;
    void *v2, *v6, *v12;
    int32_t v4;
    uint32_t v7;
    uint8_t v9;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v30;
    uint32_t local_5c;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    v1 = 0;
    v2 = NULL;
    v3 = 1;
    for (;;) {
        a1->f0x29_8 = 0;
        v4 = a1->f0x4c_32;
        if ((int32_t)a1->f0x50_32 <= v4) {
            sub_1407d5f90(a1);
            v5 = a1->f0x4c_32;
        } else {
            v5 = (uint32_t)v4;
        }
        v6 = (void *)a1->f0x60_64;
        v7 = v5 + 1;
        a1->f0x4c_32 = v7;
        v8 = v3 >> 2;
        v9 = *(uint8_t *)(v6 + (uint32_t)v5);
        v10 = *(uint64_u *)&local_58[16];
        if (v9 == 0) {
            v11 = v1 + 1;
            if (v1 == -1) {
                if (v10 >> 1 > v11) {
                    sub_145ea8ae0(local_58, v11);
                }
                v12 = *(ptr_u *)local_58;
                *(uint8_t *)(v12 + v1) = 0;
                sub_14087f1a0(a2);
            } else {
                if (v10 < v11) {
                    v13 = v8 + v1;
                    if (v13 + 1 != v10) {
                        if (v13 == -1) {
                            v14 = *(uint64_u *)local_58;
                            if (v14 != 0) {
                                v15 = *(ptr_u *)&g_14abcc310;
                                v15->vt->vf12__purecall(v15, v14, v7);
                                v16 = 0;
                                *(uint64_u *)local_58 = v16;
                            }
                        } else {
                            v17 = *(uint64_u *)local_58;
                            v18 = (v13 + 4) & 0xfffffffffffffffc;
                            if (v17 == 0) {
                                v19 = *(ptr_u *)&g_14abcc310;
                                local_5c = 2;
                                v20 = v19->vt->vf10__purecall(v19, v18, &local_5c);
                                *(uint64_u *)local_58 = v20;
                            } else {
                                v21 = *(ptr_u *)&g_14abcc310;
                                v22 = v21->vt->vf11__purecall(v21, v17, v18);
                                *(uint64_u *)local_58 = v22;
                            }
                        }
                    }
                }
                v12 = *(ptr_u *)local_58;
                *(uint8_t *)(v12 + v1) = 0;
                sub_140ebbaa0(a2, v12, v1);
            }
            v23 = *(ptr_u *)&g_14abcc310;
            v23->vt->vf12__purecall(v23, v12);
            return;
        }
        v24 = v1 + 1;
        if (v1 == -1) {
            if (v10 >> 1 > v24) {
                sub_145ea8ae0(local_58, v24);
                v2 = *(ptr_u *)local_58;
            }
        } else {
            if (v10 >= v24) goto continue_b5;
            v25 = v8 + 1 + v1;
            if (v25 == v10) goto continue_b5;
            if (v25 == 0) {
                if (v2 == NULL) {
                    v26 = 0;
                    *(uint64_u *)&local_58[16] = v26;
                    goto continue_b5;
                }
                v27 = *(ptr_u *)&g_14abcc310;
                v27->vt->vf12__purecall(v27, v2, v7);
                v2 = NULL;
                v28 = 0;
                *(ptr_u *)local_58 = v2;
            } else {
                v28 = (v8 + 4 + v1) & 0xfffffffffffffffc;
                if (v2 == NULL) {
                    v29 = *(ptr_u *)&g_14abcc310;
                    local_5c = 2;
                    v2 = (void *)v29->vt->vf10__purecall(v29, v28, &local_5c);
                    *(ptr_u *)local_58 = v2;
                } else {
                    v30 = *(ptr_u *)&g_14abcc310;
                    v2 = (void *)v30->vt->vf11__purecall(v30, v2, v28);
                    *(ptr_u *)local_58 = v2;
                }
            }
            *(uint64_u *)&local_58[16] = v28;
        }
    continue_b5:
        *(uint64_u *)&local_58[8] = v24;
        *(uint8_t *)(v2 + v1) = v9;
        v1 = v24;
        v3 = v3 + 1;
    }
}
