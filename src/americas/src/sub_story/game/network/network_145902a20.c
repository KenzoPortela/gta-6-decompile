#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145902a20.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_145902a30.h"

int32_t sub_145902a20(struct s_145902a30_0 *a1, uint8_t a2, uint16_t a3)
{
    uint64_t rax;

    if ((int8_t)a3 > -1) {
        return sub_145902a30(a1, a2, a3);
    }
    return (rax & 0xffffffffffffff00) | 1;
}
