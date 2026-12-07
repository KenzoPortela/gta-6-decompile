#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140465f50.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c7b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f8d0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/control/control_1422d64b0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/task/ai_14283ec00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14246cd00(struct s_14246cd00_0 *a1)
{
    a1->f0x4c_32 = 1;
    return;
}

void sub_14246cd10(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;

    v1 = a2 & 1;
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), a3 != 0 ? (v1 != 0 ? (uint32_t)0 : 0x36f764dc) : (v1 == 0 ? (uint32_t)0 : 0x5b07d46a), a1, 0, 0, 0xc2c80000);
    return;
}

void sub_14246cd60(uint32_t a1)
{
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0xfd2a95d8, a1, 0, 0, 0xc2c80000);
    return;
}

void sub_14246cd90(uint32_t a1)
{
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0xcb8793a1, a1, 0, 0, 0xc2c80000);
    return;
}

void sub_14246cdc0(uint32_t a1)
{
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0xd522fd29, a1, 0, 0, 0xc2c80000);
    return;
}

void sub_14246cdf0(struct class_1461dde60 *a1, uint32_t a2)
{
    void *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v6;
    uint64_t local_3e0;
    uint8_t local_3d8[780];
    uint8_t local_5e[29];

    if (a1->f0x30_64 == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 4;
    *(uint32_u *)&local_3d8[776] = 1;
    *(uint16_u *)&local_3d8[628] = 0;
    v1 = ((char *)((void *)a1)) + 104;
    v2 = (struct s_1451fcd90_0 *)a1->f0x30_64;
    v3 = a2 == 0 ? (uint32_t)0x6c5f6cfa : 0xdd14c790;
    v4 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v4 != 0 && v2 != NULL), 1)) {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v2, v7);
            if (v8 < v3) {
                v5 = v7 + 1;
            } else {
                if (v8 <= v3) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v2, a1->f0x3c_32, v7);
                    goto L_14246ceb2;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
    }
    local_3e0 = 0xffffffffffffffff;
L_14246ceb2:
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_3e0, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

struct s_1409519a0_0 *sub_14246cef0(struct class_1461dde60 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104)));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140318010_0 *)(sub_1409519a0(v1, 1, 0x7585d45d)));
}

void sub_14246cf20(struct s_1451fcd90_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v3, v6;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_30;

    v1 = (uint32_t)sub_1451fcdb0(a1);
    if (v1 != 0) {
        if (a1 != NULL) {
            v2 = 0;
            v3 = v1 - 1;
            do {
                v4 = (uint32_t)(v2 + v3) >> 1;
                v5 = (uint32_t)sub_1451fcd90(a1, v4);
                if (__builtin_expect(!!(v5 < 0xbbd57bed), 0)) {
                    v2 = v4 + 1;
                } else {
                    if (__builtin_expect(!!(v5 == 0xbbd57bed), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_48)), a1, a2, v4);
                        goto L_b10;
                    }
                    v3 = v4 - 1;
                }
            } while ((int32_t)v2 <= (int32_t)v3);
        }
    }
    local_48 = 0xffffffffffffffff;
L_b10:
    v6 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_48)), ((struct s_140196350_32 *)(local_40)));
    if (*(uint32_u *)local_40 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_40 = v6 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_40)), ((struct s_140196350_32 *)(&local_30)));
        v7 = local_30;
        sub_145213ee0(((struct s_140196350_32 *)(&local_48)), ((struct s_140196350_32 *)(&local_38)));
        if (__builtin_expect(!!(v7 != local_38), 0)) {
            sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_48, 0, 0); return;
        }
    }
    return;
}

void sub_14246d020(struct s_1451fcd90_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v3, v6;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_30;

    v1 = (uint32_t)sub_1451fcdb0(a1);
    if (v1 != 0) {
        if (a1 != NULL) {
            v2 = 0;
            v3 = v1 - 1;
            do {
                v4 = (uint32_t)(v2 + v3) >> 1;
                v5 = (uint32_t)sub_1451fcd90(a1, v4);
                if (__builtin_expect(!!(v5 < 0xa706e83e), 0)) {
                    v2 = v4 + 1;
                } else {
                    if (__builtin_expect(!!(v5 == 0xa706e83e), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_48)), a1, a2, v4);
                        goto L_b10;
                    }
                    v3 = v4 - 1;
                }
            } while ((int32_t)v2 <= (int32_t)v3);
        }
    }
    local_48 = 0xffffffffffffffff;
