#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141479680.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

void *sub_141479680(uint32_t a1)
{
    uint32_t v1;
    struct s_141479680_32 *v2;

    v1 = *(uint32_u *)&g_148766958;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_148766950 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_141479680_32 *)v2->f0x60_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 16;
}
