#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ca2b70.h"
#include "americas/src/sub_story/game/task/ai_144ca2bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a048 *sub_144ca2b70(void)
{
    struct class_14671a048 *v1;

    v1 = (struct class_14671a048 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_14671a048;
        sub_144ca2bf0((void *)v1 + 24);
    }
    return v1;
}

void sub_144ca2bc0(uint64_t a1, struct class_14671a048 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->vt = (void *)&g_14671a048;
    v1 = (void *)a2 + 24;
    sub_144ca2bf0(v1); return;
}
