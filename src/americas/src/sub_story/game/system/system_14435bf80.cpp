#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/animation/animation_140371840.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a5a60.h"
#include "americas/src/sub_story/game/scene/scene_1404b09f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_140529ca0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140552230.h"
#include "americas/src/sub_story/game/task/ai_140552250.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/system/system_140b0b380.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7ba10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7bb80.h"
#include "americas/src/sub_story/game/system/system_140bd19d0.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b5b0.h"
#include "americas/src/sub_story/game/scene/scene_14107d050.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141901300.h"
#include "americas/src/sub_story/game/physics/physics_141b733d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_1420c8580.h"
#include "americas/src/sub_story/game/audio/audio_1420c9410.h"
#include "americas/src/sub_story/game/scene/scene_142131130.h"
#include "americas/src/sub_story/game/scene/scene_142131190.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/task/ai_142cfbd10.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/animation/animation_144953350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/script/script_144f62280.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144f65b50.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/audio/audio_14512af60.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_14521d580.h"
#include "americas/src/sub_story/game/task/ai_145235bb0.h"
#include "americas/src/sub_story/game/system/system_1452b2460.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b340.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/scene/scene_145422630.h"
#include "americas/src/sub_story/game/scene/scene_14542c510.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6490.h"
#include "americas/src/sub_story/game/audio/audio_145593e30.h"
#include "americas/src/sub_story/game/audio/audio_145593e80.h"
#include "americas/src/sub_story/game/network/network_1455d5520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1459bf990.h"

void sub_14435bf80(struct s_14435bf80_0 *a1, struct s_14435bf80_1 *a2)
{
    uint32_t v1, v3;
    uint16_t v2;

    v1 = a2->f0x108_32;
    if (v1 > a1->f0x10c_32) {
        return;
    }
    a1->f0x108_32 = v1;
    v2 = a2->f0x110_16;
    a1->f0x110_16 = v2;
    if (v2 != 0) {
        memcpy(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8, (uint32_t)v2 << 2);
    }
    v3 = a2->f0x108_32;
    if (v3 != 0) {
        memcpy(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), v3);
    }
    a1->f0x112_16 = a2->f0x112_16;
    a1->f0x115_8 = a2->f0x115_8;
    return;
}

int32_t sub_14435c000(struct s_14435c000_0 *a1, struct s_14435c000_1 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x4_32;
    v2 = a2->f0x4_32;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}

void sub_14435c020(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149aae5a0))); return;
}

uint64_t class_1465e2180__vf11(void)
{
    return (uint64_t)&g_14a952378;
}

int8_t class_1465e2180::vf4(uint32_t a2, int32_t a3)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    if (__builtin_expect(!!(a2 != 0xc68a48f6), 0)) {
        return 0;
    }
    v1 = sub_14521d580(this);
    if ((v1 >> 30) & 1) {
        v2 = 1;
        if (a3 > 1395703403) {
            if (a3 == 1395703404 || a3 == 1515711532) {
                return v2;
            }
        } else if (a3 == -1475778045 || a3 == 559320734) {
            return v2;
        }
    }
    v3 = sub_14542c510((uint32_t)v1, 9);
    if ((uint8_t)v3 == 0) {
        v4 = sub_14542c510((uint32_t)v1, 38);
        v2 = 1;
        if (__builtin_expect(!!(((uint8_t)v4 & (a3 == 761628993)) != 0), 0)) {
            return v2;
        }
    } else {
        v2 = 1;
        if (a3 < -79242970) {
            if (a3 > -802329316) {
                if (__builtin_expect(!!(a3 > -280681721), 0)) {
                    if (__builtin_expect(!!(a3 < -134757765), 0)) {
                        if (a3 == -280681720 || a3 == -272362993) {
                            return v2;
                        }
                    } else if (a3 == -134757765 || a3 == -129449336 || a3 == -104006001) {
                        return v2;
                    }
                } else if (a3 < -359062062) {
                    if (a3 == -802329315 || a3 == -643809440) {
                        return v2;
                    }
                } else if (a3 == -359062062 || a3 == -309430830 || a3 == -295027357) {
                    return v2;
                }
            } else if (a3 > -1618808871) {
                if (__builtin_expect(!!(a3 < -1287914395), 0)) {
                    if (a3 == -1618808870 || a3 == -1342713498) {
                        return v2;
                    }
                } else if (a3 == -1287914395 || a3 == -1025724193 || a3 == -806745470) {
                    return v2;
                }
            } else if (a3 < -1940853902) {
                if (a3 == -2022061445 || a3 == -1958769163) {
                    return v2;
                }
            } else if (a3 == -1940853902 || a3 == -1880849493 || a3 == -1746405026) {
                return v2;
            }
        } else if (a3 < 846693855) {
            if (a3 > 163611243) {
                if (__builtin_expect(!!(a3 < 466651033), 0)) {
                    if (a3 == 163611244 || a3 == 183502815) {
                        return v2;
                    }
                } else if (a3 == 466651033 || a3 == 739968645 || a3 == 761628993) {
                    return v2;
                }
            } else if (a3 < 59965979) {
                if (a3 == -79242970 || a3 == -55379260) {
                    return v2;
                }
            } else if (a3 == 59965979 || a3 == 147603227 || a3 == 157180487) {
                return v2;
            }
        } else if (a3 < 1457139202) {
            if (a3 < 1037303474) {
                if (a3 == 846693855 || a3 == 913968295) {
                    return v2;
                }
            } else if (a3 == 1037303474 || a3 == 1157348701 || a3 == 1190345477) {
                return v2;
            }
        } else if (a3 > 1968339447) {
            if (a3 == 1968339448 || a3 == 2055725949 || a3 == 2083009095) {
                return v2;
            }
        } else if (a3 == 1457139202 || a3 == 1605518219 || a3 == 1641746411) {
            return v2;
        }
    }
    if (((a3 != -133189112) | !((v1 >> 29) & 1)) != 1) {
        return 1;
    }
    return 0;
}

void sub_14435c3b0(struct s_14026b040_0 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_14026b040(a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14435c3f0(void *a1)
{
    uint8_t v1;
    struct s_140b0b460_0 *v2;

    v1 = *(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v1 != 255) {
        v2 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 16)));
        if (v2 != NULL) {
            if ((uint8_t)sub_144ffb390(v2, 0, 0xf0325713) != 0) {
                sub_140b0b460(v2, 0, 0xf0325713); return;
            }
        }
    }
    return;
}

struct class_1465e88e0 *class_1465e88e0__vf2(void)
{
    struct class_1465e88e0 *v1;

    v1 = (struct class_1465e88e0 *)sub_1407f2880(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e88e0_vtbl *)((void *)&g_1465e88e0));
    }
    return v1;
}

void sub_14435c480(void)
{
    struct s_14435c480_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140034e90_1 *)(*(ptr_u *)&g_149aae598));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        *(uint64_u *)&g_149aae598 = 0;
    }
    sub_1459c0810(&g_149aae590, 0); return;
}

void sub_14435c4d0(struct s_14435c4d0_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v3, v7, v8, v12, v14, v16;
    uint8_t v4;
    struct class_1463ce850 *v5;
    struct s_14435c4d0_32 *v6;
    bool v9, v13, v18, v22;
    struct class_1463ce850 *v10;
    uint64_t v11;
    uint64_t v15, v17, v19, v20, v21;
    uint8_t local_70[32];
    uint64_t local_50;

    v1 = a1->f0x90_32;
    if (((uint8_t)v1 & 2) != 0) {
        return;
    }
    v2 = ((v1 >> 1) & 4) | v1;
    v3 = v2 | 8;
    a1->f0x90_32 = v3;
    if (((uint8_t)v2 & 4) == 0) {
        v4 = v3;
    } else {
        *(ptr_u *)local_70 = &local_50;
        *(ptr_u *)&local_70[8] = (void *)sub_145593e30;
        local_50 = (uint64_t)a1;
        *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_144f65b50(((struct s_144f65b50_0 *)(a1->f0x68_64)), ((struct s_140007b80_0 *)(local_70)));
        v4 = a1->f0x90_32;
    }
    if ((v4 & 4) != 0) {
        if ((v4 & 0x40) != 0) {
            v5 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v5->vt->vf6(v5, a1);
            a1->f0x90_8 = a1->f0x90_8 & 0xbf;
        }
    } else {
        v6 = (struct s_14435c4d0_32 *)a1->f0x8_64;
        v7 = v6->f0x90_32;
        for (;;) {
            if ((v7 & 0x1ff0000) == 0) {
                v8 = atomic_cas32((uint64_t)&v6->f0x90_32, v7, v7 + 1);
                v9 = v7 == v8;
                if (v7 == v8) {
                    v10 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    v10->vt->vf5(v10, a1, a2, 1);
                    a1->f0x90_8 = a1->f0x90_8 | 0x40;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v6)) + 144)));
                    break;
                }
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            } else {
                v11 = v7;
                v12 = atomic_cas32((uint64_t)&v6->f0x90_32, v7, v7 + 256);
                v13 = v7 == v12;
                if (v7 != v12) {
                    v7 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)v6->f0x98_64 >> 7) & 0xffffff;
                if (v14 != 0) {
                    v15 = v6->f0x98_64;
                    v16 = v14;
                    for (;;) {
                        if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                            pause();
                            v15 = v6->f0x98_64;
                        } else {
                            v17 = atomic_cas64((uint64_t)&v6->f0x98_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                            v18 = v15 == v17;
                            v19 = v18 ? v15 : v17;
                            if (v15 == v19) goto L_b21;
                            v15 = v19;
                        }
                        if (v16 == 1) break;
                        v16 = v16 - 1;
                    }
                }
                v20 = v6->f0x98_64;
                do {
                    *(uint64_u *)local_70 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v6)) + 152, 1, local_70) != 0) goto L_b21;
                    }
                    v21 = atomic_cas64((uint64_t)&v6->f0x98_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_70 != (uint64_t)v20);
            L_b21:
                v7 = v11;
            }
        }
    }
    return;
}

