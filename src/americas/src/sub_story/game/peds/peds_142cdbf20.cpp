#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdbf20.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458c6030.h"

struct class_14634ef40 *sub_142cdbf20(void)
{
    struct class_14634ef40 *v1;

    v1 = (struct class_14634ef40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14634ef40 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cdbf50(uint64_t a1, struct class_14634ef40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634ef40 *)(a2))->ctor(); return;
}

struct class_14634ef40 *class_14634ef40::ctor()
{
    ((struct class_14634ee50 *)((struct class_14634ee50 *)this))->ctor();
    this->vt = ((struct class_14634ef40_vtbl *)((void *)&g_14634ef40));
    this->f0x34_64 = 0;
    this->f0x3c_32 = 0;
    return this;
}
