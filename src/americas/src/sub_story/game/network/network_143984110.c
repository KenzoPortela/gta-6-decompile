#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143984110.h"
#include "americas/src/sub_story/game/network/network_141910250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143984110(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        sub_141910250(v1);
        sub_141910250(v1 + 32);
    }
    return v1;
}
