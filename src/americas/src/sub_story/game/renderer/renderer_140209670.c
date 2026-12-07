#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140209670.h"
#include "americas/src/sub_story/game/script/script_140194750.h"

float sub_140209670(struct s_140209670_0 *a1, float a2, uint8_t a3)
{
    float v1;

    v1 = a2 * a2;
    a1->f0x6c_f32 = v1;
    a1->f0x9c_32 = (a1->f0x9c_32 & 0xfffffffb) + ((uint64_t)a3 << 2);
    return v1;
}
