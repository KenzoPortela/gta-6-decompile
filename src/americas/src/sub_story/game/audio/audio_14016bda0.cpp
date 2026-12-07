#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141903260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

struct class_1465f49e0 *class_1465f49e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

void class_1465f49e0::dtor()
{
    this->vt = ((struct class_1465f49e0_vtbl *)((void *)&g_1465f49e0));
    this->vf26();
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->dtor(); return;
}

void class_1465f49e0::vf26()
{
    void *v1, *v5;
    struct s_14016be00_32 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = ((char *)((void *)this)) + 46;
    sub_145026b20(((struct s_140005980_1 *)(v1)));
    sub_14007b220(((struct s_140005980_1 *)(v1)));
    v2 = (struct s_14016be00_32 *)this->f0x50_64;
    if (v2 == NULL) {
        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->vf26(); return;
    }
    v3 = atomic_add32((uint64_t)&v2->f0x58_32, 0xffffffff);
    if (v3 != 1) {
        this->f0x50_64 = 0;
        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->vf26(); return;
    }
    v4 = v2->f0x0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_141903260(v2);
    v2->f0x34_32 = 0;
    v5 = (void *)v2->f0x38_64;
    if ((uint64_t)v2 + 64 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
    this->f0x50_64 = 0;
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->vf26(); return;
}
