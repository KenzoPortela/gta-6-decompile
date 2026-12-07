#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240abb0.h"

uint64_t sub_14240abb0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 37515240) {
        if (a2 > 1111237903) {
            if (a2 < 1800321105) {
                if (__builtin_expect(!!(a2 == 1111237904), 0)) {
                    v1 = 68;
                    v2 = 13;
                } else {
                    if (a2 != 1690271869) {
                        return 0;
                    }
                    v1 = 36;
                    v2 = 17;
                }
            } else if (a2 == 1800321105) {
                v1 = 100;
                v2 = 13;
            } else if (a2 == 1847969752) {
                v1 = 116;
                v2 = 13;
            } else {
                if (a2 != 1868630081) {
                    return 0;
                }
                v1 = 20;
                v2 = 13;
            }
        } else if (a2 < 92366732) {
            if (a2 == 37515241) {
                v1 = 172;
                v2 = 13;
            } else {
                if (a2 != 49218671) {
                    return 0;
                }
                v1 = 156;
                v2 = 13;
            }
        } else if (a2 == 92366732) {
            v1 = 132;
            v2 = 13;
        } else if (a2 == 386068343) {
            v1 = 84;
            v2 = 13;
        } else {
            if (a2 != 715914018) {
                return 0;
            }
            v1 = 92;
            v2 = 13;
        }
    } else if (a2 > -535572025) {
        if (a2 < -365704792) {
            if (a2 == -535572024) {
                v1 = 60;
                v2 = 13;
            } else {
                if (a2 != -427174206) {
                    return 0;
                }
                v1 = 108;
                v2 = 13;
            }
        } else if (a2 == -365704792) {
            v1 = 124;
            v2 = 13;
        } else if (a2 == -118775344) {
            v1 = 76;
            v2 = 13;
        } else {
            if (a2 != -73290408) {
                return 0;
            }
            v1 = 4;
            v2 = 13;
        }
    } else if (a2 < -1758101052) {
        if (a2 == -2043156548) {
            v1 = 140;
            v2 = 13;
        } else {
            if (a2 != -1943554970) {
                return 0;
            }
            v1 = 28;
            v2 = 13;
        }
    } else if (a2 == -1758101052) {
        v1 = 148;
        v2 = 13;
    } else if (a2 == -964691933) {
        v1 = 12;
        v2 = 13;
    } else {
        if (a2 != -720377299) {
            return 0;
        }
        v1 = 164;
        v2 = 13;
    }
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
