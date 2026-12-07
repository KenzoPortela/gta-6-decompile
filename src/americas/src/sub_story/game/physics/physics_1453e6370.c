#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e6370.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a28cc0.h"
#include "americas/src/sub_story/game/system/system_145121690.h"

void sub_1453e6370(struct s_1453e6370_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10;
    void *v7, *v9;

    v1 = a1->f0x58_32;
    v2 = a1->f0x64_32;
    v3 = v1 + 9;
    if (v3 >= 10) {
        v4 = v3 / 10;
        v5 = *(uint32_u *)&g_14a9437ac * 0x2c9277b5 + 0xac564b05;
        v6 = (lshr32(v5, (uint8_t)((uint8_t)(v5 >> 28) + 4)) ^ v5) * 0x108ef2d9;
        v7 = (void *)a1->f0x10_64;
        v8 = ((v6 >> 22) ^ v6) % (v1 - 1) + 1;
        do {
            v9 = v7 + ((uint64_t)v8 << 3);
            if (*(uint64_u *)v9 != 0) {
                *(uint64_u *)v9 = 0;
                v2 = v2 - 1;
            }
            v10 = v8 + 1;
            v8 = v10 >= v1 ? 1 : v10;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a1->f0x64_32 = v1;
    if (a1->f0x18_64 == 0) {
        a1->f0x48_64 = a1->f0x8_64;
        a1->f0x50_32 = 0;
        a1->f0x54_8 = 2;
        if ((uint8_t)sub_145121690((void *)a1 + 24) != 0) {
            a1->f0x64_32 = v2;
        }
    }
    return;
}
