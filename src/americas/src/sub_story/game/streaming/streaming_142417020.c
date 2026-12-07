#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142417020.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142417020(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > -271738564), 0)) {
        if (a2 > 1491124643) {
            if (__builtin_expect(!!(a2 > 2010591362), 1)) {
                if (__builtin_expect(!!(a2 == 2010591363), 1)) {
                    *(uint32_u *)a3 = 9;
                    v1 = (uint64_t)a1 + 64;
                } else {
                    if (a2 != 2140316864) {
                        return sub_14240a0d0(a1, (uint32_t)a2, a3);
                    }
                    *(uint32_u *)a3 = 12;
                    v1 = (uint64_t)a1 + 60;
                }
            } else if (a2 == 1491124644) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 28;
            } else {
                if (a2 != 1806892171) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                v1 = (uint64_t)a1 + 56;
                *(uint32_u *)a3 = 12;
            }
        } else if (a2 > 558014773) {
            if (!(a2 == 558014774)) {
                if (a2 != 1377541779) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 72;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 32;
            }
        } else if (a2 == -271738563) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 12;
        } else {
            if (a2 != -14907250) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 68;
        }
    } else if (a2 > -1073766768) {
        if (__builtin_expect(!!(a2 > -858558830), 0)) {
            if (!(a2 == -858558829)) {
                if (a2 != -666150158) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 76;
            } else {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 20;
            }
        } else if (a2 == -1073766767) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 24;
        } else {
            if (a2 != -863048207) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 48;
        }
    } else if (a2 > -1380475646) {
        if (!(a2 == -1380475645)) {
            if (__builtin_expect(!!(a2 != -1127996269), 0)) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            v1 = (uint64_t)a1 + 52;
            *(uint32_u *)a3 = 12;
        } else {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 40;
        }
    } else if (a2 == -2028961948) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 16;
    } else {
        if (a2 != -1595357383) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 44;
    }
    return v1;
}
