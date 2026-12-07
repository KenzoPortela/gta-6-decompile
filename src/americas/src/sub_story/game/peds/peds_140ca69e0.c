#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca69e0.h"

uint64_t sub_140ca69e0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 != -2079800307) {
        if (__builtin_expect(!!(a2 > 928086517), 0)) {
            if (__builtin_expect(!!(a2 > 1426109370), 0)) {
                if (a2 > 1847637312) {
                    if (__builtin_expect(!!(a2 != 1847637313), 0)) {
                        if (a2 != 2052871693) {
                            return 0;
                        }
                        *(uint32_u *)a3 = 12;
                        v1 = (uint64_t)a1 + 48;
                    } else {
                        *(uint32_u *)a3 = 13;
                        v1 = (uint64_t)a1 + 40;
                    }
                } else if (a2 != 1426109371) {
                    if (a2 != 1816327236) {
                        return 0;
                    }
                    *(uint32_u *)a3 = 12;
                    v1 = (uint64_t)a1 + 56;
                } else {
                    *(uint32_u *)a3 = 12;
                    v1 = (uint64_t)a1 + 52;
                }
            } else if (a2 != 928086518) {
                if (a2 != 1007342746) {
                    if (a2 != 1263661758) {
                        return 0;
                    }
                    *(uint32_u *)a3 = 12;
                    v1 = (uint64_t)a1 + 80;
                } else {
                    *(uint32_u *)a3 = 12;
                    v1 = (uint64_t)a1 + 76;
                }
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 24;
            }
        } else if (a2 > -579101978) {
            if (a2 != -579101977) {
                if (a2 != -402849534) {
                    if (a2 != -204437666) {
                        return 0;
                    }
                    *(uint32_u *)a3 = 13;
                    v1 = (uint64_t)a1 + 16;
                } else {
                    *(uint32_u *)a3 = 12;
                    v1 = (uint64_t)a1 + 72;
                }
            } else {
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 12;
            }
        } else if (a2 != -1919674779) {
            if (a2 != -1804269330) {
                if (a2 != -692260396) {
                    return 0;
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 32;
            } else {
                v1 = (uint64_t)a1 + 8;
            }
        } else {
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 60;
        }
    } else {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 64;
    }
    return v1;
}
