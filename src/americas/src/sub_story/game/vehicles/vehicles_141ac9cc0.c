#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9cc0.h"
#include "americas/src/sub_story/game/script/script_140e5f830.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_141ac9cc0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t local_9;

    v1 = sub_144e238f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return 1;
    }
    local_9 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140e5f830(a2, 6, &local_9) != 0), 0)) {
        v1 = sub_141ac9e50(6, (__clobbered_rdx & 0xffffffffffffff00) | local_9);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e5f830(a2, 5, &local_9) != 0), 0)) {
        v1 = sub_141ac9e50(5, (__clobbered_rdx & 0xffffffffffffff00) | local_9);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e5f830(a2, 4, &local_9) != 0), 0)) {
        v1 = sub_141ac9e50(4, (__clobbered_rdx & 0xffffffffffffff00) | local_9);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e5f830(a2, 3, &local_9) != 0), 0)) {
        v1 = sub_141ac9e50(3, (__clobbered_rdx & 0xffffffffffffff00) | local_9);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e5f830(a2, 2, &local_9) != 0), 0)) {
        v1 = sub_141ac9e50(2, (__clobbered_rdx & 0xffffffffffffff00) | local_9);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e5f830(a2, 1, &local_9) != 0), 0)) {
        v1 = sub_141ac9e50(1, (__clobbered_rdx & 0xffffffffffffff00) | local_9);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e5f830(a2, 0, &local_9) != 0), 0)) {
        v1 = sub_141ac9e50(0, (__clobbered_rdx & 0xffffffffffffff00) | local_9);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_141ac9e50(uint32_t a1, uint64_t a2)
{
    uint32_t v1;

    if (a1 > 6) {
        return 0;
    }
    if (((uint32_t)106 >> (a1 & 0x1f)) & 1) {
        v1 = 1;
    } else if (a1 == 4) {
        v1 = (a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    } else {
        v1 = 0;
    }
    return v1;
}
