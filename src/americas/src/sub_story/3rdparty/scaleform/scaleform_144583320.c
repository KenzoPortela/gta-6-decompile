#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583320.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d8400.h"

int8_t sub_144583320(void *a1, struct s_144583320_1 *a2)
{
    struct s_144583320_32 *rax;
    struct s_144583320_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_144583320_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = a2->f0x0_32;
    } else {
        v3 = VCALL(a1, 4)(a1);
        rax = (struct s_144583320_32 *)VCALL(v1, 4)(v1, (uint32_t)v3);
        v4 = a2->f0x0_32;
        if (((uint64_t)rax >> 8) & 1) {
            v5 = ~(uint32_t)(uint64_t)rax & v4 & 0xc0;
            if (v5 != 0) {
                v2 = v4;
                rax = (struct s_144583320_32 *)(uint64_t)v5;
            } else {
                rax = (struct s_144583320_32 *)a2->f0x10_64;
                if (rax->f0x58_64 == 0) {
                    return 0;
                }
                v2 = v4;
            }
        } else {
            v2 = v4;
        }
    }
    return (v2 & 0xc0) == 0;
}
