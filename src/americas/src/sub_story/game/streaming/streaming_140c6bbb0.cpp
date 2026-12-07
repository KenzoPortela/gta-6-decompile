#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void class_1461d20e0::ctor()
{
    void *v1;
    uint32_t local_1c;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1461d20e0_vtbl *)((void *)&g_1461d20e0));
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        sub_144fefc30(v1);
    }
    sub_144fefc30(((char *)((void *)this)) + 12);
    sub_144fefc30(v1); return;
}
