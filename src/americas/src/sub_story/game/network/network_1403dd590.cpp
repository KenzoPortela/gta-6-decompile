#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dd590.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

int8_t sub_1403dd590(void)
{
    return sub_1403dd5a0();
}

int8_t sub_1403dd5a0(void)
{
    return ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1403dd5c0();
}

int8_t class_146209258::sub_1403dd5c0()
{
    if (__builtin_expect(!!((this->f0xb4_32 | this->f0x64_32) != 0), 1)) {
        return 1;
    }
    return this->f0x74_32 != 0;
}
