#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3a60.h"
#include "americas/src/sub_story/game/peds/peds_1451b4150.h"

int8_t sub_1425f3a60(void)
{
    struct s_1425f3a60_32 *v1;
    int32_t v2;
    uint8_t v3;
    uint64_t local_10;

    sub_1451b4150(&local_10);
    v1 = (struct s_1425f3a60_32 *)local_10;
    if (v1 == NULL || v1->f0x8_64 == 0) {
        return 0;
    }
    v2 = v1->f0x5c_32;
    v3 = 1;
    if (v2 < 95991230) {
        if (v2 > -830061606) {
            if (v2 > -369766504) {
                if (v2 == -369766503 || v2 == -210562765) {
                    return v3;
                }
            } else if (v2 == -830061605 || v2 == -527112200) {
                return v3;
            }
        } else if (v2 > -1454932772) {
            if (v2 == -1454932771 || v2 == -1442022680) {
                return v3;
            }
        } else if (v2 == -2083541393 || v2 == -1762076608) {
            return v3;
        }
    } else if (v2 < 1051469736) {
        if (v2 > 745177892) {
            if (v2 == 745177893 || v2 == 1000414731) {
                return v3;
            }
        } else if (v2 == 95991230 || v2 == 384686120) {
            return v3;
        }
    } else if (v2 < 1341606462) {
        if (v2 == 1051469736 || v2 == 1297531254) {
            return v3;
        }
    } else if (v2 == 1341606462 || v2 == 1647439539 || v2 == 1912605392) {
        return v3;
    }
    return 0;
}
