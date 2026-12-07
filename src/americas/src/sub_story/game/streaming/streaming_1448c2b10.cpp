#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2b10.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146691e60 *sub_1448c2b10(void)
{
    struct class_146691e60 *v1;

    v1 = (struct class_146691e60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146691e60 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c2b40(uint64_t a1, struct class_146691e60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691e60 *)(a2))->ctor(); return;
}

struct class_146691e60 *class_146691e60::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691e60_vtbl *)((void *)&g_146691e60));
    (*(uint8_t *)((char *)(this) + 0x38)) = 0;
    this->f0x3c_64 = 0;
    this->f0x44_32 = 0;
    this->f0x48_16 = 1;
    this->f0x4c_32 = 0;
    this->f0x50_64 = (uint64_t)&g_14671def8;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    return this;
}

struct class_146691e60 *class_146691e60::deleting_dtor(uint32_t a2)
{
    struct s_1448c2bb0_32 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;
    void *v4, *v7;

    this->vt = ((struct class_146691e60_vtbl *)((void *)&g_146691e60));
    v1 = (struct s_1448c2bb0_32 *)this->f0x70_64;
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + (uint64_t)v1;
        do {
            v1->f0x8_64 = (uint64_t)&g_14671def8;
            v4 = (void *)v1->f0x18_64;
            v5 = v1->f0x14_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                do {
                    VCALL(v4, 0)(v4, 0);
                    v4 = ((char *)(v4)) + 24;
                    v6 = v6 - 24;
                } while (v6 != 0);
                v4 = (void *)v1->f0x18_64;
            }
            v1->f0x14_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            v1 = ((struct s_140076200_36 *)(((char *)((void *)v1)) + 32));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1448c2bb0_32 *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x50_64 = (uint64_t)&g_14671def8;
    v7 = (void *)this->f0x60_64;
    v8 = this->f0x5c_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (void *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