L_b10:
    v6 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_48)), ((struct s_140196350_32 *)(local_40)));
    if (*(uint32_u *)local_40 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_40 = v6 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_40)), ((struct s_140196350_32 *)(&local_30)));
        v7 = local_30;
        sub_145213ee0(((struct s_140196350_32 *)(&local_48)), ((struct s_140196350_32 *)(&local_38)));
        if (__builtin_expect(!!(v7 != local_38), 0)) {
            sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_48, 0, 0); return;
        }
    }
    return;
}

void sub_14246d120(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140465f50(a1);
    sub_14246d140((uint32_t)v1); return;
}

uint64_t sub_14246d140(uint32_t a1)
{
    uint64_t rax;
    struct s_14246cd00_0 *v1;

    if (a1 <= 10) {
        rax = a1;
        v1 = ((struct s_14000b5b0_32 *)(*(ptr_u *)(g_14aac19d0 + (rax << 3))));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return ((uint64_t (*)(FD_ANYARGS))sub_14246cd00)(v1, 208);
        }
    }
    return   rax;
}

void sub_14246d160(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_140465f50(a1);
    sub_14246d180((uint32_t)v1, a2); return;
}

uint64_t sub_14246d180(uint32_t a1, uint8_t a2)
{
    uint64_t rax;
    struct s_14243c4f0_0 *v1;

    if (a1 <= 10) {
        rax = a1;
        v1 = ((struct class_1461dde10 *)(*(ptr_u *)(g_14aac19d0 + (rax << 3))));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return ((uint64_t (*)(FD_ANYARGS))sub_14243c4f0)(v1, a2, 208);
        }
    }
    return   rax;
}

uint64_t sub_14246d1a0(uint32_t a1)
{
    uint64_t v1;
    struct class_14656a520 *v2;

    v1 = (uint32_t)sub_140465f50(8);
    v2 = ((struct class_14656a520 *)(*(ptr_u *)(g_14aac19d0 + (v1 << 3))));
    if (v2 == NULL) {
        return   v1;
    }
    return (__tailcall_value(uint64_t, (((struct class_14656a520 *)(v2))->vf5(a1))));
}

void sub_14246d1e0(uint32_t a1)
{
    struct s_14246d1e0_32 *v1;

    v1 = ((struct s_14008eee0_36 *)(*(ptr_u *)(g_14aac19d0 + ((uint64_t)(uint32_t)sub_140465f50(a1) << 3))));
    if (v1 != NULL) {
        v1->f0x65_8 = 1;
    }
    return;
}

void sub_14246d210(uint32_t a1)
{
    struct s_14246d210_32 *v1;

    v1 = ((struct s_14008eee0_36 *)(*(ptr_u *)(g_14aac19d0 + ((uint64_t)(uint32_t)sub_140465f50(a1) << 3))));
    if (v1 != NULL) {
        v1->f0x65_8 = 0;
    }
    return;
}

void sub_14246d240(int32_t a1, float a2)
{
    uint64_t v1;
    struct s_14246cd00_0 *v2;

    if ((uint8_t)sub_145254c50((uint32_t)a1) == 0) {
        v1 = ((uint64_t)(uint32_t)a1 << 3) + (uint64_t)g_14aac19d0;
        v2 = ((struct s_14000b5b0_32 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_14246cd00(v2);
            *(float_u *)(*(uint64_u *)v1 + 84) = a2;
        }
    }
    return;
}

uint64_t sub_14246d290(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 661815942), 0)) {
        if (a1 == 661815943 || a1 == 666397671) {
            return 5;
        }
        if (a1 == 1226236528) {
            return 7;
        }
    } else {
        if (a1 == -1471473280) {
            return 9;
        }
        if (__builtin_expect(!!(a1 == -1469265781), 1)) {
            return 10;
        }
        if (a1 == -930818911) {
            return 4;
        }
    }
    return (uint64_t)(a1 != -1763311457) * 5 + 6;
}

int32_t sub_14246d300(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_14246d300_32 *v2;
    struct s_14246d300_33 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != 5) {
        return v1;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14246d300_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14283ec00(*(uint32_u *)(v4->f0x308_64 + 156)) != 0 && *(uint64_u *)&g_149e25df0 == 0) {
        if (v4->f0xbf5_8 != 0) {
            return v1;
        }
        if (__builtin_expect(!!(v4->f0xbf4_8 != 0), 0)) {
            return v1;
        }
    }
    return 0;
}