void sub_14435c690(struct s_14435c690_0 *a1, uint128_t a2)
{
    uint8_t v1;
    struct class_1463ce850 *v2;
    struct s_145593e80_0 *v3;

    v1 = a1->f0x90_32;
    if ((v1 & 2) != 0) {
        return;
    }
    if ((v1 & 4) == 0) {
        v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v2->vt->vf5(v2, a1, a2, 0);
    }
    v3 = (struct s_145593e80_0 *)a1->f0x80_64;
    if (v3 != NULL) {
        sub_145593e80(v3);
    }
    sub_145235bd0(((struct s_145235bd0_0 *)(((char *)((void *)a1)) + 88)), 0, a1, a2);
    sub_14435c710(((struct s_144f65b50_0 *)(a1->f0x68_64)), 0); return;
}

void sub_14435c710(struct s_144f65b50_0 *a1, uint8_t a2)
{
    uint8_t local_21;
    uint8_t local_20[32];

    local_21 = a2;
    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14435c750;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f65b50(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_14435c750(void *a1, struct s_145422630_0 *a2)
{
    sub_145422630(a2, ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)a1);
    return 0;
}

void sub_14435c770(struct s_14435c770_0 *a1, uint128_t a2)
{
    struct class_1463ce850 *v1, *v4;
    uint32_t v2;
    struct s_144f62280_0 *v3;

    if ((a1->f0x90_8 & 2) != 0) {
        sub_14435c710(((struct s_144f65b50_0 *)(a1->f0x68_64)), 2); return;
    }
    sub_1454b6490(((struct s_1454b6490_0 *)(a1->f0x58_64)), a2, a1);
    if (__builtin_expect(!!((a1->f0x90_8 & 4) == 0), 0)) {
        v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v1->vt->vf7(v1, a1);
        v2 = 0;
    } else {
        v3 = (struct s_144f62280_0 *)a1->f0x80_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_144f62280(v3) != 0) {
                v4 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                v4->vt->vf7(v4, a1);
                v2 = 0;
                a1->f0x90_32 = (a1->f0x90_32 & 0xffffffef) | v2;
                return;
            }
        }
        sub_14435c710(((struct s_144f65b50_0 *)(a1->f0x68_64)), 1);
        v2 = 16;
    }
    a1->f0x90_32 = (a1->f0x90_32 & 0xffffffef) | v2;
    return;
}

int8_t sub_14435c800(struct s_14435c800_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x8_64 == a2), 0)) {
        *(uint8_t *)a1->f0x0_64 = 1;
        return 1;
    }
    return 0;
}

int8_t sub_14435c820(struct s_14435c820_0 *a1)
{
    struct s_14435c820_32 *v1;
    void *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_14435c820_32 *)a1->f0x18_64;
    v2 = ((char *)((void *)v1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, a1->f0x20_32);
    if (v3 != 2 && v3 == 0) {
        v1->f0x70_32 = 0;
        v1->f0x76_8 = (v1->f0x76_8 & 0xfc) | 2;
        v4 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v1, 0)(v1, 1);
            return v3 != 2;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return v3 != 2;
}

void sub_14435c890(struct s_14435c890_0 *a1, uint128_t a2)
{
    struct s_14435c9f0_0 *v1;
    struct s_14435c890_32 *v2;
    uint32_t v3, v4, v8, v10, v12;
    bool v5, v9, v14, v18;
    struct class_1463ce850 *v6;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_50;

    v1 = (struct s_14435c9f0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_14435c9f0(v1);
    }
    sub_14435c710(((struct s_144f65b50_0 *)(a1->f0x68_64)), 1);
    if ((a1->f0x90_8 & 4) != 0) {
        return;
    }
    v2 = (struct s_14435c890_32 *)a1->f0x8_64;
    v3 = v2->f0x90_32;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&v2->f0x90_32, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 == v4) {
                v6 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                v6->vt->vf5(v6, a1, a2, 2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v2)) + 144))); return;
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v7 = v3;
            v8 = atomic_cas32((uint64_t)&v2->f0x90_32, v3, v3 + 256);
            v9 = v3 == v8;
            if (v3 != v8) {
                v3 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)v2->f0x98_64 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = v2->f0x98_64;
                v12 = v10;
                for (;;) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = v2->f0x98_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b20;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = v2->f0x98_64;
            do {
                local_50 = v16;
                for (; v16 <= 4294967295; v16 = local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 152, 1, &local_50) != 0) goto L_b20;
                }
                v17 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_50 != (uint64_t)v16);
        L_b20:
            v3 = v7;
        }
    }
}

