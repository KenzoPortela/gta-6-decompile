#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144397320.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/renderer/renderer_144396ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ecb50 *sub_144397320(void)
{
    struct class_1465ecb50 *v1;

    v1 = (struct class_1465ecb50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 != NULL) {
        ((struct class_1465ecb50 *)(v1))->ctor();
    }
    return v1;
}

void sub_144397350(uint64_t a1, struct class_1465ecb50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ecb50 *)(a2))->ctor(); return;
}

struct class_1465ecb50 *class_1465ecb50::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ecb50_vtbl *)((void *)&g_1465ecb50));
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    return this;
}

struct class_1465ecb50 *class_1465ecb50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t class_1465ecb50__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x2bd4dd73) | (a2 == 0xa65aca20);
}

void *class_1465ecb50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa65aca20;
    return a2;
}

struct class_14659e650 *class_1465ecb50__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ceb188));
}

void class_1465ecb50::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465ecb50_vtbl *)((void *)&g_1465ecb50));
    v1 = (void *)this->f0xd0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0xd8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->dtor(); return;
}
