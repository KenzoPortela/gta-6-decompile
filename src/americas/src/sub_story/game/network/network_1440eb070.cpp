#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/audio/audio_140660110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/peds/peds_141a04b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99540.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/audio/audio_141cd6830.h"
#include "americas/src/sub_story/game/audio/audio_141d0cf50.h"
#include "americas/src/sub_story/game/network/network_141dff460.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_14220ee50.h"
#include "americas/src/sub_story/game/audio/audio_14225cf90.h"
#include "americas/src/sub_story/game/stats/stats_1426e74b0.h"
#include "americas/src/sub_story/game/scene/scene_1426e7600.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "americas/src/sub_story/game/network/network_143dc7d40.h"
#include "americas/src/sub_story/game/network/network_143dcbde0.h"
#include "americas/src/sub_story/game/network/network_143dd5810.h"
#include "americas/src/sub_story/game/network/network_143dd5aa0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbb80.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_143ebf9a0.h"
#include "americas/src/sub_story/game/network/network_143ec3ab0.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/audio/audio_1440ead10.h"
#include "americas/src/sub_story/game/network/network_1441e44c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14581fe40.h"
#include "americas/src/sub_story/game/audio/audio_14581ff70.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cefd0.h"
#include "americas/src/sub_story/game/task/ai_145a91740.h"
#include "americas/src/sub_story/game/network/network_145ac20b0.h"
#include "americas/src/sub_story/game/weapons/PLAYER.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/network/network_145eff7d0.h"
#include "americas/src/sub_story/game/stats/stats_143dda870.h"

uint64_t sub_1440eb070(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_1499aa1c0)));
}

uint64_t sub_1440eb080(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_1499aa268)));
}

uint64_t sub_1440eb090(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_1499aa310)));
}

uint64_t sub_1440eb0a0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_1499aa3b8)));
}

uint64_t sub_1440eb0b0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_1499aa460)));
}

uint64_t sub_1440eb0c0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa4f8))->dtor();
}

uint64_t sub_1440eb0d0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa530))->dtor();
}

uint64_t sub_1440eb0e0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa568))->dtor();
}

uint64_t sub_1440eb0f0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa5a0))->dtor();
}

uint64_t sub_1440eb100(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa5d8))->dtor();
}

uint64_t sub_1440eb110(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa610))->dtor();
}

void class_146187b70::dtor_4()
{
    struct class_146187b70 *self = this;
    void *v1;
    struct s_1440eb120_32 *v2, *v3;
    bool v4;
    struct s_1440eb120_33 *v5;
    struct s_1440eb120_34 *v6;
    struct s_1440eb120_35 *v7, *v8;
    struct s_1440eb120_36 *v9, *v10;
    struct s_1440eb120_37 *v11;

    v1 = ((char *)((void *)self)) + 8;
    self->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    sub_143ecaf00(((struct s_141ce5350_0 *)(v1)));
    v2 = (struct s_1440eb120_32 *)self->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1440eb120_32 *)atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
        return;
    }
    v5 = (struct s_1440eb120_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_1440eb120_33 *)(v5->f0x0_64))) {
        v6 = (struct s_1440eb120_34 *)v5->f0x8_64;
        if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_1440eb120_35 *)v2->f0x0_64;
    if (v7 == v1) {
        v2->f0x0_64 = v7->f0x10_64;
        self->f0x18_64 = 0;
        v8 = (struct s_1440eb120_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_1440eb120_36 *)v2->f0x8_64;
        if (v9 == v1) {
            v2->f0x8_64 = v9->f0x18_64;
            self->f0x20_64 = 0;
            v10 = (struct s_1440eb120_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_1440eb120_37 *)self->f0x18_64;
            *(ptr_u *)(self->f0x20_64 + 16) = v11;
            v11->f0x18_64 = self->f0x20_64;
            *(uint128_u *)&self->f0x18_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    return;
}

void sub_1440eb210(struct s_1440eb210_0 *a1, struct s_1440eb210_1 *a2)
{
    uint32_t v1;
    uint64_t local_18;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        sub_143dc7d40(&local_18);
        a1->f0x90_64 = local_18;
    } else {
        if (v1 == 5) {
            sub_1440eb270(a1); return;
        }
        if (v1 == 13) {
            a1->f0xa0_8 = 1;
        }
    }
    return;
}