void sub_14246d380(uint32_t a1, uint32_t a2, float a3)
{
    uint32_t v1, v2, v10, v12, v14;
    bool v3, v11, v16, v20;
    int32_t v4, v7;
    struct s_14246d380_32 *v5;
    uint64_t v6, v8, v9;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_1475a1a30;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1475a1a30, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14aac1a88;
            if (__builtin_expect(!!(v4 >= 1), 1)) {
                v5 = (struct s_14246d380_32 *)g_14aac1a28;
                v6 = v4;
                do {
                    if (v5->f0x0_32 != a1) goto continue_14246d4a2;
                    if (v5->f0x4_32 != a2) {
                        v5->f0x4_32 = a2;
                        v5->f0x1c_8 = 1;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_1475a1a30))); return;
                    }
                    v5->f0x18_32 = as_u32(a3);
                    sub_140465670(((struct s_14002cd70_36 *)(&g_1475a1a30))); return;
                continue_14246d4a2:
                    v5 = ((struct s_1422d6560_1 *)(((char *)((void *)v5)) + 32));
                    v6 = v6 - 1;
                } while (v6 != 0);
                if (v4 == 3) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_1475a1a30))); return;
                }
            }
            if (sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1, 309) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1475a1a30))); return;
            }
            v7 = *(uint32_u *)&g_14aac1a88;
            v8 = (int64_t)v7 << 5;
            *(uint32_u *)&g_14aac1a88 = v7 + 1;
            *(uint32_u *)(g_14aac1a28 + v8) = a1;
            *(uint32_u *)(g_14aac1a2c + v8) = a2;
            *(float_u *)(g_14aac1a40 + v8) = a3;
            sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)&g_14aac1a30)) + v8)), 0);
            *(uint64_u *)(g_14aac1a38 + v8) = 0;
            *(uint8_t *)(g_14aac1a44 + v8) = 1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1475a1a30))); return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_1475a1a30, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_1475a1a40 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_1475a1a40;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_1475a1a40;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_1475a1a40, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_1475a1a40;
        do {
            local_50 = v18;
            for (; v18 <= 4294967295; v18 = local_50) {
                if ((uint8_t)sub_140006180(&g_1475a1a40, 1, &local_50) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_1475a1a40, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_50 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

uint64_t sub_14246d550(int32_t a1)
{
    uint64_t v1;
    struct s_14243c4f0_0 *v2;

    v1 = sub_145254c50((uint32_t)a1);
    if ((uint8_t)v1 != 0) {
        v1 = (uint32_t)a1;
        v2 = ((struct class_1461dde10 *)(*(ptr_u *)(g_14aac19d0 + (v1 << 3))));
        if (v2 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14243c4f0)(v2, 0)));
        }
    }
    return   v1;
}

void sub_14246d590(int32_t a1, float a2)
{
    struct s_14246d590_32 *v1;

    if (__builtin_expect(!!(a1 < 11), 0)) {
        if ((uint8_t)sub_145254c50((uint32_t)a1) != 0) {
            v1 = ((struct s_14007cb10_16 *)(*(ptr_u *)(g_14aac19d0 + ((int64_t)a1 << 3))));
            if (v1 != NULL) {
                v1->f0x54_32 = as_u32(a2);
            }
        }
    }
    return;
}

void sub_14246d5e0(uint32_t a1)
{
    struct s_14246d5e0_32 *v1;

    v1 = ((struct s_14246cdf0_0 *)(*(ptr_u *)(g_14aac19d0 + ((uint64_t)(uint32_t)sub_140465f50(a1) << 3))));
    if (v1 == NULL) {
        return;
    }
    sub_14246d020(((struct s_1407e85d0_32 *)(v1->f0x30_64)), v1->f0x3c_32); return;
}

void sub_14246d620(uint32_t a1)
{
    struct s_14246d620_32 *v1;

    v1 = ((struct s_14246cdf0_0 *)(*(ptr_u *)(g_14aac19d0 + ((uint64_t)(uint32_t)sub_140465f50(a1) << 3))));
    if (v1 == NULL) {
        return;
    }
    sub_14246cf20(((struct s_1407e85d0_32 *)(v1->f0x30_64)), v1->f0x3c_32); return;
}
