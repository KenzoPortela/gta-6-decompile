#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141015a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/script/script_14088a500.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145d261f0.h"

uint64_t class_1465cab90::vf8(struct s_140a7ba40_1 *a2)
{
    struct s_141015a20_32 *v1;
    uint8_t v2;
    struct s_141015a20_33 *v3;
    uint32_t v4;
    uint64_t v5;
    float v6;
    uint8_t local_38[12];
    uint128_t local_28;

    ((struct class_1465cab40 *)((struct class_1465cab40 *)this))->vf8(a2);
    v1 = (struct s_141015a20_32 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((this->f0xb4_8 & 1) != 0) {
        this->f0xb4_8 = this->f0xb4_8 | 1;
        return (uint64_t)v1;
    }
    v2 = v1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    this->f0xb0_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_28, local_38);
    this->f0xb8_32 = *(uint32_u *)&local_38[8];
    v5 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v5 != 0) {
        v5 = sub_14088a500(((void *)(v5 + 7120)), ((char *)((void *)this)) + 128);
        if ((uint8_t)v5 != 0) {
            v6 = this->f0x98_f32;
            if (v6 > this->f0xb8_f32) {
                this->f0xb8_f32 = v6;
            }
        }
    }
    if ((this->f0xaf_8 & 0x10) == 0) {
        v1 = (struct s_141015a20_32 *)v5;
    } else {
        *(uint32_u *)local_38 = 1;
        v1 = (struct s_141015a20_32 *)sub_145d261f0(v1, 0xed680b77, ((uint64_t)(local_38)), ((uint64_t)v3 & 0xffffffffffff0000) | 2);
    }
    this->f0xb4_8 = this->f0xb4_8 | 1;
    return (uint64_t)v1;
}

uint64_t class_1465cab40::vf8(struct s_140a7ba40_1 *a2)
{
    uint64_t v1;

    class_1465d2220__vf8((struct class_1465d2220 *)this, ((struct s_144ed00e0_1 *)(a2)));
    v1 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)))));
    if (v1 == 0) {
        return   v1;
    }
    sub_144ed0120(a2, 0, ((void *)(v1)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141015ba0)(a2, ((void *)(this->f0x48_64)))));
}