void sub_1440eb270(struct s_1440eb270_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint64_t local_28;

    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return;
    }
    if ((uint8_t)sub_143dd5aa0() == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1499aa5d0;
    if (v2 == 0) {
        return;
    }
    sub_143dc7d40(&local_28);
    v3 = local_28;
    if (v3 - a1->f0x98_64 < *(uint32_u *)&g_1499aa598) {
        return;
    }
    if (v3 - a1->f0x90_64 < *(uint32_u *)&g_1499aa608) {
        return;
    }
    if (__builtin_expect(!!(v2 == 3), 0)) {
        if (a1->f0x8_64 == 0) {
            return;
        }
        if ((uint8_t)sub_141a04b10(a1) != 0) {
            return;
        }
        sub_1440eb360(a1, *(uint32_u *)&g_1499aa598);
        v4 = sub_141a04b10(a1);
    } else {
        if (v2 != 2) {
            if (v2 != 1) {
                return;
            }
            if ((uint8_t)sub_1419cf6b0((uint32_t)v1, 0) != 0) {
                return;
            }
            sub_145ac20b0((uint32_t)v1);
            a1->f0x98_64 = v3;
            return;
        }
        if (a1->f0x8_64 == 0) {
            return;
        }
        if ((uint8_t)sub_1419cf6b0((uint32_t)v1, 0) != 0) {
            return;
        }
        v4 = sub_143ddbb80(((struct class_14654cdc0 *)(a1->f0x8_64)));
    }
    if ((uint8_t)v4 != 0) {
        a1->f0x98_64 = v3;
    }
    return;
}

void sub_1440eb360(struct s_1440eb360_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    sub_1440eb410(a1);
    if (a1->f0x8_64 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
    }
    sub_145206a00(&local_28, 0);
    v1 = local_28;
    sub_140198500(*(uint64_u *)(a1->f0x8_64 + 744), &local_28);
    v2 = v1 - local_28;
    if ((uint8_t)sub_141a04b10(a1) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
    }
    if (((a2 == 0) | (uint8_t)sub_1440eb4c0(a1)) == 0) {
        if ((uint8_t)((struct class_14655d2c0 *)(a1->f0x8_64))->sub_143ec3130() != 0 || v2 >= a2) {
            sub_1440eb500(a1);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
}

void sub_1440eb410(struct s_1440eb410_0 *a1)
{
    uint64_t v1;
    struct s_143ec35b0_0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    if (a1->f0x8_64 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
    }
    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        sub_1440eb630(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
    }
    if ((uint8_t)sub_14010a360(1) != 0) {
        v2 = (struct s_143ec35b0_0 *)sub_143ec39e0((uint32_t)v1);
        a1->f0x8_64 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_143ec35b0(v2, a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b40)), 4, 287, 0x76c4bf83);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b40)), 1, 287, 0x736449c2);
    }
    sub_1440eb630(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
}

int32_t sub_1440eb4c0(struct s_1440eb4c0_0 *a1)
{
    struct class_14654cdc0 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    v1 = (struct class_14654cdc0 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf11)(v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
    return v2;
}

void sub_1440eb500(struct s_1440eb500_0 *a1)
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    sub_1440eb410(a1);
    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b40)), 5, 352, 0xef64c22e);
    } else if ((uint8_t)sub_14010a360(1) != 0) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_20)), 0, 0);
        sub_1440eb5c0(((struct s_140008d40_0 *)(local_20)));
        v1 = *(uint64_u *)local_20;
        sub_14079e350(((struct s_140008d40_0 *)(a1->f0x8_64 + 648)), ((void *)(*(int8_t *)&local_20[15] < 0 ? (uint64_t)local_20 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))));
        sub_143ec35c0(((struct class_14654cdc0 *)(a1->f0x8_64)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_20)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
    return;
}

