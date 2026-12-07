#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144324890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

void sub_144324890(uint64_t a1, struct s_144324890_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_144324900(*(uint64_u *)v1);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int32_t sub_144324900(struct s_144324900_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_144324900_32 *v2;
    struct s_140114e20_0 *v3;
    bool v4;
    struct s_144324900_34 *v5;
    void *v6, *v19;
    uint8_t v7;
    struct s_144324900_33 *v8;
    struct s_144324900_35 *v9;
    uint32_t v10, v16, v17, v18, v20;
    struct class_146600350 *v11;
    struct class_146600350 *v12;
    uint64_t v13;
    struct s_144324900_36 *v14;
    struct s_144324900_37 *v15;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[258];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_144324900_32 *)sub_144db7a60(v1);
    v3 = (struct s_140114e20_0 *)sub_144313760(v2);
    v4 = v2 == NULL;
    if (v4) {
        v5 = (struct s_144324900_34 *)a1->f0x8_64;
        v6 = (void *)v5 + 40;
        v7 = 0;
        v8 = NULL;
    } else {
        v8 = (struct s_144324900_33 *)sub_14520f7a0(v2->f0x9c_32);
        v5 = (struct s_144324900_34 *)a1->f0x8_64;
        v7 = v8 != NULL;
        if (v8 == NULL) {
            v6 = (void *)v5 + 40;
        } else if ((v5->f0x28_32 & 1) == 0) {
            v6 = (void *)v5 + 40;
        } else {
            v7 = 1;
            if ((int8_t)v8->f0x59_8 > -1) {
                v6 = (void *)v5 + 40;
            } else {
                v9 = (struct s_144324900_35 *)sub_14523f8e0(v1);
                if (v9 == NULL) {
                    v6 = (void *)v5 + 40;
                } else {
                    if (as_f32((uint32_t)sub_1406d1ee0(v9->f0x4c_32)) > 0.0f) {
                        VCALL(a1, 14)(a1, 0.0);
                        if (v3 != NULL) {
                            sub_142da3160(v3);
                        }
                        return 0;
                    }
                    v6 = (void *)v5 + 40;
                }
            }
        }
    }
    if ((a1->f0x48_8 & 1) == 0 && (*(uint8_t *)v6 & 1) != 0) {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, v2);
        v10 = a1->f0x34_32;
        if (!((v10 >> 11) & 1) && (v7 == 0 || (~v10 & 0xc000) != 0 || (v8->f0x10_32 & 0x20) != 0)) {
            if (((uint8_t)v10 & 1) == 0) goto L_b12;
            v11 = (struct class_146600350 *)v5->f0x20_64;
            if (v11 != NULL) {
                if ((uint8_t)sub_14519fae0(v11, local_148) == 0) goto L_b12;
            }
        }
        v12 = (struct class_146600350 *)v5->f0x18_64;
        if (v12 == NULL) {
            if (v4) goto L_b12;
        } else {
            v13 = sub_14519fae0(v12, local_148);
            if (v4) goto L_b12;
            if ((uint8_t)v13 == 0) goto L_b12;
        }
        v14 = (struct s_144324900_36 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_144324900_37 *)v14->f0x6e68_64;
            if (v15 != NULL) {
                VCALL(a1, 16)(a1, &local_14c);
                v16 = local_14c;
                if ((uint8_t)sub_1406d3bd0(v15->f0x30_32, v16) != 0) {
                    sub_14049c360(v15, v16);
                } else if ((uint8_t)sub_1406d3bd0(v15->f0x24_32, v16) != 0) {
                    sub_14049c360(v15, v16);
                }
                VCALL(a1, 17)(a1, &local_150);
                v17 = local_150;
                v18 = v15->f0x44_32;
                v19 = (void *)v15->f0x48_64;
                if ((uint8_t)sub_1409c4860(v18, v19, v17) != 0) {
                    sub_14089ac80(v15, v17);
                    a1->f0x48_8 = a1->f0x48_8 | 1;
                } else {
                    if ((uint8_t)sub_140315760(v18, v19, v17) != 0) {
                        sub_14089ac80(v15, v17);
                    }
                    a1->f0x48_8 = a1->f0x48_8 | 1;
                }
            }
        }
    }
L_b12:
    v20 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v20;
    }
    sub_140114e20(v3);
    return v20;
}
