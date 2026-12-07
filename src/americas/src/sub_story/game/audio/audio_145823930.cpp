#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145823930.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aaf1f0.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"

uint64_t class_14667ad00::vf14()
{
    void *v1, *v5;
    uint8_t v2;
    uint64_t v3, v4;
    uint128_t v6, v7;

    ((struct class_146622660 *)((struct class_146622660 *)this))->vf14();
    v1 = ((char *)((void *)this)) + 768;
    v2 = this->f0x518_8;
    if (v2 >= this->f0x30c_8) {
        return ((uint64_t)(sub_1451eedb0(((struct s_140233fd0_0 *)(v1)))));
    }
    v3 = v2;
    do {
        v4 = (uint64_t)v1 + (v3 << 3) + 16;
        v5 = *(ptr_u *)v4;
        v6 = *(uint128_t *)(((char *)(v5)) + 336);
        *(uint128_t *)(((char *)(v5)) + 224) = v6;
        v3 = v3 + 1;
        v7 = *(uint128_t *)(*(uint64_u *)v4 + 48);
        *(uint128_t *)(((char *)(v5)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7), *(uint128_u *)(((char *)(v5)) + 320)));
    } while (v3 < this->f0x30c_8);
    return ((uint64_t)(sub_1451eedb0(((struct s_140233fd0_0 *)(v1)))));
}
