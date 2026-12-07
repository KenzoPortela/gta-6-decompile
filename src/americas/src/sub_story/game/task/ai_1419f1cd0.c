#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f1cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/task/ai_1419f1d30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1419f1cd0(struct s_1419f1cd0_0 *a1)
{
    struct s_1419f1cd0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1419f1cd0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x17c_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x180_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                sub_1419f1d30(v1, *(uint32_u *)(*(uint64_u *)(v3 + v5) + 24));
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    return;
}
