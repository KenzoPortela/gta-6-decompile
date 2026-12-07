#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f703f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/streaming/streaming_142405a20.h"
#include "americas/src/sub_story/game/streaming/streaming_142405ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142405b50.h"

void class_1461dd150::vf10(struct s_140057810_32 *a2)
{
    uint32_t v1;

    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 19), 1)) {
        ((struct class_1461dd1f0 *)(this))->sub_14041b110(a2); return;
    }
    if (v1 == 13) {
        sub_142405b50(this, a2); return;
    }
    if (v1 == 12) {
        sub_142405ad0(this); return;
    }
    if (v1 == 11) {
        sub_142405a20(this, a2); return;
    }
    return;
}
