#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b93640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_14087f0c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/scene/scene_1451f78a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e579f0.h"

int32_t sub_141b93640(struct s_141b93640_0 *a1, struct s_141b93640_1 *a2, void *a3, struct s_14087f0c0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v12, v14, v15, v16, v18, v19, v20, v21, v22, v25, v26, v28,
        v31, v32;
    bool v5;
    struct s_141b93640_1 *v7, *v8;
    uint64_t v11, v17, v23, v29;
    void *v13, *v24, *v30;
    int64_t v27, v33;
    uint8_t local_48[8];

    a1->f0x270_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2);
    *(uint32_u *)local_48 = 0;
    VCALL(a2, 10)(a2, local_48, 4);
    v1 = *(uint32_u *)local_48;
    *(uint32_u *)local_48 = 0;
    VCALL(a2, 10)(a2, local_48, 4);
    v2 = *(uint32_u *)local_48;
    a1->f0x280_32 = v2;
    a1->f0x274_32 = v2 + a1->f0x270_32;
    a1->f0x278_32 = 0;
    a1->f0x284_32 = v1 >> 24;
    a1->f0x2a8_32 = 0;
    a1->f0x300_16 = 0;
    if ((v1 & 0xfffffb) != 0x584643) {
        v3 = (v1 & 0xffffff) + 0xffaca8bd;
        if (v3 > 23 || !(((uint32_t)0x800009 >> (v3 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if ((v1 & 0x5b0000) != 0x580000) {
        v4 = 0;
    } else {
        a1->f0x2a8_32 = 16;
        v4 = 16;
    }
    if ((uint8_t)v1 != 90) {
        v5 = (uint8_t)v1 != 67;
        if (v5) {
            sub_14503e5b0(a2);
            if (v5) goto L_141b937a8;
            goto L_141b93778;
        }
    }
    if ((uint8_t)v1 != 67) {
        a1->f0x2a8_32 = v4 | 2;
        sub_14503e5b0(a2);
        goto L_141b937a8;
    }
    a1->f0x2a8_32 = v4 | 1;
    sub_14503e5b0(a2);
L_141b93778:
    if (a3 == NULL) {
        v6 = 0;
        sub_14503e5c0(a2);
        return v6;
    }
    v7 = (struct s_141b93640_1 *)VCALL(a3, 1)(a3, a2);
    sub_14503e5c0(a2);
    a1->f0x274_32 = a1->f0x280_32 - 8;
    v8 = v7;
    goto L_b15;
L_141b937a8:
    if ((uint8_t)v1 == 90) {
        v6 = 0;
        sub_14503e5c0(a2);
        return v6;
    }
    v7 = a2;
    v8 = (struct s_141b93640_1 *)(uint64_t)(uint8_t)v1;
L_b15:
    sub_14087f0c0(a1, v7, 0, a4);
    sub_1407d5f20(a1, (void *)a1 + 656);
    a1->f0x29_8 = 0;
    v9 = a1->f0x50_32;
    v10 = a1->f0x4c_32;
    if ((int32_t)(v9 - v10) > 1) {
        v11 = v10;
        v12 = v9;
    } else {
        sub_1407d6ce0(a1, 2);
        v11 = a1->f0x4c_32;
        v12 = a1->f0x50_32;
    }
    v13 = (void *)a1->f0x60_64;
    v14 = (uint32_t)v11 + 2;
    v15 = *(uint8_t *)(v13 + (uint32_t)(v11 + 1));
    v16 = *(uint8_t *)(v13 + (uint32_t)v11);
    a1->f0x4c_32 = v14;
    a1->f0x2a0_f32 = (float)(int32_t)((v15 << 8) | v16) * 0.00390625f;
    a1->f0x29_8 = 0;
    if ((int32_t)(v12 - v14) > 1) {
        v17 = v14;
    } else {
        sub_1407d6ce0(a1, 2);
        v17 = a1->f0x4c_32;
        v13 = (void *)a1->f0x60_64;
    }
    v18 = (uint32_t)v17 + 2;
    v19 = *(uint8_t *)(v13 + (uint32_t)v17);
    v20 = *(uint8_t *)(v13 + (uint32_t)(v17 + 1));
    a1->f0x4c_32 = v18;
    a1->f0x2a4_32 = (v20 << 8) | v19;
    if ((a1->f0x2a8_8 & 0x10) != 0) {
        if (v18 + a1->f0x54_32 - a1->f0x50_32 < a1->f0x274_32) {
            if ((uint32_t)sub_1445c9600(a1) != 1000) {
                v6 = 0;
                goto L_b42;
            }
            sub_145e579f0((void *)a1 + 688, a1);
            sub_140341270(a1);
        }
        v6 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        if ((int32_t)a1->f0x284_32 >= 9) {
            v21 = a1->f0x54_32 - a1->f0x50_32 + a1->f0x4c_32;
            if (v21 < a1->f0x274_32) {
                if ((uint32_t)sub_14459ac00(a1, local_48) >= 1000) {
                    do {
                        sub_140341270(a1);
                    } while ((uint32_t)sub_14459ac00(a1, local_48) > 999);
                }
                if (*(uint32_u *)local_48 == 69) {
                    a1->f0x29_8 = 0;
                    v22 = a1->f0x4c_32;
                    if ((int32_t)(a1->f0x50_32 - v22) > 1) {
                        v23 = v22;
                    } else {
                        sub_1407d6ce0(a1, 2);
                        v23 = a1->f0x4c_32;
                    }
                    v24 = (void *)a1->f0x60_64;
                    v25 = *(uint8_t *)(v24 + (uint32_t)v23);
                    v26 = *(uint8_t *)(v24 + (uint32_t)(v23 + 1));
                    a1->f0x4c_32 = (uint32_t)v23 + 2;
                    a1->f0x300_16 = (v26 << 8) | v25;
                }
                sub_140341270(a1);
                v27 = v21;
                sub_1451f78a0(a1, v27);
            }
        }
    } else {
        v6 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        if ((int32_t)a1->f0x284_32 >= 9 && v18 + a1->f0x54_32 - a1->f0x50_32 < a1->f0x274_32) {
            if ((uint32_t)sub_14459ac00(a1, local_48) == 69) {
                a1->f0x29_8 = 0;
                v28 = a1->f0x4c_32;
                if ((int32_t)(a1->f0x50_32 - v28) > 1) {
                    v29 = v28;
                } else {
                    sub_1407d6ce0(a1, 2);
                    v29 = a1->f0x4c_32;
                }
                v30 = (void *)a1->f0x60_64;
                v31 = *(uint8_t *)(v30 + (uint32_t)v29);
                v32 = *(uint8_t *)(v30 + (uint32_t)(v29 + 1));
                a1->f0x4c_32 = (uint32_t)v29 + 2;
                a1->f0x300_16 = (v32 << 8) | v31;
            }
            sub_140341270(a1);
            v33 = *(uint32_u *)&local_48[4];
            sub_1451f78a0(a1, v33);
        }
    }
L_b42:
    if (v7 == NULL) {
        return v6;
    }
    a2 = v7;
    sub_14503e5c0(a2);
    return v6;
}