void sub_14435c9f0(struct s_14435c9f0_0 *a1)
{
    struct s_14435c9f0_33 *v1;
    uint32_t v2, v3, v5, v7, v9, v10, v11, v12, v13, v15, v16, v22, v30, v31, v32, v33, v35, v36, v42,
        v54, v57, v59, v61;
    bool v4, v14, v20, v23, v25, v28, v34, v40, v43, v45, v48, v58, v63, v67;
    uint64_t v6, v18, v21, v24, v38, v41, v44, v49, v51, v52, v53, v56;
    struct s_14435c9f0_32 *v8;
    int64_t v17, v19, v26, v27, v37, v39, v46, v47, v60, v62, v64, v65, v66;
    struct s_14435c9f0_34 *v29;
    uint8_t v50;
    struct class_1463ce850 *v55;
    uint8_t local_a1;
    uint8_t local_a0[45];
    uint8_t local_70[12];
    uint64_t local_60;
    uint8_t local_58[24];

    a1->f0x248_8 = 0;
    sub_140f6b5b0(a1);
    sub_14435cf00(a1);
    v1 = ((struct s_1431a17e0_33 *)(*(ptr_u *)(a1->f0x1e0_64 + 8)));
    v2 = v1->f0x90_32;
    for (;;) {
    continue_b1:
        if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            local_60 = 0;
            sub_14107d050(((struct s_1400c7c00_0 *)(a1->f0x1e0_64)), a1->f0x21c_32, ((struct s_1402150f0_33 *)(local_70)));
            local_a1 = 0;
            v5 = *(uint32_u *)local_70;
            if (v5 == 4) {
                sub_14512b070(((struct s_1400c7c00_0 *)(a1->f0x1e0_64)), a1->f0x21c_32, ((struct s_141b39760_1 *)(local_a0)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
                if (*(uint32_u *)local_a0 != 4) {
                    v6 = *(uint64_u *)local_a0;
                    v7 = *(uint32_u *)&local_a0[8];
                    local_60 = *(uint64_u *)&local_a0[16];
                    *(uint64_u *)local_70 = v6;
                    *(uint32_u *)&local_70[8] = v7;
                }
            }
            v8 = (struct s_14435c9f0_32 *)a1->f0x1e0_64;
            *(ptr_u *)local_58 = local_70;
            *(ptr_u *)&local_58[8] = &local_60;
            *(ptr_u *)&local_58[16] = &local_a1;
            *(ptr_u *)local_a0 = local_58;
            *(ptr_u *)&local_a0[8] = (void *)sub_14435cf70;
            *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            sub_144f65b50(((struct s_144f65b50_0 *)(v8->f0x68_64)), ((struct s_140007b80_0 *)(local_a0)));
            v9 = *(uint32_u *)local_70;
            if (!(v9 == 4)) {
                if (v9 == 3) {
                    v29 = (struct s_14435c9f0_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x1e0_64 + 40))));
                    if ((uint8_t)sub_14069fe20(((struct s_1400c7c00_0 *)(a1->f0x1e0_64)), a1->f0x21c_32) != 0 || *(uint8_t *)(v29->f0x90_64 + 2320) == 3) {
                        if ((uint8_t)sub_14069fe20(((struct s_1400c7c00_0 *)(a1->f0x1e0_64)), a1->f0x21c_32) != 0 && *(uint8_t *)(v29->f0x90_64 + 2320) == 3) {
                            local_a1 = 1;
                        }
                    } else {
                        local_a1 = 1;
                    }
                }
                v30 = atomic_add32((uint64_t)&v1->f0x90_32, 0xffffffff);
                v31 = v30 - 1;
                if ((uint8_t)v31 == 0) {
                    if ((v31 & 0xff0000) == 0) {
                        if ((v31 & 0xff00) != 0) {
                            v32 = v1->f0x90_32;
                            for (;;) {
                                v33 = atomic_cas32((uint64_t)&v1->f0x90_32, v32, v32 & 0xffff00ff);
                                v34 = v32 == v33;
                                v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                                if (v32 != v33) {
                                    v32 = v35;
                                } else {
                                    break;
                                }
                            }
                            v36 = (v35 >> 8) & 0xff;
                            if (v36 != 0) {
                                v37 = v1->f0x98_64;
                                v38 = (uint64_t)v36 << 32;
                                *(uint64_u *)local_a0 = v37;
                                for (;;) {
                                    if (v37 < 0) {
                                        if ((uint8_t)sub_1400062d0(((char *)((void *)v1)) + 152, v36, local_a0) != 0) break;
                                        v37 = *(uint64_u *)local_a0;
                                    } else {
                                        v39 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v37, v37 + v38);
                                        v40 = v37 == v39;
                                        v37 = v40 ? v37 : v39;
                                        if (*(uint64_u *)local_a0 == (uint64_t)v37) break;
                                        *(uint64_u *)local_a0 = v37;
                                    }
                                }
                            }
                        }
                    } else {
                        v41 = v31;
                        for (;;) {
                            if (((uint32_t)v41 & 0xff0000) == 0) break;
                            v42 = atomic_cas32((uint64_t)&v1->f0x90_32, (uint32_t)v41, (uint32_t)(v41 - 0x10000));
                            v43 = (uint32_t)v41 == v42;
                            v44 = v43 ? (uint64_t)(uint32_t)v41 : (uint64_t)v42;
                            v45 = (uint32_t)v41 != v42;
                            if (v45) {
                                v41 = v44;
                            } else {
                                v46 = v1->f0xa0_64;
                                for (;;) {
                                    *(uint64_u *)local_a0 = v46;
                                    for (;;) {
                                        if (v46 > -1) {
                                            v47 = atomic_cas64((uint64_t)&v1->f0xa0_64, (uint64_t)v46, (uint64_t)(v46 + 4294967296));
                                            v48 = v46 == v47;
                                            v46 = v48 ? v46 : v47;
                                            if (*(uint64_u *)local_a0 == (uint64_t)v46) goto break_b42;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(((char *)((void *)v1)) + 160, 1, local_a0) != 0) goto break_b42;
                                        v46 = *(uint64_u *)local_a0;
                                    }
                                }
                            }
                        break_b42:
                            if (!v45) break;
                        }
                    }
                }
                v49 = sub_14069fe20(((struct s_1400c7c00_0 *)(a1->f0x1e0_64)), a1->f0x21c_32);
                v50 = local_a1;
                v51 = local_60;
                v52 = *(uint64_u *)local_70;
                v53 = *(uint64_u *)(a1->f0x1e0_64 + 8);
                *(ptr_u *)local_a0 = (void *)&g_1465c1168;
                v54 = *(uint32_u *)&local_70[8];
                *(uint64_u *)&local_a0[8] = v53;
                *(uint64_u *)&local_a0[16] = v52;
                *(uint32_u *)&local_a0[24] = v54;
                *(uint64_u *)&local_a0[32] = v51;
                *(uint8_t *)&local_a0[40] = v50;
                v55 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                *(uint8_t *)&local_a0[41] = v49;
                *(uint16_u *)&local_a0[42] = 256;
                *(uint8_t *)&local_a0[44] = 0;
                v55->vt->vf3(v55, local_a0, v51, v53);
            } else {
                v10 = atomic_add32((uint64_t)&v1->f0x90_32, 0xffffffff);
                v11 = v10 - 1;
                if ((uint8_t)v11 != 0) {
                    return;
                }
                if ((v11 & 0xff0000) == 0) {
                    if ((v11 & 0xff00) == 0) {
                        return;
                    }
                    v12 = v1->f0x90_32;
                    for (;;) {
                        v13 = atomic_cas32((uint64_t)&v1->f0x90_32, v12, v12 & 0xffff00ff);
                        v14 = v12 == v13;
                        v15 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                        if (v12 != v13) {
                            v12 = v15;
                        } else {
                            break;
                        }
                    }
                    v16 = (v15 >> 8) & 0xff;
                    if (v16 == 0) {
                        return;
                    }
                    v17 = v1->f0x98_64;
                    v18 = (uint64_t)v16 << 32;
                    *(uint64_u *)local_a0 = v17;
                    for (;;) {
                        if (v17 < 0) {
                            if ((uint8_t)sub_1400062d0(((char *)((void *)v1)) + 152, v16, local_a0) != 0) break;
                            v17 = *(uint64_u *)local_a0;
                        } else {
                            v19 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v17, v17 + v18);
                            v20 = v17 == v19;
                            v17 = v20 ? v17 : v19;
                            if (*(uint64_u *)local_a0 == (uint64_t)v17) break;
                            *(uint64_u *)local_a0 = v17;
                        }
                    }
                } else {
                    v21 = v11;
                    do {
                        if (((uint32_t)v21 & 0xff0000) == 0) {
                            return;
                        }
                        v22 = atomic_cas32((uint64_t)&v1->f0x90_32, (uint32_t)v21, (uint32_t)(v21 - 0x10000));
                        v23 = (uint32_t)v21 == v22;
                        v24 = v23 ? (uint64_t)(uint32_t)v21 : (uint64_t)v22;
                        v25 = (uint32_t)v21 != v22;
                        if (v25) {
                            v21 = v24;
                        } else {
                            v26 = v1->f0xa0_64;
                            for (;;) {
                                *(uint64_u *)local_a0 = v26;
                                for (;;) {
                                    if (v26 > -1) {
                                        v27 = atomic_cas64((uint64_t)&v1->f0xa0_64, (uint64_t)v26, (uint64_t)(v26 + 4294967296));
                                        v28 = v26 == v27;
                                        v26 = v28 ? v26 : v27;
                                        if (*(uint64_u *)local_a0 == (uint64_t)v26) goto break_b56;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v1)) + 160, 1, local_a0) != 0) goto break_b56;
                                    v26 = *(uint64_u *)local_a0;
                                }
                            }
                        }
                    break_b56:;
                    } while (v25);
                }
            }
            return;
        }
        v56 = v2;
        v57 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 256);
        v58 = v2 == v57;
        if (v2 != v57) {
            v2 = v58 ? v56 : (uint64_t)v57;
            continue;
        }
        v59 = ((uint32_t)v1->f0x98_64 >> 7) & 0xffffff;
        v60 = v1->f0x98_64;
        v61 = v59;
        while (v61 != 0) {
            if (__builtin_expect(!!(v60 < 4294967296), 0)) {
                pause();
                v60 = v1->f0x98_64;
            } else {
                v62 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                v63 = v60 == v62;
                v64 = v63 ? v60 : v62;
                if (v60 == v64) {
                    v2 = v56;
                    goto continue_b1;
                }
                v60 = v64;
            }
            v61 = v61 - 1;
        }
        v65 = v1->f0x98_64;
        do {
            *(uint64_u *)local_a0 = v65;
            for (; v65 <= 4294967295; v65 = *(uint64_u *)local_a0) {
                if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 152, 1, local_a0) != 0) {
                    v2 = v56;
                    goto continue_b1;
                }
            }
            v66 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
            v67 = v65 == v66;
            v65 = v67 ? v65 : v66;
        } while (*(uint64_u *)local_a0 != (uint64_t)v65);
        v2 = v56;
    }
}

void sub_14435cf00(struct s_14435cf00_0 *a1)
{
    uint64_t v1;
    struct class_1463ce850 *v2;
    uint8_t local_38[45];

    if ((uint8_t)sub_144f622d0(a1) != 0) {
        v1 = *(uint64_u *)(a1->f0x1e0_64 + 8);
        *(ptr_u *)local_38 = (void *)&g_1465c1168;
        v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        *(uint64_u *)&local_38[8] = v1;
        *(uint32_u *)&local_38[16] = 4;
        *(uint64_u *)&local_38[20] = 0x3f40000000000000;
        *(uint64_u *)&local_38[37] = 0;
        *(uint64_u *)&local_38[32] = 0;
        *(uint8_t *)&local_38[43] = 1;
        v2->vt->vf3(v2, local_38);
    }
    return;
}

