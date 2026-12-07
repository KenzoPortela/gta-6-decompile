#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1424164a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_1424164a0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -643308398) {
        if (a2 > -1243211926) {
            if (a2 < -982035195) {
                if (!(a2 == -1243211925)) {
                    if (a2 != -1129919404) {
                        return sub_14240a0d0(a1, (uint32_t)a2, a3);
                    }
                    v1 = (uint64_t)a1 + 88;
                    *(uint32_u *)a3 = 6;
                } else {
                    *(uint32_u *)a3 = 4;
                    v1 = (uint64_t)a1 + 56;
                }
            } else if (a2 == -982035195) {
                *(uint32_u *)a3 = 6;
                v1 = (uint64_t)a1 + 72;
            } else if (a2 == -881140279) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 64;
            } else {
                if (a2 != -784590284) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 92;
            }
        } else if (a2 < -1613858746) {
            if (a2 == -1754125626) {
                *(uint32_u *)a3 = 6;
                v1 = (uint64_t)a1 + 84;
            } else {
                if (__builtin_expect(!!(a2 != -1725932458), 0)) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 48;
            }
        } else if (a2 == -1613858746) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 28;
        } else if (a2 == -1421867930) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 52;
        } else {
            if (a2 != -1344863985) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 96;
        }
    } else if (a2 < 1104981378) {
        if (a2 < 5902930) {
            if (__builtin_expect(!!(a2 == -643308398), 0)) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 60;
            } else {
                if (a2 != -452066942) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 76;
            }
        } else if (a2 == 5902930) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 32;
        } else if (a2 == 85406188) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 80;
        } else {
            if (a2 != 91628163) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 > 1845937927) {
        if (__builtin_expect(!!(a2 == 1845937928), 0)) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 100;
        } else if (a2 == 1968864193) {
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 40;
        } else {
            if (a2 != 1990439652) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 44;
        }
    } else if (a2 == 1104981378) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 36;
    } else if (a2 == 1238541344) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != 1745302665) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 6;
        v1 = (uint64_t)a1 + 68;
    }
    return v1;
}
