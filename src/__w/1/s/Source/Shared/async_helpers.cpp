#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Shared/async_helpers.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145614340.h"
#include "americas/src/sub_story/game/network/network_145614570.h"

int32_t sub_145614140(uint64_t a1, uint32_t a2, struct s_145614140_2 *a3)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_145614140_32 *v2;
    uint32_t v6, v11;
    void *v8, *v9, *v12;
    struct s_145614140_33 *v10;
    uint8_t local_288[32];

    v1 = a2;
    v2 = (struct s_145614140_32 *)a3->f0x18_64;
    v3 = v2->f0x8_64;
    if (__builtin_expect(!!(a2 > 30), 0)) {
        *(uint64_u *)local_288 = 0;
        *(uint64_u *)&local_288[16] = 0;
        *(uint64_u *)&local_288[24] = 15;
        v4 = 15;
        v5 = 0;
        v6 = 0;
    } else {
        sub_1455ea590(((struct s_1455ea590_0 *)(local_288)), ((void *)(*(uint64_u *)(g_145fbf0b0 + (v1 << 3)))));
        v4 = *(uint64_u *)&local_288[24];
        v5 = *(uint64_u *)local_288;
        v6 = 0;
    }
    HCTraceImplMessage(&g_1467e2070, 5, "RunAsync::XAsyncOp::%s: IdentityName=%s", v4 > 15 ? v5 : (uint64_t)local_288, v3);
    if (*(uint64_u *)&local_288[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v7 = sub_1455dde50(a3->f0x0_64, v2->f0x10_32);
        if (__builtin_expect(!!((int32_t)v7 > -1), 0)) {
            v7 = 0;
        }
    } else if (a2 == 1 || a2 == 2 || a2 == 3) {
        v8 = (void *)v2->f0x0_64;
        if (v8 != NULL) {
            v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, v1, a3);
        }
        v7 = v6;
    } else if (a2 == 4) {
        v9 = (void *)v2->f0x0_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 4, a3);
        }
        v10 = (struct s_145614140_33 *)v2->f0x20_64;
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 1)(v10);
            }
        }
        v12 = (void *)v2->f0x0_64;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 0);
            sub_145613720();
        }
        sub_145613720();
        v7 = v6;
    } else {
        v7 = 0;
    }
    return v7;
}

int32_t sub_145614330(uint32_t a1, struct s_145614140_2 *a2)
{
    return sub_145614140(0, a1, a2);
}

int32_t sub_145f3de50(uint64_t a1, struct s_145f3de50_1 *a2)
{
    struct s_1455ea590_0 *v1;
    void *v2, *v4;
    struct s_145614340_0 *v3;
    struct s_145614610_0 *v5;
    struct s_145f3de50_33 *v6;
    uint32_t v7, v8;

    v1 = (struct s_1455ea590_0 *)sub_1455ea590(((struct s_1455ea590_0 *)(((char *)((void *)a2)) + 112)), ((void *)(&g_145fbf0a8)));
    v2 = ((char *)((void *)a2)) + 176;
    v3 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(v2)), 1, ((struct s_140a9ef80_0 *)(v1)));
    v4 = ((char *)((void *)v3)) + 56;
    sub_141b332b0(v4, ((void *)("Unexpected provider exception in ")));
    sub_141b332b0(v4, ((void *)("xbox::services::RunAsync::<lambda_bb338f740ecc69bdb0761c27765c3aed>::operator ()")));
    sub_141b332b0(v4, ((void *)(", completing XAsyncOperation.")));
    v5 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(((char *)((void *)a2)) + 48)))));
    if (v5 != NULL) {
        sub_145614610(v5, v3);
    }
    v6 = (struct s_145f3de50_33 *)a2->f0x38_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 0)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v8 == 1), 0)) {
                VCALL(v6, 1)(v6);
            }
        }
    }
    sub_1455eaf20(((struct s_1455eaf20_0 *)(v2)));
    return 0;
}

int32_t sub_145f3df40(uint64_t a1, struct s_145f3df40_1 *a2)
{
    void *v1, *v3;
    struct s_145614340_0 *v2;
    struct s_145614610_0 *v4;
    struct s_145f3df40_33 *v5;
    uint32_t v6, v7;

    a2->f0x40_64 = 0;
    a2->f0x58_64 = 15;
    a2->f0x50_64 = 0;
    a2->f0x40_8 = 0;
    v1 = ((char *)((void *)a2)) + 464;
    v2 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(v1)), 1, ((struct s_140a9ef80_0 *)(((char *)((void *)a2)) + 64)));
    v3 = ((char *)((void *)v2)) + 56;
    sub_141b332b0(v3, ((void *)("Unexpected exception in ")));
    sub_141b332b0(v3, ((void *)("xbox::services::RunAsync::<lambda_bb338f740ecc69bdb0761c27765c3aed>::operator ()")));
    sub_141b332b0(v3, ((void *)(", completing XAsyncOperation.")));
    v4 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(((char *)((void *)a2)) + 96)))));
    if (v4 != NULL) {
        sub_145614610(v4, v2);
    }
    v5 = (struct s_145f3df40_33 *)a2->f0x68_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v7 == 1), 0)) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    sub_1455eaf20(((struct s_1455eaf20_0 *)(v1)));
    return 0;
}