int32_t sub_14435cf70(struct s_14435cf70_0 *a1, struct s_14435cf70_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14435cf70_32 *v3;

    v1 = a2->f0x54_32;
    if (v1 != 4) {
        if (!((v1 == 3) ^ (*(uint32_u *)a1->f0x0_64 == 3))) {
            v2 = a2->f0x58_64;
            *(ptr_u *)a1->f0x8_64 = a2;
            v3 = (struct s_14435cf70_32 *)a1->f0x0_64;
            v3->f0x0_32 = v1;
            v3->f0x4_64 = v2;
            *(uint8_t *)a1->f0x10_64 = 1;
        }
    }
    sub_1449536e0(a2);
    return 0;
}

int8_t sub_14435cfc0(void *a1, struct s_14435cfc0_1 *a2)
{
    if ((a2->f0x62_8 & 4) != 0) {
        *(uint8_t *)*(uint64_u *)a1 = 1;
        return 1;
    }
    return 0;
}

struct s_14435cfe0_0 *sub_14435cfe0(struct s_14435cfe0_0 *a1, void *a2)
{
    a1->f0x0_64 = 18;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 440) = 0;
    a1->f0x1e0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 488) = 0;
    a1->f0x200_64 = 127;
    a1->f0x1f8_64 = 0xffffffff00000000;
    a1->f0x208_32 = 0;
    a1->f0x214_64 = 1000;
    a1->f0x21c_32 = 0xffffffff;
    a1->f0x220_64 = 0;
    a1->f0x230_64 = 127;
    a1->f0x228_64 = 0xffffffff00000000;
    a1->f0x238_32 = 0;
    a1->f0x244_32 = 1000;
    a1->f0x248_8 = 0;
    return a1;
}

void sub_14435d080(struct s_14435d080_0 *a1, struct s_14435d080_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (v1 == 0) {
            v3 = ((fn_t)v2)();
        } else {
            v3 = ((fn_t)v2)(v1, a1);
        }
        if ((uint8_t)v3 == 1) break;
        a1 = (struct s_14435d080_0 *)a1->f0x10_64;
    } while (a1 != NULL);
    return;
}

void sub_14435d0c0(struct s_14435d0c0_0 *a1, uint128_t a2)
{
    struct s_14435d0c0_32 *v1;
    uint32_t v2, v4, v6, v8, v10;
    uint64_t v3;
    bool v5, v7, v12, v16;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_50;

    if (a1->f0x80_64 == 0) {
        return;
    }
    v1 = (struct s_14435d0c0_32 *)a1->f0x8_64;
    v2 = v1->f0x90_32;
    for (;;) {
        v3 = v2;
        if ((v2 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 1);
            v5 = v2 == v4;
            if (v2 == v4) {
                sub_14069ccb0(((struct s_14069ccb0_0 *)(a1->f0x80_64)), a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 144))); return;
            }
            v2 = v5 ? v3 : (uint64_t)v4;
        } else {
            v6 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 256);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v3 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)v1->f0x98_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = v1->f0x98_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = v1->f0x98_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = v1->f0x98_64;
            do {
                local_50 = v14;
                for (; v14 <= 4294967295; v14 = local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 152, 1, &local_50) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_50 != (uint64_t)v14);
        L_b18:
            v2 = v3;
        }
    }
}

int8_t sub_14435d200(void *a1, struct s_14435d200_1 *a2)
{
    uint8_t v1;
    void *v2;

    if ((uint8_t)sub_1455d5520(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x62_8) == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)a1;
        *(uint8_t *)v2 = 1;
        v1 = 1;
    }
    return v1;
}

int8_t sub_14435d230(struct s_14435d230_0 *a1, struct s_14435d230_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_1455d5520(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x62_8) == 0) {
        v1 = 0;
    } else {
        v2 = f32_to_i64_trunc(f32_round_ceil(a1->f0x0_f32 * 45.0f));
        *(uint32_u *)a1->f0x8_64 = v2;
        v1 = 1;
    }
    return v1;
}

void *sub_14435d270(struct s_14435d270_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4, *v8;
    uint64_t v5, v6, v7;

    v1 = a5;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = NULL;
    } else {
        v4 = ((char *)((void *)a1)) + 8;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v6 = a3 & 0xffffffffffff;
        v7 = 0;
        do {
            v8 = ((char *)((void *)a1)) + v7;
            if (*(uint32_u *)(((char *)(v8)) + 24) == a2 && (*(uint64_u *)(((char *)(v8)) + 16) & 0xffffffffffff) == v6 && *(uint8_t *)(((char *)(v8)) + 28) == a4 && *(uint8_t *)(((char *)(v8)) + 29) == v1) {
                return ((char *)(v4)) + v7;
            }
            v7 = v7 + 24;
        } while (v5 != v7);
        v3 = NULL;
    }
    return v3;
}

int32_t sub_14435d2e0(void *a1, void *a2)
{
    VCALL(a2, 4)(a2, *(uint64_u *)a1);
    return 0;
}

void sub_14435d300(uint64_t a1, struct s_14435d300_1 *a2)
{
    struct class_146696f80 *v1;
    uint32_t v2, v3, v6, v9, v20;
    uint128_t v4, v5, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25;
    uint64_t v7, v18, v28;
    struct s_14435d300_32 *v8;
    struct s_14435d300_33 *v26;
    void *v27;
    uint64_t local_170;
    uint8_t local_168[20];
    uint8_t local_150[20];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct class_146696f80 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    local_170 = a1;
    v3 = (uint32_t)sub_14536b190(v1, v2);
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        v4 = 0;
        do {
            sub_1451e9330(v1, v2, ((struct s_14031f560_33 *)(local_150)), v6);
            v7 = *(uint64_u *)&local_150[8];
            v8 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_150));
            v9 = *(uint32_u *)&local_150[16];
            *(ptr_u *)local_168 = v8;
            *(uint64_u *)&local_168[8] = v7;
            *(uint32_u *)&local_168[16] = v9;
            sub_14536b780(v7, &local_138);
            v10 = local_138;
            sub_1406a1d70(((struct s_1400e24b0_2 *)(local_168)), &local_128);
            v11 = local_128;
            sub_14536b740(v8, v7, ((struct s_14029a420_1 *)(local_118)));
            v12 = *(uint128_t *)local_118;
            v13 = *(uint128_t *)&local_118[16];
            v14 = *(uint128_t *)&local_118[32];
            v15 = *(uint128_t *)&local_118[48];
            if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
                v16 = u128(0x3f80000000000000, 0x0);
                v17 = 0;
            } else {
                v18 = VCALL(v8, 30)(v8, v9);
                VCALL(v8, 33)(v8, (uint32_t)v18, local_118);
                v16 = *(uint128_t *)local_118;
                v17 = *(uint128_t *)&local_118[16];
            }
            v19 = (uint32_t)v11;
            v5 = v_fadd32x4(v10, v5);
            v20 = v6 + 1;
            v21 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v22 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v14, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v13, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12, v15)));
            v23 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v24 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
            v25 = v_fadd32x4(v24, v24);
            v4 = v_fmuladd32x4(v_fneg32x4(v10), v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v23))), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v22, v17)))), v4);
            v6 = v20;
        } while (v3 != v6);
    }
    v26 = (struct s_14435d300_33 *)local_170;
    v27 = (void *)v26->f0x0_64;
    *(uint128_t *)v27 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 1, 2, 7), *(uint128_u *)v27);
    v28 = v26->f0x10_64;
    *(uint128_t *)local_118 = *(uint128_t *)v26->f0x0_64;
    *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v26)) + 32);
    sub_14435d5c0(v1, v2, ((void *)(v26->f0x8_64)), local_168, ((uint64_t)(local_118)), v28, 0);
    return;
}

