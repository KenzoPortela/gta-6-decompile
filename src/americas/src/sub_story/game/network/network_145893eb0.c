#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145893eb0.h"
#include "americas/src/sub_story/game/script/script_141b6a960.h"
#include "americas/src/sub_story/game/animation/animation_141cc2c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141cecbb0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_143729790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145893eb0(void)
{
    struct s_145893eb0_32 *v1;
    uint32_t v2;
    uint64_t v3, v8, v9;
    void *v4, *v5, *v6;
    uint16_t v7;
    struct s_1437297a0_0 *v10;
    int32_t v11, v13;
    bool v12;

    v1 = *(ptr_u *)&g_148effc20;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_16 != 0) {
        v2 = 0;
        do {
            v3 = v1->f0x8_64 + (uint64_t)v2 * 24;
            v4 = (void *)(v3 + 8);
            v5 = *(ptr_u *)v4;
            v6 = (void *)(v3 + 16);
            v7 = *(uint16_u *)v6;
            if (v7 != 0) {
                v8 = (uint32_t)v7 << 3;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v5 + v9);
                    if (v10 != NULL) {
                        sub_1437297a0(v10);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
                v5 = *(ptr_u *)v4;
            }
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            *(uint64_u *)v4 = 0;
            *(uint32_u *)v6 = 0;
            v11 = v2 + 1;
            v12 = v11 >= v1->f0x10_16;
            v1 = v12 ? NULL : v1;
            v13 = v12 ? 0 : v11;
            v2 = v13;
        } while (v2 != 0 || v1 != NULL);
        v1 = *(ptr_u *)&g_148effc20;
    }
    sub_141b6a960(v1->f0x8_64, v1->f0x12_16);
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v1->f0x0_8 = 1;
    return;
}
