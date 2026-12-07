#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143010eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b7190 *sub_143010eb0(void)
{
    struct class_1463b7190 *v1;

    v1 = (struct class_1463b7190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463b7190 *)(v1))->ctor();
    }
    return v1;
}

void sub_143010ee0(uint64_t a1, struct class_1463b7190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b7190 *)(a2))->ctor(); return;
}

struct class_1463b7190 *class_1463b7190::ctor()
{
    this->vt = ((struct class_1463b7190_vtbl *)((void *)&g_1463b7190));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
