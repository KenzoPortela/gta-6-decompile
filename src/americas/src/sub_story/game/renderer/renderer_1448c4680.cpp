#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4680.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467206e0 *sub_1448c4680(void)
{
    struct class_1467206e0 *v1;

    v1 = (struct class_1467206e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1467206e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c46b0(uint64_t a1, struct class_1467206e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1467206e0 *)(a2))->ctor(); return;
}

void sub_1448c46c0(uint64_t a1, struct s_1448c46c0_1 *a2)
{
    sub_1448c3c20(((struct s_140003fc0_0 *)(a2->f0x18_64))); return;
}

struct class_1467206e0 *class_1467206e0::ctor()
{
    this->vt = ((struct class_1467206e0_vtbl *)((void *)&g_1467206e0));
    this->f0x8_32 = 0;
    *(uint32_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
