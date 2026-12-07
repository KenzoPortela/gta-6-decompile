#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f738a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140187a40.h"
#include "americas/src/sub_story/game/script/script_142f736a0.h"

int8_t sub_142f738a0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    v1 = sub_142f736a0(a1, a2, 1);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)&g_147efe988 == 0) {
        return 0;
    }
    v3 = VCALL(v2, 1)(v2);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
        *(uint32_u *)a3 = v4;
        return 1;
    }
    return 0;
}
