#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14062fb70.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1405e9fd0.h"
#include "unsorted/14062fc50.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f8be40.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501fb50.h"
#include "unsorted/1450efd40.h"

void sub_14062fb70(struct s_14062fc50_0 *a1, struct s_14062fb70_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_14062fb70_32 *v2;
    struct s_14152f9d0_0 *v4;
    uint64_t v5;
    struct s_14062fb70_33 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14062fb70_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
            v3 = 0x124a2;
            sub_14062fc50(a1, v3, 1); return;
        }
    }
    if ((uint8_t)sub_144f8be40(v1, 0, 0) != 0) {
        v3 = 0x124a2;
        sub_14062fc50(a1, v3, 1); return;
    }
    v4 = (struct s_14152f9d0_0 *)sub_144d9f7c0(v1);
    v5 = sub_144e58980(v1);
    if (v4 == NULL || v5 != 0) {
        v6 = v1;
    } else {
        if ((uint8_t)sub_144eea7a0(v4, 0) != 0) {
            v3 = 0x124a2;
            sub_14062fc50(a1, v3, 1); return;
        }
        v6 = a2->f0x9c_32;
    }
    v7 = (struct s_14062fb70_33 *)sub_144fa1860(v6);
    if (v7 != NULL) {
        if ((uint8_t)sub_14501fb50(v7->f0xe40_64, v7->f0xe58_64) != 0) {
            v3 = 0x124a2;
            sub_14062fc50(a1, v3, 1); return;
        }
    }
    v3 = 0x24924;
    sub_14062fc50(a1, v3, 1); return;
}