void sub_14435d5c0(struct class_146696f80 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v3, v27, v29, v42, v44;
    struct s_140167cf0_0 *v2;
    struct s_14435d5c0_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v34, v35, v36, v37;
    struct s_14435d5c0_35 *v23;
    struct s_14435d5c0_36 *v25;
    struct s_14435d5c0_39 *v26;
    struct s_14435d5c0_45 *v28;
    int32_t v30, v41, v45;
    int8_t v31, v33;
    void *v32, *v39, *v46;
    struct s_14435d5c0_40 *v38;
    struct s_14435d5c0_41 *v40;
    struct s_14435d5c0_43 *v43;
    uint8_t local_a8[22];
    uint64_t local_90;
    uint8_t local_88[64];

    sub_1451e9330(a1, a2, ((struct s_14031f560_33 *)(local_88)), 0);
    sub_1451e9320(*(uint64_u *)&local_88[8], &local_90);
    v1 = local_90;
    v2 = ((struct class_14667ad00 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4)) + 32)));
    v3 = sub_145022fb0(v2, v1);
    if ((uint8_t)v3 == 0) {
        *(uint64_u *)local_a8 = 0;
        *(uint8_t *)&local_a8[8] = 255;
        *(uint32_u *)&local_a8[12] = 0xffffffff;
        *(uint8_t *)&local_a8[16] = 0;
        *(uint16_u *)&local_a8[20] = 0;
    } else {
        sub_145022ff0(v2, ((struct s_14016a100_0 *)(local_88)), (uint8_t)v3);
        sub_1406a2ab0(((struct s_1406a2840_0 *)(local_a8)), *(uint64_u *)local_88);
        if (*(uint64_u *)local_a8 == 0) {
            sub_1406a2840(((struct s_1406a2840_0 *)(local_a8)));
            return;
        }
        v4 = (struct s_14435d5c0_34 *)a5;
        v5 = v4->f0xc_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rcpps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), *(uint128_u *)v4);
        VCALL(a3, 17)(a3, local_88);
        v9 = *(uint128_t *)&local_88[16];
        v10 = *(uint128_t *)&local_88[32];
        v11 = *(uint128_t *)&local_88[48];
        v12 = v_fmul32x4(v8, v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v13 = (uint32_t)v12;
        v14 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_88, v11)));
        v15 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11), 0, 1, 2, 7);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_140d1f410(((struct s_14036d750_0 *)(local_a8)), local_88);
        v21 = v4->f0xc_32;
        v22 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19), *(uint128_u *)&local_88[48]);
        v23 = ((struct s_14435d5c0_35 *)(*(ptr_u *)local_a8));
        v24 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)a4);
        v25 = (struct s_14435d5c0_36 *)v23->f0x20_64;
        if (v25 != NULL) {
            if ((v25->f0x26e_8 & 2) == 0) {
                v26 = (struct s_14435d5c0_39 *)((uint64_t)*(uint8_t *)&local_a8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_a8 + 48) + 24));
            } else {
                v27 = sub_1401c0010(v23, *(uint16_u *)(*(uint64_u *)(v23->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_a8[8] * 432 + 386));
                v28 = ((struct s_140003340_34 *)(*(ptr_u *)local_a8));
                if (v28 == NULL) {
                    v29 = 0;
                } else {
                    v30 = v28->f0x10_32;
                    v29 = v30 + (v30 == 0);
                }
                v31 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v25)), ((uint64_t)(uint16_t)v27 << 32) | v29 | 0xffff000000000000);
                if (v31 == 255) {
                    v26 = (struct s_14435d5c0_39 *)((uint64_t)*(uint8_t *)&local_a8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_a8 + 48) + 24));
                } else {
                    v32 = *(ptr_u *)(((char *)((void *)v25)) + ((uint64_t)v31 << 3) + 1048);
                    if (v32 == NULL) {
                        v26 = (struct s_14435d5c0_39 *)((uint64_t)*(uint8_t *)&local_a8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_a8 + 48) + 24));
                    } else {
                        v26 = ((struct s_14002cc50_32 *)(((char *)(v32)) + 16));
                    }
                }
            }
        } else {
            v26 = (struct s_14435d5c0_39 *)((uint64_t)*(uint8_t *)&local_a8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_a8 + 48) + 24));
        }
        v33 = a7;
        if (v26->f0x8c_8 == 0) {
            sub_140d1f410(((struct s_14036d750_0 *)(local_a8)), local_88);
            v34 = *(uint128_t *)&local_88[32];
            v35 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7))), v24), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v34);
        } else {
            v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
        }
        if (v33 != 0) {
            v37 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v38 = ((struct s_14435d5c0_40 *)(*(ptr_u *)local_a8));
        v39 = (void *)a6;
        v40 = (struct s_14435d5c0_41 *)v38->f0x20_64;
        if (v40 == NULL || (v40->f0x26e_8 & 2) == 0) {
            v41 = 255;
        } else {
            v42 = sub_1401c0010(v38, *(uint16_u *)(*(uint64_u *)(v38->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_a8[8] * 432 + 386));
            v43 = ((struct s_140003340_34 *)(*(ptr_u *)local_a8));
            if (v43 == NULL) {
                v44 = 0;
            } else {
                v45 = v43->f0x10_32;
                v44 = v45 + (v45 == 0);
            }
            v41 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v40)), ((uint64_t)(uint16_t)v42 << 32) | v44 | 0xffff000000000000);
        }
        v46 = ((char *)(v39)) + (v41 << 4);
        *(uint128_t *)v46 = v_fadd32x4(v37, *(uint128_u *)v46);
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_a8)));
    return;
}

void *sub_14435d990(struct s_14435d990_0 *a1, struct s_14435d990_1 *a2)
{
    void *v1, *v4, *v30, *v31;
    struct class_146696f80 *v2;
    int32_t v3, v6, v9, v12, v23;
    uint64_t v5, v10, v21;
    uint128_t v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27, v28;
    struct s_14435d990_32 *v11;
    struct s_14435d990_33 *v29;
    uint64_t local_190;
    uint8_t local_188[20];
    uint8_t local_170[20];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct class_146696f80 *)a2->f0x0_64;
    v3 = a2->f0x8_32;
    v5 = a1->f0x18_64;
    v4 = (void *)a1->f0x8_64;
    local_190 = (uint64_t)a1;
    local_e8 = v_shuffle32x4(*(uint128_t *)v1, *(uint128_u *)v4, 0, 1, 2, 7);
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    sub_14435d5c0(v2, v3, ((void *)(a1->f0x10_64)), &local_f8, ((uint64_t)(&local_e8)), v5, 1);
    v6 = (uint32_t)sub_14536b190(v2, v3);
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        v7 = 0;
        do {
            sub_1451e9330(v2, v3, ((struct s_14031f560_33 *)(local_188)), v9);
            v10 = *(uint64_u *)&local_188[8];
            v11 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_188));
            v12 = *(uint32_u *)&local_188[16];
            *(ptr_u *)local_170 = v11;
            *(uint64_u *)&local_170[8] = v10;
            *(uint32_u *)&local_170[16] = v12;
            sub_14536b780(v10, &local_158);
            v13 = local_158;
            sub_1406a1d70(((struct s_1400e24b0_2 *)(local_170)), &local_148);
            v14 = local_148;
            sub_14536b740(v11, v10, ((struct s_14029a420_1 *)(local_138)));
            v15 = *(uint128_t *)local_138;
            v16 = *(uint128_t *)&local_138[16];
            v17 = *(uint128_t *)&local_138[32];
            v18 = *(uint128_t *)&local_138[48];
            if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
                v19 = u128(0x3f80000000000000, 0x0);
                v20 = 0;
            } else {
                v21 = VCALL(v11, 30)(v11, v12);
                VCALL(v11, 33)(v11, (uint32_t)v21, local_138);
                v19 = *(uint128_t *)local_138;
                v20 = *(uint128_t *)&local_138[16];
            }
            v22 = (uint32_t)v14;
            v8 = v_fadd32x4(v13, v8);
            v23 = v9 + 1;
            v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v25 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v17, v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v16, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15, v18)));
            v26 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v27 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
            v28 = v_fadd32x4(v27, v27);
            v7 = v_fmuladd32x4(v_fneg32x4(v13), v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v26))), v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v25, v20)))), v7);
            v9 = v23;
        } while (v6 != v9);
    }
    v29 = (struct s_14435d990_33 *)local_190;
    v30 = (void *)v29->f0x0_64;
    *(uint128_t *)v30 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 1, 2, 7), *(uint128_u *)v30);
    v31 = (void *)v29->f0x8_64;
    *(uint128_t *)v31 = v_fadd32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), *(uint128_u *)v31);
    return v31;
}

void sub_14435dc70(struct s_14435dc70_0 *a1, uint64_t a2)
{
    struct s_14435dc70_32 *v1;
    uint32_t v2, v3, v9, v11, v13;
    bool v4, v10, v15, v19;
    void *v5, *v7;
    struct s_14435dc70_33 *v6;
    uint64_t v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    if (a1->f0x80_64 == 0) {
        sub_140bd1aa0(a1);
        if (a1->f0x80_64 == 0) {
            return;
        }
    }
    v1 = (struct s_14435dc70_32 *)a1->f0x8_64;
    v2 = v1->f0x90_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            sub_141b733d0(((struct s_140b0b380_0 *)(a1->f0x80_64)));
            v5 = (void *)sub_144f62380(((struct class_146696f80 *)(a1->f0x28_64)));
            if (v5 != NULL) {
                VCALL(v5, 12)(v5, ((char *)((void *)a1)) + 32, a2);
            }
            v6 = (struct s_14435dc70_33 *)sub_144f62e80(((struct class_146696f80 *)(a1->f0x28_64)));
            if (v6 != NULL) {
                v7 = (void *)v6->f0x30_64;
                if (v7 != NULL) {
                    sub_1409e9850(((struct s_1409e97d0_0 *)(((char *)(v7)) + 336)));
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 144))); return;
        }
        v8 = v2;
        v9 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 256);
        v10 = v2 == v9;
        if (v2 != v9) {
            v2 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)v1->f0x98_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = v1->f0x98_64;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = v1->f0x98_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b19;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = v1->f0x98_64;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 152, 1, &local_48) != 0) goto L_b19;
            }
            v18 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b19:
        v2 = v8;
    }
}

