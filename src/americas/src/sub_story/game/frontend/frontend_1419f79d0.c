#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f79d0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7c90.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145804910.h"

void *sub_1419f79d0(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    void *v2, *v5;
    struct s_14128ba10_0 *v3;
    uint64_t v4;
    uint8_t local_378[56];
    uint64_t local_340;
    uint8_t local_338[256];
    uint8_t local_238[256];
    uint8_t local_138[256];

    local_340 = (uint64_t)a1;
    if (sub_1419f7bd0() != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_14128b960() == 0) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((uint32_t)strncmp(a1, "memory:", 7) == 0), 0)) {
            v2 = (void *)strchr(a1 + 7, 58);
            a1 = (void *)(v2 != NULL ? (uint64_t)v2 + 1 : (uint64_t)a1);
            local_340 = (uint64_t)a1;
        }
        sub_144dac8f0(local_338, &local_340, 256);
        sub_140643cd0();
        if (__builtin_expect(!!((uint8_t)sub_140643c90(local_338) == 0), 0)) {
            v3 = (struct s_14128ba10_0 *)sub_140643cd0();
            sub_14128ba10(v3, local_338, 256, a1, &g_14678d1bb, 0);
        }
        sub_140643cd0();
        sub_14128b9b0(local_338, 256, local_338);
        *(uint16_u *)(local_378 + strlen(local_338) + 64) = 47;
        sub_14128b980(local_338);
        v1 = 1;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    sub_1419f7c00(local_138, a1);
    sub_140643cd0();
    sub_14128b9b0(local_238, 256, local_138);
    v4 = strlen(local_238);
    strncat(local_238, &g_146789896, 255 - v4);
    sub_14128b980(local_238);
    v5 = (void *)sub_1419f7c90(sub_140048c90(sub_140643cd0(), local_138, a2, 1), a3, a4, 1);
    sub_14128b850();
    if (v1 != 0) {
        sub_14128b850();
    }
    return v5;
}

void *sub_1419f7bd0(void)
{
    int32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4160);
    if (__builtin_expect(!!(v1 > 0), 0)) {
        return *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)(v1 - 1) << 3) + 4096);
    }
    return NULL;
}

void sub_1419f7c00(struct s_1419f7c00_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;

    sub_140643cd0();
    if ((uint8_t)sub_140643c90(a2) == 0) {
        v1 = (void *)sub_1419f7bd0();
        strncpy(a1, v1, 255);
        a1->f0xff_8 = 0;
        sub_140643cd0();
        sub_145804910(a1, a2);
        sub_140643cd0();
        v2 = (uint32_t)(strlen(a1) + 1);
        sub_140716010(a1, v2, a1, 0); return;
    }
    strncat(a1, a2, 255); return;
}
