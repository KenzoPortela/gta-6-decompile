#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14075f700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t sub_14075f700(struct s_14075f700_0 *a1)
{
    struct s_14075f700_32 *v1;

    v1 = (struct s_14075f700_32 *)sub_14075f730(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14075f780(v1->f0x8_64);
}

void *sub_14075f730(uint32_t a1)
{
    uint16_t v1;
    struct s_14075f730_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 28) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x1c8_64 + v2->f0x1c0_64);
        }
    }
    return NULL;
}

int32_t sub_14075f780(uint64_t a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    struct s_14075f780_32 *v3;
    void *v4;
    struct s_14075f780_33 *v5;
    struct s_14075f780_34 *v6;
    struct s_14075f780_35 *v7;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = a1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_14075f780_32 *)sub_1450bcca0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return v1;
    }
    if ((v3->f0x588_8 & 4) == 0) {
        return v1;
    }
    v4 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, 1, 1)   == 0) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)((int16_t)v3->f0x580_16 < 1);
    }
    v5 = (struct s_14075f780_33 *)sub_14520d610();
    if (v5 == NULL) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)((int16_t)v3->f0x580_16 < 1);
    }
    v6 = (struct s_14075f780_34 *)sub_144da6540(v5->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_14075f780_35 *)v6->f0x10c8_64;
        if (v7 != NULL && v7->f0x1778_64 == v2) {
            return 0;
        }
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)((int16_t)v3->f0x580_16 < 1);
}