void sub_1440eb5c0(struct s_1440eb5c0_0 *a1)
{
    int8_t v1;
    void *v2;

    if (__builtin_expect(!!((*(uint8_t *)&g_1499aa528 & 2) == 0), 1)) {
        return;
    }
    v1 = a1->f0xf_8;
    if ((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16) != 0) {
        sub_141a66930(a1, ((void *)(&g_146789896)), 1);
    }
    v2 = (void *)sub_14582b020();
    if (v2 != NULL) {
        sub_141a66930(a1, v2, (uint32_t)strlen(v2)); return;
    }
    return;
}

uint64_t sub_1440eb630(struct s_1440eb630_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    sub_143ec3a70();
    a1->f0x8_64 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)))));
}

int32_t sub_1440eb670(void *a1, struct s_145b233d0_0 *a2)
{
    uint64_t v1;
    struct s_1440eb670_32 *v2;
    uint32_t v3, v4, v5, v7, v8;
    struct class_14633d7c0 *v6;
    uint8_t local_50[16];
    uint8_t local_30[16];

    if (__builtin_expect(!!((uint8_t)sub_145b233d0(a2, 1, a1) != 0), 0)) {
        sub_14581feb0(((struct s_140468000_0 *)(local_50)), a1, (uint32_t)strlen(a1));
        sub_140467f00(local_30);
        if ((uint8_t)sub_14581ff70(((struct s_1409f00c0_33 *)(local_50))) == 0) {
            sub_140468000(((struct s_140468000_0 *)(local_50)), ((struct s_140468000_0 *)(local_50)));
        }
        v1 = sub_143dd5810(((uint64_t)(local_50)));
        v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_30[8]));
        v3 = v1;
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 1)(v2);
                v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v2, 2)(v2);
                }
            }
        }
        v6 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_50[8]));
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                v6->vt->vf1(v6);
                v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                if (v8 == 1) {
                    v6->vt->vf2(v6);
                }
            }
        }
    } else {
        v3 = 0;
    }
    return v3;
}

struct class_1465a6f40 *class_1465a6f40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void class_1465a6f40::vf1(uint32_t a2, uint32_t a3)
{
    struct class_1462b0640 *v1;
    bool v2;
    struct class_1462b0640 *v3;
    uint64_t v4, v6, v8;
    struct class_1462b0640 *v5;
    struct s_1440eb780_32 *v7;
    uint64_t local_58;

    if (a3 != 1) {
        v1 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
        ((struct class_14620e220 *)((struct class_14620e220 *)&local_58))->ctor(a2, 0);
        v1->vt->vf1(v1, &local_58, 0);
        local_58 = (uint64_t)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_58))->dtor();
    } else {
        v2 = (uint8_t)sub_1440ebb50(a2) == 0;
        if (!v2) {
            this->f0xa1_8 = 1;
            v3 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
            if (v3 != NULL) {
                ((struct class_14620e290 *)((struct class_14620e290 *)&local_58))->ctor(0x9a4db9ab, 0);
                v3->vt->vf1(v3, &local_58, 0);
                local_58 = (uint64_t)&g_146622e80;
                ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_58))->dtor();
            }
            if (__builtin_expect(!!((uint8_t)sub_14220ee50() != 0), 0)) {
                v4 = sub_145268610();
                sub_145ac20b0((uint32_t)v4);
            }
        }
        v5 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
        ((struct class_14620e220 *)((struct class_14620e220 *)&local_58))->ctor(a2, 1);
        v5->vt->vf1(v5, &local_58, 0);
        local_58 = (uint64_t)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_58))->dtor();
        v6 = *(uint64_u *)&g_1499aa6b8;
        if (v6 != 0) {
            v7 = (struct s_1440eb780_32 *)sub_1403744e0(((void *)(v6)));
            if (__builtin_expect(!!(v7->f0xe8_8 == 0), 0)) {
                sub_1450f6bb0(((struct class_1465e5e40 *)(&g_1499aa648)));
            }
            v7->f0xe4_32 = 1;
        }
        if (a2 == 0x2451f726) {
            v8 = 0xb741bf12;
        } else if (a2 != 0x69e0b8df) {
            v8 = v2 ? (uint32_t)0 : 0x7ab0da3b;
        } else {
            v8 = 0x8a3e3843;
        }
        sub_1440ebb60(v8);
        sub_1440eb500(this);
        sub_14189b8a0(sub_141cd6820(), 1);
    }
    return;
}

