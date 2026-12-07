#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca300.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d7700 *sub_1442ca300(void)
{
    struct class_1465d7700 *v1;

    v1 = (struct class_1465d7700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d7700;
        sub_1442ca390((void *)v1 + 8);
        sub_1442ca390((void *)v1 + 16);
    }
    return v1;
}

void sub_1442ca350(uint64_t a1, struct class_1465d7700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1465d7700;
    sub_1442ca390((void *)a2 + 8);
    sub_1442ca390((void *)a2 + 16); return;
}
