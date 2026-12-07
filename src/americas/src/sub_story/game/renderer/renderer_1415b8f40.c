#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f40.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_1415b8f40(struct s_1415b8f50_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_1415b8f50(a1, a2);
}

int32_t sub_1415b8f50(struct s_1415b8f50_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 16;
    v3 = sub_1403d28b0(v1);
    if ((v1 & 3) - 1 > 1) {
        v4 = v3;
    } else {
        v4 = sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 20;
    }
    if ((uint32_t)v3 == 2) {
        v5 = v2;
        v6 = 4;
    } else {
        if (__builtin_expect(!!((uint32_t)v3 != 1), 1)) {
            if (((uint8_t)v1 & 0x30) != 0) {
                return sub_1451d2260(a2, v2, 4);
            }
            return v4;
        }
        sub_1451d2260(a2, v2, 4);
        v5 = v2 + 4;
        v6 = 8;
    }
    v4 = sub_1451d2260(a2, v5, 4);
    v2 = v2 + v6;
    if (((uint8_t)v1 & 0x30) != 0) {
        return sub_1451d2260(a2, v2, 4);
    }
    return v4;
}
