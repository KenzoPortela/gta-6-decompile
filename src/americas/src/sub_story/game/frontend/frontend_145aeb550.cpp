#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb550.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1406c0420.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e5d0.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

struct s_1450f7570_16 *sub_145aeb550(uint64_t a1, uint64_t a2, struct s_145aeb570_1 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    return (struct s_1450f7570_16 *)sub_145aeb570(&local_8, a3);
}

struct s_1450f7570_16 *sub_145aeb570(void *a1, struct s_145aeb570_1 *a2)
{
    uint8_t local_38[24];

    *(uint64_u *)a1 = *(uint64_u *)(a2->f0x0_64 + 8);
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), ((void *)(a2->f0x0_64)), a2->f0x10_64, a2->f0x8_32);
    sub_145aeb5d0(((struct class_1465603a8 *)(*(uint64_u *)a1)), local_38);
    sub_1450f75c0(((void *)(a2->f0x0_64)));
    *(uint64_u *)a2->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_38[16]);
}

void sub_145aeb5d0(struct class_1465603a8 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1465603a8 *)(a1))->ctor_2(a2); return;
    }
    return;
}

struct class_1465603a8 *class_1465603a8::ctor_2(void *a2)
{
    ((struct class_146560770 *)((struct class_146560770 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465603a8_vtbl *)((void *)&g_1465603a8));
    return this;
}
