#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a33c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/script/script_14506cdc0.h"

void *sub_1401a33c0(int32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1401a33c0_32 *v1;
    struct s_14506cdc0_0 *v2;
    void *v3;
    uint64_t local_10;

    if ((int32_t)(a3 | a1) < 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a9ec8e0;
    if (v1->f0x98_16 > a1) {
        v2 = *(ptr_u *)(v1->f0x90_64 + ((uint64_t)(uint32_t)a1 << 3));
        local_10 = 0;
        sub_14506cdc0(v2, a2, a3, &local_10);
        v3 = (void *)local_10;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xf6787c97)   != 0) {
                return (void *)local_10;
            }
        }
    }
    return NULL;
}
