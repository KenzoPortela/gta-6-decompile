#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efb2a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/peds/peds_141a08140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2410 *class_1463a2410::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_1463a2410::vf7(void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1405e6970(this, ((struct s_140163360_0 *)(*(uint64_u *)a2)))));
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 7)(v1, a2);
}

void *class_1463a2410::vf8(void *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_1405e6970(this, ((struct s_140163360_0 *)(*(uint64_u *)a2)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 8)(v1, a2, a3)));
}

void *class_1463a2410::vf9(void *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_1405e6970(this, ((struct s_140163360_0 *)(*(uint64_u *)a2)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 9)(v1, a2, a3)));
}

uint64_t class_1463a2410::vf11(uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 11)(v1, a2);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (void *)this->f0x30_64;
    if (v3 == NULL) {
        return 0;
    }
    return VCALL(v3, 11)(v3, a2);
}

struct class_14659e650 *class_1463a2410__vf15(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a6d100));
}

void class_1463a2410::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463a2410_vtbl *)((void *)&g_1463a2410));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
