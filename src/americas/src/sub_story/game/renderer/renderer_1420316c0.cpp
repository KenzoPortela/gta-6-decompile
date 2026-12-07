#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420316c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"

int8_t class_14646e360::vf2(struct class_1462e68f0 *a2, uint64_t a3, uint64_t a4)
{
    v256_t v1, v2;
    uint8_t v3, v4;

    if (this->f0x10_32 == (uint32_t)(a3 - 1) && (this->f0x127_8 & 4) == 0) {
        v1 = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)(((char *)((void *)this)) + 96);
        *(v256_u *)(((char *)((void *)this)) + 128) = v1;
    }
    v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 96) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)this)) + 64) = v2;
    v3 = a2->f0x34_32;
    this->f0x140_8 = (this->f0x140_8 & 0xfe) | ((v3 >> 4) & ((v3 & 4) == 0));
    class_14646d8b0__vf2((struct class_14646d8b0 *)this, a2, (uint32_t)a3, a4);
    this->f0x123_8 = this->f0x123_8 & 0xf7;
    v4 = (uint8_t)(a2->f0xb0_32 >> 14) & 1;
    this->f0x164_8 = (this->f0x164_8 & 0xfe) | v4;
    return v4;
}
