#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1407de3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"

uint64_t sub_1407de3c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    uint32_t v6, v14;

    v1 = (uint64_t)((uint32_t)a1 & 7) - 2;
    if (v1 > 5) {
        a2 = 0xffffffffffffffff;
        return a2;
    }
    switch (v1) {
    case 0:
        if (((a1 >> 3) & 0xfffffffffffffff) > a2) {
            return a2;
        }
        break;
    case 1: case 3:
        v2 = ((a1 >> 12) & 0x7ffffffffffff) >> ((uint8_t)a2 & 0x3f);
        if (v2 != 0) {
            a2 = ctz64(v2) + a2;
            return a2;
        }
        break;
    case 2:
        v3 = a2 >> 6;
        v4 = sub_1406e0920(a1);
        v5 = (((uint32_t)(a1 >> 26) & 0x3ff) + 63) >> 6;
        if (v3 >= v5) {
            a2 = 0xffffffffffffffff;
            return a2;
        }
        v6 = (uint32_t)a2 & 0x3f;
        v7 = lshr64(*(uint64_u *)(v4 + (v3 << 3)), (uint8_t)v6);
        if (v7 != 0) {
            v8 = v6;
            a2 = ctz64(v7) + ((v3 << 6) | v8);
            return a2;
        }
        v9 = v3 + 1;
        v10 = v5;
        for (v3 = v9; v9 != v10; v10 = v3 + 1, v9 = v5, v3 = v10) {
            v7 = *(uint64_u *)(v4 + (v3 << 3));
            if (v7 != 0) {
                v8 = 0;
                a2 = ctz64(v7) + ((v3 << 6) | v8);
                return a2;
            }
        }
        break;
    case 4:
        break;
    case 5:
        v11 = ((uint32_t)a1 >> 3) & 0xfffff;
        if (v11 >= a2) {
            a2 = v11;
            return a2;
        }
        v3 = a2 >> 6;
        v12 = sub_143e0a770(a1);
        v13 = (((uint32_t)(a1 >> 23) & 0x7fffffff) + 63) >> 6;
        if (v3 >= v13) {
            a2 = 0xffffffffffffffff;
            return a2;
        }
        v14 = (uint32_t)a2 & 0x3f;
        v7 = lshr64(*(uint64_u *)(v12 + (v3 << 3)), (uint8_t)v14);
        if (v7 != 0) {
            v8 = v14;
            a2 = ctz64(v7) + ((v3 << 6) | v8);
            return a2;
        }
        v15 = v3 + 1;
        v16 = v13;
        for (v3 = v15; v15 != v16; v16 = v3 + 1, v15 = v13, v3 = v16) {
            v7 = *(uint64_u *)(v12 + (v3 << 3));
            if (v7 != 0) {
                v8 = 0;
                a2 = ctz64(v7) + ((v3 << 6) | v8);
                return a2;
            }
        }
        break;
    default:
        __unreachable();
    }
    a2 = 0xffffffffffffffff;
    return a2;
}
