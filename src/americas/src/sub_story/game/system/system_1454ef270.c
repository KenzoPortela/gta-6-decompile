#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ef270.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"

void sub_1454ef270(void)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1454ef270_32 *v4;
    int64_t v8;

    v1 = *(uint32_u *)&g_14a951b38;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14a951b30;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    for (;;) {
        sub_14106ba80((void *)v4 + 8);
        v4 = (struct s_1454ef270_32 *)v4->f0x140_64;
        if (v4 == NULL) {
            v5 = *(uint32_u *)&g_14a951b38;
            v6 = v3 + 1;
            if (v6 < v5) {
                v7 = *(ptr_u *)&g_14a951b30;
                v8 = (int64_t)v6 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                    if (((v4 == NULL) & (v8 < v5)) != 0) {
                        v8 = v8 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v8 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    return;
}
