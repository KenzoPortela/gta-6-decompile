#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142346f60.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141618fc0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"

int8_t class_1461b4a60__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423470c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4a60__vf4(uint64_t a1, void *a2)
{
    sub_1423470c0(a2);
    return a2;
}

void class_1461b4a60::vf14()
{
    sub_142347000(this); return;
}

void class_1461b4a60::vf16(void *a2)
{
    if ((uint64_t)this + 64 != (uint64_t)a2 || this->f0x4c_8 != 1) {
        return;
    }
    sub_142347000(this);
    sub_142347060(this); return;
}

void sub_142347000(struct class_1461b4a60 *a1)
{
    struct s_142379c00_0 *v1;
    struct s_142379c00_0 *v2;

    if (a1->f0x4c_8 != 1) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_142379c00_0 *)sub_14583e680();
    sub_142379c00(v1, a1->f0x40_32, 0);
    if (a1->f0x45_8 == 1) {
        if (a1->f0x48_32 != 0) {
            sub_144ec8b40();
            v2 = (struct s_142379c00_0 *)sub_14583e680();
            sub_142379c00(v2, a1->f0x48_32, 1);
        }
    }
    a1->f0x4c_8 = 0;
    return;
}

void sub_142347060(struct class_1461b4a60 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_142379c00_0 *v3;

    if (a1->f0x4c_8 != 0) {
        return;
    }
    if (a1->f0x45_8 == 1) {
        sub_144ec8b40();
        v1 = *(ptr_u *)(((char *)(sub_14583e680())) + 104);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)v1;
        }
        a1->f0x48_32 = v2;
    }
    sub_144ec8b40();
    v3 = (struct s_142379c00_0 *)sub_14583e680();
    sub_142379c00(v3, a1->f0x40_32, 1);
    a1->f0x4c_8 = 1;
    return;
}

void sub_1423470c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863c28;
    return;
}
