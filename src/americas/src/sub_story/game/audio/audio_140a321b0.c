#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a321b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_140a321f0.h"

void sub_140a321b0(struct class_14665a4f0 *a1)
{
    uint64_t v1;

    v1 = sub_140a321f0(a1->f0x10_64, a1);
    a1->f0x9f8_64 = ((uint32_t)(uint8_t)v1 << 11) | (a1->f0x9f8_64 & 0xfffffffffffff7ff);
    return;
}
