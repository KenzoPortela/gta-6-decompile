#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"

int32_t sub_140003300(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = *(uint32_u *)&g_1499a440c;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_1499a4410;
    v3 = 0;
    while (*(uint32_u *)(v2 + (v3 << 2)) != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}
