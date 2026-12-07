#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/animation/animation_141fa30d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427105d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710720.h"
#include "americas/src/sub_story/game/camera/camera_142710750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427107a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427107d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427107e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710b30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_141248390(struct s_141248390_0 *a1, struct s_141248390_1 *a2, int32_t a3)
{
    struct class_1462b03e0 *v1;
    uint64_t v2, v3, v4, v6, v8;
    struct s_1450cb0e0_0 *v5;
    struct s_141248390_32 *v7;
    uint128_t v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_608[84];
    uint64_t local_508;
    uint8_t local_4b8[16];
    uint8_t local_4a8[24];
    uint64_t local_488;
    uint64_t local_388;
    uint8_t local_348[56];
    uint8_t local_310[56];
    uint8_t local_2d8[56];
    uint8_t local_2a0[56];
    uint8_t local_268[56];
    uint8_t local_230[56];
    uint8_t local_1f8[56];
    uint8_t local_1c0[56];
    uint8_t local_188[56];
    uint8_t local_150[56];
    uint8_t local_118[56];
    uint8_t local_e0[56];
    uint8_t local_a8[56];
    uint8_t local_70[56];

    sub_141a2a7c0(((struct s_14055a920_0 *)(local_4b8)), a1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v2 = (uint32_t)a3;
    ((struct class_14623db00 *)((struct class_14623db00 *)local_608))->ctor(((struct s_1400f8e20_33 *)(local_4b8)), a2, (uint32_t)a3, a1->f0x6c_8 & 1);
    v1->vt->vf1(v1, local_608, 0, v2);
    ((struct class_146209880 *)((struct class_146209880 *)local_608))->dtor();
    if (a2 == NULL) {
        return;
    }
    if (a3 < 283923545) {
        if (a3 > -1095549324) {
            if (a3 > -668028406) {
                if (a3 <= -51291616) {
                    if (a3 == -668028405) goto L_1412487b3;
                    if (a3 == -616052346) goto L_141248777;
                    if (a3 == -569689855) goto L_1412486cc;
                    return;
                }
                if (a3 == -51291615) goto L_1412486cc;
                if (a3 == 57325811) goto L_141248777;
                if (a3 == 141924578) {
                    ((struct class_14628d020 *)((struct class_14628d020 *)local_608))->ctor_2(a2, a1, v2);
                    v3 = (uint64_t)local_70;
                    goto L_b89;
                }
                return;
            }
            if (a3 <= -874515126) {
                if (a3 == -1095549323) {
                    ((struct class_146296860 *)((struct class_146296860 *)local_608))->ctor_2(a2, a1, v2);
                    v3 = (uint64_t)local_348;
                    goto L_b89;
                }
                if (a3 == -1022922420) {
                    ((struct class_1462962f0 *)((struct class_1462962f0 *)local_608))->ctor_2(a2, a1, v2);
                    v3 = (uint64_t)local_310;
                    goto L_b89;
                }
                if (a3 == -939677069) goto L_1412487b3;
                return;
            }
            if (a3 != -874515125) {
                if (a3 == -854983443) {
                    ((struct class_14628e070 *)((struct class_14628e070 *)local_608))->ctor_2(a2, a1);
                    v4 = (uint64_t)local_2d8;
                    sub_140dbdf50(((struct s_140185da0_0 *)(v4)));
                    goto L_b101;
                }
                if (a3 == -797949485) {
                    ((struct class_14628d020 *)((struct class_14628d020 *)local_608))->ctor_2(a2, a1, v2);
                    v3 = (uint64_t)local_70;
                    goto L_b89;
                }
                return;
            }
        } else {
            if (a3 > -1485434883) {
                if (a3 > -1406380343) {
                    if (a3 == -1406380342) goto L_1412487b3;
                    if (a3 == -1302153441) {
                        ((struct class_1462962f0 *)((struct class_1462962f0 *)local_608))->ctor_2(a2, a1, v2);
                        v3 = (uint64_t)local_310;
                        goto L_b89;
                    }
                    if (a3 == -1299758624) goto L_141248777;
                    return;
                }
                if (a3 == -1485434882) {
                    ((struct class_14628d020 *)((struct class_14628d020 *)local_608))->ctor_2(a2, a1, v2);
                    v3 = (uint64_t)local_70;
                    goto L_b89;
                }
                if (a3 == -1478821790) {
                    ((struct class_14628db00 *)((struct class_14628db00 *)local_608))->ctor_2(a2, a1, 0xa7daf862);
                    v4 = (uint64_t)local_1f8;
                    sub_140dbdf50(((struct s_140185da0_0 *)(v4)));
                    goto L_b101;
                }
                if (a3 == -1409681652) {
                    ((struct class_146296860 *)((struct class_146296860 *)local_608))->ctor_2(a2, a1, v2);
                    v3 = (uint64_t)local_348;
                    goto L_b89;
                }
                return;
            }
            if (a3 <= -1548583205) {
                if (a3 == -2054967907) {
                    ((struct class_1462962f0 *)((struct class_1462962f0 *)local_608))->ctor_2(a2, a1, v2);
                    v3 = (uint64_t)local_310;
                    goto L_b89;
                }
                if (a3 == -1688572948) goto L_141248777;
                if (a3 == -1672353581) {
                    ((struct class_1462962f0 *)((struct class_1462962f0 *)local_608))->ctor_2(a2, a1, v2);
                    v3 = (uint64_t)local_310;
                    goto L_b89;
                }
                return;
            }
            if (a3 == -1548583204) {
                ((struct class_14628d590 *)((struct class_14628d590 *)local_608))->ctor_2(a2, a1, 0xa3b27edc);
                sub_140dbdf50(((struct s_140185da0_0 *)(local_150)));
                sub_140dbe000(((struct class_14625c0a0 *)(local_608)), ((struct s_140057960_0 *)(local_150)));
                ((struct class_14628c540 *)((struct class_14628c540 *)&local_488))->ctor_2(a1, a2);
                sub_140dbdf50(((struct s_140185da0_0 *)(local_188)));
                sub_140dbe000(((struct class_14625c0a0 *)(&local_488)), ((struct s_140057960_0 *)(local_188)));
                local_488 = (uint64_t)&g_1467149b0;
                v5 = (struct s_1450cb0e0_0 *)local_388;
                v6 = (uint64_t)&g_1467149b0;
                goto L_b105;
            }
            if (a3 != -1501964335) {
                if (a3 == -1495608822) {
                    ((struct class_146296860 *)((struct class_146296860 *)local_608))->ctor_2(a2, a1, v2);
                    v3 = (uint64_t)local_348;
                    goto L_b89;
                }
                return;
            }
        }
        ((struct class_146295d80 *)((struct class_146295d80 *)local_608))->ctor_2(a2, a1, v2);
        v3 = (uint64_t)local_2a0;
        goto L_b89;
    }
    if (a3 < 1308484080) {
        if (a3 <= 492021341) {
            if (a3 <= 376109767) {
                if (a3 == 283923545) goto L_1412487b3;
                if (a3 == 317952361 || a3 == 350223874) goto L_141248777;
                return;
            }
            if (a3 == 376109768 || a3 == 389171474) goto L_141248777;
            if (a3 == 395049438) {
                ((struct class_146296860 *)((struct class_146296860 *)local_608))->ctor_2(a2, a1, v2);
                v3 = (uint64_t)local_348;
                goto L_b89;
            }
            return;
        }
        if (a3 > 1068752352) {
            if (a3 == 1068752353) {
                ((struct class_1462962f0 *)((struct class_1462962f0 *)local_608))->ctor_2(a2, a1, v2);
                v3 = (uint64_t)local_310;
                goto L_b89;
            }
            if (a3 == 1147964383 || a3 == 1238163653) goto L_1412487b3;
            return;
        }
        if (a3 == 492021342) goto L_1412487b3;
        if (a3 == 495321214) {
            ((struct class_1462952a0 *)((struct class_1462952a0 *)local_608))->ctor_2(a2, a1);
            v4 = (uint64_t)local_230;
            sub_140dbdf50(((struct s_140185da0_0 *)(v4)));
            goto L_b101;
        }
        if (a3 == 795550082) goto L_1412486cc;
        return;
    }
    if (a3 >= 1762486371) {
        if (a3 < 1998429157) {
            if (a3 == 1762486371) goto L_1412487b3;
            if (a3 == 1827002452) {
                ((struct class_1462962f0 *)((struct class_1462962f0 *)local_608))->ctor_2(a2, a1, v2);
                v3 = (uint64_t)local_310;
                goto L_b89;
            }
            if (a3 == 1896557313) goto L_1412486cc;
            return;
        }
        if (a3 > 2039337059) {
            if (a3 == 2039337060) {
                ((struct class_146296860 *)((struct class_146296860 *)local_608))->ctor_2(a2, a1, v2);
                v3 = (uint64_t)local_348;
                goto L_b89;
            }
            if (a3 != 2062643515) {
                return;
            }
            ((struct class_14628d020 *)((struct class_14628d020 *)local_608))->ctor_2(a2, a1, v2);
            v3 = (uint64_t)local_70;
            goto L_b89;
        }
        if (a3 == 1998429157) goto L_1412486cc;
        if (a3 == 2003509450) {
            ((struct class_1462962f0 *)((struct class_1462962f0 *)local_608))->ctor_2(a2, a1, v2);
            v3 = (uint64_t)local_310;
            goto L_b89;
        }
        return;
    }
    if (a3 > 1493230481) {
        if (a3 == 1493230482) goto L_1412487b3;
        if (a3 == 1528508637) goto L_141248777;
        if (a3 == 1730849161) {
            ((struct class_1462962f0 *)((struct class_1462962f0 *)local_608))->ctor_2(a2, a1, v2);
            v3 = (uint64_t)local_310;
            goto L_b89;
        }
        return;
    }
    if (a3 == 1308484080) goto L_1412487b3;
    if (a3 != 1406223089) {
        if (a3 == 1484674957) goto L_141248777;
        return;
    }
    v7 = (struct s_141248390_32 *)a1->f0x10_64;
    if (v7 == NULL) {
        ((struct class_14628d020 *)((struct class_14628d020 *)local_608))->ctor_2(a2, a1, 0x53d142f1);
    } else {
        v8 = sub_140083270(v7->f0x18c_32);
        ((struct class_14628d020 *)((struct class_14628d020 *)local_608))->ctor_2(a2, a1, 0x53d142f1);
        if ((uint8_t)v8 != 0) goto L_141248a19;
    }
    ((struct s_14060d3b0_16 * (*)(FD_ANYARGS))sub_14060d3b0)(local_608,   &v9);
    *(float_u *)&local_608[80] = as_f32((uint32_t)v9) * 0.2f;
L_141248a19:
    sub_140dbdf50(((struct s_140185da0_0 *)(local_a8)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_608)), ((struct s_140057960_0 *)(local_a8)));
    ((struct class_14628c540 *)((struct class_14628c540 *)&local_488))->ctor_2(a1, a2);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_e0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_488)), ((struct s_140057960_0 *)(local_e0)));
    local_488 = (uint64_t)&g_1467149b0;
    v5 = (struct s_1450cb0e0_0 *)local_388;
    v6 = (uint64_t)&g_1467149b0;
