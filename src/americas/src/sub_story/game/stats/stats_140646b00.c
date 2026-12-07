#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140646b00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140646b00(void)
{
    uint64_t v1;
    struct s_140646d00_0 *v2;
    struct s_140646d00_0 *v3;
    struct s_140646d00_0 *v4;
    struct s_140646d00_0 *v5;
    struct s_140646d00_0 *v6;
    struct s_140646d00_0 *v7;
    struct s_140646d00_0 *v8;
    struct s_140646d00_0 *v9;
    struct s_140646d00_0 *v10;
    struct s_140646d00_0 *v11;
    struct s_140646d00_0 *v12;
    struct s_140646d00_0 *v13;
    struct s_140646d00_0 *v14;
    struct s_140646d00_0 *v15;
    struct s_140646d00_0 *v16;
    struct s_140646d00_0 *v17;

    v1 = sub_140646cf0();
    v2 = *(ptr_u *)&g_149930698;
    if (v2 != NULL) {
        sub_140646ce0(v2, (uint32_t)v1);
    }
    v3 = *(ptr_u *)&g_1499306a0;
    if (v3 != NULL) {
        sub_140646ce0(v3, (uint32_t)v1);
    }
    v4 = *(ptr_u *)&g_1499306a8;
    if (v4 != NULL) {
        sub_140646ce0(v4, (uint32_t)v1);
    }
    v5 = *(ptr_u *)&g_1499306b0;
    if (v5 != NULL) {
        sub_140646ce0(v5, (uint32_t)v1);
    }
    v6 = *(ptr_u *)&g_1499306b8;
    if (v6 != NULL) {
        sub_140646ce0(v6, (uint32_t)v1);
    }
    v7 = *(ptr_u *)&g_1499306c0;
    if (v7 != NULL) {
        sub_140646ce0(v7, (uint32_t)v1);
    }
    v8 = *(ptr_u *)&g_1499306c8;
    if (v8 != NULL) {
        sub_140646ce0(v8, (uint32_t)v1);
    }
    v9 = *(ptr_u *)&g_1499306d0;
    if (v9 != NULL) {
        sub_140646ce0(v9, (uint32_t)v1);
    }
    v10 = *(ptr_u *)&g_1499306d8;
    if (v10 != NULL) {
        sub_140646ce0(v10, (uint32_t)v1);
    }
    v11 = *(ptr_u *)&g_1499306e0;
    if (v11 != NULL) {
        sub_140646ce0(v11, (uint32_t)v1);
    }
    v12 = *(ptr_u *)&g_1499306e8;
    if (v12 != NULL) {
        sub_140646ce0(v12, (uint32_t)v1);
    }
    v13 = *(ptr_u *)&g_1499306f0;
    if (v13 != NULL) {
        sub_140646ce0(v13, (uint32_t)v1);
    }
    v14 = *(ptr_u *)&g_1499306f8;
    if (v14 != NULL) {
        sub_140646ce0(v14, (uint32_t)v1);
    }
    v15 = *(ptr_u *)&g_149930700;
    if (v15 != NULL) {
        sub_140646ce0(v15, (uint32_t)v1);
    }
    v16 = *(ptr_u *)&g_149930708;
    if (v16 != NULL) {
        sub_140646ce0(v16, (uint32_t)v1);
    }
    v17 = *(ptr_u *)&g_149930710;
    if (v17 != NULL) {
        sub_140646ce0(v17, (uint32_t)v1); return;
    }
    return;
}

void sub_140646ce0(struct s_140646d00_0 *a1, uint32_t a2)
{
    sub_140646d00(a1, a2); return;
}

int32_t sub_140646cf0(void)
{
    return *(uint32_u *)&g_149930718;
}

void sub_140646d00(struct s_140646d00_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v6, v11;
    void *v2, *v3, *v7, *v9, *v10;
    uint64_t v8;

    v1 = a1->f0x98_32;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x28_64;
    sub_140004b40(a1);
    v4 = a1->f0x9c_32;
    v5 = a1->f0xa0_32;
    if (v5 == v4) {
        v6 = v5;
        a1->f0xa0_32 = v6;
        sub_144d9dab0(a1); return;
    }
    v7 = (void *)(((uint64_t)a1 + 63) & 0xfffffffffffffff0);
    v6 = v5;
    do {
        v8 = v6 % v1;
        v9 = v3 + (v8 << 2);
        if (a2 - *(uint32_u *)v9 < 4) {
            a1->f0xa0_32 = v6;
            sub_144d9dab0(a1); return;
        }
        v10 = v2 + (v8 << 3);
        ((fn_t)a1->f0x80_64)(v7, *(uint64_u *)v10);
        v11 = v6 + 1;
        *(uint64_u *)v10 = 0;
        *(uint32_u *)v9 = 0;
        v6 = v11;
    } while (v4 != v6);
    v6 = v4;
    a1->f0xa0_32 = v6;
    sub_144d9dab0(a1); return;
}
