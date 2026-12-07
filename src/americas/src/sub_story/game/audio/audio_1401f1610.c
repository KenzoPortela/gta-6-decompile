#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401f1610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t sub_1401f1610(struct s_1401f1610_0 *a1, void *a2, void *a3)
{
    return sub_1401f1630(a1->f0x9c_32, a2, a3);
}

uint64_t sub_1401f1620(struct s_1401f1620_0 *a1, void *a2, void *a3)
{
    return sub_1401f1660(a1->f0x9c_32, a2, a3);
}

struct s_1401f1630_16 *sub_1401f1630(uint32_t a1, void *a2, void *a3)
{
    struct s_1401f1630_16 *v1;
    uint32_t v2;

    v1 = (struct s_1401f1630_16 *)sub_144e68150(a1);
    if (v1 != NULL) {
        v2 = v1->f0x4b8_32;
        *(uint32_u *)a2 = v2;
        *(uint32_u *)a3 = v2;
    }
    return v1;
}

struct s_1401f1660_16 *sub_1401f1660(uint32_t a1, void *a2, void *a3)
{
    struct s_1401f1660_16 *v1;
    struct s_1401f16a0_0 *v2;
    float v3;

    v1 = (struct s_1401f1660_16 *)sub_1450ab0f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1401f16a0_0 *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = as_f32((uint32_t)sub_1401f16a0(v2));
            *(float_u *)a2 = v3;
            *(float_u *)a3 = v3 + 4.0f;
        }
    }
    return v1;
}

float sub_1401f16a0(struct s_1401f16a0_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0x41c_32);
}
