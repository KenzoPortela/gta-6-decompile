#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7210.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

int32_t sub_1408e7210(struct s_1408e7220_0 *a1)
{
    return sub_1408e7220(a1);
}

int32_t sub_1408e7220(struct s_1408e7220_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v2, v3;
    uint64_t v4;
    void *v5, *v6, *v7;

    v2 = a1->f0x1c_8;
    v1 = a1->f0x22_8;
    v3 = a1->f0x2e_8;
    if ((v1 | v2 | v3) == 0) {
        v4 = 0;
    } else {
        if (v2 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)sub_144eb7510(a1->f0x650_64, 338);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                VCALL(v5, 18)(v5);
                v4 = (rdi & 0xffffffffffffff00) | 1;
            }
        }
        if (v1 != 0) {
            v6 = (void *)sub_144eb7510(a1->f0x658_64, 338);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                VCALL(v6, 18)(v6);
                v4 = (v4 & 0xffffffffffffff00) | 1;
            }
        }
        if (v3 != 0) {
            v7 = (void *)sub_144eb7510(a1->f0x668_64, 338);
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                VCALL(v7, 18)(v7);
                v4 = (v4 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return v4;
}
