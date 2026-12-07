#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145600160.h"
#include "americas/src/sub_story/game/network/network_1455fffb0.h"

int8_t sub_145600160(struct s_145600160_0 *a1)
{
    void *v1;

    if (a1->f0x40_64 != 0) {
        return 1;
    }
    v1 = (void *)sub_1456002c0(a1);
    if (v1 != NULL) {
        GetCurrentProcessId();
        CloseHandle(v1);
    }
    return 0;
}

int8_t sub_1456001a0(struct s_1456001a0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    bool v5;
    uint8_t local_18[16];

    if (a1->f0x40_64 == 0) {
        return 0;
    }
    a1->f0x60_64 = (uint64_t)a2;
    a1->f0x5c_32 = (uint32_t)GetCurrentThreadId();
    v1 = (void *)a1 + 104;
    if (a3 == NULL) {
        memset(v1, 0, 776);
    } else {
        v2 = 6;
        do {
            v3 = v1 + 128;
            v4 = a3 + 128;
            *(uint128_u *)v1 = *(uint128_u *)a3;
            *(uint128_u *)(v1 + 16) = *(uint128_u *)(a3 + 16);
            *(uint128_u *)(v1 + 32) = *(uint128_u *)(a3 + 32);
            *(uint128_u *)(v1 + 48) = *(uint128_u *)(a3 + 48);
            *(uint128_u *)(v1 + 64) = *(uint128_u *)(a3 + 64);
            *(uint128_u *)(v1 + 80) = *(uint128_u *)(a3 + 80);
            *(uint128_u *)(v1 + 96) = *(uint128_u *)(a3 + 96);
            *(uint128_u *)(v1 + 112) = *(uint128_u *)(a3 + 112);
            v1 = v3;
            a3 = v4;
            v2 = v2 - 1;
        } while (v2 != 0);
        *(uint64_u *)v3 = *(uint64_u *)v4;
    }
    if (__builtin_expect(!!((uint32_t)ResetEvent(a1->f0x48_64) != 0), 0)) {
        if ((uint32_t)SetEvent(a1->f0x40_64) != 0) {
            *(uint64_u *)local_18 = a1->f0x48_64;
            *(uint64_u *)&local_18[8] = a1->f0x50_64;
            v5 = (uint32_t)WaitForMultipleObjects(2, local_18, 0, 0x3a98) == 0;
            return v5;
        }
    }
    return 0;
}

void *sub_1456002c0(struct s_1456002c0_0 *a1)
{
    struct s_1456002c0_0 *v1;
    void *v2;
    uint32_t v3;
    int32_t v4;
    uint32_t shadow_0;

    if (a1->f0x18_64 < 8) {
        v1 = a1;
    } else {
        v1 = (struct s_1456002c0_0 *)a1->f0x0_64;
    }
    v2 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
        for (;;) {
            v2 = (void *)CreateFileW(v1, 259, 0, 0, 3, 0x110000, 0);
            if ((uint64_t)v2 != 0xffffffffffffffff) break;
            if (__builtin_expect(!!((uint32_t)GetLastError() != 231), 1)) {
                return NULL;
            }
            if ((uint32_t)WaitNamedPipeW(v1, 2000) == 0) {
                return NULL;
            }
            v4 = v3 + 1;
            if (v4 >= 2) {
                return NULL;
            }
            v3 = v4;
        }
    } else {
        a1->f0x20_64 = 0;
    }
    if (v2 == NULL) {
        return NULL;
    }
    shadow_0 = 2;
    if ((uint32_t)SetNamedPipeHandleState(v2, &shadow_0, 0, 0) == 0) {
        CloseHandle(v2);
        v2 = NULL;
    }
    return v2;
}
