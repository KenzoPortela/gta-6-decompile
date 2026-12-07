#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140638750.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

int8_t sub_140638750(void)
{
    sub_140638760();
    return 1;
}

void sub_140638760(void)
{
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140638780(); return;
}

void class_146209258::sub_140638780()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    v1 = this->f0x84_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x88_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = v4 + 8;
            v6 = *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + v4) + 256) + 444;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xdf;
            v4 = v5;
        } while (v3 != v4);
    }
    this->f0x84_32 = 0;
    this->f0x94_32 = 0;
    this->f0xa4_32 = 0;
    this->f0x1b5_8 = 0;
    return;
}
