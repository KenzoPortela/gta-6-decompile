#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aafa10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/network/network_1407e0850.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24450.h"
#include "americas/src/sub_story/game/peds/peds_1439ace10.h"

uint64_t sub_145aafa10(void *a1, uint64_t a2, uint32_t a3, struct class_14651f500 *a4)
{
    struct s_145aafa10_32 *v1;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000), 0)) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 22) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 352) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_14651f500 *)sub_141d24450();
        ((struct class_14651f500 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0e0));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 22) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_14651f500 *class_14651f500::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651f500_vtbl *)((void *)&g_14651f500));
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x80_8 = 1;
    this->sub_145aafb20();
    return this;
}

void class_14651f500::sub_145aafb20()
{
    this->f0x17_32 = 0;
    this->f0x14_32 = 0;
    this->f0x1c_32 = 0x3f800000;
    this->f0x20_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0;
    this->f0x64_64 = 0x3d072b02;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x3f8000003f800000;
    this->f0x21_16 = 0;
    this->f0x23_8 = 0;
    return;
}
