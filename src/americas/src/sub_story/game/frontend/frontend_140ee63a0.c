#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee63a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

void *sub_140ee63a0(struct s_140ee63a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x19884_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1 + 0x19888;
    v3 = v1;
    while (*(uint32_u *)(v2 + 4) != a2) {
        if (v3 == 1) {
            return NULL;
        }
        v2 = v2 + 24;
        v3 = v3 - 1;
    }
    return v2;
}
