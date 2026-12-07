#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142412f60.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142412f60(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > -54149288), 0)) {
        if (__builtin_expect(!!(a2 > 740297457), 1)) {
            if (__builtin_expect(!!(a2 > 1083135154), 1)) {
                if (a2 == 1083135155) {
                    *(uint32_u *)a3 = 12;
                    v1 = (uint64_t)a1 + 68;
                } else if (a2 == 1256645996) {
                    *(uint32_u *)a3 = 13;
                    v1 = (uint64_t)a1 + 92;
                } else {
                    if (__builtin_expect(!!(a2 != 1620798370), 1)) {
                        return sub_14240a0d0(a1, (uint32_t)a2, a3);
                    }
                    v1 = (uint64_t)a1 + 36;
                    *(uint32_u *)a3 = 13;
                }
            } else if (a2 == 740297458) {
                v1 = (uint64_t)a1 + 52;
                *(uint32_u *)a3 = 13;
            } else if (a2 == 1016671467) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 104;
            } else {
                if (a2 != 1032524364) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 120;
            }
        } else if (a2 > 326854043) {
            if (__builtin_expect(!!(a2 == 326854044), 1)) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 28;
            } else if (a2 == 393769731) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 124;
            } else {
                if (a2 != 664962265) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 72;
            }
        } else if (a2 == -54149287) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        } else if (a2 == 272464570) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 100;
        } else {
            if (a2 != 309207542) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 148;
        }
    } else if (a2 > -990389767) {
        if (a2 > -427797821) {
            if (a2 == -427797820) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 44;
            } else if (a2 == -331012594) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 164;
            } else {
                if (a2 != -182654249) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 156;
            }
        } else if (a2 == -990389766) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 132;
        } else if (a2 == -751495141) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 60;
        } else {
            if (a2 != -601199664) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 172;
        }
    } else if (a2 > -1135705656) {
        if (__builtin_expect(!!(a2 == -1135705655), 0)) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 112;
        } else if (a2 == -1069676201) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 76;
        } else {
            if (a2 != -1060996844) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 140;
        }
    } else if (a2 == -1400753949) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    } else if (a2 == -1391579134) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 108;
    } else {
        if (a2 != -1256762029) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 84;
    }
    return v1;
}
