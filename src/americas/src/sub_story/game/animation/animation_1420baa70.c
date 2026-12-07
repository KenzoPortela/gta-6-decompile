#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420baa70.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"

int32_t sub_1420baa70(struct class_1466474c0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_140976140(a3);
    v2 = a1->f0x224_32;
    v3 = a1->f0x2b8_32;
    v4 = v2 > v3 ? v2 : v3;
    if (__builtin_expect(!!(v4 + a2 >= a4 && a4 - a2 <= (uint32_t)v1), 0)) {
        v1 = v4 + 1;
    }
    return v1;
}
