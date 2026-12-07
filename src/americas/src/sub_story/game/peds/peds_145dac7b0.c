#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145dac7b0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"

int8_t sub_145dac7b0(void *a1, uint32_t a2)
{
    struct s_145dac7b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_145dac7b0_32 *)sub_141a97a70(*(uint32_u *)(a1 + (uint64_t)a2 * 1392 + 152));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_8;
    }
    return v2;
}
