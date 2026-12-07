#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b320.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/heightIndicator.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdd50.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_146319740__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4b370(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319740__vf1(uint64_t a1, void *a2)
{
    sub_142a4b370(a2);
    return a2;
}

void sub_142a4b370(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970010;
    return;
}

void sub_142a4b380(uint64_t a1, struct class_146319690 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146319690_vtbl *)((void *)&g_146319690));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->f0x18_8 = 0;
        a2->f0x20_8 = 1;
    }
    return;
}

int8_t class_146319690__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4b490(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319690__vf1(uint64_t a1, void *a2)
{
    sub_142a4b490(a2);
    return a2;
}

int32_t class_146319690__vf4(void)
{
    return *(uint32_u *)&g_147bc7d88;
}

struct class_146319690 *class_146319690::deleting_dtor(uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    this->vt = ((struct class_146319690_vtbl *)((void *)&g_146319690));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            this->f0xc_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 4;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_146319690__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696ffd8));
}

void sub_142a4b490(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696ffe8;
    return;
}
