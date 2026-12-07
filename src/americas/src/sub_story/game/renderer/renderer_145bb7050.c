#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb7050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbdd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca730.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

int8_t sub_145bb7050(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 176))(&g_1475de450);
    sub_145bb7090();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 184))(&g_1475de450);
    return 1;
}

void sub_145bb7090(void)
{
    struct class_146202ad0 *v1, *v2, *v3;
    struct s_141dbd870_0 *v4, *v5;
    struct s_141dbdd70_1 *v6;
    struct s_1425ca5d0_0 *v7, *v8;

    v1 = (struct class_146202ad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_148f02dd8;
        if (v2 != NULL) {
            *(uint64_u *)&g_148f02dd8 = 0;
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
    } else {
        v1->vt = (void *)&g_146202ad0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        v3 = *(ptr_u *)&g_148f02dd8;
        if (v3 == v1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        } else {
            *(ptr_u *)&g_148f02dd8 = v1;
            if (v3 != NULL) {
                v3->vt->vf0_deleting_dtor(v3, 1);
            }
        }
    }
    sub_141dbd6e0();
    v4 = (struct s_141dbd870_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1688, 8);
    if (v4 == NULL) {
        v5 = *(ptr_u *)&g_148f05d50;
        if (v5 == NULL) goto L_b6;
        *(uint64_u *)&g_148f05d50 = 0;
    } else {
        sub_141dbd870(v4);
        v5 = *(ptr_u *)&g_148f05d50;
        if (v5 == v4) {
            v5 = v4;
        } else {
            *(ptr_u *)&g_148f05d50 = v4;
            if (v5 == NULL) goto L_b6;
        }
    }
    sub_1425ca730(v5);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 152);
L_b6:
    v6 = (struct s_141dbdd70_1 *)sub_14504c1b0();
    sub_141dbdd70(*(uint64_u *)&g_148f05d50, v6);
    v7 = (struct s_1425ca5d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(3296, 16);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = *(ptr_u *)&g_148f05d40;
        if (v8 == NULL) {
            return;
        }
        *(uint64_u *)&g_148f05d40 = 0;
    } else {
        sub_145bb7230(v7);
        v8 = *(ptr_u *)&g_148f05d40;
        if (v8 == v7) {
            v8 = v7;
        } else {
            *(ptr_u *)&g_148f05d40 = v7;
            if (v8 == NULL) {
                return;
            }
        }
    }
    sub_1425ca5d0(v8);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 224); return;
}

struct s_145bb7230_0 *sub_145bb7230(struct s_145bb7230_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 8;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(v1 + 8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 432) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 440) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 832) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 840) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1232) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1240) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1632) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1640) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2032) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2040) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2432) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2440) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2832) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2840) = 0x8080808080808080;
    a1->f0xca0_32 = 0;
    a1->f0xca8_64 = 127;
    a1->f0xcb0_64 = 127;
    a1->f0xcc8_32 = 0;
    *(uint128_u *)((void *)a1 + 3256) = 0;
    a1->f0xcd0_64 = 127;
    a1->f0xcd8_64 = 127;
    return a1;
}