struct class_1465e2200 *class_1465e2200::vf0(uint32_t a2)
{
    if (a2 != 0) {
        sub_1404c30c0(this, 1568);
    }
    return this;
}

struct class_1465e2200 *class_1465e2200::vf2()
{
    struct class_1465e2200 *v1;
    void *v2, *v4, *v7, *v9;
    int32_t v3;
    uint64_t v5, v6;
    v256_t v8;

    v1 = (struct class_1465e2200 *)sub_1407f2880(1568);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e2200_vtbl *)((void *)&g_1465e2200));
        v2 = ((char *)((void *)v1)) + 16;
        *(uint64_u *)v2 = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 32) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 40) = 0x7fc000007fc00000;
        v1->f0x30_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 64) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 72) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 80) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 88) = 0x7fc000007fc00000;
        v1->f0x60_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 112) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 120) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 128) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 136) = 0x7fc000007fc00000;
        v1->f0x90_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 160) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 168) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 176) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 184) = 0x7fc000007fc00000;
        v1->f0xc0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 208) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 216) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 224) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 232) = 0x7fc000007fc00000;
        v1->f0xf0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 256) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 264) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 272) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 280) = 0x7fc000007fc00000;
        v1->f0x120_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 304) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 312) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 320) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 328) = 0x7fc000007fc00000;
        v1->f0x150_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 352) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 360) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 368) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 376) = 0x7fc000007fc00000;
        v1->f0x180_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 400) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 408) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 416) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 424) = 0x7fc000007fc00000;
        v1->f0x1b0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 448) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 456) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 464) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 472) = 0x7fc000007fc00000;
        v1->f0x1e0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 496) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 504) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 512) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 520) = 0x7fc000007fc00000;
        v1->f0x210_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 544) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 552) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 560) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 568) = 0x7fc000007fc00000;
        v1->f0x240_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 592) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 600) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 608) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 616) = 0x7fc000007fc00000;
        v1->f0x270_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 640) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 648) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 656) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 664) = 0x7fc000007fc00000;
        v1->f0x2a0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 688) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 696) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 704) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 712) = 0x7fc000007fc00000;
        v1->f0x2d0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 736) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 744) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 752) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 760) = 0x7fc000007fc00000;
        v1->f0x300_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 784) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 792) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 800) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 808) = 0x7fc000007fc00000;
        v1->f0x330_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 832) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 840) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 848) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 856) = 0x7fc000007fc00000;
        v1->f0x360_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 880) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 888) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 896) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 904) = 0x7fc000007fc00000;
        v1->f0x390_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 928) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 936) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 944) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 952) = 0x7fc000007fc00000;
        v1->f0x3c0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 976) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 984) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 992) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1000) = 0x7fc000007fc00000;
        v1->f0x3f0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1024) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1032) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1040) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1048) = 0x7fc000007fc00000;
        v1->f0x420_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1072) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1080) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1088) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1096) = 0x7fc000007fc00000;
        v1->f0x450_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1120) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1128) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1136) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1144) = 0x7fc000007fc00000;
        v1->f0x480_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1168) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1176) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1184) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1192) = 0x7fc000007fc00000;
        v1->f0x4b0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1216) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1224) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1232) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1240) = 0x7fc000007fc00000;
        v1->f0x4e0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1264) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1272) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1280) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1288) = 0x7fc000007fc00000;
        v1->f0x510_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1312) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1320) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1328) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1336) = 0x7fc000007fc00000;
        v1->f0x540_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1360) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1368) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1376) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1384) = 0x7fc000007fc00000;
        v1->f0x570_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1408) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1416) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1424) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1432) = 0x7fc000007fc00000;
        v1->f0x5a0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1456) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1464) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1472) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1480) = 0x7fc000007fc00000;
        v1->f0x5d0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 1504) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1512) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1520) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)v1)) + 1528) = 0x7fc000007fc00000;
        v3 = this->f0x610_32;
        v1->f0x600_64 = 0;
        v1->f0x610_32 = v3;
        if (v3 != 0) {
            v4 = ((char *)((void *)this)) + 16;
            v5 = ((int64_t)v3 << 4) + ((int64_t)v3 << 5);
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                v8 = *(v256_u *)v7;
                v9 = ((char *)(v2)) + v6;
                *(v256_u *)(((char *)(v9)) + 16) = *(v256_u *)(((char *)(v7)) + 16);
                *(v256_u *)v9 = v8;
                v6 = v6 + 48;
            } while (v5 != v6);
        }
    }
    return v1;
}

void sub_14435e180(struct s_14435e180_0 *a1, void *a2, float a3, uint8_t a4)
{
    v256_t v1;
    struct s_14435e180_32 *v2;
    uint32_t v3, v4, v8, v10, v12;
    bool v5, v9, v14, v18;
    struct s_14435e180_33 *v6;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_90;
    uint8_t local_88[69];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_88 = v1;
    *(float_u *)&local_88[64] = a3;
    *(uint8_t *)&local_88[68] = a4;
    v2 = (struct s_14435e180_32 *)a1->f0x8_64;
    v3 = v2->f0x90_32;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&v2->f0x90_32, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_14435e180_33 *)a1->f0x80_64;
            if (v6 != NULL) {
                sub_14435e2e0(((struct s_1404b09f0_33 *)(v6->f0x1e0_64)), ((struct s_1401936f0_32 *)(local_88)));
            }
            sub_142131130(((struct s_14001de10_33 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(local_88)));
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v2)) + 144)));
            return;
        }
        v7 = v3;
        v8 = atomic_cas32((uint64_t)&v2->f0x90_32, v3, v3 + 256);
        v9 = v3 == v8;
        if (v3 != v8) {
            v3 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)v2->f0x98_64 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = v2->f0x98_64;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = v2->f0x98_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = v2->f0x98_64;
        do {
            local_90 = v16;
            for (; v16 <= 4294967295; v16 = local_90) {
                if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 152, 1, &local_90) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_90 != (uint64_t)v16);
    L_b17:
        v3 = v7;
    }
}

