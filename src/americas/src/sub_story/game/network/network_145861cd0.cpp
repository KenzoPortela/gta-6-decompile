#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861cd0.h"
#include "americas/src/sub_story/game/system/system_143ae1910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146529050 *sub_145861cd0(void)
{
    struct class_146529050 *v1;

    v1 = (struct class_146529050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146529050 *)(v1))->ctor();
    }
    return v1;
}

struct class_146529050 *class_146529050::ctor()
{
    this->vt = ((struct class_146529050_vtbl *)((void *)&g_146529050));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
