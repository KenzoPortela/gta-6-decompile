#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7030.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"

void *sub_141ff7030(struct class_1466dfd90 *a1)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a1->f0xe0_32;
    v2 = (void *)sub_14528f110(a1, 0);
    if (__builtin_expect(!!(v1 != 2), 1)) {
        return v2;
    }
    if (v2 != NULL) {
        if (__builtin_expect(!!(sub_14528f110(a1, 1) == 0), 0)) {
            v3 = 0;
            return sub_14528f110(a1, v3);
        }
    }
    if (__builtin_expect(!!(sub_14528f110(a1, 0) == 0), 0)) {
        if (sub_14528f110(a1, 1) != 0) {
            v3 = 1;
            return sub_14528f110(a1, v3);
        }
    }
    v3 = !(0.5f >= a1->f0x33c_f32);
    return sub_14528f110(a1, v3);
}
