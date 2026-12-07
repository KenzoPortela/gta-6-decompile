#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_14196a480.h"

void class_146530c90::dtor()
{
    this->vt = ((struct class_146530c90_vtbl *)((void *)&g_146530c90));
    ((struct class_146530c88 *)(*(uint64_u *)&g_14929bbc0))->sub_14196a550(this); return;
}

void class_146530c88::sub_14196a550(struct class_146530c90 *a2)
{
    if (__builtin_expect(!!((uint8_t)((struct class_146530c90 *)(a2))->sub_14196a5f0(((struct s_140040120_33 *)(((char *)((void *)this)) + 32))) != 0), 0)) {
        return;
    }
    ((struct class_146530c90 *)(a2))->sub_14196a590(((struct s_140040120_33 *)(((char *)((void *)this)) + 48))); return;
}

void class_146530c90::sub_14196a590(struct s_140040120_33 *a2)
{
    uint16_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = v2;
    v4 = (uint32_t)v1 << 4;
    while (*(uint64_u *)v3 != (uint64_t)this) {
        if (v4 == 16) {
            return;
        }
        v3 = ((char *)(v3)) + 16;
        v4 = v4 - 16;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 4) != 0) {
        v6 = v1 - 1;
        a2->f0x8_16 = v6;
        *(uint128_u *)(((char *)(v2)) + ((uint32_t)v5 & 0xffff0)) = *(uint128_u *)(((char *)(v2)) + ((uint32_t)v6 << 4));
    }
    return;
}

int8_t class_146530c90::sub_14196a5f0(struct s_140040120_33 *a2)
{
    uint16_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5, v7;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = v2;
    v4 = (uint32_t)v1 << 4;
    while (*(uint64_u *)v3 != (uint64_t)this) {
        if (v4 == 16) {
            return 0;
        }
        v3 = ((char *)(v3)) + 16;
        v4 = v4 - 16;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 4) != 0) {
        v6 = v1 - 1;
        a2->f0x8_16 = v6;
        v7 = (uint32_t)v6 << 4;
        *(uint128_u *)(((char *)(v2)) + ((uint32_t)v5 & 0xffff0)) = *(uint128_u *)(((char *)(v2)) + v7);
        return 1;
    }
    return 0;
}
