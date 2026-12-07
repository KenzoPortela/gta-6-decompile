#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d5e750.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e13b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d5e750(void)
{
    struct class_1464716c0 *v1, *v2;

    v1 = (struct class_1464716c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(ptr_u *)&g_148d479f0;
        if (v2 == NULL) {
            v1 = NULL;
            goto L_b3;
        }
        *(uint64_u *)&g_148d479f0 = 0;
    } else {
        v1->vt = (void *)&g_1464716c0;
        v2 = *(ptr_u *)&g_148d479f0;
        if (__builtin_expect(!!(v2 == v1), 0)) {
            v2 = v1;
        } else {
            *(ptr_u *)&g_148d479f0 = v1;
            if (v2 == NULL) goto L_b3;
        }
    }
    v2->vt->vf0(v2, 1);
    v1 = *(ptr_u *)&g_148d479f0;
L_b3:
    sub_141b37510(587, v1, 3);
    *(ptr_u *)&g_14999a138 = (void *)sub_1435e4790;
    return;
}
