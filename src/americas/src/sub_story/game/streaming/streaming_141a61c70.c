#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a61c70.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a61f30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_141a61c70(struct class_1463c0050 *a1)
{
    struct s_141a61c70_32 *v1;
    uint16_t v2, v6;
    struct s_141a61c70_33 *v3;
    uint64_t v4, v9, v11, v16;
    struct class_146600350 *v5;
    struct s_141a61c70_35 *v7, *v10;
    uint32_t v8, v13, v14, v15, v17, v18, v19;
    void *v12;
    struct class_146600350 *v20;
    uint8_t local_130[258];

    v1 = (struct s_141a61c70_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_141a61f30(a1) != 0) {
        return NULL;
    }
    v2 = v1->f0x168_16;
    if (v2 != 0) {
        v3 = (struct s_141a61c70_33 *)v1->f0x160_64;
        v4 = ((uint32_t)v2 << 4) + (uint64_t)v3;
        do {
            v5 = (struct class_146600350 *)v3->f0x8_64;
            if (v5 != NULL) {
                *(uint16_u *)local_130 = 0;
                *(uint8_t *)&local_130[2] = 1;
                *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_130[72] = 0;
                *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_130[112] = 0;
                *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_130, 0, a1->f0x10_64);
                sub_144ed0120(local_130, 1, sub_140a09cc0(a1->f0x138_64, a1->f0x140_16));
                if ((uint8_t)sub_14519fae0(v5, local_130) == 0) goto continue_b18;
            }
            v6 = *(uint16_u *)&g_14ab72ec0;
            if (v6 == 0) goto continue_b18;
            v7 = *(ptr_u *)&g_14ab72eb8;
            v8 = v3->f0x0_32;
            v9 = v6;
            v10 = v7;
            do {
                v11 = v9 >> 1;
                v12 = (void *)v10 + (v11 << 4);
                v13 = *(uint32_u *)v12;
                v9 = v13 >= v8 ? v11 : ~v11 + v9;
                v10 = (struct s_141a61c70_35 *)(v13 < v8 ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 != (uint64_t)v7 + ((uint32_t)v6 << 4) && v10->f0x0_32 == v8 && v10->f0x8_64 != 0) {
                return (void *)v3;
            }
        continue_b18:
            v3 = (void *)v3 + 16;
        } while ((uint64_t)v3 != v4);
    } else {
        v14 = a1->f0x250_32;
        if (v14 != 0) {
            if (v14 != 1) {
                if (v14 != 2) {
                    if (v14 != 3) {
                        return NULL;
                    }
                    v15 = v1->f0x118_32;
                    if (v15 == 0) {
                        return NULL;
                    }
                    v3 = (void *)v1 + 280;
                    v16 = v15;
                } else {
                    v17 = v1->f0x108_32;
                    if (v17 == 0) {
                        return NULL;
                    }
                    v3 = (void *)v1 + 264;
                    v16 = v17;
                }
            } else {
                v18 = v1->f0xf8_32;
                if (v18 == 0) {
                    return NULL;
                }
                v3 = (void *)v1 + 248;
                v16 = v18;
            }
        } else {
            v19 = v1->f0xe8_32;
            if (v19 == 0) {
                return NULL;
            }
            v3 = (void *)v1 + 232;
            v16 = v19;
        }
        v20 = (struct class_146600350 *)v3->f0x8_64;
        if (v20 != NULL) {
            *(uint16_u *)local_130 = 0;
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[112] = 0;
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_130, 0, a1->f0x10_64);
            sub_144ed0120(local_130, 1, sub_140a09cc0(a1->f0x138_64, a1->f0x140_16));
            if ((uint8_t)sub_14519fae0(v20, local_130) == 0) {
                return NULL;
            }
            v16 = v3->f0x0_32;
        }
        if (sub_14058c230(v16) != 0) {
            return (void *)v3;
        }
    }
    return NULL;
}