void sub_14435e2e0(struct s_140b7bb80_0 *a1, struct s_14435e2e0_1 *a2)
{
    int64_t rbx;
    v256_t v1;
    struct s_14435e2e0_34 *v2, *v35;
    int32_t v3, v4, v9, v19, v20, v21, v24, v28, v29, v30, v33;
    uint64_t v5, v12, v13, v14;
    struct s_14435e2e0_35 *v6, *v26;
    uint16_t v7;
    uint32_t v8, v27, v31, v32;
    int64_t v10, v37;
    uint128_t v11, v15, v16, v17, v18;
    bool v22, v34;
    struct s_14435e2e0_36 *v23;
    struct s_14435e2e0_37 *v25;
    struct s_14435e2e0_38 *v36;
    uint8_t v38, v39, v40;
    struct s_14435e2e0_40 *v41;
    struct s_14435e2e0_39 *v42;
    uint8_t local_1d8[256];
    uint8_t local_d8[112];

    *(ptr_u *)local_d8 = (void *)&g_1465e8900;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)&local_d8[8] = *(v256_u *)a2;
    *(v256_u *)&local_d8[40] = v1;
    *(uint64_u *)&local_d8[72] = a2->f0x40_64;
    sub_140b7bb80(a1, ((uint64_t)(local_d8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    __chkstk();
    *(ptr_u *)&local_d8[88] = local_1d8;
    sub_145464ab0(a2);
    v2 = (struct s_14435e2e0_34 *)a2->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    for (;;) {
        if (v3 < v4) {
            v5 = (int32_t)a2->f0x0_32;
            v6 = (struct s_14435e2e0_35 *)a2->f0x38_64;
            *(uint32_u *)&local_d8[100] = v4;
            rbx = v4;
            *(uint32_u *)&local_d8[108] = 0xffffffff;
            *(uint32_u *)&local_d8[104] = 0;
            *(uint64_u *)&local_d8[80] = v5 << 4;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = v3;
            do {
                if (v7 <= 15) {
                    v11 = *(uint128_t *)(((char *)((void *)v6)) + *(uint64_u *)&local_d8[80]);
                    if (v8 == 0) {
                        v12 = 0;
                    } else {
                        v12 = v8;
                        v13 = *(uint64_u *)&local_d8[88];
                        v14 = 0;
                        for (;;) {
                            v15 = *(uint128_t *)v13;
                            v16 = v_fsub32x4(v11, v15);
                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v14 = v14 + 1;
                            if (v12 == v14) goto L_b16;
                            v13 = v13 + 16;
                        }
                        v19 = *(uint32_u *)&local_d8[108];
                        *(uint32_u *)&local_d8[104] = *(uint32_u *)&local_d8[104] | (((uint32_t)1 << ((uint8_t)v14 & 0xf)) | ((uint32_t)1 << ((uint32_t)v7 & 0x1f)));
                        v20 = v6->f0x4c_32;
                        v21 = v19 <= (int32_t)(uint32_t)(v15 >> 96) ? (uint32_t)(v15 >> 96) : (uint32_t)v19;
                        *(uint32_u *)&local_d8[108] = v21;
                        v22 = v20 == v21;
                        if (v20 <= v21) {
                            v9 = v9 + (uint32_t)v22;
                        } else {
                            *(uint32_u *)&local_d8[108] = v20;
                            v9 = 0;
                        }
                    }
                L_b16:
                    *(uint128_t *)(*(uint64_u *)&local_d8[88] + (v12 << 4)) = v_shuffle32x4(v11, *(uint128_u *)(((char *)((void *)v6)) + 64), 0, 1, 2, 7);
                    v8 = v8 + 1;
                }
                v10 = v10 + 1;
                a2->f0x8_32 = v10;
                if (v10 < rbx) {
                    v23 = (struct s_14435e2e0_36 *)sub_145165400();
                    v6 = (struct s_14435e2e0_35 *)(*(uint16_u *)(((char *)((void *)v2)) + (v10 << 1) + 112) * v23->f0x14_32 + v23->f0x8_64);
                    a2->f0x38_64 = (uint64_t)v6;
                }
                v7 = (uint32_t)v7 + 1;
            } while (v10 < rbx);
            if (*(uint16_u *)&local_d8[104] != 0) {
                v24 = *(uint32_u *)&local_d8[100];
                a2->f0x8_32 = 0;
                if (v24 >= 1) {
                    v25 = (struct s_14435e2e0_37 *)sub_145165400();
                    v26 = (struct s_14435e2e0_35 *)(v2->f0x70_16 * v25->f0x14_32 + v25->f0x8_64);
                    a2->f0x38_64 = (uint64_t)v26;
                    rbx = 0;
                    v27 = 0;
                    v28 = v24;
                    for (;;) {
                        if ((*(uint32_u *)&local_d8[104] >> ((uint32_t)rbx & 0x1f)) & 1) {
                            v29 = v26->f0x4c_32;
                            v30 = *(uint32_u *)&local_d8[108];
                            v31 = v9 - (uint32_t)((v9 > 0) & (v29 >= v30));
                            if (v29 < v30 || v9 >= 1) {
                                sub_145166ee0(((void *)(a2->f0x30_64)), v27);
                                v32 = a2->f0xc_32 - 1;
                                v27 = a2->f0x8_32 - 1;
                                a2->f0xc_32 = v32;
                                a2->f0x38_64 = 0;
                                v28 = v32;
                                v26 = NULL;
                            }
                        } else {
                            v31 = v9;
                        }
                        v33 = v27 + 1;
                        a2->f0x8_32 = v33;
                        v34 = v33 >= v28;
                        if (!v34) {
                            v35 = (struct s_14435e2e0_34 *)a2->f0x30_64;
                            v36 = (struct s_14435e2e0_38 *)sub_145165400();
                            v26 = (struct s_14435e2e0_35 *)(*(uint16_u *)(((char *)((void *)v35)) + ((int64_t)v33 << 1) + 112) * v36->f0x14_32 + v36->f0x8_64);
                            a2->f0x38_64 = (uint64_t)v26;
                        }
                        if (v34) break;
                        v37 = (uint32_t)(rbx + 1);
                        if ((uint16_t)rbx == 15) {
                            rbx = v37;
                            break;
                        }
                        rbx = v37;
                        v9 = v31;
                        v27 = v33;
                    }
                    v2 = (struct s_14435e2e0_34 *)a2->f0x30_64;
                }
            }
            if (v2 == NULL) {
                return;
            }
        }
        v2 = (struct s_14435e2e0_34 *)v2->f0x20_64;
        a2->f0x30_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v38 = v2->f0x8b_8;
        a2->f0xc_32 = v38;
        if (v38 == 0) {
            v2 = (struct s_14435e2e0_34 *)v2->f0x20_64;
            if (__builtin_expect(!!((a2->f0x10_8 & 1) == 0), 0)) {
                for (;;) {
                    if (v2 == NULL) goto break_14435e688;
                    v39 = v2->f0x8b_8;
                    rbx = ((uint64_t)rbx & 0xffffffffffffff00) | v39;
                    if (v39 != 0) break;
                    v2 = (struct s_14435e2e0_34 *)v2->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v2 == NULL) goto break_14435e688;
                    v40 = v2->f0x8b_8;
                    rbx = ((uint64_t)rbx & 0xffffffffffffff00) | v40;
                    if (v40 != 0 && v2->f0x4c_8 != 1) break;
                    v2 = (struct s_14435e2e0_34 *)v2->f0x20_64;
                }
            }
            v41 = (struct s_14435e2e0_40 *)sub_145165400();
            a2->f0x38_64 = v2->f0x70_16 * v41->f0x14_32 + v41->f0x8_64;
            a2->f0xc_32 = (uint8_t)rbx;
            a2->f0x30_64 = (uint64_t)v2;
            v3 = 0;
            v4 = (uint8_t)rbx;
        } else {
            v42 = (struct s_14435e2e0_39 *)sub_145165400();
            a2->f0x38_64 = v2->f0x70_16 * v42->f0x14_32 + v42->f0x8_64;
            v3 = 0;
            v4 = v38;
        }
    }
break_14435e688:
    a2->f0x8_32 = v38;
    a2->f0x30_64 = 0;
    return;
}

struct class_1465e8900 *class_1465e8900::vf2()
{
    struct class_1465e8900 *v1;
    v256_t v2;

    v1 = (struct class_1465e8900 *)sub_1407f2880(80);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e8900_vtbl *)((void *)&g_1465e8900));
        v2 = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v2;
        v1->f0x48_64 = this->f0x48_64;
    }
    return v1;
}

void sub_14435e700(struct s_14435e700_0 *a1, void *a2, float a3, uint8_t a4)
{
    v256_t v1;
    struct s_14435e700_32 *v2;
    uint32_t v3, v4, v8, v10, v12;
    bool v5, v9, v14, v18;
    struct s_14435e700_33 *v6;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_90;
    uint8_t local_88[69];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_88 = v1;
    *(float_u *)&local_88[64] = a3;
    *(uint8_t *)&local_88[68] = a4;
    v2 = (struct s_14435e700_32 *)a1->f0x8_64;
    v3 = v2->f0x90_32;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&v2->f0x90_32, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_14435e700_33 *)a1->f0x80_64;
            if (v6 != NULL) {
                sub_140b7ba10(((struct s_1404b09f0_33 *)(v6->f0x1e0_64)), ((struct s_1401936f0_32 *)(local_88)));
            }
            sub_1420c8580(((struct s_1420c8580_0 *)(*(uint64_u *)sub_144e28f80(a1))));
            sub_142131190(((struct s_14001de10_33 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(local_88)));
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v2)) + 144)));
            return;
        }
        v7 = v3;
        v8 = atomic_cas32((uint64_t)&v2->f0x90_32, v3, v3 + 256);
        v9 = v3 == v8;
        if (v3 != v8) {
            v3 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)v2->f0x98_64 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = v2->f0x98_64;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = v2->f0x98_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = v2->f0x98_64;
        do {
            local_90 = v16;
            for (; v16 <= 4294967295; v16 = local_90) {
                if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 152, 1, &local_90) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_90 != (uint64_t)v16);
    L_b17:
        v3 = v7;
    }
}

struct class_1465e8920 *class_1465e8920::vf2()
{
    struct class_1465e8920 *v1;
    v256_t v2;

    v1 = (struct class_1465e8920 *)sub_1407f2880(80);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e8920_vtbl *)((void *)&g_1465e8920));
        v2 = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v2;
        v1->f0x48_64 = this->f0x48_64;
    }
    return v1;
}

void sub_14435e8d0(struct s_140b7bb80_0 *a1)
{
    uint64_t local_8;

    local_8 = (uint64_t)&g_1465e88c0;
    sub_140b7bb80(a1, ((uint64_t)(&local_8)), 0);
    return;
}

struct class_1465e88c0 *class_1465e88c0__vf2(void)
{
    struct class_1465e88c0 *v1;

    v1 = (struct class_1465e88c0 *)sub_1407f2880(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e88c0_vtbl *)((void *)&g_1465e88c0));
    }
    return v1;
}

