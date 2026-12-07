#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_141bdc9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145835960.h"

int8_t class_1461b0040__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142301370(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142301380(v1);
    }
    return 1;
}

void *class_1461b0040__vf1(uint64_t a1, void *a2)
{
    sub_142301370(a2);
    return a2;
}

void *sub_142301330(uint64_t a1, void *a2)
{
    sub_142301350(a2);
    return a2;
}

void sub_142301350(void *a1)
{
    sub_142301360(a1); return;
}

void sub_142301360(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146858f60;
    return;
}

void sub_142301370(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859128;
    return;
}

int8_t sub_142301380(uint32_t a1)
{
    uint32_t local_14;

    sub_142301360(&local_14);
    return local_14 == a1;
}

struct class_14659e650 *sub_1423013b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468590f8));
}

void sub_1423013c0(uint64_t a1, struct class_1461b0010 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461b0010_vtbl *)((void *)&g_1461b0010));
    }
    return;
}

int8_t class_1461b0010__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142301420(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142301380(v1);
    }
    return 1;
}

void *class_1461b0010__vf1(uint64_t a1, void *a2)
{
    sub_142301420(a2);
    return a2;
}

void sub_142301420(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859108;
    return;
}

struct class_14659e650 *class_1461affe0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468590d8));
}

struct class_1461affe0 *sub_142301440(void)
{
    struct class_1461affe0 *v1;

    v1 = (struct class_1461affe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461a9010 *)((struct class_1461a9010 *)v1))->ctor();
        v1->vt = ((struct class_1461affe0_vtbl *)((void *)&g_1461affe0));
    }
    return v1;
}

void sub_142301480(uint64_t a1, struct class_1461affe0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9010 *)((struct class_1461a9010 *)a2))->ctor();
        a2->vt = ((struct class_1461affe0_vtbl *)((void *)&g_1461affe0));
    }
    return;
}

int8_t class_1461affe0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142301550)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9010__vf0(((uint64_t)((struct class_1461a9010 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461affe0__vf1(uint64_t a1, void *a2)
{
    sub_142301550(a2);
    return a2;
}

void *sub_142301510(uint64_t a1, void *a2)
{
    class_1461a9010__vf1(((uint64_t)((struct class_1461a9010 *)__noarg)), a2);
    return a2;
}

void *class_1461a9010__vf1(uint64_t a1, void *a2)
{
    sub_141bdc9b0(a2);
    return a2;
}

void sub_142301550(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468590e8;
    return;
}

int8_t class_1461a9010__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141bdc9b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142301380(v1);
    }
    return 1;
}

struct class_14659e650 *class_1461affb0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468590b8));
}

struct class_1461affb0 *sub_1423015a0(void)
{
    struct class_1461affb0 *v1;

    v1 = (struct class_1461affb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461a9010 *)((struct class_1461a9010 *)v1))->ctor();
        v1->vt = ((struct class_1461affb0_vtbl *)((void *)&g_1461affb0));
    }
    return v1;
}

void sub_1423015e0(uint64_t a1, struct class_1461affb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9010 *)((struct class_1461a9010 *)a2))->ctor();
        a2->vt = ((struct class_1461affb0_vtbl *)((void *)&g_1461affb0));
    }
    return;
}

int8_t class_1461affb0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142301670)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9010__vf0(((uint64_t)((struct class_1461a9010 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461affb0__vf1(uint64_t a1, void *a2)
{
    sub_142301670(a2);
    return a2;
}

void sub_142301670(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468590c8;
    return;
}

struct class_14659e650 *class_1461aff80__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146859098));
}

struct class_1461aff80 *sub_142301690(void)
{
    struct class_1461aff80 *v1;

    v1 = (struct class_1461aff80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461a9010 *)((struct class_1461a9010 *)v1))->ctor();
        v1->vt = ((struct class_1461aff80_vtbl *)((void *)&g_1461aff80));
    }
    return v1;
}

void sub_1423016d0(uint64_t a1, struct class_1461aff80 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9010 *)((struct class_1461a9010 *)a2))->ctor();
        a2->vt = ((struct class_1461aff80_vtbl *)((void *)&g_1461aff80));
    }
    return;
}

int8_t class_1461aff80__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142301760)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9010__vf0(((uint64_t)((struct class_1461a9010 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461aff80__vf1(uint64_t a1, void *a2)
{
    sub_142301760(a2);
    return a2;
}

void sub_142301760(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468590a8;
    return;
}

struct class_14659e650 *class_1461aff50__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146859078));
}

struct class_1461aff50 *sub_142301780(void)
{
    struct class_1461aff50 *v1;

    v1 = (struct class_1461aff50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461a9010 *)((struct class_1461a9010 *)v1))->ctor();
        v1->vt = ((struct class_1461aff50_vtbl *)((void *)&g_1461aff50));
    }
    return v1;
}

void sub_1423017c0(uint64_t a1, struct class_1461aff50 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9010 *)((struct class_1461a9010 *)a2))->ctor();
        a2->vt = ((struct class_1461aff50_vtbl *)((void *)&g_1461aff50));
    }
    return;
}

int8_t class_1461aff50__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142301850)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9010__vf0(((uint64_t)((struct class_1461a9010 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461aff50__vf1(uint64_t a1, void *a2)
{
    sub_142301850(a2);
    return a2;
}

void sub_142301850(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859088;
    return;
}
