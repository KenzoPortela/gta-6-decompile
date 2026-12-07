#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417af0.h"

void *sub_142417af0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 < 406532949) {
        if (__builtin_expect(!!(a2 == -1943394007), 0)) {
            v1 = 24;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == -1574827255) {
            v1 = 5;
            v2 = 4;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == -1045092104) {
            v1 = 12;
            v2 = 4;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    } else if (a2 > 1796469894) {
        if (__builtin_expect(!!(a2 == 1796469895), 1)) {
            v1 = 16;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == 2059233767) {
            v1 = 20;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    } else {
        if (a2 == 406532949) {
            v1 = 8;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (__builtin_expect(!!(a2 == 572563616), 0)) {
            v1 = 4;
            v2 = 4;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    }
    return NULL;
}

uint64_t sub_142417b90(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 836828437) {
        if (__builtin_expect(!!(a2 == 836828438), 0)) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 48;
        } else if (a2 == 990972970) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 40;
        } else {
            if (a2 != 2060124742) {
                return sub_142417af0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 == -425120906) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 32;
    } else if (a2 == -316681794) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 44;
    } else {
        if (a2 != 166271922) {
            return sub_142417af0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 36;
    }
    return v1;
}