void sub_14435e930(struct s_144f65b50_0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_14435e970;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f65b50(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_14435e970(uint64_t a1, void *a2)
{
    if (*(uint32_u *)(VCALL(a2, 16)(a2)   + 96) == 1) {
        VCALL(a2, 4)(a2);
    }
    return 0;
}

float sub_14435e9a0(struct s_14435e9a0_0 *a1)
{
    if (a1 == NULL) {
        return -1.0f;
    }
    return as_f32(a1->f0x224_32);
}

void sub_14435e9c0(struct s_14435e9c0_0 *a1, void *a2, void *a3, struct s_14435e9c0_3 *a4, uint8_t a5)
{
    int8_t v1, v3, v27;
    struct s_14435e9c0_32 *v2;
    void *v4;
    struct s_14435e9c0_33 *v5;
    uint32_t v6, v8, v9, v12, v15, v17, v19, v26;
    struct class_1463ce850 *v7;
    bool v10, v16, v21, v25;
    struct class_1463ce850 *v11;
    struct class_1463ce850 *v13;
    uint64_t v14;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_50[16];

    v1 = *(uint8_t *)(((char *)(a3)) + *(uint8_t *)&g_14a952378 + 192);
    if (v1 == 255) {
        *(uint32_u *)a2 = 5;
        return;
    }
    v2 = ((struct s_14002dec0_36 *)(*(ptr_u *)(((char *)(a3)) + ((uint64_t)v1 << 3) + 16)));
    if (v2 == NULL || v2->f0x80_64 == 0) {
        *(uint32_u *)a2 = 5;
        return;
    }
    v3 = a5;
    v4 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    v5 = (struct s_14435e9c0_33 *)sub_14536b340(a1->f0xc_32, ((void *)(a1->f0x10_64)), a3);
    if (v5 == NULL) {
        if (__builtin_expect(!!(v3 == 0), 1)) {
            if ((uint8_t)sub_140529ce0(a1) != 0) {
                v6 = 4;
                *(uint32_u *)a2 = v6;
                sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
            }
        }
        *(ptr_u *)&local_50[8] = a4;
        sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
        v7 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v8 = v7->f0xa0_32;
        for (;;) {
            if ((v8 & 0x10000ff) == 0) {
                v9 = atomic_cas32((uint64_t)&v7->f0xa0_32, v8, v8 | 0x1000000);
                v10 = v8 == v9;
                if (v8 != v9) {
                    v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v11->vt->vf30)(v11)   == 0), 1)) {
                    v12 = 6;
                } else {
                    v13 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v13->vt->vf31)(v13)   == 0), 1)) {
                        if (__builtin_expect(!!((uint8_t)sub_140529ca0(a1) != 0), 0)) {
                            v12 = 6;
                            *(uint32_u *)a2 = v12;
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v7)) + 160))); return;
                        }
                    }
                    v12 = (uint64_t)(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, a3, *(uint64_u *)&local_50[8])   ^ 1) * 3;
                }
                *(uint32_u *)a2 = v12;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v7)) + 160))); return;
            }
            v14 = v8;
            v15 = atomic_cas32((uint64_t)&v7->f0xa0_32, v8, v8 + 0x10000);
            v16 = v8 == v15;
            if (v8 != v15) {
                v8 = v16 ? v14 : (uint64_t)v15;
                continue;
            }
            v17 = ((uint32_t)v7->f0xb0_64 >> 7) & 0xffffff;
            if (v17 != 0) {
                v18 = v7->f0xb0_64;
                v19 = v17;
                for (;;) {
                    if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                        pause();
                        v18 = v7->f0xb0_64;
                    } else {
                        v20 = atomic_cas64((uint64_t)&v7->f0xb0_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                        v21 = v18 == v20;
                        v22 = v21 ? v18 : v20;
                        if (v18 == v22) goto L_b28;
                        v18 = v22;
                    }
                    if (v19 == 1) break;
                    v19 = v19 - 1;
                }
            }
            v23 = v7->f0xb0_64;
            do {
                *(uint64_u *)local_50 = v23;
                for (; v23 <= 4294967295; v23 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v7)) + 176, 1, local_50) != 0) goto L_b28;
                }
                v24 = atomic_cas64((uint64_t)&v7->f0xb0_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                v25 = v23 == v24;
                v23 = v25 ? v23 : v24;
            } while (*(uint64_u *)local_50 != (uint64_t)v23);
        L_b28:
            v8 = v14;
        }
    }
    v26 = v5->f0x8_32;
    if (((uint8_t)v26 & 4) != 0) {
        v6 = 2;
    } else {
        v5->f0x8_32 = v26 & 0xffffffe9;
        v27 = a4->f0x1c_8;
        if ((uint8_t)((v26 & 0x20) >> 5) == v27) {
            v6 = 1;
        } else {
            v5->f0x8_32 = (v26 & 0xffffff89) + (uint64_t)((uint32_t)v27 << 5) + 64;
            v6 = 1;
        }
    }
    *(uint32_u *)a2 = v6;
    sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
}

int8_t sub_14435ec20(struct s_14435ec20_0 *a1)
{
    uint64_t r12;
    struct s_14435ec20_32 *v1, *v7;
    uint128_t v2;
    uint64_t v3, v8, v9;
    struct s_14435ec20_33 *v4;
    struct s_1452b2460_0 *v5;
    uint8_t v6;
    uint8_t local_88[24];

    v1 = (struct s_14435ec20_32 *)a1->f0x48_64;
    v2 = a1->f0x40_32;
    v3 = a1->f0x28_64;
    v4 = (struct s_14435ec20_33 *)a1->f0x30_64;
    v5 = (struct s_1452b2460_0 *)a1->f0x38_64;
    v6 = v1->f0xc_8;
    v7 = v6 != 0 ? v1 : NULL;
    if (v6 == 1) {
        QueryPerformanceCounter(local_88);
        r12 = *(uint64_u *)local_88;
    }
    sub_144e3f530(((struct s_140034e90_1 *)(local_88)), ((struct s_140075a70_38 *)(class_146354540__vf1((struct class_146354540 *)v4))), v3);
    *(uint64_u *)&local_88[16] = *(uint64_u *)(v4->f0x98_64 + 168);
    sub_1452b2460(v5, ((struct s_1452b2690_1 *)(v4)), ((struct s_140034e90_1 *)(local_88)), v2);
    sub_144e3f340(((struct s_140034e90_1 *)(local_88)));
    if (v7 != NULL) {
        QueryPerformanceCounter(local_88);
        v8 = *(uint64_u *)local_88 - r12;
        v9 = atomic_add64((uint64_t)v7, v8);
    }
    return 1;
}

int32_t sub_14435ecf0(struct s_14435ecf0_0 *a1, struct s_14435ecf0_1 *a2)
{
    uint32_t v1;
    struct s_1420c9410_0 *v2;

    if (__builtin_expect(!!(*(uint32_u *)(VCALL(a2, 16)(a2)   + 96) != 9), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1420c9410_0 *)a2->f0xf58_64;
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v2 != NULL) {
            sub_1420c9410(v2, ((struct s_1420c9410_1 *)(a1->f0x8_64)));
        }
    }
    return v1;
}

int32_t sub_14435ed40(void *a1, struct s_14435ed40_1 *a2)
{
    struct s_14435ed40_32 *v1;
    void *v2;

    v1 = (struct s_14435ed40_32 *)a2->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)a1;
    do {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 1 && v1->f0x48_16 == 0) {
            *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)(((char *)((void *)v1)) + 48));
        }
        v1 = (struct s_14435ed40_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    return 0;
}

int8_t sub_14435ed90(struct s_14435ed90_0 *a1, struct s_14435ed90_1 *a2)
{
    uint32_t v1, v4, v6, v9, v12;
    int32_t v2;
    uint64_t v3, v10;
    struct s_140552250_0 *v5;
    void *v7, *v8, *v11;

    if (a2->f0x13_8 < 2) {
        return 0;
    }
    v1 = a1->f0xb538_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = v2;
        if (*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 0xb120) == (uint64_t)a2) break;
        v4 = v2 + 1;
        if (v1 == v4) {
            return 0;
        }
        v2 = v4;
    }
    sub_140552230(a1);
    v5 = (struct s_140552250_0 *)sub_140552310(a1);
    v6 = a1->f0xb540_32;
    v7 = ((char *)((void *)a1)) + (uint64_t)*(uint16_u *)(((char *)((void *)a1)) + (v3 << 1) + 0xb020) * 280;
    v8 = ((char *)(v7)) + 9512;
    v9 = *(uint32_u *)v8;
    v10 = v6 + a1->f0xb520_64;
    if (__builtin_expect(!!(v9 + v6 > 0x15400), 0)) {
        sub_140552250(v5, v10, 0);
    } else {
        v11 = ((char *)(v7)) + 9248;
        sub_140552250(v5, v10, v9);
        sub_14435bf80(v5, ((struct s_14435bf80_1 *)(v11)));
        v12 = *(uint32_u *)v8;
        a1->f0xb540_32 = a1->f0xb540_32 + v12;
    }
    return 1;
}
