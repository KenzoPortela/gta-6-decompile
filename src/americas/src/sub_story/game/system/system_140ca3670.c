#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca3670.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"

void sub_140ca3670(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140ca3670_32 *v2;
    void *v3;
    uint32_t local_1c;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = a2;
        v2 = (struct s_140ca3670_32 *)sub_140203e00();
        v3 = (void *)sub_1418abc50(v2->f0x80_32, v2->f0x88_64, 0x54f9a1be);
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, &local_1c, v1);
            v1 = local_1c;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
