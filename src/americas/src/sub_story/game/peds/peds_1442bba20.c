#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442bba20.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d8290 *sub_1442bba20(void)
{
    struct class_1465d8290 *v1;

    v1 = (struct class_1465d8290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d8290;
        sub_140805b00((void *)v1 + 8);
    }
    return v1;
}
