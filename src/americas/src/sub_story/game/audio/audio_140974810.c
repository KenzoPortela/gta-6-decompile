#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140974810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14047cd90.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void *sub_140974810(uint64_t a1, int8_t a2, uint32_t a3)
{
    struct s_140974810_32 *v1;
    void *v2;

    v1 = (struct s_140974810_32 *)sub_140974830(a1, (uint8_t)a2, a3);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_140974830(uint64_t a1, int8_t a2, uint32_t a3)
{
    struct s_140974830_32 *v1;
    struct s_140974830_33 *v2;
    uint64_t v3;
    int8_t v4;
    uint32_t v5;
    struct s_140974830_34 *v6;

    v1 = (struct s_140974830_32 *)sub_144ed5c10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1451edeb0(a1, a3) == 0) {
        return NULL;
    }
    v2 = (struct s_140974830_33 *)sub_144db62a0(a1);
    v3 = sub_1451ede30(v2, a3);
    if (*(uint8_t *)((a1 & 0xfffffffffffffff0) + 48) == 2) {
        v4 = v2->f0x83e_8;
        if (v4 != a2) {
            v5 = a2;
            if (v5 != a3) {
                v3 = (uint32_t)v4 == a3 ? v5 : (uint32_t)v3;
            } else {
                v3 = (uint32_t)v4;
            }
        }
    }
    v6 = (struct s_140974830_34 *)sub_1451ede60(v1->f0x2c_32, v1->f0x30_64, (uint32_t)v3);
    if (v6 != NULL) {
        return (void *)v6->f0x30_64;
    }
    return NULL;
}
