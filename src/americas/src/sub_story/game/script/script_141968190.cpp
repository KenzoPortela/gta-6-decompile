#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141968190.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/system/system_14165e610.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t class_146398d60::vf34(struct s_140b2f780_2 *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(this->f0x2c44_32, (uint32_t)v1);
    if ((uint32_t)v2 > 0x240c83ff) {
        v2 = sub_144fd53c0();
        this->f0x2c44_32 = v2;
    }
    v3 = (void *)this->f0x2ab8_64;
    if (v3 == NULL) {
        return v2;
    }
    return sub_1419681f0(v3, this, a2->f0x84_32, a2->f0x40_32);
}

uint64_t sub_1419681f0(void *a1, struct class_146398d60 *a2, int32_t a3, uint32_t a4)
{
    struct s_1419681f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1419681f0_32 *)sub_14165e650(a1, (uint32_t)a3, a4);
    if (v1 != NULL) {
        v1->f0x3b_8 = v1->f0x3b_8 + 1;
        v1 = (struct s_1419681f0_32 *)(uint64_t)a3;
        v2 = (uint64_t)a2 + (uint64_t)v1 + 0x2c7e;
        *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
    }
    return (uint64_t)v1;
}
