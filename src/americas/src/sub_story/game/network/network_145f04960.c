#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f04960.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/network/network_1441c34a0.h"

void sub_145f04960(uint64_t a1, struct class_1465b5060 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 0;
        a2->vt = (void *)&g_1465b5060;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
    }
    return;
}
