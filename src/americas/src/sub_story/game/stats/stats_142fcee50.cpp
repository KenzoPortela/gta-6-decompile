#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142fcee50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4548 *sub_142fcee50(void)
{
    struct class_1463b4548 *v1;

    v1 = (struct class_1463b4548 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_1463b4548_vtbl *)((void *)&g_1463b4548));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_142fcee90(uint64_t a1, struct class_1463b4548 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_1463b4548_vtbl *)((void *)&g_1463b4548));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_1463b4548 *class_1463b4548::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1463b4548::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1463b4548_vtbl *)((void *)&g_1463b4548));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x18_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
