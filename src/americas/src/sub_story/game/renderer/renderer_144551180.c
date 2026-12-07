#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144551180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

uint64_t sub_144551180(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x431375e1);
}

void sub_1445511b0(struct s_1445511b0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_144551210_0 *v2;

    if (a1 != NULL) {
        v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144551210_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x431375e1);
            if (v2 != NULL) {
                sub_144551210(v2, a2); return;
            }
        }
    }
    return;
}

void sub_144551210(struct s_144551210_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x11f0_32;
    v2 = a2 == 0xb85cc15b ? 0xd418625e : (a2 == 0x7570e9f7 ? 0xd418625e : (a2 == 0x4ee87cdf ? 0xd418625e : (a2 == 0x76f0220e ? 0xd418625e : a2)));
    if (v1 < 1) {
        return;
    }
    v3 = (int64_t)v1 * 224;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a1 + v4 + 312) == v2) break;
        v4 = v4 + 224;
        if (v3 == v4) {
            return;
        }
    }
    return;
}

int8_t sub_144551280(struct s_144551280_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x11f0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 * 224;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1 + v3;
        if (*(uint32_u *)(v4 + 312) == a2) break;
        v3 = v3 + 224;
        if (v2 == v3) {
            return 0;
        }
    }
    return *(uint8_t *)(v4 + 334);
}

int8_t sub_1445512c0(struct s_1445512c0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x11f0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 * 224;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1 + v3;
        if (*(uint32_u *)(v4 + 312) == a2) break;
        v3 = v3 + 224;
        if (v2 == v3) {
            return 0;
        }
    }
    return *(uint8_t *)(v4 + 333);
}

void sub_144551300(uint32_t a1, struct s_144551300_1 *a2)
{
    struct s_144551300_32 *v1;

    v1 = (struct s_144551300_32 *)sub_144551180(sub_14506c3d0(a1));
    if (v1 != NULL) {
        v1->f0x1220_64 = a2->f0x10_64;
        *(uint128_u *)((void *)v1 + 4624) = *(uint128_u *)a2;
    }
    return;
}

void sub_144551340(uint32_t a1, struct s_144551340_1 *a2)
{
    struct s_144551340_32 *v1;

    v1 = (struct s_144551340_32 *)sub_144551180(sub_14506c3d0(a1));
    if (v1 != NULL) {
        v1->f0x1238_64 = a2->f0x10_64;
        *(uint128_u *)((void *)v1 + 4648) = *(uint128_u *)a2;
    }
    return;
}
