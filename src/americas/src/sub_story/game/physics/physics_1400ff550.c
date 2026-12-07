#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

void *sub_1400ff550(struct s_1400ff550_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v6;
    struct s_1400ff550_0 *v3;
    void *v5;
    struct s_1400ff550_32 *v7;

    if (a2 == 0) {
        return NULL;
    }
    v1 = ((uint32_t)a2 << 4) + (uint64_t)a1;
    do {
        if (a3 == 0) {
            return NULL;
        }
        v2 = a2;
        v3 = a1;
        do {
            v4 = v2 >> 1;
            v5 = (void *)v3 + (v4 << 4);
            v6 = *(uint64_u *)v5;
            v2 = v6 >= a3 ? v4 : ~v4 + v2;
            v3 = (struct s_1400ff550_0 *)(v6 < a3 ? (uint64_t)v5 + 16 : (uint64_t)v3);
        } while ((int64_t)v2 > 0);
        if ((uint64_t)v3 == v1 || v3->f0x0_64 != a3) {
            return NULL;
        }
        v7 = (struct s_1400ff550_32 *)v3->f0x8_64;
        if (((uint8_t)a4 & 1) == 0) {
            return (void *)v7;
        }
        a3 = v7->f0x30_64;
        a4 = 0;
    } while (a3 != 0);
    return (void *)v7;
}
