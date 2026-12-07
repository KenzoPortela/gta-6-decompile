#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143bf2c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_142bea6b0.h"
#include "americas/src/sub_story/game/script/script_144875420.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e741e0.h"

uint64_t class_14633f130::vf3(void *a2)
{
    struct s_145e741e0_3 *v1;
    uint32_t v2;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = f32_to_i64_trunc(this->f0xc_f32 * 1000.0f);
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, local_38);
    return sub_144875420(this->f0x8_32, v1, local_38, v2);
}
