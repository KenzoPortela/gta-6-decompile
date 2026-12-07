#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a49020.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b550.h"
#include "americas/src/sub_story/game/text/text_142a477e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145717750.h"

int8_t class_146319b90__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a491b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a47b50(v1);
    }
    return 1;
}

void *class_146319b90__vf1(uint64_t a1, void *a2)
{
    sub_142a491b0(a2);
    return a2;
}

void *sub_142a49070(uint64_t a1, void *a2)
{
    sub_142a491a0(a2);
    return a2;
}

struct s_142a49090_16 *class_146319b90__vf8(uint64_t a1, struct s_142a490f0_0 *a2, void *a3)
{
    struct s_142a49090_16 *v1;

    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)a3 + 14) & 1) == 0), 0)) {
        sub_145717750(a2);
    }
    v1 = (struct s_142a49090_16 *)sub_142a490f0(a2);
    if (v1 != NULL) {
        v1->f0x4_64 = 0x3f8000003f800000;
        v1->f0xc_32 = 0x3f800000;
        v1->f0x0_32 = 0;
        v1->f0x1d_8 = v1->f0x1d_8 & 0xfe;
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    return v1;
}

struct class_14659e650 *class_146319b90__vf16(void)
{
    return *(ptr_u *)&g_146970288;
}

void *sub_142a490f0(struct s_142a490f0_0 *a1)
{
    uint16_t v1;
    void *v2;

    v1 = a1->f0x9c_16;
    a1->f0x9c_16 = v1 - 1;
    v2 = (void *)a1->f0x78_64;
    if (v1 == 1) {
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        }
        a1->f0x78_64 = 0;
        v2 = NULL;
    }
    return v2;
}

int8_t class_146319c40__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a49190(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14630eb10__vf0((struct class_14630eb10 *)__noarg, &local_18);
    }
    return v2;
}

void *class_146319c40__vf1(uint64_t a1, void *a2)
{
    sub_142a49190(a2);
    return a2;
}

void sub_142a49190(void *a1)
{
    *(uint32_u *)a1 = 0x13cb2ecf;
    return;
}

void sub_142a491a0(void *a1)
{
    sub_142a47b80(a1); return;
}

void sub_142a491b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970298;
    return;
}
