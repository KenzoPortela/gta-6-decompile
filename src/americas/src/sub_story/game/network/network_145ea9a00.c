#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea9a00.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2ce70.h"
#include "americas/src/sub_story/game/network/network_1440348b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29170.h"

void sub_145ea9a00(struct s_145ea9a00_0 *a1, struct s_145ea9a00_1 *a2)
{
    struct s_145ea9a00_32 *v1, *v2;

    v1 = (struct s_145ea9a00_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1440348b0(v1);
        if (a2 != NULL) {
            v2 = (struct s_145ea9a00_32 *)a1->f0x10_64;
            if ((v2->f0x10_32 & 0xfffffffe) != 2) {
                sub_145a29170(v2, a2); return;
            }
            ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
        }
    } else if (a2 != NULL) {
        ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, a2); return;
    }
    return;
}
