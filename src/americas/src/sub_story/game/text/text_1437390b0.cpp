#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1437390b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

struct class_1464ec980 *sub_1437390b0(void)
{
    struct class_1464ec980 *v1;

    v1 = (struct class_1464ec980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ec980 *)(v1))->ctor();
    }
    return v1;
}

void sub_1437390e0(uint64_t a1, struct class_1464ec980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ec980 *)(a2))->ctor(); return;
}

struct class_1464ec980 *class_1464ec980::ctor()
{
    this->vt = ((struct class_1464ec980_vtbl *)((void *)&g_1464ec980));
    this->f0x10_64 = 0;
    return this;
}

struct class_1464ec980 *class_1464ec980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_1464ec980::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_143739140_32 *v2;
    void *v3;
    uint64_t v4;
    uint64_t local_30;

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_143739140_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 != NULL) {
        v2 = (struct s_143739140_32 *)sub_14526f780(v2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)this->f0x10_64;
            if (v3 != NULL) {
                local_30 = 0;
                v4 = VCALL(a2, 1)(a2);
                VCALL(v3, 6)(v3, v4, &local_30);
                v2 = (struct s_143739140_32 *)sub_142e837f0(((struct s_142e837f0_0 *)(((char *)((void *)v2)) + 5408)), ((void *)(local_30)), this->f0x18_32);
            }
        }
    }
    return (uint64_t)v2;
}

struct class_14659e650 *class_1464ec980__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b85630));
}

void class_1464ec980::dtor()
{
    void *v1;

    this->vt = ((struct class_1464ec980_vtbl *)((void *)&g_1464ec980));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
