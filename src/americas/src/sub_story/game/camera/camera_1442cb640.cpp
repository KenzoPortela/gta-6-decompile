#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cb640.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d75c0 *sub_1442cb640(void)
{
    struct class_1465d75c0 *v1;

    v1 = (struct class_1465d75c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465d75c0_vtbl *)((void *)&g_1465d75c0));
        sub_1442ca4c0(((struct s_14121e480_32 *)(((char *)((void *)v1)) + 8)));
    }
    return v1;
}

void sub_1442cb680(uint64_t a1, struct class_1465d75c0 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465d75c0_vtbl *)((void *)&g_1465d75c0));
    v1 = ((char *)((void *)a2)) + 8;
    sub_1442ca4c0(((struct s_14121e480_32 *)(v1))); return;
}

struct class_1465d75c0 *class_1465d75c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d75c0_vtbl *)((void *)&g_1465d75c0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
