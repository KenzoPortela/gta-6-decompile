#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145811df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

__regs_t sub_145811df0(uint8_t a1, uint32_t a2)
{
    void *rax;
    uint128_t xmm0;

    if ((a1 & 0x40) != 0) {
        rax = (void *)sub_144ec2d10(a2);
        if (rax != NULL) {
            return __tailcall(sub_140647fe0(rax + 120));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
