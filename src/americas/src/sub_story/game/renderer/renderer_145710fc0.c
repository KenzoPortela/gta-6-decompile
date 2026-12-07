#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145710fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/network/network_1441f9900.h"
#include "americas/src/sub_story/game/renderer/renderer_145711080.h"

int32_t sub_145710fc0(struct s_145710fc0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 2) {
        if (a2 != 3) {
            if (a2 != 1) {
                if (a2 == 0) {
                    return sub_145711080(a1, 2);
                }
                v1 = sub_145711080(a1, 0);
                a1->f0xd9_8 = 0;
                a1->f0xac_32 = a3;
            } else {
                sub_145711080(a1, 0);
                v1 = sub_1441f9d70(a1->f0x50_64, a1->f0x58_64);
                a1->f0xd9_8 = v1;
                a1->f0xac_32 = 0;
            }
        } else {
            v1 = sub_145711080(a1, 0);
            a1->f0xd9_8 = 0;
            a1->f0xac_32 = 2;
        }
    } else {
        v1 = sub_145711080(a1, 0);
        a1->f0xd9_8 = 0;
        a1->f0xac_32 = 1;
    }
    return v1;
}
