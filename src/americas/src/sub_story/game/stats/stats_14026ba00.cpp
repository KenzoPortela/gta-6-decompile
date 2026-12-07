#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026ba00.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/stats/stats_14026ba40.h"
#include "americas/src/sub_story/game/audio/audio_14512da70.h"

uint64_t class_1465a3018::dtor()
{
    this->vt = ((struct class_1465a3018_vtbl *)((void *)&g_1465a3018));
    sub_14026ba30(this);
    return ((struct class_1465a28c8 *)((struct class_1465a28c8 *)this))->dtor();
}

void sub_14026ba30(struct class_1465a3018 *a1)
{
    a1->f0x48_64 = 0;
    sub_14512da70(((struct class_1465a28c8 *)(a1))); return;
}
