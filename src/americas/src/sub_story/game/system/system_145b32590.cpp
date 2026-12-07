#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b32590.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_140e79e40.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"

void sub_145b32590(void)
{
    struct class_14654d200 *v1;

    v1 = (struct class_14654d200 *)sub_14502b2e0();
    v1->vt->vf22(v1);
    sub_145b325e0();
    *(uint64_u *)&g_149848ba0 = 0;
    *(ptr_u *)&g_149848ba8 = (void *)sub_140e79e40;
    return;
}

uint64_t class_14654d200::vf22()
{
    return this->sub_1403db7d0();
}

void sub_145b325e0(void)
{
    uint64_t v1;

    v1 = sub_141c99500();
    sub_145b32600((uint8_t)v1); return;
}

void sub_145b32600(uint8_t a1)
{
    uint64_t v1, v3, v4, v5, v10, v12, v13;
    struct s_145b32600_33 *v2;
    void *v6, *v7, *v8, *v9, *v14, *v15;
    struct s_145b32600_32 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c0eb0)));
    if (a1 == 1) {
        v1 = atomic_cas64((uint64_t)&g_149848bc0, 0, (uint64_t)&g_1498c0f00);
        if (-v1 != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c0eb0))); return;
        }
        v2 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_1498c0f08));
        if (v2 != NULL) {
            v2->f0x10_64 = (uint64_t)&g_149848ba0;
            v3 = *(uint64_u *)&g_1498c0f08;
            *(ptr_u *)&g_1498c0f08 = (void *)&g_149848ba0;
            v4 = *(uint64_u *)&g_1498c0f00;
            *(uint64_u *)&g_149848bb8 = v3;
            if (v4 != 0) {
                v5 = 120;
                v6 = ((char *)((void *)g_1498c0e98)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c0eb0))); return;
            }
            v7 = (void *)&g_1498c0f00;
            v5 = 120;
            *(ptr_u *)v7 = (void *)&g_149848ba0;
            v6 = ((char *)((void *)g_1498c0e98)) + v5;
            *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c0eb0))); return;
        }
        v8 = (void *)&g_1498c0f08;
        v9 = (void *)&g_1498c0f00;
        v5 = 120;
        *(ptr_u *)v8 = (void *)&g_149848ba0;
    } else {
        v10 = atomic_cas64((uint64_t)&g_149848bc0, 0, (uint64_t)&g_1498c0ee0);
        if (-v10 != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c0eb0))); return;
        }
        v11 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_1498c0ee8));
        if (v11 != NULL) {
            v11->f0x10_64 = (uint64_t)&g_149848ba0;
            v12 = *(uint64_u *)&g_1498c0ee8;
            *(ptr_u *)&g_1498c0ee8 = (void *)&g_149848ba0;
            v13 = *(uint64_u *)&g_1498c0ee0;
            *(uint64_u *)&g_149848bb8 = v12;
            if (v13 != 0) {
                v5 = 88;
                v6 = ((char *)((void *)g_1498c0e98)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c0eb0))); return;
            }
            v14 = (void *)&g_1498c0ee0;
            v5 = 88;
            *(ptr_u *)v14 = (void *)&g_149848ba0;
            v6 = ((char *)((void *)g_1498c0e98)) + v5;
            *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c0eb0))); return;
        }
        v15 = (void *)&g_1498c0ee8;
        v9 = (void *)&g_1498c0ee0;
        v5 = 88;
        *(ptr_u *)v15 = (void *)&g_149848ba0;
    }
    *(ptr_u *)v9 = (void *)&g_149848ba0;
    v6 = ((char *)((void *)g_1498c0e98)) + v5;
    *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c0eb0))); return;
}
