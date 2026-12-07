#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240dfa0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > -335556674), 0)) {
        if (__builtin_expect(!!(a2 > 143114436), 0)) {
            if (a2 == 143114437) {
                v1 = (uint64_t)a1 + 68;
                *(uint32_u *)a3 = 13;
            } else if (a2 == 1247403743) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 28;
            } else {
                if (__builtin_expect(!!(a2 != 1297580509), 1)) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 32;
            }
        } else if (a2 == -335556673) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 20;
        } else if (a2 == -184936889) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 80;
        } else {
            if (a2 != 61056846) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 56;
        }
    } else if (a2 > -776967835) {
        if (a2 == -776967834) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        } else if (a2 == -717297883) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 52;
        } else {
            if (a2 != -560640929) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 60;
        }
    } else if (a2 == -1776435014) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 76;
    } else if (a2 == -976979109) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 36;
    } else {
        if (a2 != -804425801) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 44;
    }
    return v1;
}