L_b105:
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_388);
    }
    local_388 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_488))->dtor();
    *(uint64_u *)local_608 = v6;
    v10 = (struct s_1450cb0e0_0 *)local_508;
    goto L_b90;
L_1412487b3:
    ((struct class_14628d590 *)((struct class_14628d590 *)local_608))->ctor_2(a2, a1, v2);
    v3 = (uint64_t)local_118;
    goto L_b89;
L_141248777:
    ((struct class_146295810 *)((struct class_146295810 *)local_608))->ctor_2(a2, a1, v2);
    v3 = (uint64_t)local_268;
L_b89:
    sub_140dbdf50(((struct s_140185da0_0 *)(v3)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_608)), ((struct s_140057960_0 *)(v3)));
    *(ptr_u *)local_608 = (void *)&g_1467149b0;
    v10 = (struct s_1450cb0e0_0 *)local_508;
    goto L_b90;
L_1412486cc:
    ((struct class_14628db00 *)((struct class_14628db00 *)local_608))->ctor_2(a2, a1, v2);
    *(uint128_t *)local_4a8 = *(uint128_u *)(((char *)((void *)a1)) + 64);
    *(uint64_u *)&local_4a8[16] = a1->f0x50_64;
    if ((uint8_t)sub_140dbe130(a2->f0x9c_32, local_4a8) == 0) {
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1c0)));
        v4 = (uint64_t)local_1c0;
    } else {
        sub_1427107d0(((struct s_140e06560_0 *)(local_608)));
        *(uint32_u *)&local_608[80] = 0;
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1c0)));
        v4 = (uint64_t)local_1c0;
    }
L_b101:
    sub_140dbe000(((struct class_14625c0a0 *)(local_608)), ((struct s_140057960_0 *)(v4)));
    *(ptr_u *)local_608 = (void *)&g_1467149b0;
    v10 = (struct s_1450cb0e0_0 *)local_508;
L_b90:
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_508);
    }
    local_508 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_608))->dtor();
    return;
}
