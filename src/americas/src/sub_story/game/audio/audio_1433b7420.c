#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b7420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fe570 *sub_1433b7420(void)
{
    struct class_1463fe570 *v1;

    v1 = (struct class_1463fe570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463fe570;
    }
    return v1;
}

void sub_1433b7450(uint64_t a1, struct class_1463fe570 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463fe570;
    }
    return;
}
