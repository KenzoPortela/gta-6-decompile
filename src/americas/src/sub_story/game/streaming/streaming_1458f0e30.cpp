#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0e30.h"
#include "americas/src/sub_story/game/system/system_143ae1980.h"
#include "americas/src/sub_story/game/system/system_143ae19d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146529020 *sub_1458f0e30(void)
{
    struct class_146529020 *v1;

    v1 = (struct class_146529020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146529020 *)(v1))->ctor();
    }
    return v1;
}

struct class_146529020 *class_146529020::ctor()
{
    this->vt = ((struct class_146529020_vtbl *)((void *)&g_146529020));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = 0;
    return this;
}
