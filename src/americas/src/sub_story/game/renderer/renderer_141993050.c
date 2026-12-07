#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141993050.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140dc3c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419930e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141993050(struct s_141993050_0 *a1)
{
    void *v1;
    struct s_141993050_32 *v2;

    sub_140004b40(&g_149e40df8);
    v1 = *(ptr_u *)&g_149e40c70;
    if (((v1 == a1) | ((a1->f0x190_64 | a1->f0x198_64) != 0)) != 0) {
        sub_144d9dab0(&g_149e40df8); return;
    }
    v2 = *(ptr_u *)&g_149e40c78;
    if (v2 == NULL) {
        *(ptr_u *)&g_149e40c78 = a1;
        *(ptr_u *)&g_149e40c70 = a1;
    } else {
        v2->f0x190_64 = (uint64_t)a1;
        a1->f0x198_64 = (uint64_t)v2;
        *(ptr_u *)&g_149e40c78 = a1;
        if (v1 == NULL) {
            *(ptr_u *)&g_149e40c70 = a1;
        }
    }
    *(uint64_u *)&g_149e40c80 = *(uint64_u *)&g_149e40c80 + 1;
    sub_1419930e0(a1, 1);
    sub_144d9dab0(&g_149e40df8); return;
}
