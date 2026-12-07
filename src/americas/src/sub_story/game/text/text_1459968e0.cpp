#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459968e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86a60.h"

struct class_14621c380 *class_14621c380::vf140()
{
    struct s_1459968e0_16 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_1459968e0_16 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0x109_8;
        local_38 = *(uint128_t *)(((char *)((void *)this)) + 240);
        local_48 = *(uint128_t *)(((char *)((void *)this)) + 224);
        v3 = this->f0xd8_32;
        v4 = this->f0x100_32;
        *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 192);
        *(uint64_u *)&local_28[16] = this->f0xd0_64;
        ((struct class_14621c380 *)((struct class_14621c380 *)v1))->ctor_2(this->f0xb8_32, this->f0xbc_32, ((struct s_140001830_35 *)(local_28)), v3, v4, ((uint64_t)(&local_48)), ((uint64_t)(&local_38)), v2);
        v5 = this->f0x104_32;
        v1->f0x108_8 = this->f0x108_8;
        v1->f0x104_32 = v5;
    }
    return v1;
}

struct class_14621c380 *class_14621c380::ctor_2(uint32_t a2, uint32_t a3, struct s_140001830_35 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    void *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t v5;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (void *)a7;
    v2 = a5;
    v3 = a6;
    v4 = a9;
    local_58 = *(uint128_t *)a8;
    local_68 = *(uint128_t *)v1;
    *(uint128_t *)local_48 = *(uint128_u *)a4;
    v5 = a4->f0x10_64;
    local_6c = a2;
    *(uint64_u *)&local_48[16] = v5;
    ((struct class_14621ad00 *)((struct class_14621ad00 *)this))->ctor(&local_6c, a3, ((struct s_140001830_35 *)(local_48)), v2, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)));
    this->vt = ((struct class_14621c380_vtbl *)((void *)&g_14621c380));
    this->f0x100_32 = v3;
    this->f0x104_32 = 0;
    this->f0x108_8 = 0;
    this->f0x109_8 = v4;
    this->f0x10_32 = 271;
    return this;
}
