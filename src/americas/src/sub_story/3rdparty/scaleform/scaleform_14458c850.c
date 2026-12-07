#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c850.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

void sub_14458c850(struct s_14458c850_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (void *)a1->f0x10_64;
    v2 = 1;
    if (v1 == NULL) {
        v3 = 0;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)v1;
        if (a2 != 0) {
            v2 = 0;
        } else {
            v4 = (v3 * 5) >> 2;
            if (v4 <= v3) {
                v2 = 0;
            } else {
                sub_14571e6e0((void *)a1 + 16, (void *)a1 + 16, v4);
                v1 = (void *)a1->f0x10_64;
                if (v1 == NULL) {
                    v3 = 0;
                    v1 = NULL;
                } else {
                    v3 = *(uint64_u *)v1;
                    v2 = 0;
                }
            }
        }
    }
    if (v3 >= a1->f0x20_32) {
        if (v2 != 0) {
            v5 = 10;
        } else {
            v5 = *(uint32_u *)v1 + 10;
        }
    } else {
        if (v2 == 0 && *(uint64_u *)v1 >= 101) {
            return;
        }
        v5 = 100;
    }
    a1->f0x20_32 = v5;
    return;
}
