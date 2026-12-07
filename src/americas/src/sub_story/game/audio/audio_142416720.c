#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142416720.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14241cda0.h"

uint64_t sub_142416720(struct s_14241cda0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_50[40];

    if (a2 > 246058681) {
        if (a2 < 1215383221) {
            if (a2 > 1072216077) {
                if (a2 == 1072216078) {
                    v1 = (uint64_t)a1 + 9;
                    *(uint32_u *)a3 = 1;
                    return v1;
                }
                if (__builtin_expect(!!(a2 != 1172343374), 1)) {
                    return 0;
                }
                v1 = (uint64_t)a1 + 18;
            } else {
                if (a2 != 246058682) {
                    if (a2 != 546442520) {
                        return 0;
                    }
                    *(uint64_u *)&local_50[32] = 0;
                    sub_14241cda0(a1, local_50);
                    *(uint32_u *)a3 = 17;
                    return *(uint64_u *)&local_50[32];
                }
                v1 = (uint64_t)a1 + 17;
            }
        } else {
            if (a2 >= 1771412351) {
                if (a2 == 1771412351) {
                    *(uint64_u *)local_50 = 0;
                    sub_14241cda0(a1, local_50);
                    *(uint32_u *)a3 = 17;
                    return *(uint64_u *)local_50;
                }
                if (a2 == 1898878336) {
                    *(uint32_u *)a3 = 6;
                    return (uint64_t)a1 + 12;
                }
                if (a2 != 1990439652) {
                    return 0;
                }
                *(uint32_u *)a3 = 5;
                return (uint64_t)a1 + 10;
            }
            if (a2 != 1215383221) {
                if (a2 != 1239925829) {
                    return 0;
                }
                *(uint32_u *)a3 = 12;
                return (uint64_t)a1 + 24;
            }
            v1 = (uint64_t)a1 + 22;
        }
    } else if (a2 < -771518045) {
        if (a2 <= -1234118168) {
            if (a2 == -1804269330) {
                return (uint64_t)a1 + 4;
            }
            if (a2 != -1237526325) {
                return 0;
            }
            *(uint64_u *)&local_50[16] = 0;
            sub_14241cda0(a1, local_50);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)&local_50[16];
        }
        if (a2 != -1234118167) {
            if (a2 != -1004194588) {
                return 0;
            }
            v1 = (uint64_t)a1 + 8;
            *(uint32_u *)a3 = 1;
            return v1;
        }
        v1 = (uint64_t)a1 + 19;
    } else if (a2 < -550934211) {
        if (a2 == -771518045) {
            v1 = (uint64_t)a1 + 16;
        } else {
            if (a2 != -587341249) {
                return 0;
            }
            v1 = (uint64_t)a1 + 23;
        }
    } else if (a2 == -550934211) {
        v1 = (uint64_t)a1 + 21;
    } else {
        if (a2 != -374031715) {
            if (a2 != 44572922) {
                return 0;
            }
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 28;
        }
        v1 = (uint64_t)a1 + 20;
    }
    *(uint32_u *)a3 = 4;
    return v1;
}
