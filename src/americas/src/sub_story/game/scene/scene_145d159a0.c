#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d159a0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"

void sub_145d159a0(struct s_145d159a0_0 *a1)
{
    struct s_1406eb740_0 *v1;
    uint32_t v2;
    struct s_1406eb740_2 *v3;
    struct s_1406eb740_0 *v4;
    struct s_1406eb740_2 *v5;
    struct s_1406eb740_0 *v6;
    uint64_t v7;
    uint8_t local_2c[12];

    v1 = (struct s_1406eb740_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)local_2c = 0xffffffff00000000;
        *(uint32_u *)&local_2c[8] = 0;
        v3 = (struct s_1406eb740_2 *)sub_1406eb740(v1, local_2c, 0);
        a1->f0x40_64 = (uint64_t)v3;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1406eb740_0 *)a1->f0x8_64;
        if (v4 == NULL) {
            v2 = 1;
        } else {
            *(uint64_u *)local_2c = 0xffffffff00000000;
            *(uint32_u *)&local_2c[8] = 0;
            v5 = (struct s_1406eb740_2 *)sub_1406eb740(v4, local_2c, 0);
            a1->f0x48_64 = (uint64_t)v5;
            if (v5 == NULL) {
                return;
            }
            v6 = (struct s_1406eb740_0 *)a1->f0x10_64;
            if (v6 != NULL) {
                *(uint64_u *)local_2c = 0xffffffff00000000;
                *(uint32_u *)&local_2c[8] = 0;
                a1->f0x50_64 = sub_1406eb740(v6, local_2c, 0);
                return;
            }
            v2 = 2;
        }
    }
    v7 = v2 << 3;
    memset((void *)a1 + 64 + v7, 0, v7 ^ 0x18);
    return;
}
