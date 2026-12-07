#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142415200.h"

uint64_t sub_142415200(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 460776614) {
        if (__builtin_expect(!!(a2 > 1413528515), 0)) {
            if (__builtin_expect(!!(a2 != 1413528516), 0)) {
                if (a2 == 2030549551) {
                    v1 = 12;
                    v2 = 9;
                    *(uint32_u *)a3 = v2;
                    return (uint64_t)a1 + v1;
                }
                if (a2 != 1924680930) {
                    return 0;
                }
                v1 = 8;
                v2 = 9;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            v1 = 40;
        } else {
            if (a2 == 460776615) {
                v1 = 20;
                v2 = 9;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 != 672104729) {
                if (a2 != 759220979) {
                    return 0;
                }
                v1 = 42;
                v2 = 5;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            v1 = 41;
        }
        v2 = 4;
        *(uint32_u *)a3 = v2;
        return (uint64_t)a1 + v1;
    }
    if (a2 > -1112092767) {
        if (__builtin_expect(!!(a2 == -1112092766), 0)) {
            v1 = 36;
        } else {
            if (a2 == -366429213) {
                v1 = 4;
                v2 = 3;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (__builtin_expect(!!(a2 != 302979968), 0)) {
                return 0;
            }
            v1 = 32;
        }
    } else if (a2 == -1853398799) {
        v1 = 28;
    } else if (a2 == -1636191051) {
        v1 = 16;
    } else {
        if (__builtin_expect(!!(a2 != -1572778455), 1)) {
            return 0;
        }
        v1 = 24;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
