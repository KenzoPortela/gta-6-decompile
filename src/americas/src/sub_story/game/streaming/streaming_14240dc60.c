#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dc60.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0f0.h"

uint64_t sub_14240dc60(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 451185683) {
        if (a2 > 1368818144) {
            if (a2 > 1703930840) {
                if (__builtin_expect(!!(a2 == 1703930841), 1)) {
                    v1 = (uint64_t)a1 + 156;
                    *(uint32_u *)a3 = 12;
                } else {
                    if (a2 != 2113939143) {
                        return sub_14240a0f0(a1, (uint32_t)a2, a3);
                    }
                    v1 = (uint64_t)a1 + 144;
                    *(uint32_u *)a3 = 12;
                }
            } else if (a2 == 1368818145) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 136;
            } else {
                if (__builtin_expect(!!(a2 != 1542909111), 1)) {
                    return sub_14240a0f0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 120;
            }
        } else if (a2 > 677714203) {
            if (!(a2 == 677714204)) {
                if (a2 != 1347380392) {
                    return sub_14240a0f0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 148;
            } else {
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 176;
            }
        } else if (a2 == 451185684) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 160;
        } else {
            if (a2 != 618972131) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 96;
        }
    } else if (a2 > -361879464) {
        if (a2 > -175713535) {
            if (!(a2 == -175713534)) {
                if (a2 != -165145485) {
                    return sub_14240a0f0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 112;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 180;
            }
        } else if (a2 == -361879463) {
            v1 = (uint64_t)a1 + 164;
            *(uint32_u *)a3 = 12;
        } else {
            if (a2 != -284010038) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 104;
        }
    } else if (a2 > -920512370) {
        if (__builtin_expect(!!(a2 == -920512369), 1)) {
            v1 = (uint64_t)a1 + 168;
            *(uint32_u *)a3 = 12;
        } else {
            if (a2 != -454127882) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 128;
        }
    } else if (a2 == -2006438163) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 172;
    } else {
        if (a2 != -1409733132) {
            return sub_14240a0f0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 152;
    }
    return v1;
}
