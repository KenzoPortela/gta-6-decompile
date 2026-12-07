#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"

void sub_140070a30(void *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13;
    bool v8;
    void *v10, *v11;

    if (a3 == 0) {
        v1 = (a3 << 3) + 1;
        *(uint64_u *)a1 = v1;
        return;
    }
    v2 = a3 + 7;
    v3 = v2 >> 3;
    v4 = 0;
    v5 = 0xffffffffffffffff;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (*(uint64_u *)(a2 + (v4 >> 6 << 3)) >> (v4 & 0x3f)) & 1;
        v6 = v6 + v8;
        v7 = v8 ? v4 : v7;
        v5 = v8 ? (v5 == -1 ? v4 : v5) : v5;
        v4 = v4 + 1;
    } while (v3 != v4);
    if (v6 == 0) {
        v1 = (a3 << 3) + 1;
        *(uint64_u *)a1 = v1;
        return;
    }
    if (v6 == v3) {
        v1 = (v2 & 0xfffffffffffffff8) | 2;
        *(uint64_u *)a1 = v1;
        return;
    }
    if (a3 <= 4088 && v7 <= 50) {
        v1 = ((uint32_t)v2 & 0xff8) + ((*(uint64_u *)a2 << 12) & 0x7ffffffffffff000) + 3;
        *(uint64_u *)a1 = v1;
        return;
    }
    if (((a3 > 8192) | a4) == 0) {
        v1 = (sub_143de2120(a2, (v3 + 63) >> 6, v5, v7) << 36) | ((v7 << 26) | ((v5 << 16) | ((uint32_t)v2 & 0x3ff8))) | 4;
        *(uint64_u *)a1 = v1;
        return;
    }
    if (a4 == 0) {
        v1 = (a3 << 3) + 6;
        *(uint64_u *)a1 = v1;
        return;
    }
    v9 = *(uint64_u *)&g_1498c1990;
    if (v9 == 0) {
        __trap("bp");
    }
    v10 = *(ptr_u *)&g_1498c1998;
    v11 = v10;
    v12 = 0;
    for (;;) {
        v13 = atomic_cas64((uint64_t)v11, 0, (uint64_t)a2);
        if (-v13 == 0) break;
        v12 = v12 + 1;
        if (v9 == v12) {
            __trap("bp");
        }
        v11 = v11 + 16;
    }
    *(uint64_u *)(v10 + (v12 << 4) + 8) = a3;
    if (v12 < v9) {
        v1 = (v12 << 54) | ((v7 << 23) | (v5 << 3)) | 7;
        *(uint64_u *)a1 = v1;
        return;
    }
    __trap("bp");
}
