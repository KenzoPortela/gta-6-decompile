#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c20c60.h"
#include "americas/src/sub_story/game/control/control_141979c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2c900.h"
#include "americas/src/sub_story/game/script/script_143c20b90.h"

void sub_143c20c60(uint32_t a1)
{
    struct s_143c20c60_32 *v1;

    v1 = (struct s_143c20c60_32 *)sub_141979c80(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8c_32 != 0) {
        memset(v1->f0x80_64, 0, (uint64_t)v1->f0x88_32 << 2);
    }
    sub_141d2c900((void *)v1 + 128); return;
}
