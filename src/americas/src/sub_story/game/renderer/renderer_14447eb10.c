#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14447eb10.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"

void sub_14447eb10(uint8_t a1)
{
    struct s_14447eb10_32 *v1;

    v1 = *(ptr_u *)&g_14aad4500;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x20_8 != 1), 1)) {
        return;
    }
    sub_1456be3e0(v1, 1111, a1); return;
}
