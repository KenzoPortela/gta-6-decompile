#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1840.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"

void sub_145dd1840(struct s_145dd1840_0 *a1)
{
    struct s_1406eb740_0 *v1;
    struct s_1406eb740_2 *v2;
    struct s_1406eb740_0 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_1406eb740_2 *v6;
    struct s_1406eb740_0 *v7;
    uint8_t local_24[12];

    v1 = (struct s_1406eb740_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        *(uint64_u *)local_24 = 0xffffffff00000000;
        *(uint32_u *)&local_24[8] = 0;
        v2 = (struct s_1406eb740_2 *)sub_1406eb740(v1, local_24, 0);
        a1->f0x40_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_1406eb740_0 *)a1->f0x8_64;
        if (v3 == NULL) {
            v4 = 1;
            v5 = v4 << 3;
            memset((void *)a1 + 64 + v5, 0, v5 ^ 0x18); return;
        }
        *(uint64_u *)local_24 = 0xffffffff00000000;
        *(uint32_u *)&local_24[8] = 0;
        v6 = (struct s_1406eb740_2 *)sub_1406eb740(v3, local_24, 0);
        a1->f0x48_64 = (uint64_t)v6;
        if (v6 != NULL) {
            v7 = (struct s_1406eb740_0 *)a1->f0x10_64;
            if (v7 == NULL) {
                v4 = 2;
                v5 = v4 << 3;
                memset((void *)a1 + 64 + v5, 0, v5 ^ 0x18); return;
            }
            *(uint64_u *)local_24 = 0xffffffff00000000;
            *(uint32_u *)&local_24[8] = 0;
            a1->f0x50_64 = sub_1406eb740(v7, local_24, 0);
        }
        return;
    }
    v4 = 0;
    v5 = v4 << 3;
    memset((void *)a1 + 64 + v5, 0, v5 ^ 0x18); return;
}
