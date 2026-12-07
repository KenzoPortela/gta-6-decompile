#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ae040.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/control/control_1423ad7c0.h"
#include "americas/src/sub_story/game/control/control_1423adf50.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_1423ae040(struct s_1423ae040_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint64_t local_30;

    v1 = a1->f0x13c_32;
    v2 = sub_1423adf90(a3);
    if ((int32_t)v2 >= v1) {
        return;
    }
    sub_1423ae0f0(a1->f0x140_64, &local_30, (uint32_t)v2);
    v3 = (void *)local_30;
    if (v3 != a2) {
        if (__builtin_expect(!!(((a2 == NULL) | (v3 == NULL)) == 0), 1)) {
            v4 = strcmp(v3, a2);
            sub_144fb0750(v3);
            if ((uint32_t)v4 == 0) {
                return;
            }
        } else {
            sub_144fb0750(v3);
        }
        sub_1423ae120(a1->f0x140_64, a2, (uint32_t)v2); return;
    }
    sub_144fb0750(v3);
    return;
}

void sub_1423ae0f0(void *a1, void *a2, uint32_t a3)
{
    *(uint64_u *)a2 = sub_144fb5bf0(*(uint64_u *)(a1 + (uint64_t)a3 * 24), 0xffffffff);
    return;
}

void sub_1423ae120(void *a1, void *a2, uint32_t a3)
{
    sub_1423ae140(a1 + (uint64_t)a3 * 24, a2); return;
}

void sub_1423ae140(void *a1, void *a2)
{
    sub_1423ae150(a1, a2); return;
}

void sub_1423ae150(void *a1, void *a2)
{
    struct s_141517f60_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        sub_1423ae170(a1, a2, v1); return;
    }
    return;
}

void sub_1423ae170(void *a1, void *a2, struct s_141517f60_0 *a3)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != a2) {
        if (__builtin_expect(!!(((a2 == NULL) | (v1 == NULL)) == 0), 0)) {
            if ((uint32_t)strcmp(v1, a2) == 0) {
                return;
            }
        }
        sub_142357a20(a1, a2, a3);
        return;
    }
    return;
}

void sub_1423ae1d0(struct s_1423ae1d0_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint64_t local_30;

    v1 = a1->f0x13c_32;
    v2 = sub_1423adf90(a3);
    if ((int32_t)v2 >= v1) {
        return;
    }
    sub_1423ae280(a1->f0x140_64, &local_30, (uint32_t)v2);
    v3 = (void *)local_30;
    if (v3 != a2) {
        if (__builtin_expect(!!(((a2 == NULL) | (v3 == NULL)) == 0), 1)) {
            v4 = strcmp(v3, a2);
            sub_144fb0750(v3);
            if ((uint32_t)v4 == 0) {
                return;
            }
        } else {
            sub_144fb0750(v3);
        }
        sub_1423ae2b0(a1->f0x140_64, a2, (uint32_t)v2); return;
    }
    sub_144fb0750(v3);
    return;
}

void sub_1423ae280(void *a1, void *a2, uint32_t a3)
{
    *(uint64_u *)a2 = sub_144fb5bf0(*(uint64_u *)(a1 + (uint64_t)a3 * 24 + 8), 0xffffffff);
    return;
}

void sub_1423ae2b0(void *a1, void *a2, uint32_t a3)
{
    sub_1423ae140(a1 + (uint64_t)a3 * 24 + 8, a2); return;
}
