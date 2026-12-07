#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d01190.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"

uint64_t sub_140d01190(struct s_140d01190_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_140d01190_32 *v2;
    uint8_t local_18[16];

    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = a2;
    v1 = sub_144e3ab00(a1, local_18, sub_143278f30);
    v2 = *(ptr_u *)&g_14849b890;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_64;
        v4 = a1->f0x0_64;
        v5 = a1->f0x8_64;
        if (v4 == 0) {
            *(uint32_u *)local_18 = v2->f0x12_32;
            *(uint16_u *)&local_18[4] = v2->f0x16_16;
            v1 = ((fn_t)v5)(v3, local_18, 1, 0);
        } else {
            *(uint16_u *)&local_18[4] = v2->f0x16_16;
            *(uint32_u *)local_18 = v2->f0x12_32;
            v1 = ((fn_t)v5)(v4, v3, local_18, 1, 0);
        }
    }
    return v1;
}
