#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0d980.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/system/system_140779280.h"
#include "americas/src/sub_story/game/system/system_142471420.h"

void sub_143b0d980(void)
{
    struct s_143b0d980_32 *v1, *v2, *v3, *v4, *v5;

    v1 = *(ptr_u *)&g_1492515f0;
    v2 = (struct s_143b0d980_32 *)v1->f0x0_64;
    for (; v2 != v1; v1 = *(uint64_u *)&g_1492515f0) {
        sub_140164010(v2->f0x28_64);
        v3 = (struct s_143b0d980_32 *)v2->f0x10_64;
        if (v3->f0x19_8 == 0) {
            for (;;) {
                v4 = (struct s_143b0d980_32 *)v3->f0x0_64;
                if (v4->f0x19_8 == 0) {
                    v3 = v4;
                } else {
                    v2 = v3;
                    break;
                }
            }
        } else {
            for (;;) {
                v5 = (struct s_143b0d980_32 *)v2->f0x8_64;
                if (v5->f0x19_8 != 0) {
                    v2 = v5;
                    break;
                }
                if ((uint64_t)v2 != v5->f0x10_64) {
                    v2 = v5;
                    break;
                }
                v2 = v5;
            }
        }
    }
    sub_142472f20(v1->f0x8_64);
    v1->f0x8_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x10_64 = (uint64_t)v1;
    *(uint64_u *)&g_1492515f8 = 0;
    return;
}
