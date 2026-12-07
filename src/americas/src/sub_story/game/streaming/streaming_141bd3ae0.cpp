#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_14194d230.h"
#include "americas/src/sub_story/game/streaming/streaming_14194d380.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

void *sub_141bd3ae0(struct s_141bd3ae0_0 *a1)
{
    void *v1;
    struct s_141bd3ae0_32 *v2;
    struct s_1454164a0_2 *v3;
    struct s_141bd3ae0_33 *v4;
    uint64_t v5;
    struct s_141bd3ae0_34 *v6;
    struct s_141bd3ae0_35 *v7;
    struct s_141bd3ae0_36 *v8;
    struct s_141bd3ae0_37 *v9;
    struct s_141bd3ae0_38 *v10;
    uint8_t local_28[22];

    v1 = (void *)(((char *)(sub_1450ab0d0(a1->f0x9c_32))) + 400);
    *(uint32_u *)local_28 = 0;
    *(uint8_t *)&local_28[4] = 1;
    *(uint128_u *)&local_28[5] = 0;
    *(uint8_t *)&local_28[21] = 1;
    v2 = (struct s_141bd3ae0_32 *)sub_141bd3c00(((struct s_14194d230_0 *)(v1)), ((void *)(&g_1466cea40)), local_28);
    if (v2->f0x0_64 != 0 && v2->f0x8_64 != 0) {
        return (void *)v2;
    }
    v3 = (struct s_1454164a0_2 *)sub_141463c60(a1, 6);
    v4 = (struct s_141bd3ae0_33 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = sub_140b19220(a1->f0x9c_32);
        return *(uint128_u *)v5 == *(uint128_u *)v3 ? (void *)&g_14abb6900 : (void *)v3;
    }
    v6 = (struct s_141bd3ae0_34 *)v4->f0x10_64;
    v7 = (struct s_141bd3ae0_35 *)sub_140c59a70(v6->f0x60_32, ((void *)(v6->f0x68_64)), v3);
    if (v7 == NULL) {
        v5 = sub_140b19220(a1->f0x9c_32);
        return *(uint128_u *)v5 == *(uint128_u *)v3 ? (void *)&g_14abb6900 : (void *)v3;
    }
    v8 = (struct s_141bd3ae0_36 *)v7->f0x78_64;
    if (v8 == NULL) {
        v5 = sub_140b19220(a1->f0x9c_32);
        return *(uint128_u *)v5 == *(uint128_u *)v3 ? (void *)&g_14abb6900 : (void *)v3;
    }
    v9 = (struct s_141bd3ae0_37 *)v8->f0x28_64;
    if (v9->f0x118_16 != 0) {
        v10 = ((struct s_141bd3ae0_38 *)(*(ptr_u *)v9->f0x110_64));
        if (v10 != NULL && (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2 && *(int8_t *)(v9->f0x10_64 + 842) < 0) {
            return (void *)&g_14abb6900;
        }
    }
    if ((uint8_t)sub_1450e1330(v8, 243) != 0) {
        return (void *)&g_14abb6900;
    }
    v5 = sub_140b19220(a1->f0x9c_32);
    return *(uint128_u *)v5 == *(uint128_u *)v3 ? (void *)&g_14abb6900 : (void *)v3;
}

void *sub_141bd3c00(struct s_141bd3c00_0 *a1, void *a2, void *a3)
{
    struct s_141bd3c00_32 *v1;
    uint32_t v2, v9;
    struct s_141bd3c00_33 *v3;
    struct s_141bd3c00_34 *v4;
    uint64_t v5, v6;
    struct s_141bd3c00_36 *v7;
    struct s_141bd3c00_37 *v8;
    struct s_141bd3c00_41 *v10;
    struct s_141bd3c00_42 *v11;

    v1 = (struct s_141bd3c00_32 *)VCALL(a1, 21)(a1);
    v2 = *(uint32_u *)a2;
    if (VCALL(a1, 20)(a1)   == 0) {
        return (void *)&g_14abb6900;
    }
    v3 = (struct s_141bd3c00_33 *)((struct class_14632faf0 *)((struct class_14632faf0 *)a1))->sub_140d5c590();
    v4 = (struct s_141bd3c00_34 *)sub_14194d380(a1);
    v5 = v3->f0x0_64;
    v6 = v3->f0x8_64;
    if (((v6 != 0) & (v5 != 0)) == 1 && (v4->f0x8_64 != v6 || v4->f0x0_64 != v5)) {
        v7 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1450ab0d0(v1->f0x9c_32))) + 16)));
        v8 = (struct s_141bd3c00_37 *)sub_140c59a70(v7->f0x60_32, ((void *)(v7->f0x68_64)), v3);
        if ((uint8_t)sub_140a48530(v1, v8, a3) != 0 && *(uint32_u *)(v8->f0x78_64 + 152) == v2) {
            return (void *)v3;
        }
    }
    v9 = a1->f0x25c_32;
    if (v9 == 0) {
        return (void *)&g_14abb6900;
    }
    v3 = (struct s_141bd3c00_33 *)(a1->f0x260_64 + (uint64_t)v9 * 24 - 24);
    for (;;) {
        if (v4->f0x8_64 == v3->f0x8_64 && v4->f0x0_64 == v3->f0x0_64) goto continue_b12;
        v10 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1450ab0d0(v1->f0x9c_32))) + 16)));
        v11 = (struct s_141bd3c00_42 *)sub_140c59a70(v10->f0x60_32, ((void *)(v10->f0x68_64)), v3);
        if ((uint8_t)sub_140a48530(v1, v11, a3) != 0 && *(uint32_u *)(v11->f0x78_64 + 152) == v2) {
            return (void *)v3;
        }
    continue_b12:
        if ((uint64_t)v3 != a1->f0x260_64) {
            v3 = ((struct s_1401eb240_34 *)(((char *)((void *)v3)) - 24));
        } else {
            break;
        }
    }
    return (void *)&g_14abb6900;
}
