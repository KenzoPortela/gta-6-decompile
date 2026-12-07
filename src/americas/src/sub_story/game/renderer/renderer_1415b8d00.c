#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"
#include "americas/src/sub_story/game/peds/peds_1442cd220.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_1415b8d00(struct s_1415b8d80_1 *a1, struct s_1415b8d00_1 *a2)
{
    uint32_t v1, v4;
    struct s_1415b8d80_0 *v2;
    uint64_t v3, v5;

    if (a2 != NULL) {
        v1 = a2->f0x64_32;
        if (v1 != 0) {
            v2 = (struct s_1415b8d80_0 *)a2->f0x68_64;
            v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
            do {
                if ((uint8_t)sub_1415b8d80(v2, a1) != 0) {
                    return (void *)v2;
                }
                v2 = (void *)v2 + 48;
                v3 = v3 - 48;
            } while (v3 != 0);
        }
    }
    v4 = *(uint32_u *)&g_149aa4084;
    if (v4 != 0) {
        v2 = *(ptr_u *)&g_149aa4088;
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        do {
            if ((uint8_t)sub_1415b8d80(v2, a1) != 0) {
                return (void *)v2;
            }
            v2 = (void *)v2 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
    }
    return NULL;
}

uint64_t sub_1415b8d80(struct s_1415b8d80_0 *a1, struct s_1415b8d80_1 *a2)
{
    struct class_146600350 *v1;
    struct s_1415b8d80_32 *v2;
    uint8_t v3;
    struct s_1415b8d80_34 *v4;
    struct s_1415b8d80_35 *v5;
    struct s_140a7bac0_0 *v6;
    struct s_1415b8d80_33 *v7;
    uint32_t v8, v9, v12;
    bool v10;
    float v11;
    int8_t v13;
    uint32_t local_24;

    v1 = (struct class_146600350 *)a1->f0x28_64;
    if (v1 != NULL) {
        return sub_14519fae0(v1, a2);
    }
    v2 = (struct s_1415b8d80_32 *)sub_140a7bac0(a2->f0x90_64);
    v3 = a1->f0x20_32;
    if (v2 == NULL) {
        if ((v3 & 1) != 0) {
            return 0;
        }
        v4 = (struct s_1415b8d80_34 *)sub_144e6ea00(a2, 0);
        v5 = (struct s_1415b8d80_35 *)sub_144d9f7c0(v4->f0x9c_32);
        v6 = (struct s_140a7bac0_0 *)a2->f0x90_64;
        v7 = (struct s_1415b8d80_33 *)sub_1415b8f20(v6);
        if (v7 != NULL) {
            v8 = v7->f0x34_32;
            if (v5 != NULL) {
                if (v8 == 0 && (v7->f0x30_8 & 1) != 0) {
                    local_24 = 0;
                    sub_1442cd220(v4, &local_24);
                    v9 = a1->f0x10_32;
                    v10 = v9 == local_24;
                    v7 = (struct s_1415b8d80_33 *)(uint64_t)v9;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)v10;
                }
            }
            v10 = a1->f0x10_32 == v8;
        } else {
            v7 = (struct s_1415b8d80_33 *)sub_140db7a60(v6);
            if (v7 != NULL) {
                v10 = a1->f0x10_32 == v7->f0x40_32;
            } else {
                if (v5 == NULL) {
                    v7 = (struct s_1415b8d80_33 *)(uint64_t)a1->f0x10_32;
                } else {
                    v11 = v5->f0x14a0_f32;
                    if (v11 >= 2.001f) {
                        v10 = a1->f0x10_32 == 4;
                        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)v10;
                    }
                    if (v11 >= 1.501f) {
                        v10 = a1->f0x10_32 == 3;
                        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)v10;
                    }
                    v12 = a1->f0x10_32;
                    if (v11 >= 0.551f) {
                        v10 = v12 == 2;
                        v7 = (struct s_1415b8d80_33 *)(uint64_t)v12;
                        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)v10;
                    }
                    v7 = (struct s_1415b8d80_33 *)(uint64_t)v12;
                }
                v10 = (uint32_t)(uint64_t)v7 == 1;
            }
        }
    } else {
        v13 = v2->f0x88_8;
        if ((v3 & 1) != 0 && v13 >= 0) {
            return 0;
        }
        v7 = (struct s_1415b8d80_33 *)sub_1415b8ee0(v2->f0x48_32, (v13 & 0x20) >> 5);
        v10 = a1->f0x10_32 == (uint32_t)(uint64_t)v7;
    }
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)v10;
}
