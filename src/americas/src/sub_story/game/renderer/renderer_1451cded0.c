#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cded0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"

int8_t sub_1451cded0(uint32_t a1, struct s_1451cded0_1 *a2, struct class_14647ba30 *a3)
{
    uint64_t rax;
    void *v1;
    uint32_t v2, v4, v5;
    bool v3, v6;
    uint64_t v7, v8;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    if (a1 == 0) {
        return 0;
    }
    v1 = (void *)a2 + (uint64_t)a1 * 24;
    do {
        v2 = atomic_cas32((uint64_t)&a2->f0x10_32, 0, 1);
        v3 = v2 == 0;
        if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
            v4 = 8;
            for (;;) {
                *(uint32_u *)&local_8[4] = 0;
                for (;;) {
                    if (*(uint32_u *)&local_8[4] >= v4) break;
                    *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
                }
                v5 = atomic_cas32((uint64_t)&a2->f0x10_32, 0, 1);
                v6 = v5 == 0;
                v4 = shl32(v4, (uint8_t)(v4 < 1024));
                if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
            }
        }
        v7 = (uint64_t)a2->f0x4_32 - 1;
        for (;;) {
            if ((int32_t)v7 < 0) break;
            v8 = v7 - 1;
            if (*(uint64_u *)(a2->f0x8_64 + ((uint64_t)((uint32_t)v7 & 0x7fffffff) << 3)) == (uint64_t)a3) {
                return 1;
            }
            v7 = v8;
        }
        a2->f0x10_32 = 0;
        a2 = (void *)a2 + 24;
    } while (a2 != v1);
    return 0;
}
