#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143d75640.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/script/script_140c22f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"

int8_t sub_143d75640(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149f36180;
    v2 = *(uint32_u *)&g_149f3617c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_140c22f10(*(uint64_u *)(v1 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    (void)(atomic_xchg32((uint64_t)&g_149f3617c, 0));
    return 1;
}
