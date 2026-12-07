#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a8e20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"

int8_t sub_1425a8e20(struct s_1425a8e20_0 *a1, struct s_1425a8e20_1 *a2)
{
    int8_t v1, v2;
    bool v3, v5;
    uint32_t v4;
    uint8_t v6;
    struct s_1425a8e20_1 *v7;
    struct s_1425a8e20_0 *v8;
    uint64_t v9;

    v1 = a1->f0xf_8;
    v2 = a2->f0xf_8;
    v3 = v1 < 0;
    v4 = (uint32_t)(uint8_t)v2 & 0x7f;
    v5 = v2 < 0;
    if ((v3 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16) != (v5 ? v4 : (uint32_t)a2->f0x8_16)) {
        v6 = 1;
    } else {
        v7 = (struct s_1425a8e20_1 *)a2->f0x0_64;
        v8 = (struct s_1425a8e20_0 *)a1->f0x0_64;
        v9 = strcmp(v3 ? (uint64_t)a1 : (v8 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v8), v5 ? (uint64_t)a2 : (v7 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v7));
        v6 = (uint32_t)v9 != 0;
    }
    return v6;
}
