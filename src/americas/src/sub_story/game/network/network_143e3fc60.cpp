#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3fc60.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146558760::vf71(void *a2, struct class_14659e760 *a3)
{
    struct s_143e3fc60_32 *v1;
    uint32_t v2, v3, v6, v7, v8;
    uint64_t v4, v9;
    void *v5;

    v1 = (struct s_143e3fc60_32 *)a3->f0x8_64;
    v2 = v1->f0x18_32;
    if (v2 == 0x112b5803 || v2 == 0x1141d443) {
        return (uint64_t)v1;
    }
    if (v1->f0x1c_8 != 12) {
        return sub_140087040(this, a2, a3);
    }
    v3 = this->f0x3c_32;
    if (v3 != this->f0x38_32) {
        v4 = v3;
        v5 = (void *)this->f0x40_64;
    } else {
        v6 = v3 >> 1;
        v7 = (v3 > 1 ? v6 : 1) + v3;
        v5 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v7 << 2, (uint8_t)v6);
        v8 = this->f0x3c_32;
        if (v8 != 0) {
            memcpy(v5, ((void *)(this->f0x40_64)), (uint64_t)v8 << 2);
        }
        v9 = this->f0x40_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        this->f0x40_64 = (uint64_t)v5;
        this->f0x38_32 = v7;
        v4 = this->f0x3c_32;
    }
    this->f0x3c_32 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = v2;
    v1 = (struct s_143e3fc60_32 *)((uint64_t (*)(FD_ANYARGS))sub_140087040)(this, a2, a3, __noarg);
    this->f0x3c_32 = this->f0x3c_32 - 1;
    return (uint64_t)v1;
}
