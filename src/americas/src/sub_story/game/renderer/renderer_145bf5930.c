#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5930.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4bb0.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

int32_t sub_145bf5930(void *a1)
{
    return sub_145bf5940(*(uint64_u *)&g_14aae3b70, a1);
}

int32_t sub_145bf5940(struct s_145bf5940_0 *a1, void *a2)
{
    void *rbx;
    bool v1, v3;
    uint32_t v2, v4;
    uint64_t v5, v7, v8, v9, v10, v11, v12;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[12];

    sub_140644ef0();
    v1 = a1->f0x0_64 != 0;
    if (!v1) {
        v2 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v1;
        sub_140645130();
        return v2;
    }
    if (*(uint64_u *)&g_147effe78 == 0) {
        sub_1429cc910();
    }
    sub_141fc4bb0(local_38);
    rbx = *(ptr_u *)local_38;
    v3 = rbx == NULL;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_145171ec0(rbx);
        sub_145171ef0(*(uint32_u *)&local_38[8]);
    }
    v5 = *(uint64_u *)&g_14abce178;
    local_40 = (uint64_t)rbx;
    if (((v5 + 0x1fffff >= (uint64_t)rbx) & (v5 <= (uint64_t)rbx)) != 1) {
        v6 = rbx;
    } else {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_40 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_40 < v7)) != 0) {
            v6 = rbx;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (void *)local_40;
        }
    }
    sub_1414a2400((v6 == NULL ? (uint64_t)v6 : (uint64_t)v6 + 8) + 8, a1->f0x0_64, a1->f0x8_32);
    *(ptr_u *)a2 = rbx;
    v9 = *(uint64_u *)&g_14abce178;
    if (((v9 + 0x1fffff >= (uint64_t)rbx) & (v9 <= (uint64_t)rbx)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)a2 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)a2 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
        }
    }
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (!v3) {
        sub_145171ef0(v4);
    }
    v2 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v1;
    sub_140645130();
    return v2;
}
