#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb2890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146397a40 *sub_142eb2890(void)
{
    struct class_146397a40 *v1;

    v1 = (struct class_146397a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146397a40_vtbl *)((void *)&g_146397a40));
        v1->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_142eb28d0(uint64_t a1, struct class_146397a40 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146397a40_vtbl *)((void *)&g_146397a40));
        a2->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

int8_t class_146397a40__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xe7f6de0d) | (a2 == 0x6abfda79);
}

void *class_146397a40__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6abfda79;
    return a2;
}

struct class_146397a40 *class_146397a40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146397a40_vtbl *)((void *)&g_146397a40));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