uint64_t class_1465a6f40::vf2()
{
    uint64_t v1, v2, v3;
    uint32_t local_108;
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[162];

    local_108 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_100)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_f0)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_e0)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), 0, 0);
    *(uint64_u *)&local_d0[144] = 0;
    *(v256_u *)&local_d0[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d0[152] = 0xbf800000bf800000;
    *(uint16_u *)&local_d0[160] = 0;
    if ((uint8_t)sub_1440ebad0(this, 0x24fbbfb7, ((struct s_143ec3710_2 *)(&local_108))) != 0 && *(uint8_t *)&local_d0[160] == 1) {
        if ((uint8_t)sub_14220ee50() != 0) {
            v1 = sub_145268610();
            if (__builtin_expect(!!((uint8_t)sub_1419cf6b0((uint32_t)v1, 0) == 0), 0)) {
                v2 = sub_145268610();
                sub_145ac20b0((uint32_t)v2);
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d0)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_e0)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_f0)));
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_100,   &v3);
    return v3;
}

int32_t class_1465a6f40__vf4(uint64_t a1, struct s_1440eba40_1 *a2)
{
    uint64_t rsi;
    int16_t v1;
    uint64_t v2, v7, v9;
    struct s_1440eba40_32 *v3;
    uint32_t v4;
    void *v5;
    struct s_1440eba40_33 *v6, *v8;

    v1 = a2->f0xe8_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_1499aa6c0));
        v4 = v3->f0xc_32;
        v5 = (void *)v3->f0x10_64;
        v6 = (struct s_1440eba40_33 *)a2->f0xe0_64;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        v7 = v1;
        do {
            v8 = (struct s_1440eba40_33 *)v6->f0x0_64;
            v9 = sub_144fc21d0(((void *)((int8_t)v6->f0xf_8 < 0 ? (uint64_t)v6 : (v8 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v8))), 0);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (sub_142754a50(v4, v5, (uint32_t)v9) != 0));
            v6 = ((struct s_1440eba40_33 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return v2;
}

int32_t sub_1440ebad0(struct s_1440ebad0_0 *a1, uint32_t a2, struct s_143ec3710_2 *a3)
{
    uint32_t v1;
    struct s_143ec3710_0 *v2;

    if ((uint8_t)sub_1440ebb30() == 0) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
        v2 = (struct s_143ec3710_0 *)a1->f0x8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_143ec3710(v2, a2, a3);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
    }
    return v1;
}

int32_t sub_1440ebb30(void)
{
    uint64_t v1;

    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return 0;
    }
    return sub_143dcbde0((uint32_t)v1);
}

int8_t sub_1440ebb50(uint32_t a1)
{
    return a1 == 0x24fbbfb7;
}

void sub_1440ebb60(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint16_t local_17a;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_159[89];
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint8_t local_89[113];

    if (a1 == 0) {
        return;
    }
    sub_1441e44c0(&local_178, ((uint64_t)(&g_146dd5b40)));
    v1 = (uint64_t)local_159 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint32_u *)v1 = a1;
    }
    v2 = local_178;
    local_17a = 0;
    *(v256_u *)&local_89[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_89[97] = 0;
    *(ptr_u *)&local_159[65] = (void *)sub_1440ebc90;
    *(ptr_u *)&local_159[81] = (void *)sub_140004380;
    *(ptr_u *)&local_159[73] = (void *)sub_1413b41f0;
    *(uint64_u *)&local_89[105] = v2;
    v3 = (uint64_t)local_f1 & 0xfffffffffffffff0;
    if (v3 == 0) {
        v4 = (uint64_t)sub_1440ebc90;
        v5 = (uint64_t)sub_140004380;
    } else {
        *(uint32_u *)v3 = *(uint32_u *)v1;
        v4 = *(uint64_u *)&local_159[65];
        v5 = *(uint64_u *)&local_159[81];
    }
    *(uint64_u *)&local_f1[65] = v4;
    *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
    *(uint64_u *)&local_f1[81] = v5;
    sub_142209700(&local_170, 0, 1, ((struct s_1422099f0_1 *)(local_100)), ((uint64_t)(&local_17a)));
    v6 = *(uint64_u *)&local_89[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_89 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_f1[81];
    if (v7 != 0) {
        ((fn_t)v7)(v3);
    }
    sub_141897a40(((struct s_140201750_32 *)(local_170)));
    v8 = *(uint64_u *)&local_159[81];
    if (v8 != 0) {
        ((fn_t)v8)(v1);
    }
    return;
}

int32_t sub_1440ebc90(void *a1, struct s_1440ebc90_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_141ca1cd0_0 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144da4370(a2->f0x11c_16) != 0), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | 4;
    } else {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145071940() == 0) {
            sub_144ec8b40();
            v2 = (struct s_141ca1cd0_0 *)sub_1401268f0();
            sub_14225cf90(v2, *(uint32_u *)a1);
            v1 = (rbx & 0xffffffffffffff00) | 2;
        }
    }
    return v1;
}

