#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459385f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"
#include "americas/src/sub_story/game/audio/audio_1411d3080.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15310.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639d360 *sub_1459385f0(void)
{
    struct class_14639d360 *v1;

    v1 = (struct class_14639d360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14639d360 *)(v1))->ctor_2();
    }
    return v1;
}

struct class_14639d360 *class_14639d360::ctor_2()
{
    ((struct class_14639bab0 *)((struct class_14639bab0 *)this))->ctor();
    this->vt = ((struct class_14639d360_vtbl *)((void *)&g_14639d360));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    this->f0x38_32 = 1000;
    return this;
}
