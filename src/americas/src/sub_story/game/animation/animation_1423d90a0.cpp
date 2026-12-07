#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d90a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/animation/AnimSceneDictionaryStore.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

int32_t class_1461cf360::vf29(uint32_t a2)
{
    int32_t v1;
    void *v2, *v3, *v4, *v8, *v9, *v10;
    uint64_t v5, v6, v7, v13;
    uint32_t v11, v12;

    v1 = a2 & 0x3fffff;
    v2 = (void *)(this->f0x70_64 + (v1 != 4194303 ? v1 : -1) * this->f0x88_64);
    v3 = ((char *)(v2)) + 8;
    v4 = *(ptr_u *)v3;
    v5 = VCALL(v4, 5)(v4, (uint32_t)v1);
    *(uint32_u *)(this->f0xe8_64 + ((uint64_t)(uint16_t)v5 << 2)) = 0x3fffff;
    sub_142226ec0(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 56)), *(uint64_u *)v2);
    v6 = this->f0x70_64;
    v7 = this->f0x88_64;
    v8 = *(ptr_u *)(((char *)(v2)) + 32);
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
    }
    v9 = *(ptr_u *)(((char *)(v2)) + 16);
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    v10 = *(ptr_u *)v3;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    v11 = ((uint64_t)v2 - v6) / v7;
    sub_144ea5b80(((struct class_14618dfd0 *)(((char *)((void *)this)) + 96)), v2);
    v12 = rol32(0xfffffffe, (uint8_t)v11 & 0x1f);
    v13 = this->f0xa0_64 + ((uint64_t)(v11 >> 5) << 2);
    *(uint32_u *)v13 = *(uint32_u *)v13 & v12;
    return v12;
}
