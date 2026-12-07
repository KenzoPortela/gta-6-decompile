#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b38590.h"

void sub_140b38590(uint8_t a1, void *a2)
{
    if (__builtin_expect(!!((((a1 & 8) == 0) & (a2 != NULL)) != 1), 0)) {
        return;
    }
    VCALL(a2, 13)(a2, a2); return;
}
