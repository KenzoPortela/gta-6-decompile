#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c03dc0.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/system/system_145cd0d30.h"

void sub_144c03dc0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_141b36c20(a1);
    if (v1 == 0) {
        return;
    }
    sub_145cd0d30(v1 + 168, a2, a3); return;
}
