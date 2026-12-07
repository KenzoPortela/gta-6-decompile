#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1439842b0.h"
#include "americas/src/sub_story/game/text/text_141bea470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1439842b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_141bea470(v1);
        sub_141bea470(v1 + 16);
    }
    return v1;
}
