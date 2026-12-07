#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418940.h"
#include "americas/src/sub_story/game/audio/audio_142418920.h"

uint64_t sub_142418940(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 194123749) {
        if (__builtin_expect(!!(a2 < -1519152404), 0)) {
            if (a2 < -1600165640) {
                if (a2 == -1833394441) {
                    *(uint32_u *)a3 = 13;
                    v1 = (uint64_t)a1 + 116;
                } else {
                    if (a2 != -1772181647) {
                        return sub_142418920(a1, (uint32_t)a2, a3);
                    }
                    v1 = (uint64_t)a1 + 140;
                    *(uint32_u *)a3 = 13;
                }
            } else if (a2 == -1600165640) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 16;
            } else if (a2 == -1591483474) {
                *(uint32_u *)a3 = 3;
                v1 = (uint64_t)a1 + 48;
            } else {
                if (a2 != -1539497254) {
                    return sub_142418920(a1, (uint32_t)a2, a3);
                }
                v1 = (uint64_t)a1 + 32;
                *(uint32_u *)a3 = 13;
            }
        } else if (a2 > -404247077) {
            if (a2 == -404247076) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 84;
            } else if (a2 == -62518180) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 148;
            } else {
                if (__builtin_expect(!!(a2 != 2600916), 0)) {
                    return sub_142418920(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 80;
            }
        } else if (a2 == -1519152404) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 40;
        } else if (a2 == -1411507261) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 52;
        } else {
            if (__builtin_expect(!!(a2 != -627406043), 0)) {
                return sub_142418920(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 156;
        }
    } else if (a2 > 1278521523) {
        if (a2 > 1822413410) {
            if (__builtin_expect(!!(a2 == 1822413411), 0)) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 164;
            } else if (a2 == 1943517124) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 60;
            } else {
                if (a2 != 2113459012) {
                    return sub_142418920(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 124;
            }
        } else if (a2 == 1278521524) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 68;
        } else if (a2 == 1798405484) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 24;
        } else {
            if (a2 != 1803021254) {
                return sub_142418920(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 76;
        }
    } else if (a2 > 1131998686) {
        if (__builtin_expect(!!(a2 == 1131998687), 0)) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 56;
        } else if (a2 == 1188179766) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 100;
        } else {
            if (a2 != 1237144601) {
                return sub_142418920(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 92;
        }
    } else if (a2 == 194123749) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 132;
    } else if (a2 == 741573774) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 172;
    } else {
        if (a2 != 848741243) {
            return sub_142418920(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 108;
    }
    return v1;
}