void class_1465a6f40::dtor()
{
    struct class_1465a6f40 *self = this;
    struct s_1458fb770_0 *v1;
    struct s_1440ebce0_32 *v2, *v3;
    bool v4, v15;
    void *v5, *v16;
    struct s_1440ebce0_33 *v6;
    struct s_1440ebce0_34 *v7;
    struct s_1440ebce0_35 *v8, *v9;
    struct s_1440ebce0_36 *v10, *v11;
    struct s_1440ebce0_37 *v12;
    struct s_1440ebce0_39 *v13, *v14;
    struct s_1440ebce0_40 *v17;
    struct s_1440ebce0_41 *v18;
    struct s_1440ebce0_42 *v19, *v20;
    struct s_1440ebce0_43 *v21, *v22;
    struct s_1440ebce0_44 *v23;

    self->vt = ((struct class_1465a6f40_vtbl *)((void *)&g_1465a6f40));
    v1 = (struct s_1458fb770_0 *)self->f0x88_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 104)));
    }
    v2 = (struct s_1440ebce0_32 *)self->f0x60_64;
    if (v2 != NULL) {
        v3 = (struct s_1440ebce0_32 *)atomic_cas64((uint64_t)&self->f0x60_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = ((char *)((void *)self)) + 64;
            v6 = (struct s_1440ebce0_33 *)v2->f0x18_64;
            for (; v6 != NULL; v6 = ((struct s_1440ebce0_33 *)(v6->f0x0_64))) {
                v7 = (struct s_1440ebce0_34 *)v6->f0x8_64;
                if (v7 == v5 && (uint64_t)v7 != v6->f0x18_64) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_1440ebce0_35 *)v2->f0x0_64;
            if (v8 == v5) {
                self->f0x50_64 = 0;
                v2->f0x0_64 = v8->f0x10_64;
                v9 = (struct s_1440ebce0_35 *)v2->f0x0_64;
                if (v9 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v9->f0x18_64 = 0;
                }
            } else {
                v10 = (struct s_1440ebce0_36 *)v2->f0x8_64;
                if (v10 == v5) {
                    self->f0x58_64 = 0;
                    v2->f0x8_64 = v10->f0x18_64;
                    v11 = (struct s_1440ebce0_36 *)v2->f0x8_64;
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = (struct s_1440ebce0_37 *)self->f0x50_64;
                    *(ptr_u *)(self->f0x58_64 + 16) = v12;
                    v12->f0x18_64 = self->f0x58_64;
                    *(uint128_u *)&self->f0x50_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    v13 = (struct s_1440ebce0_39 *)self->f0x38_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_1440ebce0_39 *)atomic_cas64((uint64_t)&self->f0x38_64, (uint64_t)v13, 0);
    v15 = v13 == v14;
    if ((uint64_t)v13 != (v15 ? (uint64_t)v13 : (uint64_t)v14)) {
        return;
    }
    v16 = ((char *)((void *)self)) + 24;
    v17 = (struct s_1440ebce0_40 *)v13->f0x18_64;
    for (; v17 != NULL; v17 = ((struct s_1440ebce0_40 *)(v17->f0x0_64))) {
        v18 = (struct s_1440ebce0_41 *)v17->f0x8_64;
        if (v18 == v16 && (uint64_t)v18 != v17->f0x18_64) {
            v17->f0x8_64 = v18->f0x10_64;
            v17->f0x28_8 = v17->f0x28_8 & 0xfe;
        }
    }
    v19 = (struct s_1440ebce0_42 *)v13->f0x0_64;
    if (v19 == v16) {
        v13->f0x0_64 = v19->f0x10_64;
        self->f0x28_64 = 0;
        v20 = (struct s_1440ebce0_42 *)v13->f0x0_64;
        if (v20 == NULL) {
            v13->f0x8_64 = 0;
        } else {
            v20->f0x18_64 = 0;
        }
    } else {
        v21 = (struct s_1440ebce0_43 *)v13->f0x8_64;
        if (v21 == v16) {
            v13->f0x8_64 = v21->f0x18_64;
            self->f0x30_64 = 0;
            v22 = (struct s_1440ebce0_43 *)v13->f0x8_64;
            if (v22 != NULL) {
                v22->f0x10_64 = 0;
            }
        } else {
            v23 = (struct s_1440ebce0_44 *)self->f0x28_64;
            *(ptr_u *)(self->f0x30_64 + 16) = v23;
            v23->f0x18_64 = self->f0x30_64;
            *(uint128_u *)&self->f0x28_64 = 0;
        }
    }
    v13->f0x10_64 = v13->f0x10_64 - 1;
    return;
}

void sub_1440ebec0(void)
{
    struct s_145eff7d0_0 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    sub_141c99540(((struct s_141c99540_0 *)(&g_14aad5e20)), 1);
    sub_1459cefd0(((struct s_143da33c0_0 *)(&g_14aad5e48)), 1);
    sub_141b0bc20(((struct s_1419c5fc0_1 *)(&g_14aad5e70)));
    *(uint64_u *)&g_14aad5ea0 = 0;
    v1 = (struct s_145eff7d0_0 *)sub_145a91740();
    *(ptr_u *)&g_14aad5e18 = v1;
    sub_145eff7d0(v1);
    *(uint16_u *)&g_14aad5eab = 256;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
}

void sub_1440ebf40(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    *(uint8_t *)&g_14aad5eac = 0;
    sub_1440ebfb0();
    sub_143ec3a70();
    sub_143ec3ab0();
    *(uint128_u *)&g_14aad5e10 = 0;
    sub_143da30d0(((struct s_141c99540_0 *)(&g_14aad5e20)));
    sub_143da33c0(((struct s_143da33c0_0 *)(&g_14aad5e48)));
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_14aad5e70)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
}

void sub_1440ebfb0(void)
{
    struct class_14654cdc0 *v1;
    void *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    v1 = ((struct class_14654cdc0 *)(*(ptr_u *)&g_14aad5e10));
    if (v1 != NULL) {
        v1->vt->vf3(v1);
    }
    v2 = *(ptr_u *)&g_14aad5e18;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2);
    }
    *(uint32_u *)&g_14aad5ea8 = 0;
    *(uint64_u *)&g_14aad5ea0 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
}

void sub_1440ec010(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    sub_1440ebfb0();
    sub_1440eb630(((struct class_1465a6f40 *)(&g_14aad5e08)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0))); return;
}

void sub_1440ec050(void)
{
    sub_1440eb360(((struct class_1465a6f40 *)(&g_14aad5e08)), *(uint32_u *)&g_1499aa560); return;
}

int32_t sub_1440ec070(void)
{
    struct s_1440ec070_32 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    v1 = ((struct s_140660110_32 *)(*(ptr_u *)&g_14aad5e10));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x2f8_8);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
    return v2;
}

int32_t sub_1440ec0c0(uint32_t a1)
{
    uint32_t v1;
    struct s_143ec3630_0 *v2;

    if (__builtin_expect(!!((uint8_t)sub_1440ebb30() == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b40)), 1, 457, 0xf8fa4621);
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
        v2 = ((struct class_14654cdc0 *)(*(ptr_u *)&g_14aad5e10));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_143ec3630(v2, a1);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
    }
    return v1;
}
