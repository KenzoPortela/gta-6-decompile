#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f73650.h"
#include "americas/src/sub_story/game/renderer/renderer_140187a40.h"
#include "americas/src/sub_story/game/script/script_142f736a0.h"

int32_t sub_142f73650(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = sub_142f736a0(a1, a2, 0);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)&g_147efe988 == 0) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 1)(v2);
        if (v4 == 0) {
            v3 = 0;
        } else {
            *(uint32_u *)a3 = *(uint32_u *)v4;
            v3 = 1;
        }
    }
    return v3;
}
