#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a5140.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465109c0 *class_1465109c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465109c0_vtbl *)((void *)&g_1465109c0));
    this->f0x78_64 = (uint64_t)&g_146694670;
    if (this->f0xa2_16 != 0) {
        v1 = this->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x48_64 = (uint64_t)&g_146694670;
    if (this->f0x72_16 != 0) {
        v2 = this->f0x68_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x18_64 = (uint64_t)&g_146694670;
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
