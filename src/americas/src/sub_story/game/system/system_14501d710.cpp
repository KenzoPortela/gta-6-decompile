#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501d710.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/audio/audio_141533320.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f9f790.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

void class_146535450::sub_14501d710(uint8_t a2)
{
    void *v1, *v2;
    uint64_t v3, v7, v10, v13;
    struct class_1461ddc20 *v4;
    struct class_1461ddc20 *v5;
    struct s_14501d710_32 *v6;
    struct class_1461ddc20 *v8, *v9, *v11, *v12;
    struct class_1461ddc20 *v14;
    struct class_1461ddc20 *v15;

    if ((this->f0x308_8 & 0x10) >> 4 == a2) {
        return;
    }
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(((char *)(v1)) + 32);
    if (v2 == NULL) {
        this->f0x308_32 = (this->f0x308_32 & 0xffffffef) | ((uint32_t)a2 << 4);
        return;
    }
    if ((uint8_t)sub_144f9f790(*(uint32_u *)(((char *)(v1)) + 156)) != 0) {
        v3 = ((uint64_t)(sub_1453df200(*(uint8_t *)(((char *)(v1)) + 48))));
        if (a2 == 0) {
            if (v3 != 0) {
                v4 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
                if (v4 != NULL) {
                    sub_141307e40(v4, ((struct s_1400016d0_33 *)(v1)));
                }
            }
        } else if (v3 != 0) {
            v5 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
            if (v5 != NULL) {
                sub_145501700(v5, ((struct s_1400016d0_33 *)(v1)), 0.0, 1);
            }
        }
    }
    v6 = (struct s_14501d710_32 *)sub_144e8f430(((char *)(v2)) + 16, *(uint32_u *)&g_14999adfc);
    if (v6 == NULL) {
        this->f0x308_32 = (this->f0x308_32 & 0xffffffef) | ((uint32_t)a2 << 4);
        return;
    }
    if ((v6->f0x50_8 & 4) != 0) {
        v7 = ((uint64_t)(sub_1453df200(*(uint8_t *)(((char *)(v1)) + 48))));
        if (a2 == 0) {
            if (v7 != 0) {
                v8 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
                if (v8 != NULL) {
                    sub_141307e40(v8, ((struct s_1400016d0_33 *)(v1)));
                }
            }
        } else if (v7 != 0) {
            v9 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
            if (v9 != NULL) {
                sub_145501700(v9, ((struct s_1400016d0_33 *)(v1)), 0.0, 1);
            }
        }
    }
    if ((v6->f0x50_8 & 8) != 0) {
        v10 = ((uint64_t)(sub_1453df200(*(uint8_t *)(((char *)(v1)) + 48))));
        if (a2 == 0) {
            if (v10 != 0) {
                v11 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e8));
                if (v11 != NULL) {
                    sub_141307e40(v11, ((struct s_1400016d0_33 *)(v1)));
                }
            }
        } else if (v10 != 0) {
            v12 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e8));
            if (v12 != NULL) {
                sub_145501700(v12, ((struct s_1400016d0_33 *)(v1)), 0.0, 1);
            }
        }
    }
    if ((v6->f0x50_8 & 0x12) != 16) {
        this->f0x308_32 = (this->f0x308_32 & 0xffffffef) | ((uint32_t)a2 << 4);
        return;
    }
    v13 = ((uint64_t)(sub_1453df200(*(uint8_t *)(((char *)(v1)) + 48))));
    if (a2 == 0) {
        if (v13 != 0) {
            v14 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549f0));
            if (v14 != NULL) {
                sub_141307e40(v14, ((struct s_1400016d0_33 *)(v1)));
            }
        }
    } else if (v13 != 0) {
        v15 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549f0));
        if (v15 != NULL) {
            sub_145501700(v15, ((struct s_1400016d0_33 *)(v1)), 0.0, 1);
        }
    }
    this->f0x308_32 = (this->f0x308_32 & 0xffffffef) | ((uint32_t)a2 << 4);
    return;
}
