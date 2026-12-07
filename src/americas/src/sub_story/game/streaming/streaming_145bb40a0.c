#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb40a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbba50.h"

void sub_145bb40a0(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    struct s_145bb40a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_145bb40a0_32 *)sub_141dbba50(a1, a2, a4);
    if (v1 == NULL) {
        v2 = 0x3fffff;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a3 = v2;
    return;
}
