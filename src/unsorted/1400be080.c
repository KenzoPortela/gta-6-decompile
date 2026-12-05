#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400be080.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140113b30.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ed25e0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144fc0620.h"

int8_t sub_1400be080(struct s_1400be080_0 *a1)
{
    uint32_t v1, v3;
    struct s_1400be080_32 *v2;
    struct s_1400be080_0 *v4;
    uint64_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed25e0(v1) != 0) {
        v2 = (struct s_1400be080_32 *)sub_144fc0920(v1);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            v4 = (struct s_1400be080_0 *)sub_140113b30(v2->f0x14_32, v2->f0x18_64);
            v3 = *(uint32_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)a1) + 156);
        }
    } else {
        v3 = v1;
    }
    v5 = sub_144da28f0(v3);
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    v5 = sub_144e72580(v3);
    if ((uint8_t)v5 == 0) {
        v5 = sub_144ef6280(v3);
        if (v5 == 0) {
            return 0;
        }
        if ((*(uint8_t *)(v5 + 38) & 8) == 0 && (*(uint8_t *)(v5 + 178) & 8) == 0) {
            return 0;
        }
    }
    return 1;
}
