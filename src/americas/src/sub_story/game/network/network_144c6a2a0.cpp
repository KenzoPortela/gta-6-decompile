#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c6a2a0.h"
#include "americas/src/sub_story/game/network/network_144c69fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_14586f4b0.h"

void class_1467127f0::vf16()
{
    void *v1;
    uint32_t local_1c;

    v1 = ((char *)((void *)this)) + 152;
    sub_144f16940(v1, &local_1c);
    if (__builtin_expect(!!((~local_1c & 0xfffffff) != 0), 0)) {
        sub_144fefc30(v1);
        sub_14586f4b0(((struct class_146568950 *)(((char *)((void *)this)) + 160))); return;
    }
    return;
}
