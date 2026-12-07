#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142415e30.h"

uint64_t sub_142415e30(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 < 625522311) {
        if (a2 < -608268884) {
            if (__builtin_expect(!!(a2 > -1654820855), 0)) {
                if (__builtin_expect(!!(a2 == -1654820854), 1)) {
                    v1 = 168;
                } else {
                    if (a2 != -1110005870) {
                        return 0;
                    }
                    v1 = 96;
                }
            } else if (a2 == -2078226649) {
                v1 = 224;
            } else {
                if (a2 != -2070775918) {
                    return 0;
                }
                v1 = 56;
            }
        } else if (a2 < -504997194) {
            if (__builtin_expect(!!(a2 == -608268884), 1)) {
                v1 = 192;
            } else {
                if (a2 != -602347625) {
                    return 0;
                }
                v1 = 144;
            }
        } else if (a2 == -504997194) {
            v1 = 132;
        } else if (a2 == -442924009) {
            v1 = 208;
        } else {
            if (a2 != 584945250) {
                return 0;
            }
            v1 = 20;
        }
    } else if (a2 > 1563667530) {
        if (a2 < 1703290421) {
            if (a2 == 1563667531) {
                v1 = 32;
            } else {
                if (a2 != 1653508370) {
                    return 0;
                }
                v1 = 80;
            }
        } else if (a2 == 1703290421) {
            v1 = 68;
        } else if (a2 == 1942605693) {
            v1 = 120;
        } else {
            if (a2 != 2021176260) {
                return 0;
            }
            v1 = 180;
        }
    } else if (a2 < 1064066521) {
        if (a2 == 625522311) {
            v1 = 108;
        } else {
            if (a2 != 849682021) {
                return 0;
            }
            v1 = 44;
        }
    } else if (a2 == 1064066521) {
        v1 = 156;
    } else {
        if (a2 != 1392961554) {
            if (a2 != 1433946844) {
                return 0;
            }
            v1 = 4;
            v2 = 3;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 8;
    }
    v2 = 17;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
