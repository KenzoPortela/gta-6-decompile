#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240afe0.h"

uint64_t sub_14240afe0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -246221675) {
        if (a2 < -1117155136) {
            if (__builtin_expect(!!(a2 == -2092032319), 0)) {
                *(uint32_u *)a3 = 4;
                v1 = (uint64_t)a1 + 38;
            } else if (a2 == -1804269330) {
                v1 = (uint64_t)a1 + 8;
            } else {
                if (__builtin_expect(!!(a2 != -1597020959), 0)) {
                    return 0;
                }
                *(uint32_u *)a3 = 6;
                v1 = (uint64_t)a1 + 40;
            }
        } else if (a2 > -781434763) {
            if (!(a2 == -781434762)) {
                if (a2 != -496289395) {
                    return 0;
                }
                *(uint32_u *)a3 = 4;
                v1 = (uint64_t)a1 + 44;
            } else {
                *(uint32_u *)a3 = 3;
                v1 = (uint64_t)a1 + 32;
            }
        } else if (a2 == -1117155136) {
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 12;
        } else {
            if (a2 != -904082387) {
                return 0;
            }
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 > 1141253702) {
        if (a2 > 1589624796) {
            if (!(a2 == 1589624797)) {
                if (a2 != 1661817573) {
                    return 0;
                }
                *(uint32_u *)a3 = 4;
                v1 = (uint64_t)a1 + 37;
            } else {
                *(uint32_u *)a3 = 4;
                v1 = (uint64_t)a1 + 45;
            }
        } else if (a2 == 1141253703) {
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 36;
        } else {
            if (__builtin_expect(!!(a2 != 1249969528), 0)) {
                return 0;
            }
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 17;
        }
    } else if (a2 > 188712014) {
        if (!(a2 == 188712015)) {
            if (a2 != 362169566) {
                return 0;
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 52;
        } else {
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 16;
        }
    } else if (a2 == -246221675) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != -42977996) {
            return 0;
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 48;
    }
    return v1;
}
