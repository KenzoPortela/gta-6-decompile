#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406437b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/control/control_145352030.h"

void *sub_1406437b0(void)
{
    void *v1;

    if (__builtin_expect(!!((uint8_t)sub_145352030() == 0), 0)) {
        v1 = (void *)&g_14a958670;
    } else {
        v1 = (void *)(*(uint64_u *)(g_14849b700 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)) + 8);
    }
    return *(ptr_u *)v1;
}
