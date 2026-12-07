#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141518260.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void *sub_141518260(struct s_141518260_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_141518260_32 *v2, *v7;
    uint64_t v3, v4, v5, v6, v8, v11;
    void *v9, *v12;
    uint32_t v10, v13;

    v1 = a1->f0x28_16;
    if (a1->f0x18_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_141518260_32 *)a1->f0x20_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        while (*(uint32_u *)((void *)v2 + v4) != a2) {
            v4 = v4 + 16;
            if (v3 == v4) {
                return NULL;
            }
        }
        v5 = v1;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_141518260_32 *)a1->f0x20_64;
        v6 = v1;
        v7 = v2;
        do {
            v8 = v6 >> 1;
            v9 = (void *)v7 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = (struct s_141518260_32 *)(v10 < a2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v7->f0x0_32 != a2) {
            return NULL;
        }
        v5 = v1;
    }
    do {
        v11 = v5 >> 1;
        v12 = (void *)v2 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v5 = v13 >= a2 ? v11 : ~v11 + v5;
        v2 = (struct s_141518260_32 *)(v13 < a2 ? (uint64_t)v12 + 16 : (uint64_t)v2);
    } while ((int64_t)v5 > 0);
    return (void *)v2->f0x8_64;
}
