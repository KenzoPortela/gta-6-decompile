#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdd90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632eba0 *sub_142acdd90(void)
{
    struct class_14632eba0 *v1;

    v1 = (struct class_14632eba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632eba0_vtbl *)((void *)&g_14632eba0));
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_142acdde0(uint64_t a1, struct class_14632eba0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632eba0_vtbl *)((void *)&g_14632eba0));
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_14632eba0 *class_14632eba0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14632eba0_vtbl *)((void *)&g_14632eba0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
