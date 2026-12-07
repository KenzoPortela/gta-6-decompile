#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2350.h"

int8_t sub_1455b2350(struct s_1455b2350_0 *a1, void *a2)
{
    bool v1;

    do {
        a1 = (struct s_1455b2350_0 *)a1->f0x8_64;
        v1 = a1 != NULL;
    } while (((a1 != a2) & v1) != 0);
    return v1;
}
