#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3dc60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_145614340.h"
#include "americas/src/sub_story/game/network/network_145614570.h"

int32_t sub_145f3dc60(uint64_t a1, struct s_145f3dc60_1 *a2)
{
    struct s_1455ea590_0 *v1;
    void *v2;
    struct s_145614340_0 *v3;
    struct s_145614610_0 *v4;
    struct s_145f3dc60_33 *v5;
    uint32_t v6, v7;

    v1 = (struct s_1455ea590_0 *)sub_1455ea590((void *)a2 + 48, &g_145fbf060);
    v2 = (void *)a2 + 80;
    v3 = (struct s_145614340_0 *)sub_145614340(v2, 1, v1);
    sub_141b332b0((void *)v3 + 56, "Caught exception in MemAlloc hook!");
    v4 = *(ptr_u *)sub_1455eafc0((void *)a2 + 32);
    if (v4 != NULL) {
        sub_145614610(v4, v3);
    }
    v5 = (struct s_145f3dc60_33 *)a2->f0x28_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    sub_1455eaf20(v2);
    return 0;
}

int32_t sub_145f3dd30(uint64_t a1, struct s_145f3dd30_1 *a2)
{
    struct s_1455ea590_0 *v1;
    void *v2;
    struct s_145614340_0 *v3;
    struct s_145614610_0 *v4;
    struct s_145f3dd30_33 *v5;
    uint32_t v6, v7;

    v1 = (struct s_1455ea590_0 *)sub_1455ea590((void *)a2 + 48, &g_145fbf060);
    v2 = (void *)a2 + 80;
    v3 = (struct s_145614340_0 *)sub_145614340(v2, 1, v1);
    sub_141b332b0((void *)v3 + 56, "Caught exception in MemFree hook!");
    v4 = *(ptr_u *)sub_1455eafc0((void *)a2 + 32);
    if (v4 != NULL) {
        sub_145614610(v4, v3);
    }
    v5 = (struct s_145f3dd30_33 *)a2->f0x28_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    sub_1455eaf20(v2);
    return 0;
}
