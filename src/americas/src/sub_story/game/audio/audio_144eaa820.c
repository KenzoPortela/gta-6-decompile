#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaa820.h"
#include "americas/src/sub_story/game/audio/audio_140048390.h"
#include "americas/src/sub_story/game/audio/audio_1443a4de0.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"

void sub_144eaa820(void)
{
    sub_144eaa830(); return;
}

void sub_144eaa830(void)
{
    sub_144eaa840(); return;
}

void sub_144eaa840(void)
{
    uint64_t v1, v6, v10, v12, v14;
    uint32_t v2, v3, v5, v7;
    int32_t v4;
    bool v8;
    int64_t v9, v11, v13;
    uint8_t local_78[80];

    v1 = *(uint64_u *)&g_149ae8960;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v2 = (uint32_t)XApuGetResultCount(v1, 0);
    if (v2 == 0) {
        return;
    }
    v3 = v2;
    do {
        if ((int32_t)XApuDequeueResult(*(uint64_u *)&g_149ae8960, local_78)   < 0) goto continue_b8;
        v4 = *(uint32_u *)&local_78[4];
        v5 = *(uint32_u *)local_78;
        v6 = (int64_t)v4 * 12;
        v7 = *(uint32_u *)(g_149ae8c90 + v6);
        v8 = v5 != 2;
        if (((v7 == 3) & v8) != 0) goto continue_b8;
        if (v5 != 3) {
            if (v5 != 1) {
                if (__builtin_expect(!!(!v8), 1)) {
                    sub_144eaa970((uint32_t)v4);
                    goto continue_b8;
                }
                if (v5 != 5 || v7 != 2) goto continue_b8;
                sub_144e64eb0((uint32_t)v4);
                v9 = (uint32_t)v4;
                v10 = 4;
                sub_144eaa940(v9, v10);
                goto continue_b8;
            }
        } else if (v7 == 4) {
            *(uint32_u *)(g_149ae8c94 + v6) = *(uint32_u *)&local_78[52];
            v11 = (uint32_t)v4;
            v12 = 5;
            sub_144eaa940(v11, v12);
            goto continue_b8;
        }
        if (v7 != 1) goto continue_b8;
        v13 = (uint32_t)v4;
        v14 = 4;
        sub_144eaa940(v13, v14);
    continue_b8:
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

uint64_t sub_144eaa940(int32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a1;
    v2 = v1 * 3;
    *(uint32_u *)(g_149ae8c90 + v1 * 12) = a2;
    if ((a2 & 0xfffffffe) == 2) {
        return sub_144eaa9b0((uint32_t)a1);
    }
    return v2;
}

void sub_144eaa970(int32_t a1)
{
    if (a1 >= 0) {
        sub_144e64eb0((uint32_t)a1);
        sub_144eaa940((uint32_t)a1, 0);
        *(uint16_u *)(g_149ae896a + ((uint64_t)(uint32_t)a1 << 1)) = *(uint16_u *)&g_149ae8968;
        *(uint16_u *)&g_149ae8968 = a1;
    }
    return;
}

uint64_t sub_144eaa9b0(uint64_t a1)
{
    void *v1, *v6, *v8, *v9, *v10, *v12, *v17, *v18;
    int32_t v2, v11, v19;
    uint64_t v3, v4, v5, v7, v13, v14, v15, v16;

    v1 = *(ptr_u *)&g_149ae8c78;
    v2 = *(uint32_u *)&g_149ae8c74;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = v3 - 40;
        v5 = 0;
        for (;;) {
            v6 = v1 + v5;
            if (*(uint32_u *)(v6 + 20) == (uint32_t)a1) {
                if (v4 == v5) {
                    a1 = (uint32_t)a1;
                    break;
                }
                v7 = v5 + 40;
                do {
                    v8 = v1 + v7;
                    if (*(uint32_u *)(v8 + 20) != (uint32_t)a1) {
                        *(uint64_u *)(v6 + 32) = *(uint64_u *)(v8 + 32);
                        *(v256_u *)v6 = *(v256_u *)v8;
                        v6 = v6 + 40;
                    }
                    v7 = v7 + 40;
                } while (v3 != v7);
                a1 = (uint32_t)a1;
                break;
            }
            v5 = v5 + 40;
            if (v3 == v5) goto L_b2;
        }
    } else {
        v6 = v1;
    }
    v9 = v1 + (uint64_t)v2 * 40;
    if (v6 != v9) {
        memmove(v6, v9, (uint64_t)*(uint32_u *)&g_149ae8c74 * 40 + *(uint64_u *)&g_149ae8c78 - (uint64_t)v9);
        *(uint32_u *)&g_149ae8c74 = *(uint32_u *)&g_149ae8c74 + (uint32_t)(((uint64_t)v9 - (uint64_t)v6) >> 3) * 0x33333333;
        a1 = (uint32_t)a1;
    }
L_b2:
    v10 = *(ptr_u *)&g_149ae8c88;
    v11 = *(uint32_u *)&g_149ae8c84;
    if (v11 == 0) {
        v12 = v10;
    } else {
        v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
        v14 = v13 - 40;
        v15 = 0;
        for (;;) {
            v12 = v10 + v15;
            if (*(uint32_u *)(v12 + 20) == (uint32_t)a1) break;
            v15 = v15 + 40;
            if (v13 == v15) {
                return (uint64_t)v10;
            }
        }
        if (v14 != v15) {
            v16 = v15 + 40;
            do {
                v17 = v10 + v16;
                if (*(uint32_u *)(v17 + 20) != (uint32_t)a1) {
                    *(uint64_u *)(v12 + 32) = *(uint64_u *)(v17 + 32);
                    *(v256_u *)v12 = *(v256_u *)v17;
                    v12 = v12 + 40;
                }
                v16 = v16 + 40;
            } while (v13 != v16);
        }
    }
    v18 = v10 + (uint64_t)v11 * 40;
    if (v12 == v18) {
        return (uint64_t)v10;
    }
    memmove(v12, v18, (uint64_t)*(uint32_u *)&g_149ae8c84 * 40 + *(uint64_u *)&g_149ae8c88 - (uint64_t)v18);
    v19 = (uint32_t)(((uint64_t)v18 - (uint64_t)v12) >> 3) * 0x33333333;
    *(uint32_u *)&g_149ae8c84 = *(uint32_u *)&g_149ae8c84 + v19;
    return v19;
}
