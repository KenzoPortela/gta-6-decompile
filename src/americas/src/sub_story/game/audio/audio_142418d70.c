#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418d70.h"
#include "americas/src/sub_story/game/audio/audio_142418920.h"

void *sub_142418d70(void *a1, int32_t a2, void *a3)
{
    void *v1;

    if (a2 > 877827380) {
        if (__builtin_expect(!!(a2 < 1517392850), 0)) {
            if (a2 == 877827381) {
                v1 = a1 + 72;
                *(uint32_u *)a3 = 13;
            } else {
                if (a2 != 1076348275) {
                    return sub_142418920(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 4;
                v1 = a1 + 32;
            }
        } else if (a2 == 1517392850) {
            v1 = a1 + 24;
            *(uint32_u *)a3 = 13;
        } else if (a2 == 1869615524) {
            *(uint32_u *)a3 = 13;
            v1 = a1 + 80;
        } else {
            if (a2 != 1821659832) {
                return sub_142418920(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = a1 + 16;
        }
    } else if (a2 < -92701198) {
        if (!(a2 == -994444097)) {
            if (a2 != -248620362) {
                return sub_142418920(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = a1 + 60;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = a1 + 52;
        }
    } else if (a2 == -92701198) {
        *(uint32_u *)a3 = 13;
        v1 = a1 + 36;
    } else if (a2 == 330013940) {
        *(uint32_u *)a3 = 12;
        v1 = a1 + 68;
    } else {
        if (a2 != 807886159) {
            return sub_142418920(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = a1 + 44;
    }
    return v1;
}
