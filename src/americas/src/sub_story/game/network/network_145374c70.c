#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145374c70.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"

uint64_t sub_145374c70(void *a1)
{
    return sub_145374c80(a1);
}

uint64_t sub_145374c80(void *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)a1 + 8);
        if (__builtin_expect(!!(v2 == (uint64_t)class_1465a3000__vf1), 1)) {
            v3 = (void *)&g_146cab0e0;
            return (void *)v3 == &g_146cab0e0 ? (uint64_t)a1 : 0;
        }
        v3 = (void *)((fn_t)v2)(a1, v2, class_1465a3000__vf1);
        if ((((void *)v3 == &g_146cab0e0) | (v3 == NULL)) == 0) {
            for (;;) {
                v3 = *(ptr_u *)v3;
                if (((v3 != NULL) & ((void *)v3 != &g_146cab0e0)) == 0) {
                    return (void *)v3 == &g_146cab0e0 ? (uint64_t)a1 : 0;
                }
            }
        }
        v1 = (void *)v3 == &g_146cab0e0 ? (uint64_t)a1 : 0;
    }
    return v1;
}
