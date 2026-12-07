#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145728420.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7f00.h"

void sub_145728420(struct s_145728420_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x10_32 == a2), 0)) {
        return;
    }
    a1->f0x10_32 = a2;
    sub_1415a7f00(a1->f0x8_64 & 0xfffffffffffffff0, (void *)a1 + 16); return;
}
