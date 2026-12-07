#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e165a0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1464f2750::vf11(uint64_t a2, struct s_140e165a0_2 *a3)
{
    struct s_140e165a0_32 *v1;
    uint32_t v2, v4, v6;
    void *v3;
    uint64_t v5;

    v1 = (struct s_140e165a0_32 *)a3->f0x2ab8_64;
    if (v1 != NULL) {
        v2 = v1->f0x104_32;
        v3 = (void *)v1->f0x0_64;
        if (*(uint64_u *)sub_140e16600(v3, v2) != 0) {
            v4 = this->f0x20_32;
            v5 = sub_140e16620(v3, v2);
            if ((uint32_t)v5 >= v4) {
                v6 = this->f0x24_32;
                return ((uint32_t)v5 <= v6) | (v6 == 0);
            }
        }
    }
    return 0;
}

void *sub_140e16600(void *a1, int32_t a2)
{
    return (void *)(a2 > -1 ? ((uint64_t)(uint32_t)a2 << 4) + (uint64_t)a1 : 0);
}

int32_t sub_140e16620(void *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 < 0) {
        return 0;
    }
    v1 = sub_144fd53c0();
    return sub_144dc06d0(*(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)a2 << 4) + 8), (uint32_t)v1);
}
