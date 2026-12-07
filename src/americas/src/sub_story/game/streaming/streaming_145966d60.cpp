#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145966d60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c84ac0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

struct s_1450f7570_16 *sub_145966d60(uint64_t a1, uint64_t a2, struct s_145966d80_1 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    return (struct s_1450f7570_16 *)sub_145966d80(&local_8, a3);
}

struct s_1450f7570_16 *sub_145966d80(void *a1, struct s_145966d80_1 *a2)
{
    struct class_1461d07e0 *v1;
    uint8_t local_30[24];

    *(uint64_u *)a1 = *(uint64_u *)(a2->f0x0_64 + 8);
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), ((void *)(a2->f0x0_64)), a2->f0x10_64, a2->f0x8_32);
    v1 = ((struct class_1461d07e0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        ((struct class_1461d07e0 *)(v1))->ctor(local_30);
    }
    sub_1450f75c0(((void *)(a2->f0x0_64)));
    *(uint64_u *)a2->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_30[16]);
}
