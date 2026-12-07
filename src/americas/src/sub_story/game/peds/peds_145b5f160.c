#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b5f160.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789e30.h"
#include "americas/src/sub_story/game/frontend/frontend_140789ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/frontend/frontend_14400c0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void *sub_145b5f160(struct s_1412b2e90_0 *a1)
{
    uint64_t v1, v4;
    struct class_146567740 *v2;
    void *v3;

    v1 = sub_1412b2e90(a1, *(uint8_t *)&g_1499aac90 != 0 ? (uint32_t)345 : 0x20149) + 24;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct class_146567740 *)sub_144f97130(56);
        if (v2 != NULL) {
            v3 = (void *)a1 + 1912;
            v4 = sub_145b5f220(a1, *(uint8_t *)&g_1499aac90 != 0 ? (uint32_t)345 : 0x20149);
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
            v2->vt = (void *)&g_146567740;
            v2->f0x18_64 = v4;
            v2->f0x20_64 = (uint64_t)v3;
            v2->f0x28_64 = 0;
            v2->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1944, v2);
            v2->vt = (void *)&g_146567740;
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}

uint64_t sub_145b5f220(struct s_1412b2e90_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_145b5f220_33 *v2;
    struct s_145b5f220_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, (uint32_t)a2) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145b5f220_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499aaaa8;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}
