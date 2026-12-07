#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/stats/stats_1457d2040.h"

uint64_t sub_1457d1ec0(struct s_1457d1ec0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_174;
    uint8_t local_170[320];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4289;
    if (*(uint8_t *)v2 != 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_140268eb0(a1->f0x4_8, (uint32_t)a2, a4);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint64_u *)&g_149a43888;
    local_174 = 0;
    *(uint8_t *)v2 = 1;
    if (v3 == 0) {
        v4 = 0;
    } else {
        sub_1457d1ff0(&local_174);
        v4 = local_174;
    }
    sub_1457d2040(((struct s_1457d2040_0 *)(local_170)), a1->f0x0_32, (uint8_t)a2, a3, a4, v4);
    v1 = (void *)sub_1457d1f70(local_170);
    *(uint8_t *)v2 = 0;
    return (uint64_t)v1;
}

uint64_t sub_1457d1f70(void *a1)
{
    uint8_t local_168[352];

    ((struct class_14654cc20 *)((struct class_14654cc20 *)local_168))->ctor(a1);
    return sub_140bb9680((uint32_t)sub_145268620(), local_168);
}

struct class_14654cc20 *class_14654cc20::ctor(void *a2)
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14654cc20_vtbl *)((void *)&g_14654cc20));
    memcpy(((char *)((void *)this)) + 32, a2, 320);
    return this;
}

uint64_t sub_1457d1ff0(void *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_1498f828c;
    v2 = sub_144f862d0();
    if (v1 != 13) {
        v3 = sub_141898ad0();
        if ((uint8_t)v3 == 0) {
            v4 = 0xfa9b6c5;
            *(uint32_u *)a1 = v4;
            return v3;
        }
    }
    v4 = (uint8_t)v2 != 0 ? (uint32_t)0x4750f5b0 : 0xb886f000;
    v3 = 0x4750f5b0;
    *(uint32_u *)a1 = v4;
    return v3;
}
