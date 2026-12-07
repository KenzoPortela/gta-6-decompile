#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026ba40.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d230.h"
#include "americas/src/sub_story/game/audio/audio_14512da70.h"

uint64_t class_1465a28c8::dtor()
{
    this->vt = ((struct class_1465a28c8_vtbl *)((void *)&g_1465a28c8));
    sub_14512da70(this);
    return ((struct class_1465a20d0 *)((struct class_1465a20d0 *)this))->dtor();
}
