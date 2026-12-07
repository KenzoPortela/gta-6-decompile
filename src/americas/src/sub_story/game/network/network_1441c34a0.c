#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c34a0.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b5060 *sub_1441c34a0(void)
{
    struct class_1465b5060 *v1;

    v1 = (struct class_1465b5060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 0;
        v1->vt = (void *)&g_1465b5060;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}
