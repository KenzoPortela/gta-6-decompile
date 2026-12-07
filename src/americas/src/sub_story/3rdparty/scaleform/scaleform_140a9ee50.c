#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ee50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef10.h"

void *sub_140a9ee50(struct s_140a9ee50_0 *a1, int32_t a2, uint8_t a3)
{
    uint16_t v1, v8;
    struct s_140a9ee50_32 *v2, *v4;
    uint64_t v3, v5, v10, v11;
    void *v6;
    int32_t v7;
    struct s_140a9ef10_1 *v9;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_140a9ee50_32 *)a1->f0x10_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_140a9ee50_32 *)(v7 < a2 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == (uint32_t)a2) {
        v8 = *(uint16_u *)&g_149e49638;
        v9 = *(ptr_u *)&g_149e49630;
        v10 = sub_140a9ef10(v4->f0x4_32, v9, v8);
        if (((a3 ^ 1) | (v10 == 0)) == 0) {
            v11 = sub_140a9ef10(*(uint32_u *)v10, v9, v8);
            v10 = v11 != 0 ? v11 : v10;
        }
        return (void *)v10;
    }
    return NULL;
}
