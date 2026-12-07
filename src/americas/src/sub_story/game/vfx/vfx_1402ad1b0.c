#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ad1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

void sub_1402ad1b0(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint16_t a8, uint64_t a9)
{
    void *v1, *v4;
    uint16_t v2, v8;
    uint32_t v3, v5;
    uint64_t v6;
    struct s_1402ad1b0_32 *v7;

    v1 = (void *)a9;
    v2 = a8;
    v3 = a6;
    v4 = (void *)a5;
    v5 = a7;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = (struct s_1402ad1b0_32 *)sub_1401cfe60(a1, a2, *(uint32_u *)a3, *(uint32_u *)v4);
        if (v7 == NULL) {
            v8 = v2;
        } else {
            v8 = v7->f0xa_16;
        }
        *(uint16_u *)(v1 + (v6 << 1)) = v8;
        v6 = v6 + 1;
        v4 = v4 + v3;
        a3 = a3 + a4;
    } while (v5 != v6);
    return;
}
