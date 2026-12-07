#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "__w/1/s/Source/Services/Achievements/achievement_service_internal.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403dba20.h"
#include "americas/src/sub_story/game/stats/stats_140467d60.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/network/network_141791850.h"
#include "americas/src/sub_story/game/script/script_141791870.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_14195f870.h"
#include "americas/src/sub_story/game/stats/stats_141a93200.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/network/network_141a96320.h"
#include "americas/src/sub_story/game/network/network_141b827b0.h"
#include "americas/src/sub_story/game/stats/stats_141be6400.h"
#include "americas/src/sub_story/game/stats/stats_141be6540.h"
#include "americas/src/sub_story/game/stats/stats_141cbe2a0.h"
#include "americas/src/sub_story/game/system/system_141d68640.h"
#include "americas/src/sub_story/game/peds/peds_141d8bb60.h"
#include "americas/src/sub_story/game/scene/scene_141da8400.h"
#include "americas/src/sub_story/game/renderer/renderer_141e39e80.h"
#include "americas/src/sub_story/game/network/network_1420b6380.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/peds/peds_143a5e0c0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bac70.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1457edf00.h"
#include "americas/src/sub_story/game/audio/audio_1458209c0.h"
#include "americas/src/sub_story/game/network/network_14587c970.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7840.h"
#include "americas/src/sub_story/game/network/network_1458ea0f0.h"
#include "americas/src/sub_story/game/network/network_1459941f0.h"
#include "americas/src/sub_story/game/physics/physics_145a030d0.h"
#include "americas/src/sub_story/game/system/system_145b50db0.h"
#include "americas/src/sub_story/game/system/system_145b51280.h"
#include "americas/src/sub_story/game/peds/peds_145b72d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf7170.h"
#include "americas/src/sub_story/game/vfx/vfx_145c413c0.h"
#include "americas/src/sub_story/game/network/network_145df04d0.h"
#include "americas/src/sub_story/game/network/network_145df26f0.h"
#include "americas/src/sub_story/game/network/network_145f05200.h"
#include "americas/src/sub_story/game/network/network_145f05230.h"
#include "americas/src/sub_story/game/network/network_145f05740.h"

void sub_1441f2a70(uint32_t a1)
{
    struct s_141897a70_0 *v1;
    uint64_t local_18;

    sub_145b72d50(&local_18, a1);
    v1 = (struct s_141897a70_0 *)local_18;
    sub_1441d44c0(((struct class_14654bc50 *)(v1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    sub_141897a40(v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
    sub_141897a40(0); return;
}

int32_t sub_1441f2ac0(void)
{
    struct s_1441f2ac0_32 *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    uint8_t local_48[24];
    uint8_t local_30[24];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    v1 = ((struct s_1441f2ac0_32 *)(*(ptr_u *)&g_149a46d30));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        for (;;) {
            v3 = (struct s_1441f2ac0_32 *)v1->f0x10_64;
            if (v3 != NULL) {
                v1 = v3;
            } else {
                break;
            }
        }
        *(ptr_u *)&local_48[16] = (void *)&g_149a46d30;
        *(uint32_u *)local_48 = v1->f0x20_32;
        *(ptr_u *)&local_48[8] = v1;
        do {
            v4 = sub_1455bac70((uint8_t)v1->f0x11c_16, 128);
            v2 = v4;
            if ((uint8_t)v4 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
                return v2;
            }
            sub_145f05740(((struct s_145f05740_0 *)(local_48)), ((struct s_140c8f740_41 *)(local_30)));
            v1 = ((struct s_1441f2ac0_32 *)(*(ptr_u *)&local_48[8]));
        } while (v1 != NULL);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
    return v2;
}

struct class_1465b5740 *class_1465b5740::deleting_dtor(uint32_t a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int32_t sub_1441f2b80(uint64_t a1, uint32_t a2)
{
    struct s_1457d1ec0_0 *v1, *v6, *v10;
    int64_t v2, v7, v11;
    uint64_t v3, v4, v8, v9, v12, v13, v18, v21, v22, v27, v30, v31;
    uint32_t v5, v15, v16, v20, v24, v25, v29, v33, v34, v36, v37, v39, v40;
    struct class_14633d7c0 *v14;
    int32_t v17, v26;
    void *v19, *v28;
    struct class_14633d7c0 *v23;
    struct class_14633d7c0 *v32;
    struct class_14633d7c0 *v35;
    struct class_14633d7c0 *v38;
    uint8_t local_260[16];
    uint8_t local_240[16];
    uint8_t local_220[16];
    uint8_t local_200[288];
    uint8_t local_e0[176];

    sub_145a030d0();
    sub_140467f00(local_240);
    if (__builtin_expect(!!((uint8_t)sub_141a93200(((struct s_140468000_0 *)(local_240)), ((void *)(a1)), a2) == 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 968, 0x739b2fe7, 8, a1);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v2 = 1;
        v3 = 968;
        v4 = 0xb53f33f1;
        sub_1457d1ec0(v1, v2, v3, v4);
        sub_145a030d0();
        v5 = 0;
    } else if ((uint8_t)sub_141cbe2a0(((struct s_140468000_0 *)(local_240)), ((void *)("version")), &g_149a54f40) == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 969, 0xe987d875, 0);
        v6 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v7 = 1;
        v8 = 969;
        v9 = 0x54757f5b;
        sub_1457d1ec0(v6, v7, v8, v9);
        sub_145a030d0();
        v5 = 0;
    } else if (*(uint32_u *)&g_149a54f40 == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 970, 0x97ebd115, 0);
        v10 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v11 = 1;
        v12 = 970;
        v13 = 0x43fdefc9;
        sub_1457d1ec0(v10, v11, v12, v13);
        sub_145a030d0();
        v5 = 0;
    } else {
        sub_140467f00(local_220);
        if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_240)), ((void *)("callsites")), ((struct s_140467df0_2 *)(local_220))) != 0), 0)) {
            if ((uint8_t)sub_1441f3130(((struct s_140468000_0 *)(local_220))) == 0) {
                v14 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_220[8]));
                if (v14 == NULL) {
                    sub_145a030d0();
                    v5 = 0;
                    goto L_b44;
                }
                v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
                if (v15 != 1) {
                    sub_145a030d0();
                    v5 = 0;
                    goto L_b44;
                }
                v14->vt->vf1(v14);
                v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                if (v16 != 1) {
                    sub_145a030d0();
                    v5 = 0;
                    goto L_b44;
                }
                v14->vt->vf2(v14);
                sub_145a030d0();
                v5 = 0;
                goto L_b44;
            }
        }
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_240)), ((void *)("callsitelimits")), ((struct s_140467df0_2 *)(local_220))) != 0) {
            sub_1441f3390(((struct s_1441f3390_0 *)(local_220)));
        }
        sub_140467f00(local_260);
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_240)), ((void *)("ratelimits")), ((struct s_140467df0_2 *)(local_260))) != 0) {
            if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_260)), ((struct s_140468000_0 *)(local_260))) != 0) {
                do {
                    if (*(uint32_u *)&g_149a531a0 == 60) {
                        sub_1402675a0(((uint64_t)(&g_146cb48d0)), 1, __noarg, 992, 0xdf6d5d83, 0);
                        break;
                    }
                    sub_141a96310(local_200);
                    *(uint64_u *)&local_200[280] = 4;
                    if ((uint8_t)sub_1441f3700(((uint64_t)(local_260)), ((struct s_1441f3700_1 *)(local_200))) == 0) continue;
                    if ((uint8_t)sub_1441f3b00(((struct s_1441f3700_1 *)(local_200))) == 0) continue;
                    v17 = *(uint32_u *)&g_149a531a0;
                    *(uint32_u *)&g_149a531a0 = v17 + 1;
                    v18 = (int64_t)v17 * 464;
                    v19 = ((char *)((void *)g_149a4c4e0)) + v18;
                    memcpy(v19, local_200, 280);
                    if ((void *)v19 == local_200) continue;
                    v20 = *(uint32_u *)&local_200[284];
                    v21 = v18 + (uint64_t)g_149a4c5fc;
                    *(uint32_u *)v21 = 0;
                    if (v20 == 0) continue;
                    v22 = v18 + (uint64_t)g_149a4c5f8;
                    if (*(uint32_u *)v22 < v20) {
                        *(uint32_u *)v22 = v20;
                    }
                    memcpy(((char *)((void *)&g_149a4c600)) + v18, local_e0, (uint64_t)v20 * 44);
                    *(uint32_u *)v21 = v20;
                } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_260)), ((struct s_140468000_0 *)(local_260))) != 0);
            }
        }
        v23 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_260[8]));
        if (v23 != NULL) {
            v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
            if (v24 == 1) {
                v23->vt->vf1(v23);
                v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                if (v25 == 1) {
                    v23->vt->vf2(v23);
                }
            }
        }
        sub_140467f00(local_260);
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_240)), ((void *)("paramlimits")), ((struct s_140467df0_2 *)(local_260))) != 0) {
            if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_260)), ((struct s_140468000_0 *)(local_260))) != 0) {
                do {
                    if (*(uint32_u *)&g_149a54be4 == 20) {
                        sub_1402675a0(((uint64_t)(&g_146cb48d0)), 1, __noarg, 1014, 0xfea7804a, 0);
                        break;
                    }
                    sub_141a96310(local_200);
                    *(uint64_u *)&local_200[280] = 4;
                    if ((uint8_t)sub_1441f3b20(((uint64_t)(local_260)), ((struct s_1441f3700_1 *)(local_200))) == 0) continue;
                    if ((uint8_t)sub_1441f3b00(((struct s_1441f3700_1 *)(local_200))) == 0) continue;
                    v26 = *(uint32_u *)&g_149a54be4;
                    *(uint32_u *)&g_149a54be4 = v26 + 1;
                    v27 = (int64_t)v26 * 336;
                    v28 = ((char *)((void *)&g_149a531a4)) + v27;
                    memcpy(v28, local_200, 280);
                    if ((void *)v28 == local_200) continue;
                    v29 = *(uint32_u *)&local_200[284];
                    v30 = v27 + (uint64_t)g_149a532c0;
                    *(uint32_u *)v30 = 0;
                    if (v29 == 0) continue;
                    v31 = v27 + (uint64_t)g_149a532bc;
                    if (__builtin_expect(!!(*(uint32_u *)v31 < v29), 0)) {
                        *(uint32_u *)v31 = v29;
                    }
                    memcpy(((char *)((void *)&g_149a532c4)) + v27, local_e0, ((uint64_t)v29 << 2) + ((uint64_t)v29 << 3));
                    *(uint32_u *)v30 = v29;
                } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_260)), ((struct s_140468000_0 *)(local_260))) != 0);
            }
        }
        v32 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_260[8]));
        if (v32 != NULL) {
            v33 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
            if (v33 == 1) {
                v32->vt->vf1(v32);
                v34 = atomic_add32((uint64_t)&v32->f0xc_32, 0xffffffff);
                if (v34 == 1) {
                    v32->vt->vf2(v32);
                }
            }
        }
        v35 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_220[8]));
        if (v35 != NULL) {
            v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
            if (v36 == 1) {
                v35->vt->vf1(v35);
                v37 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
                if (v37 == 1) {
                    v35->vt->vf2(v35);
                }
            }
        }
        v5 = ((uint64_t)v35 & 0xffffffffffffff00) | 1;
    }
L_b44:
    v38 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_240[8]));
    if (v38 != NULL) {
        v39 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
        if (v39 == 1) {
            v38->vt->vf1(v38);
            v40 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
            if (v40 == 1) {
                v38->vt->vf2(v38);
            }
        }
    }
    return v5;
}

void sub_1441f30a0(struct class_1465b5740 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x4c_32;
    if (v1 >= *(uint32_u *)&g_149a612b0) {
        a1->f0x40_64 = 0;
        a1->f0x4c_32 = 0;
    } else {
        if (a1->f0x40_32 != 0) {
            v2 = a1->f0x44_32;
            if (v2 <= 2) {
                a1->f0x44_32 = v2 + 1;
            }
            a1->f0x4c_32 = v1 + 1;
        }
        if (__builtin_expect(!!(a1->f0x50_8 == 0), 0)) {
            sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 653, 0x2ffaf003, 0);
        } else {
            a1->f0x40_32 = (uint32_t)sub_1420b6380();
            v3 = a1->f0x4c_32;
            a1->f0x4c_32 = v3 + (v3 == 0);
        }
    }
    return;
}

int32_t sub_1441f3130(struct s_140468000_0 *a1)
{
    int64_t v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v7, v8;
    struct class_14633d7c0 *v6;
    uint32_t local_b4;
    uint8_t local_b0[17];
    uint8_t local_98[16];
    uint8_t local_78[64];

    sub_145a03370();
    sub_140467f00(local_98);
    if ((uint8_t)sub_140467df0(a1, ((void *)("allowlist")), ((struct s_140467df0_2 *)(local_98))) != 0) {
        if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_98)), ((struct s_140468000_0 *)(local_98))) != 0) {
            for (;;) {
                if (*(uint32_u *)&g_149a54c54 == *(uint32_u *)&g_149a54c50 * 1392 / 100) break;
                local_b4 = 0;
                if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_98)), ((void *)("id")), local_78, 64) == 0) {
                    sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 1214, 0xf1b273ca, 0);
                    v1 = 1;
                    v2 = 1214;
                    v3 = 0xdf9e6732;
                } else if ((uint8_t)sub_145df04d0(local_78, &local_b4) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1215, 0x4c2f2ace, 8, local_78);
                    v1 = 1;
                    v2 = 1215;
                    v3 = 0x159e430f;
                } else {
                    if (__builtin_expect(!!(local_b4 != 0), 0)) {
                        sub_1459941f0(((struct s_1402ab5e0_0 *)(local_b0)), &local_b4);
                        if (*(uint8_t *)&local_b0[16] != 1) goto continue_b11;
                        v4 = *(uint32_u *)&local_b0[12];
                        *(uint32_u *)((uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v4 & 0xf) << 2) + 16) = local_b4;
                        goto continue_b11;
                    }
                    sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 1216, 0x91f42095, 0);
                    v1 = 1;
                    v2 = 1216;
                    v3 = 0x4cc99dee;
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), v1, v2, v3);
            continue_b11:
                if ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_98)), ((struct s_140468000_0 *)(local_98))) == 0) goto L_b16;
            }
            sub_1402675a0(((uint64_t)(&g_146cb48d0)), 1, __noarg, 1206, 0x266c210d, 0);
        }
    }
L_b16:
    v5 = sub_145c413c0(a1, &g_149a54bf0, &g_149a54c1c);
    v6 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_98[8]));
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            v6->vt->vf1(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            v5 = (uint32_t)v5;
            if (v8 == 1) {
                v6->vt->vf2(v6);
            }
        }
    }
    return v5;
}

void sub_1441f3390(struct s_1441f3390_0 *a1)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v12, v16, v28, v29;
    int64_t v3, v6, v9, v21, v24;
    uint64_t v4, v5, v7, v8, v10, v11, v14, v15, v17, v20, v22, v23, v25, v26;
    void *v13;
    v256_t v18, v19;
    struct class_14633d7c0 *v27;
    uint8_t local_19c[28];
    uint8_t local_180[17];
    uint8_t local_168[32];
    uint8_t local_140[42];
    uint8_t local_114[42];
    uint8_t local_e8[64];
    uint8_t local_9c[92];

    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    v1 = (struct class_14633d7c0 *)a1->f0x8_64;
    *(uint128_t *)local_168 = *(uint128_u *)a1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    *(uint128_t *)&local_168[16] = *(uint128_u *)(((char *)((void *)a1)) + 16);
    if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_168)), ((struct s_140468000_0 *)(local_168))) != 0) {
        do {
            sub_1458209c0(((struct s_140974f70_0 *)(local_114)));
            sub_1458209c0(((struct s_140974f70_0 *)(local_140)));
            *(uint32_u *)local_19c = 0;
            if (__builtin_expect(!!((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_168)), ((void *)("id")), local_e8, 64) == 0), 1)) {
                sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 1249, 0x2152015c, 0);
                v3 = 1;
                v4 = 1249;
                v5 = 0xdf9e6732;
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), v3, v4, v5);
            } else if ((uint8_t)sub_145df04d0(local_e8, local_19c) == 0) {
                v6 = 5;
                v7 = 1250;
                v8 = 0x2028ac93;
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), v6, v7, v8);
            } else if (*(uint32_u *)local_19c != 0) {
                if (*(uint32_u *)&g_149a54f54 != *(uint32_u *)&g_149a54f50 * 1392 / 100) {
                    if ((uint8_t)sub_145c413c0(((struct s_140468000_0 *)(local_168)), local_114, local_140) == 0) continue;
                    if ((uint8_t)sub_1441d7340(*(uint32_u *)&local_114[36], *(uint16_u *)&local_114[40]) == 0) {
                        if ((uint8_t)sub_1441d7340(*(uint32_u *)&local_140[36], *(uint16_u *)&local_140[40]) == 0) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1255, 0x346edee6, 8, local_e8);
                            v9 = 1;
                            v10 = 1255;
                            v11 = 0x51fa906;
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), v9, v10, v11);
                            continue;
                        }
                    }
                    sub_145f05230(((struct s_145f05230_0 *)(local_9c)), *(uint32_u *)local_19c, ((struct s_145f05230_2 *)(local_114)), ((struct s_145f05230_3 *)(local_140)));
                    sub_1441d7350(((struct s_1402ab5e0_0 *)(local_180)), local_19c);
                    v12 = *(uint32_u *)&local_180[12];
                    v13 = *(ptr_u *)local_180;
                    v14 = v12 >> 4;
                    v15 = (uint64_t)(v12 & 0xf) * 3;
                    if (*(uint8_t *)&local_180[16] == 1) {
                        v16 = *(uint32_u *)local_19c;
                        *(ptr_u *)&local_19c[20] = v13;
                        *(uint64_u *)&local_19c[12] = v15;
                        *(uint64_u *)&local_19c[4] = v14;
                        v17 = ((uint32_t)v15 << 5) + (v14 * 1552 + (uint64_t)v13);
                        *(uint32_u *)(v17 + 16) = v16;
                        sub_1457edf00(((struct s_1457edf00_0 *)(v17 + 20)));
                        v14 = *(uint64_u *)&local_19c[4];
                        v15 = *(uint64_u *)&local_19c[12];
                        v13 = *(ptr_u *)&local_19c[20];
                    }
                    v18 = *(v256_u *)local_9c;
                    v19 = *(v256_u *)&local_9c[32];
                    v20 = ((uint32_t)v15 << 5) + ((uint64_t)v13 + v14 * 1552);
                    *(v256_u *)(v20 + 80) = *(v256_u *)&local_9c[60];
                    *(v256_u *)(v20 + 52) = v19;
                    *(v256_u *)(v20 + 20) = v18;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1252, 0x68b2acfb, 8, local_e8);
                    v21 = 1;
                    v22 = 1252;
                    v23 = 0x1af8804f;
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), v21, v22, v23);
                }
            } else {
                sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 1251, 0x91f42095, 0);
                v24 = 1;
                v25 = 1251;
                v26 = 0x4cc99dee;
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), v24, v25, v26);
            }
        } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_168)), ((struct s_140468000_0 *)(local_168))) != 0);
    }
    v27 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_168[8]));
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
        if (v28 == 1) {
            v27->vt->vf1(v27);
            v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
            if (v29 == 1) {
                v27->vt->vf2(v27);
            }
        }
    }
    return;
}

int32_t sub_1441f3700(uint64_t a1, struct s_1441f3700_1 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2, v8, v14, v22;
    uint64_t v3, v4, v5, v6, v9, v10, v15, v16, v20, v23, v24;
    struct s_1457d1ec0_0 *v7, *v13, *v21;
    uint32_t v11, v17, v26, v27;
    void *v12, *v19;
    v256_t v18;
    struct class_14633d7c0 *v25;
    uint8_t local_278[16];
    uint8_t local_254[44];
    uint8_t local_228;

    if (__builtin_expect(!!((uint8_t)sub_140467d60(((struct s_140468000_0 *)(a1)), ((void *)("name")), &local_228, 512) == 0 || local_228 == 0), 0)) {
        sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 1044, 0xc68c1640, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v2 = 1;
        v3 = 1044;
        v4 = 0x8e09e4b;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_228,   &v5);
        a2->f0x84_32 = v5;
        if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(a1)), ((void *)("callsite")), &local_228, 512) != 0) {
            if ((uint8_t)sub_145df04d0(&local_228, ((char *)((void *)a2)) + 128) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1048, 0x9eea2d34, 56, &local_228, a2->f0x84_32);
                v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                v2 = 1;
                v3 = 1048;
                v4 = 0x85062b89;
                sub_1457d1ec0(v1, v2, v3, v4);
                return 0;
            }
        }
        v6 = sub_140467d60(((struct s_140468000_0 *)(a1)), ((void *)("match")), a2, 128);
        if (__builtin_expect(!!(((a2->f0x0_8 == 0) | ((uint8_t)v6 ^ 1)) != 1 || a2->f0x80_32 != 0), 0)) {
            if ((uint8_t)sub_145df3130(((struct s_140468000_0 *)(a1)), ((char *)((void *)a2)) + 276) != 0) {
                sub_140467f00(local_278);
                if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(a1)), ((void *)("intervals")), ((struct s_140467df0_2 *)(local_278))) == 0) {
                    v7 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                    v8 = 1;
                    v9 = 1057;
                    v10 = 0xbb4d6043;
                    sub_1457d1ec0(v7, v8, v9, v10);
                    v11 = 0;
                } else {
                    if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_278)), ((struct s_140468000_0 *)(local_278))) != 0) {
                        v12 = ((char *)((void *)a2)) + 288;
                        do {
                            if (a2->f0x11c_32 == a2->f0x118_32) {
                                sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 1063, 0x76c0cfbd, 0);
                                v13 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                                v14 = 1;
                                v15 = 1063;
                                v16 = 0xd17dd6f0;
                                sub_1457d1ec0(v13, v14, v15, v16);
                                v11 = 0;
                                goto L_b18;
                            }
                            sub_1458209c0(((struct s_140974f70_0 *)(local_254)));
                            if (__builtin_expect(!!((uint8_t)sub_141e39e80(((struct s_140468000_0 *)(local_278)), local_254) == 0), 1)) {
                                v11 = 0;
                                goto L_b18;
                            }
                            v17 = a2->f0x11c_32;
                            a2->f0x11c_32 = v17 + 1;
                            v18 = *(v256_u *)local_254;
                            v19 = ((char *)(v12)) + (uint64_t)v17 * 44;
                            *(v256_u *)(((char *)(v19)) + 12) = *(v256_u *)&local_254[12];
                            *(v256_u *)v19 = v18;
                        } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_278)), ((struct s_140468000_0 *)(local_278))) != 0);
                        a1 = (uint64_t)local_254;
                    }
                    v20 = a2->f0x11c_32;
                    sub_1441f41c0(((struct s_1441f41c0_0 *)(((char *)((void *)a2)) + 288)), ((struct s_1441f41c0_0 *)(((char *)((void *)a2)) + v20 * 44 + 288)), v20);
                    if ((uint8_t)sub_1441f3b00(a2) == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1073, 0x66047c88, 3, a2->f0x84_32);
                        v21 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                        v22 = 1;
                        v23 = 1073;
                        v24 = 0x3a59d18e;
                        sub_1457d1ec0(v21, v22, v23, v24);
                        v11 = 0;
                    } else {
                        v11 = (a1 & 0xffffffffffffff00) | 1;
                    }
                }
            L_b18:
                v25 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_278[8]));
                if (v25 == NULL) {
                    return v11;
                }
                v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
                if (v26 != 1) {
                    return v11;
                }
                v25->vt->vf1(v25);
                v27 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
                if (v27 != 1) {
                    return v11;
                }
                v25->vt->vf2(v25);
                return v11;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1054, 0xd90f62ae, 3, a2->f0x84_32);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
            v2 = 1;
            v3 = 1054;
            v4 = 0x1e36d939;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1052, 0x29cf59aa, 3, a2->f0x84_32);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
            v2 = 1;
            v3 = 1052;
            v4 = 0x98999c8f;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int8_t sub_1441f3b00(struct s_1441f3b00_0 *a1)
{
    uint64_t v1;

    v1 = sub_1441f3ee0(a1);
    return (uint8_t)v1 & (a1->f0x11c_32 != 0);
}

int32_t sub_1441f3b20(uint64_t a1, struct s_1441f3b20_1 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2, v8;
    uint64_t v3, v4, v5, v6, v9, v10;
    struct s_1457d1ec0_0 *v7;
    void *v11, *v13;
    uint32_t v12, v14, v16, v17;
    struct class_14633d7c0 *v15;
    uint8_t local_254[12];
    uint8_t local_248[16];
    uint8_t local_228;

    if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(a1)), ((void *)("name")), &local_228, 512) == 0 || local_228 == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 1088, 0xc68c1640, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v2 = 1;
        v3 = 1088;
        v4 = 0x8e09e4b;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_228,   &v5);
        a2->f0x84_32 = v5;
        if (__builtin_expect(!!((uint8_t)sub_140467d60(((struct s_140468000_0 *)(a1)), ((void *)("callsite")), &local_228, 512) != 0), 0)) {
            if ((uint8_t)sub_145df04d0(&local_228, ((char *)((void *)a2)) + 128) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1092, 0x9eea2d34, 56, &local_228, a2->f0x84_32);
                v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                v2 = 1;
                v3 = 1092;
                v4 = 0x85062b89;
                sub_1457d1ec0(v1, v2, v3, v4);
                return 0;
            }
        }
        v6 = sub_140467d60(((struct s_140468000_0 *)(a1)), ((void *)("match")), a2, 128);
        if (__builtin_expect(!!(((a2->f0x0_8 == 0) | ((uint8_t)v6 ^ 1)) != 1 || a2->f0x80_32 != 0), 0)) {
            if ((uint8_t)sub_145df3130(((struct s_140468000_0 *)(a1)), ((char *)((void *)a2)) + 276) != 0) {
                sub_140467f00(local_248);
                if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(a1)), ((void *)("params")), ((struct s_140467df0_2 *)(local_248))) == 0), 0)) {
                    v7 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                    v8 = 1;
                    v9 = 1101;
                    v10 = 0xb4f59cbc;
                } else {
                    if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_248)), ((struct s_140468000_0 *)(local_248))) != 0) {
                        v11 = ((char *)((void *)a2)) + 288;
                        do {
                            if (a2->f0x11c_32 == a2->f0x118_32) {
                                sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 1107, 0xa64b02cf, 0);
                                v7 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                                v8 = 1;
                                v9 = 1107;
                                v10 = 0xd17dd6f0;
                                goto L_b23;
                            }
                            sub_140acd510(((struct s_140004550_1 *)(local_254)));
                            if ((uint8_t)sub_1441f3f00(((struct s_140468000_0 *)(local_248)), ((struct s_14001b020_1 *)(local_254))) == 0) goto L_b24;
                            v12 = a2->f0x11c_32;
                            a2->f0x11c_32 = v12 + 1;
                            v13 = ((char *)(v11)) + (uint64_t)v12 * 12;
                            *(uint32_u *)(((char *)(v13)) + 8) = *(uint32_u *)&local_254[8];
                            *(uint64_u *)v13 = *(uint64_u *)local_254;
                        } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_248)), ((struct s_140468000_0 *)(local_248))) != 0);
                        a1 = (uint64_t)local_254;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1441f3b00(a2) != 0), 0)) {
                        v14 = (a1 & 0xffffffffffffff00) | 1;
                        goto L_b25;
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1116, 0x66047c88, 3, a2->f0x84_32);
                    v7 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                    v8 = 1;
                    v9 = 1116;
                    v10 = 0x3a59d18e;
                }
            L_b23:
                sub_1457d1ec0(v7, v8, v9, v10);
            L_b24:
                v14 = 0;
            L_b25:
                v15 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_248[8]));
                if (v15 == NULL) {
                    return v14;
                }
                v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
                if (v16 != 1) {
                    return v14;
                }
                v15->vt->vf1(v15);
                v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                if (v17 != 1) {
                    return v14;
                }
                v15->vt->vf2(v15);
                return v14;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1098, 0xd90f62ae, 3, a2->f0x84_32);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
            v2 = 1;
            v3 = 1098;
            v4 = 0x1e36d939;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1096, 0x29cf59aa, 3, a2->f0x84_32);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
            v2 = 1;
            v3 = 1096;
            v4 = 0x98999c8f;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int8_t sub_1441f3ee0(struct s_1441f3ee0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x0_8 != 0 || a1->f0x80_32 != 0), 0)) {
        return a1->f0x84_32 != 0;
    }
    return 0;
}

int32_t sub_1441f3f00(struct s_140468000_0 *a1, struct s_1441f3f00_1 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v7;
    uint32_t v6, v8;
    uint8_t local_b9;
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint8_t local_a8;

    if (__builtin_expect(!!((uint8_t)sub_140467d60(a1, ((void *)("name")), &local_a8, 128) == 0), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1172, 0x9691d0ca, 8, &g_14678d1bb);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v2 = 1;
        v3 = 1172;
        v4 = 0x9cde696;
    } else if (local_a8 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_a8,   &v5);
        local_b8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_141cbe2a0(a1, ((void *)("limit")), &local_b8) == 0), 1)) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1177, 0xa9d808bb, 8, &g_14678d1bb);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
            v2 = 1;
            v3 = 1177;
            v4 = 0x1cd2a8c8;
        } else {
            v6 = local_b8;
            if (v6 != 0) {
                if (v6 <= 7999) {
                    local_b9 = 0;
                    v7 = sub_145df3130(a1, &local_b9);
                    v8 = v7;
                    if ((uint8_t)v7 == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1182, 0x4e61cc38, 8, &g_14678d1bb);
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), 1, 1182, 0x6b53e9e8);
                        return v8;
                    }
                    sub_1441f41b0(((struct s_1400601e0_33 *)(local_b4)), (uint32_t)v5, v6, local_b9);
                    a2->f0x0_64 = *(uint64_u *)local_b4;
                    a2->f0x8_32 = *(uint32_u *)&local_b4[8];
                    return v8;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1179, 0xe6440114, 56, &g_14678d1bb, v6);
                v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                v2 = 1;
                v3 = 1179;
                v4 = 0x4b5e57e9;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1178, 0x67d7c440, 8, &g_14678d1bb);
                v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                v2 = 1;
                v3 = 1178;
                v4 = 0xef175723;
            }
        }
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1173, 0x48560698, 8, &g_14678d1bb);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v2 = 1;
        v3 = 1173;
        v4 = 0x47adc83d;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

struct s_1441f41b0_0 *sub_1441f41b0(struct s_1441f41b0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_8 = a4;
    return a1;
}

uint64_t sub_1441f41c0(struct s_1441f41c0_0 *a1, struct s_1441f41c0_0 *a2, uint64_t a3)
{
    struct s_1441f41c0_32 *r14;
    struct s_1441f41c0_0 *v1, *v2, *v6, *v27, *v116, *v121, *v132, *v137, *v155, *v173, *v201, *v229,
        *v235, *v236, *v237;
    void *v3, *v12, *v14, *v17, *v19, *v23, *v33, *v35, *v39, *v41, *v45, *v51, *v52, *v53, *v56, *v58,
        *v62, *v64, *v68, *v70, *v71, *v73, *v76, *v77, *v78, *v81, *v83, *v86, *v88, *v92, *v99, *v101,
        *v104, *v106, *v110, *v126, *v128, *v130, *v139, *v141, *v143, *v145, *v147, *v150, *v153, *v157,
        *v159, *v162, *v163, *v164, *v166, *v169, *v171, *v181, *v189, *v190, *v191, *v193, *v196, *v198,
        *v200, *v214, *v215, *v216, *v218, *v220, *v222, *v225, *v227, *v228;
    uint64_t v4, v5, v25, v26, v37, v50, v60, v174, v175, v177, v178, v180, v187, v188, v207, v212, v223,
        v234;
    uint32_t v7, v10, v28, v31, v47, v54, v72, v79, v94, v97, v112, v114, v117, v119, v122, v124, v133,
        v135, v183, v219, v231;
    uint8_t v8, v9, v29, v30, v48, v49, v74, v75, v95, v96, v113, v115, v118, v120, v123, v125, v134,
        v136, v182, v199, v202, v205, v230, v233;
    v256_t v11, v13, v15, v16, v18, v20, v21, v22, v24, v32, v34, v36, v38, v40, v42, v43, v44, v46, v55,
        v57, v59, v61, v63, v65, v66, v67, v69, v80, v82, v84, v85, v87, v89, v90, v91, v93, v98, v100,
        v102, v103, v105, v107, v108, v109, v111, v127, v129, v131, v138, v140, v142, v144, v146, v148,
        v149, v151, v152, v154, v156, v158, v160, v161, v165, v167, v168, v170, v172, v192, v194, v197,
        v204, v217, v221, v226;
    int64_t v176, v179, v185, v186, v195, v206, v208, v209, v210, v211, v213, v224;
    uint16_t v184, v203, v232;
    uint8_t local_a8[44];
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = ((struct s_1441f41c0_0 *)(((char *)((void *)a2)) - (uint64_t)a1));
    if (__builtin_expect(!!((int64_t)v1 > 1451), 0)) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v2 = a2;
            for (;;) {
                local_58 = (uint64_t)v2;
                v3 = ((char *)((void *)a2)) - 44;
                local_50 = a3;
                local_70 = (uint64_t)a2;
                local_68 = (uint64_t)a1;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * 3353953467947191203) >> 1) * 44;
                v6 = ((struct s_1441f41c0_0 *)(((char *)((void *)a1)) + v5));
                *(uint64_u *)local_78 = v5;
                if ((int64_t)v4 < 1761) {
                    v7 = v6->f0x24_32;
                    v8 = v6->f0x2b_8;
                    v9 = v8;
                    if (__builtin_expect(!!((uint8_t)sub_1441f51b0(v7, v8, a1->f0x24_32, a1->f0x2b_8) == 0), 0)) {
                        v10 = v7;
                    } else {
                        v11 = *(v256_u *)v6;
                        v12 = ((char *)((void *)v6)) + 12;
                        *(v256_u *)&local_a8[12] = *(v256_u *)v12;
                        *(v256_u *)local_a8 = v11;
                        v13 = *(v256_u *)a1;
                        v14 = ((char *)((void *)a1)) + 12;
                        *(v256_u *)v12 = *(v256_u *)v14;
                        *(v256_u *)v6 = v13;
                        v15 = *(v256_u *)local_a8;
                        *(v256_u *)v14 = *(v256_u *)&local_a8[12];
                        *(v256_u *)a1 = v15;
                        v10 = v6->f0x24_32;
                        v9 = v6->f0x2b_8;
                    }
                    if ((uint8_t)sub_1441f51b0(*(uint32_u *)(((char *)((void *)a2)) - 8), *(uint8_t *)(((char *)((void *)a2)) - 1), v10, v9) != 0) {
                        v16 = *(v256_u *)v3;
                        v17 = ((char *)((void *)a2)) - 32;
                        *(v256_u *)&local_a8[12] = *(v256_u *)v17;
                        *(v256_u *)local_a8 = v16;
                        v18 = *(v256_u *)v6;
                        v19 = ((char *)((void *)v6)) + 12;
                        *(v256_u *)v17 = *(v256_u *)v19;
                        *(v256_u *)v3 = v18;
                        v20 = *(v256_u *)local_a8;
                        *(v256_u *)v19 = *(v256_u *)&local_a8[12];
                        *(v256_u *)v6 = v20;
                        if ((uint8_t)sub_1441f51b0(v6->f0x24_32, v6->f0x2b_8, a1->f0x24_32, a1->f0x2b_8) != 0) {
                            v21 = *(v256_u *)v6;
                            *(v256_u *)&local_a8[12] = *(v256_u *)v19;
                            *(v256_u *)local_a8 = v21;
                            v22 = *(v256_u *)a1;
                            v23 = ((char *)((void *)a1)) + 12;
                            *(v256_u *)v19 = *(v256_u *)v23;
                            *(v256_u *)v6 = v22;
                            v24 = *(v256_u *)local_a8;
                            *(v256_u *)v23 = *(v256_u *)&local_a8[12];
                            *(v256_u *)a1 = v24;
                        }
                    }
                } else {
                    v25 = ((v4 >> 2) * 0x2e8ba2e8ba2e8ba3 + 1) >> 3;
                    v26 = v25 * 44;
                    v27 = ((struct s_1441f41c0_0 *)(((char *)((void *)a1)) + v26));
                    v28 = v27->f0x24_32;
                    v29 = v27->f0x2b_8;
                    v30 = v29;
                    if ((uint8_t)sub_1441f51b0(v28, v29, a1->f0x24_32, a1->f0x2b_8) == 0) {
                        v31 = v28;
                    } else {
                        v32 = *(v256_u *)v27;
                        v33 = ((char *)((void *)v27)) + 12;
                        *(v256_u *)&local_a8[12] = *(v256_u *)v33;
                        *(v256_u *)local_a8 = v32;
                        v34 = *(v256_u *)a1;
                        v35 = ((char *)((void *)a1)) + 12;
                        *(v256_u *)v33 = *(v256_u *)v35;
                        *(v256_u *)v27 = v34;
                        v36 = *(v256_u *)local_a8;
                        *(v256_u *)v35 = *(v256_u *)&local_a8[12];
                        *(v256_u *)a1 = v36;
                        v31 = v27->f0x24_32;
                        v30 = v27->f0x2b_8;
                    }
                    v37 = v25 * 88 + (uint64_t)a1;
                    if ((uint8_t)sub_1441f51b0(*(uint32_u *)(v37 + 36), *(uint8_t *)(v37 + 43), v31, v30) != 0) {
                        v38 = *(v256_u *)v37;
                        v39 = (void *)(v37 + 12);
                        *(v256_u *)&local_a8[12] = *(v256_u *)v39;
                        *(v256_u *)local_a8 = v38;
                        v40 = *(v256_u *)v27;
                        v41 = ((char *)((void *)v27)) + 12;
                        *(v256_u *)v39 = *(v256_u *)v41;
                        *(v256_u *)v37 = v40;
                        v42 = *(v256_u *)local_a8;
                        *(v256_u *)v41 = *(v256_u *)&local_a8[12];
                        *(v256_u *)v27 = v42;
                        if ((uint8_t)sub_1441f51b0(v27->f0x24_32, v27->f0x2b_8, a1->f0x24_32, a1->f0x2b_8) != 0) {
                            v43 = *(v256_u *)v27;
                            *(v256_u *)&local_a8[12] = *(v256_u *)v41;
                            *(v256_u *)local_a8 = v43;
                            v44 = *(v256_u *)a1;
                            v45 = ((char *)((void *)a1)) + 12;
                            *(v256_u *)v41 = *(v256_u *)v45;
                            *(v256_u *)v27 = v44;
                            v46 = *(v256_u *)local_a8;
                            *(v256_u *)v45 = *(v256_u *)&local_a8[12];
                            *(v256_u *)a1 = v46;
                        }
                    }
                    v47 = v6->f0x24_32;
                    v48 = v6->f0x2b_8;
                    v49 = v48;
                    v50 = v25 * 0xffffffffffffffd4;
                    v51 = ((char *)((void *)v6)) + v50;
                    v52 = ((char *)(v51)) + 36;
                    v53 = ((char *)(v51)) + 43;
                    if ((uint8_t)sub_1441f51b0(v47, v48, *(uint32_u *)v52, *(uint8_t *)v53) == 0) {
                        v54 = v47;
                    } else {
                        v55 = *(v256_u *)v6;
                        v56 = ((char *)((void *)v6)) + 12;
                        *(v256_u *)&local_a8[12] = *(v256_u *)v56;
                        *(v256_u *)local_a8 = v55;
                        v57 = *(v256_u *)v51;
                        v58 = ((char *)(v51)) + 12;
                        *(v256_u *)v56 = *(v256_u *)v58;
                        *(v256_u *)v6 = v57;
                        v59 = *(v256_u *)local_a8;
                        *(v256_u *)v58 = *(v256_u *)&local_a8[12];
                        *(v256_u *)v51 = v59;
                        v54 = v6->f0x24_32;
                        v49 = v6->f0x2b_8;
                    }
                    v60 = v26 + (uint64_t)v6;
                    if ((uint8_t)sub_1441f51b0(*(uint32_u *)(v60 + 36), *(uint8_t *)(v60 + 43), v54, v49) != 0) {
                        v61 = *(v256_u *)v60;
                        v62 = (void *)(v60 + 12);
                        *(v256_u *)&local_a8[12] = *(v256_u *)v62;
                        *(v256_u *)local_a8 = v61;
                        v63 = *(v256_u *)v6;
                        v64 = ((char *)((void *)v6)) + 12;
                        *(v256_u *)v62 = *(v256_u *)v64;
                        *(v256_u *)v60 = v63;
                        v65 = *(v256_u *)local_a8;
                        *(v256_u *)v64 = *(v256_u *)&local_a8[12];
                        *(v256_u *)v6 = v65;
                        if ((uint8_t)sub_1441f51b0(v6->f0x24_32, v6->f0x2b_8, *(uint32_u *)v52, *(uint8_t *)v53) != 0) {
                            v66 = *(v256_u *)v6;
                            *(v256_u *)&local_a8[12] = *(v256_u *)v64;
                            *(v256_u *)local_a8 = v66;
                            v67 = *(v256_u *)v51;
                            v68 = ((char *)(v51)) + 12;
                            *(v256_u *)v64 = *(v256_u *)v68;
                            *(v256_u *)v6 = v67;
                            v69 = *(v256_u *)local_a8;
                            *(v256_u *)v68 = *(v256_u *)&local_a8[12];
                            *(v256_u *)v51 = v69;
                        }
                    }
                    v70 = ((char *)(v3)) + v50;
                    v71 = ((char *)(v70)) + 36;
                    v72 = *(uint32_u *)v71;
                    v73 = ((char *)(v70)) + 43;
                    v74 = *(uint8_t *)v73;
                    v75 = v74;
                    v76 = ((char *)(v3)) + v25 * 0xffffffffffffffa8;
                    v77 = ((char *)(v76)) + 36;
                    v78 = ((char *)(v76)) + 43;
                    if ((uint8_t)sub_1441f51b0(v72, v74, *(uint32_u *)v77, *(uint8_t *)v78) == 0) {
                        v79 = v72;
                    } else {
                        v80 = *(v256_u *)v70;
                        v81 = ((char *)(v70)) + 12;
                        *(v256_u *)&local_a8[12] = *(v256_u *)v81;
                        *(v256_u *)local_a8 = v80;
                        v82 = *(v256_u *)v76;
                        v83 = ((char *)(v76)) + 12;
                        *(v256_u *)v81 = *(v256_u *)v83;
                        *(v256_u *)v70 = v82;
                        v84 = *(v256_u *)local_a8;
                        *(v256_u *)v83 = *(v256_u *)&local_a8[12];
                        *(v256_u *)v76 = v84;
                        v79 = *(uint32_u *)v71;
                        v75 = *(uint8_t *)v73;
                    }
                    if ((uint8_t)sub_1441f51b0(*(uint32_u *)(((char *)((void *)a2)) - 8), *(uint8_t *)(((char *)((void *)a2)) - 1), v79, v75) != 0) {
                        v85 = *(v256_u *)v3;
                        v86 = ((char *)((void *)a2)) - 32;
                        *(v256_u *)&local_a8[12] = *(v256_u *)v86;
                        *(v256_u *)local_a8 = v85;
                        v87 = *(v256_u *)v70;
                        v88 = ((char *)(v70)) + 12;
                        *(v256_u *)v86 = *(v256_u *)v88;
                        *(v256_u *)v3 = v87;
                        v89 = *(v256_u *)local_a8;
                        *(v256_u *)v88 = *(v256_u *)&local_a8[12];
                        *(v256_u *)v70 = v89;
                        if ((uint8_t)sub_1441f51b0(*(uint32_u *)v71, *(uint8_t *)v73, *(uint32_u *)v77, *(uint8_t *)v78) != 0) {
                            v90 = *(v256_u *)v70;
                            *(v256_u *)&local_a8[12] = *(v256_u *)v88;
                            *(v256_u *)local_a8 = v90;
                            v91 = *(v256_u *)v76;
                            v92 = ((char *)(v76)) + 12;
                            *(v256_u *)v88 = *(v256_u *)v92;
                            *(v256_u *)v70 = v91;
                            v93 = *(v256_u *)local_a8;
                            *(v256_u *)v92 = *(v256_u *)&local_a8[12];
                            *(v256_u *)v76 = v93;
                        }
                    }
                    v94 = v6->f0x24_32;
                    v95 = v6->f0x2b_8;
                    v96 = v95;
                    if ((uint8_t)sub_1441f51b0(v94, v95, v27->f0x24_32, v27->f0x2b_8) == 0) {
                        v97 = v94;
                    } else {
                        v98 = *(v256_u *)v6;
                        v99 = ((char *)((void *)v6)) + 12;
                        *(v256_u *)&local_a8[12] = *(v256_u *)v99;
                        *(v256_u *)local_a8 = v98;
                        v100 = *(v256_u *)v27;
                        v101 = ((char *)((void *)v27)) + 12;
                        *(v256_u *)v99 = *(v256_u *)v101;
                        *(v256_u *)v6 = v100;
                        v102 = *(v256_u *)local_a8;
                        *(v256_u *)v101 = *(v256_u *)&local_a8[12];
                        *(v256_u *)v27 = v102;
                        v97 = v6->f0x24_32;
                        v96 = v6->f0x2b_8;
                    }
                    if ((uint8_t)sub_1441f51b0(*(uint32_u *)v71, *(uint8_t *)v73, v97, v96) != 0) {
                        v103 = *(v256_u *)v70;
                        v104 = ((char *)(v70)) + 12;
                        *(v256_u *)&local_a8[12] = *(v256_u *)v104;
                        *(v256_u *)local_a8 = v103;
                        v105 = *(v256_u *)v6;
                        v106 = ((char *)((void *)v6)) + 12;
                        *(v256_u *)v104 = *(v256_u *)v106;
                        *(v256_u *)v70 = v105;
                        v107 = *(v256_u *)local_a8;
                        *(v256_u *)v106 = *(v256_u *)&local_a8[12];
                        *(v256_u *)v6 = v107;
                        if ((uint8_t)sub_1441f51b0(v6->f0x24_32, v6->f0x2b_8, v27->f0x24_32, v27->f0x2b_8) != 0) {
                            v108 = *(v256_u *)v6;
                            *(v256_u *)&local_a8[12] = *(v256_u *)v106;
                            *(v256_u *)local_a8 = v108;
                            v109 = *(v256_u *)v27;
                            v110 = ((char *)((void *)v27)) + 12;
                            *(v256_u *)v106 = *(v256_u *)v110;
                            *(v256_u *)v6 = v109;
                            v111 = *(v256_u *)local_a8;
                            *(v256_u *)v110 = *(v256_u *)&local_a8[12];
                            *(v256_u *)v27 = v111;
                        }
                    }
                }
                while ((uint64_t)v6 > (uint64_t)a1) {
                    v112 = *(uint32_u *)(((char *)((void *)v6)) - 8);
                    v113 = *(uint8_t *)(((char *)((void *)v6)) - 1);
                    v114 = v6->f0x24_32;
                    v115 = v6->f0x2b_8;
                    if ((uint8_t)sub_1441f51b0(v112, v113, v114, v115) != 0) break;
                    v116 = ((struct s_1441f41c0_0 *)(((char *)((void *)v6)) - 44));
                    if ((uint8_t)sub_1441f51b0(v114, v115, v112, v113) != 0) break;
                    v6 = v116;
                }
                r14 = ((struct s_143a625c0_32 *)(((char *)((void *)a1)) + *(uint64_u *)local_78 + 44));
                while ((uint64_t)r14 < (uint64_t)a2) {
                    v117 = r14->f0x24_32;
                    v118 = r14->f0x2b_8;
                    v119 = v6->f0x24_32;
                    v120 = v6->f0x2b_8;
                    if ((uint8_t)sub_1441f51b0(v117, v118, v119, v120) != 0) break;
                    if ((uint8_t)sub_1441f51b0(v119, v120, v117, v118) != 0) break;
                    r14 = ((struct s_143a625c0_32 *)(((char *)((void *)r14)) + 44));
                }
                *(ptr_u *)local_78 = r14;
                v121 = v6;
                for (;;) {
                    local_60 = (uint64_t)v6;
                    for (; (uint64_t)r14 < (uint64_t)a2; r14 = ((struct s_143a625c0_32 *)((uint64_t)r14 + 44))) {
                        v122 = v121->f0x24_32;
                        v124 = r14->f0x24_32;
                        v123 = v121->f0x2b_8;
                        v125 = r14->f0x2b_8;
                        if ((uint8_t)sub_1441f51b0(v122, v123, v124, v125) != 0) continue;
                        if ((uint8_t)sub_1441f51b0(v124, v125, v122, v123) != 0) break;
                        v126 = *(ptr_u *)local_78;
                        if (r14 != v126) {
                            v127 = *(v256_u *)v126;
                            v128 = ((char *)(v126)) + 12;
                            *(v256_u *)&local_a8[12] = *(v256_u *)v128;
                            *(v256_u *)local_a8 = v127;
                            v129 = *(v256_u *)r14;
                            v130 = ((char *)((void *)r14)) + 12;
                            *(v256_u *)v128 = *(v256_u *)v130;
                            *(v256_u *)v126 = v129;
                            v131 = *(v256_u *)local_a8;
                            *(v256_u *)v130 = *(v256_u *)&local_a8[12];
                            *(v256_u *)r14 = v131;
                        }
                        *(ptr_u *)local_78 = ((char *)(v126)) + 44;
                    }
                    if ((uint64_t)v6 <= (uint64_t)a1) {
                        v132 = v6;
                    } else {
                        do {
                            v133 = v121->f0x24_32;
                            v134 = v121->f0x2b_8;
                            v132 = ((struct s_1441f41c0_0 *)(((char *)((void *)v6)) - 44));
                            v135 = *(uint32_u *)(((char *)((void *)v6)) - 8);
                            v136 = *(uint8_t *)(((char *)((void *)v6)) - 1);
                            if ((uint8_t)sub_1441f51b0(v135, v136, v133, v134) == 0) {
                                if ((uint8_t)sub_1441f51b0(v133, v134, v135, v136) != 0) {
                                    v132 = v6;
                                    goto L_b65;
                                }
                                v137 = ((struct s_1441f41c0_0 *)(((char *)((void *)v121)) - 44));
                                if (v6 == v121) {
                                    v121 = v137;
                                } else {
                                    v138 = *(v256_u *)v137;
                                    v139 = ((char *)((void *)v121)) - 32;
                                    *(v256_u *)&local_a8[12] = *(v256_u *)v139;
                                    *(v256_u *)local_a8 = v138;
                                    v140 = *(v256_u *)v132;
                                    v141 = ((char *)((void *)v6)) - 32;
                                    *(v256_u *)v139 = *(v256_u *)v141;
                                    *(v256_u *)v137 = v140;
                                    v142 = *(v256_u *)local_a8;
                                    *(v256_u *)v141 = *(v256_u *)&local_a8[12];
                                    *(v256_u *)v132 = v142;
                                    v121 = v137;
                                }
                            }
                            v6 = v132;
                        } while ((uint64_t)v6 > (uint64_t)a1);
                    }
                L_b65:
                    if ((void *)r14 == a2 && v132 == a1) break;
                    if (v132 == a1) {
                        v143 = *(ptr_u *)local_78;
                        if (v143 != r14) {
                            v144 = *(v256_u *)v121;
                            v145 = ((char *)((void *)v121)) + 12;
                            *(v256_u *)&local_a8[12] = *(v256_u *)v145;
                            *(v256_u *)local_a8 = v144;
                            v146 = *(v256_u *)v143;
                            v147 = ((char *)(v143)) + 12;
                            *(v256_u *)v145 = *(v256_u *)v147;
                            *(v256_u *)v121 = v146;
                            v148 = *(v256_u *)local_a8;
                            *(v256_u *)v147 = *(v256_u *)&local_a8[12];
                            *(v256_u *)v143 = v148;
                        }
                        v149 = *(v256_u *)v121;
                        v150 = ((char *)((void *)v121)) + 12;
                        v151 = *(v256_u *)v150;
                        *(ptr_u *)local_78 = ((char *)(v143)) + 44;
                        *(v256_u *)&local_a8[12] = v151;
                        *(v256_u *)local_a8 = v149;
                        v152 = *(v256_u *)r14;
                        v153 = ((char *)((void *)r14)) + 12;
                        *(v256_u *)v150 = *(v256_u *)v153;
                        *(v256_u *)v121 = v152;
                        v154 = *(v256_u *)local_a8;
                        *(v256_u *)v153 = *(v256_u *)&local_a8[12];
                        *(v256_u *)r14 = v154;
                        v6 = a1;
                        r14 = ((struct s_143a625c0_32 *)(((char *)((void *)r14)) + 44));
                        v121 = ((struct s_1441f41c0_0 *)(((char *)((void *)v121)) + 44));
                    } else {
                        v6 = ((struct s_1441f41c0_0 *)(((char *)((void *)v132)) - 44));
                        if ((void *)r14 == a2) {
                            v155 = ((struct s_1441f41c0_0 *)(((char *)((void *)v121)) - 44));
                            if (v132 != v121) {
                                v156 = *(v256_u *)v6;
                                v157 = ((char *)((void *)v132)) - 32;
                                *(v256_u *)&local_a8[12] = *(v256_u *)v157;
                                *(v256_u *)local_a8 = v156;
                                v158 = *(v256_u *)v155;
                                v159 = ((char *)((void *)v121)) - 32;
                                *(v256_u *)v157 = *(v256_u *)v159;
                                *(v256_u *)v6 = v158;
                                v160 = *(v256_u *)local_a8;
                                *(v256_u *)v159 = *(v256_u *)&local_a8[12];
                                *(v256_u *)v155 = v160;
                            }
                            v161 = *(v256_u *)v155;
                            v162 = ((char *)((void *)v121)) - 32;
                            v163 = *(ptr_u *)local_78;
                            *(v256_u *)&local_a8[12] = *(v256_u *)v162;
                            *(v256_u *)local_a8 = v161;
                            v164 = ((char *)(v163)) - 44;
                            v165 = *(v256_u *)v164;
                            v166 = ((char *)(v163)) - 32;
                            *(v256_u *)v162 = *(v256_u *)v166;
                            *(v256_u *)v155 = v165;
                            v167 = *(v256_u *)local_a8;
                            *(v256_u *)v166 = *(v256_u *)&local_a8[12];
                            *(v256_u *)v164 = v167;
                            *(ptr_u *)local_78 = v164;
                            v121 = v155;
                        } else {
                            v168 = *(v256_u *)r14;
                            v169 = ((char *)((void *)r14)) + 12;
                            *(v256_u *)&local_a8[12] = *(v256_u *)v169;
                            *(v256_u *)local_a8 = v168;
                            v170 = *(v256_u *)v6;
                            v171 = ((char *)((void *)v132)) - 32;
                            *(v256_u *)v169 = *(v256_u *)v171;
                            *(v256_u *)r14 = v170;
                            v172 = *(v256_u *)local_a8;
                            *(v256_u *)v171 = *(v256_u *)&local_a8[12];
                            *(v256_u *)v6 = v172;
                            r14 = ((struct s_143a625c0_32 *)(((char *)((void *)r14)) + 44));
                        }
                    }
                }
                v173 = ((struct s_1441f41c0_0 *)(*(ptr_u *)local_78));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v121 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v173)) {
                    sub_1441f41c0(v173, a2, a3);
                    a2 = v121;
                } else {
                    sub_1441f41c0(a1, v121, a3);
                    a1 = v173;
                }
                v1 = ((struct s_1441f41c0_0 *)(((char *)((void *)a2)) - (uint64_t)a1));
                if (__builtin_expect(!!((int64_t)v1 < 1452), 1)) {
                    v1 = a2;
                    goto L_b1;
                }
                if (a3 == 0) break;
                v2 = a2;
            }
        }
        v174 = ((uint64_t)v1 >> 2) * 0x2e8ba2e8ba2e8ba3;
        v175 = v174 - 1;
        v177 = v175 * 44 + (uint64_t)a1;
        v176 = v175 >> 1;
        v179 = v174 >> 1;
        v178 = v176 * 44 + (uint64_t)a1;
        for (;;) {
            v180 = v179 - 1;
            v181 = ((char *)((void *)a1)) + v180 * 44;
            *(v256_u *)local_a8 = *(v256_u *)v181;
            *(uint32_u *)&local_a8[32] = *(uint32_u *)(((char *)(v181)) + 32);
            v182 = *(uint8_t *)(((char *)(v181)) + 42);
            v183 = *(uint32_u *)(((char *)(v181)) + 36);
            v184 = *(uint16_u *)(((char *)(v181)) + 40);
            *(uint8_t *)local_78 = *(uint8_t *)(((char *)(v181)) + 43);
            if (v179 > v176) {
                v185 = v180;
            } else {
                v186 = v180;
                do {
                    v187 = v186 << 1;
                    v188 = v187 + 2;
                    v185 = v187 + 1;
                    v189 = ((char *)((void *)a1)) + v188 * 44;
                    v190 = ((char *)((void *)a1)) + v185 * 44;
                    if ((uint8_t)sub_1441f51b0(*(uint32_u *)(((char *)(v189)) + 36), *(uint8_t *)(((char *)(v189)) + 43), *(uint32_u *)(((char *)(v190)) + 36), *(uint8_t *)(((char *)(v190)) + 43)) == 0) {
                        v185 = v188;
                    }
                    v191 = ((char *)((void *)a1)) + v185 * 44;
                    v192 = *(v256_u *)(((char *)(v191)) + 12);
                    v193 = ((char *)((void *)a1)) + v186 * 44;
                    *(v256_u *)v193 = *(v256_u *)v191;
                    *(v256_u *)(((char *)(v193)) + 12) = v192;
                    v186 = v185;
                } while (v186 < v176);
            }
            if (((uint8_t)v174 & 1) == 0 && v185 == v176) {
                v194 = *(v256_u *)v177;
                *(v256_u *)(v178 + 12) = *(v256_u *)(v177 + 12);
                *(v256_u *)v178 = v194;
                v185 = v175;
            }
            if (v185 >= v179) {
                for (;;) {
                    v195 = (v185 - 1) >> 1;
                    v196 = ((char *)((void *)a1)) + v195 * 44;
                    if ((uint8_t)sub_1441f51b0(*(uint32_u *)(((char *)(v196)) + 36), *(uint8_t *)(((char *)(v196)) + 43), v183, *(uint8_t *)local_78) == 0) break;
                    v197 = *(v256_u *)v196;
                    v198 = ((char *)((void *)a1)) + v185 * 44;
                    *(v256_u *)(((char *)(v198)) + 12) = *(v256_u *)(((char *)(v196)) + 12);
                    *(v256_u *)v198 = v197;
                    if (v195 < v179) {
                        v185 = v195;
                        goto continue_b99;
                    }
                    v185 = v195;
                }
            }
        continue_b99:
            v199 = *(uint8_t *)local_78;
            v200 = ((char *)((void *)a1)) + v185 * 44;
            *(uint32_u *)(((char *)(v200)) + 32) = *(uint32_u *)&local_a8[32];
            *(v256_u *)v200 = *(v256_u *)local_a8;
            *(uint32_u *)(((char *)(v200)) + 36) = v183;
            *(uint16_u *)(((char *)(v200)) + 40) = v184;
            *(uint8_t *)(((char *)(v200)) + 42) = v182;
            *(uint8_t *)(((char *)(v200)) + 43) = v199;
            if (v179 > 1) {
                v179 = v180;
            } else {
                break;
            }
        }
        v1 = ((struct s_1441f41c0_0 *)(((char *)((void *)a2)) - (uint64_t)a1));
        if (__builtin_expect(!!((int64_t)v1 < 45), 0)) {
            return (uint64_t)v1;
        }
        for (;;) {
            v201 = ((struct s_1441f41c0_0 *)(((char *)((void *)a2)) - 44));
            *(v256_u *)local_a8 = *(v256_u *)v201;
            *(uint32_u *)&local_a8[32] = *(uint32_u *)(((char *)((void *)a2)) - 12);
            *(uint32_u *)local_78 = *(uint32_u *)(((char *)((void *)a2)) - 8);
            v202 = *(uint8_t *)(((char *)((void *)a2)) - 2);
            v203 = *(uint16_u *)(((char *)((void *)a2)) - 4);
            v204 = *(v256_u *)(((char *)((void *)a1)) + 12);
            v205 = *(uint8_t *)(((char *)((void *)a2)) - 1);
            *(v256_u *)v201 = *(v256_u *)a1;
            *(v256_u *)(((char *)((void *)a2)) - 32) = v204;
            v206 = (uint64_t)v201 - (uint64_t)a1;
            v207 = (v206 >> 2) * 3353953467947191203;
            v208 = v207 - 1;
            v209 = v208 >> 1;
            if (v209 < 1) {
                v210 = 0;
            } else {
                v211 = 0;
                do {
                    v212 = v211 << 1;
                    v213 = v212 + 2;
                    v210 = v212 + 1;
                    v214 = ((char *)((void *)a1)) + v213 * 44;
                    v215 = ((char *)((void *)a1)) + v210 * 44;
                    if ((uint8_t)sub_1441f51b0(*(uint32_u *)(((char *)(v214)) + 36), *(uint8_t *)(((char *)(v214)) + 43), *(uint32_u *)(((char *)(v215)) + 36), *(uint8_t *)(((char *)(v215)) + 43)) == 0) {
                        v210 = v213;
                    }
                    v216 = ((char *)((void *)a1)) + v210 * 44;
                    v217 = *(v256_u *)(((char *)(v216)) + 12);
                    v218 = ((char *)((void *)a1)) + v211 * 44;
                    *(v256_u *)v218 = *(v256_u *)v216;
                    *(v256_u *)(((char *)(v218)) + 12) = v217;
                    v211 = v210;
                } while (v211 < v209);
            }
            if (((uint8_t)v207 & 1) != 0) {
                v219 = *(uint32_u *)local_78;
            } else {
                v219 = *(uint32_u *)local_78;
                if (v210 == v209) {
                    v220 = ((char *)((void *)a1)) + v208 * 44;
                    v221 = *(v256_u *)v220;
                    v222 = ((char *)((void *)a1)) + v209 * 44;
                    *(v256_u *)(((char *)(v222)) + 12) = *(v256_u *)(((char *)(v220)) + 12);
                    *(v256_u *)v222 = v221;
                    v210 = v208;
                }
            }
            if (v210 < 1) goto continue_b118;
            for (;;) {
                v223 = v210 - 1;
                v224 = v223 >> 1;
                v225 = ((char *)((void *)a1)) + v224 * 44;
                if ((uint8_t)sub_1441f51b0(*(uint32_u *)(((char *)(v225)) + 36), *(uint8_t *)(((char *)(v225)) + 43), v219, v205) == 0) break;
                v226 = *(v256_u *)v225;
                v227 = ((char *)((void *)a1)) + v210 * 44;
                *(v256_u *)(((char *)(v227)) + 12) = *(v256_u *)(((char *)(v225)) + 12);
                *(v256_u *)v227 = v226;
                if (v223 <= 1) {
                    v210 = 0;
                    break;
                }
                v210 = v224;
            }
        continue_b118:
            v1 = (struct s_1441f41c0_0 *)(uint64_t)(v210 * 44);
            v228 = ((char *)((void *)a1)) + (uint64_t)v1;
            *(uint32_u *)(((char *)(v228)) + 32) = *(uint32_u *)&local_a8[32];
            *(v256_u *)v228 = *(v256_u *)local_a8;
            *(uint32_u *)(((char *)(v228)) + 36) = v219;
            *(uint16_u *)(((char *)(v228)) + 40) = v203;
            *(uint8_t *)(((char *)(v228)) + 42) = v202;
            *(uint8_t *)(((char *)(v228)) + 43) = v205;
            if (v206 <= 44) {
                return (uint64_t)v1;
            }
            a2 = v201;
        }
    }
L_b1:
    if (a1 == a2) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1441f41c0_0 *)(((char *)((void *)a1)) + 44));
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    v229 = a1;
    do {
        *(v256_u *)local_a8 = *(v256_u *)v1;
        *(uint32_u *)&local_a8[32] = v1->f0x20_32;
        v230 = v1->f0x2a_8;
        v231 = v1->f0x24_32;
        v232 = v1->f0x28_16;
        v233 = v1->f0x2b_8;
        if ((uint8_t)sub_1441f51b0(v231, v233, a1->f0x24_32, a1->f0x2b_8) == 0) {
            v234 = sub_1441f51b0(v231, v233, *(uint32_u *)(((char *)((void *)v1)) - 8), *(uint8_t *)(((char *)((void *)v1)) - 1));
            v235 = v1;
            v236 = v1;
            while ((uint8_t)v234 != 0) {
                v236 = ((struct s_1441f41c0_0 *)(((char *)((void *)v235)) - 44));
                *(v256_u *)(((char *)((void *)v235)) + 12) = *(v256_u *)(((char *)((void *)v235)) - 32);
                *(v256_u *)v235 = *(v256_u *)v236;
                v234 = sub_1441f51b0(v231, v233, *(uint32_u *)(((char *)((void *)v235)) - 52), *(uint8_t *)(((char *)((void *)v235)) - 45));
                v235 = v236;
            }
        } else {
            sub_140301860(a1, v1, ((char *)((void *)v229)) + 88);
            v236 = a1;
        }
        *(v256_u *)v236 = *(v256_u *)local_a8;
        v236->f0x20_32 = *(uint32_u *)&local_a8[32];
        v236->f0x24_32 = v231;
        v236->f0x28_16 = v232;
        v236->f0x2a_8 = v230;
        v237 = ((struct s_1441f41c0_0 *)(((char *)((void *)v1)) + 44));
        v236->f0x2b_8 = v233;
        v229 = v1;
        v1 = v237;
    } while (v1 != a2);
    return (uint64_t)v237;
}

int32_t sub_1441f51b0(uint32_t a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    return a2 == a4 ? (uint32_t)(a1 < a3) : (uint32_t)(a2 > a4);
}

struct s_1441f51d0_0 *sub_1441f51d0(struct s_1441f51d0_0 *a1, uint8_t a2, uint16_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3;
    float v4;
    uint8_t local_4c[36];

    v1 = a5;
    sub_141a96320(a1, 0.0f, 0.0f);
    a1->f0x28_16 = a3;
    a1->f0x2a_8 = a2;
    a1->f0x2b_8 = v1;
    v2 = a4 + (a4 == 0);
    if (__builtin_expect(!!(a2 > 3), 0)) {
        v3 = a1->f0x24_32;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            v3 = v2;
            break;
        case 1:
            v3 = v2 * 1000;
            break;
        case 2:
            v3 = v2 * 0xea60;
            break;
        case 3:
            v3 = v2 * 0x36ee80;
            break;
        default:
            __unreachable();
        }
        a1->f0x24_32 = v3;
    }
    v4 = (float)(int32_t)(uint32_t)a3;
    sub_141a96320(((struct s_141a96320_0 *)(local_4c)), v4, v4 / ((float)(int64_t)(uint64_t)v3 * 0.001f));
    *(v256_u *)a1 = *(v256_u *)local_4c;
    a1->f0x20_32 = *(uint32_u *)&local_4c[32];
    return a1;
}

void sub_1441f5290(struct class_1465b5740 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x271000001388;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x927c000003a98;
    a1->f0x40_64 = 0;
    a1->f0x50_8 = 1;
    sub_141da8400(a1); return;
}

int8_t sub_1441f52b0(uint32_t a1, uint32_t a2)
{
    return sub_14512a7d0(a1, a2);
}

void sub_1441f52c0(struct class_1465b5740 *a1)
{
    sub_143ec9470(a1->f0x54_32);
    a1->f0x40_64 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x54_64 = 0xffffffff;
    a1->f0x5c_16 = 0;
    return;
}

int8_t sub_1441f5300(struct s_144fac3c0_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    struct class_1465b5740 *v5;

    if (*(uint64_u *)&g_149a61188 != 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 305, 0xb1699b6, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v2 = 1;
        v3 = 305;
        v4 = 0xf1725662;
    } else if (a1 != NULL) {
        *(ptr_u *)&g_149a61188 = a1;
        v5 = (struct class_1465b5740 *)sub_144fac3c0(a1, 96, 0);
        *(ptr_u *)&g_149a61180 = v5;
        if (v5 != NULL) {
            ((struct class_1465b5740 *)(v5))->ctor();
            sub_1441f5290(((struct class_1465b5740 *)(*(uint64_u *)&g_149a61180)));
            return 1;
        }
        sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 311, 0xb845c625, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v2 = 1;
        v3 = 311;
        v4 = 0xe001328b;
    } else {
        sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 307, 0x273da9e0, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v2 = 1;
        v3 = 307;
        v4 = 0x6255ea37;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void sub_1441f5420(void)
{
    struct class_1465b5740 *v1;
    struct class_1465b5740 *v2;
    void *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61160)));
    v1 = ((struct class_1465b5740 *)(*(ptr_u *)&g_149a61180));
    if (v1 != NULL) {
        sub_1441f52c0(v1);
        v2 = ((struct class_1465b5740 *)(*(ptr_u *)&g_149a61180));
        v2->vt->vf0_deleting_dtor(v2, 0);
        v3 = *(ptr_u *)&g_149a61188;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            sub_1402675a0(((uint64_t)(&g_146cb48d0)), 1, __noarg, 333, 0x698cae8, 0);
        } else {
            sub_140093420(v3, *(uint64_u *)&g_149a61180);
        }
    }
    sub_145a030d0();
    *(uint32_u *)&g_149a61190 = 0;
    *(uint128_t *)&g_149a61180 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160))); return;
}

int8_t sub_1441f54c0(void)
{
    struct s_1441f54c0_32 *v1;

    v1 = ((struct s_140374e20_38 *)(*(ptr_u *)&g_149a61180));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x5d_8;
}

int32_t sub_1441f54e0(void)
{
    return sub_1409d3e70(0x38821cbf, 0);
}

int8_t sub_1441f54f0(void)
{
    struct s_1441f54f0_32 *v1;

    v1 = ((struct s_14007cb10_16 *)(*(ptr_u *)&g_149a61180));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x54_32 != -1;
}

int32_t sub_1441f5510(void)
{
    uint64_t rsi;
    struct s_1441f5510_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;
    uint32_t v6;

    if (*(uint8_t *)&g_149a611c8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a61160)));
        v1 = ((struct class_1465b5740 *)(*(ptr_u *)&g_149a61180));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
            v3 = 5;
            v4 = 385;
            v5 = 0x40fd1b66;
        } else {
            if (__builtin_expect(!!(*(uint32_u *)&g_149a54f40 != 0), 1)) {
                v6 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
                return v6;
            }
            if (*(uint32_u *)&g_149a61190 != 0 && v1->f0x5d_8 != 0) {
                v6 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
                return v6;
            }
            if (v1->f0x54_32 == -1) {
                if ((uint8_t)sub_141da8400(v1) == 0) {
                    v6 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
                    return v6;
                }
                *(uint32_u *)&g_149a61190 = 1;
                v6 = (rsi & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
                return v6;
            }
            v2 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
            v3 = 5;
            v4 = 389;
            v5 = 0x66cff1f2;
        }
        sub_1457d1ec0(v2, v3, v4, v5);
        v6 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
        return v6;
    }
    return 0;
}

int32_t sub_1441f55c0(void)
{
    if ((uint8_t)sub_1441d6b80() == 0) {
        return 0;
    }
    return sub_1441f55e0();
}

int32_t sub_1441f55e0(void)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v22, v23, v24, v25,
        v26, v27;
    uint64_t v7, v18, v21, v28, v29, v30;
    uint128_t v8, v19;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61160)));
    if ((uint8_t)sub_1441d7340(*(uint32_u *)&g_149a54c14, *(uint16_u *)&g_149a54c18) == 0) {
        v1 = 0;
        v2 = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
        return v2;
    }
    if ((uint8_t)sub_1441d7340(*(uint32_u *)&g_149a54c40, *(uint16_u *)&g_149a54c44) == 0) {
        v1 = 0;
        v2 = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
        return v2;
    }
    v3 = *(uint32_u *)&g_149a54c50;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = 0x825d9a;
        for (;;) {
            v6 = v5 & v4;
            v7 = (uint64_t)v6 * 80 + (uint64_t)g_149a54c60;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, u128(0x707070707070707, 0x707070707070707)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16) == 0x26010003) {
                        if ((v11 | (v6 << 4)) == -1) goto break_b11;
                        v1 = 0;
                        v2 = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & v1);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
                        return v2;
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b11:
    v13 = *(uint32_u *)&g_149a54f50;
    if (v13 == 0) {
        v14 = v13 << 4;
    } else {
        v15 = v13 - 1;
        v16 = 0x825d9a;
        for (;;) {
            v17 = v16 & v15;
            v18 = (uint64_t)v17 * 1552;
            v19 = *(uint128_t *)(g_149a54f60 + v18);
            v20 = movemask8x16(v_eq8x16(v19, u128(0x707070707070707, 0x707070707070707)));
            if (v20 != 0) {
                v21 = v18 + (uint64_t)&g_149a54f70;
                v22 = (uint16_t)v20;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v21 + v23 * 96) != 0x26010003) goto continue_1441f571d;
                    v24 = v23 | (v17 << 4);
                    if (v24 == -1) {
                        v14 = v13 << 4;
                        goto L_b26;
                    }
                    v25 = v13 << 4;
                    if (v24 == v25) {
                        v14 = v24;
                        goto L_b26;
                    }
                    v14 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149a4c4e0 + (uint64_t)(v14 >> 4) * 1552 + (v14 & 0xf) + 0x8a80))) goto L_b26;
                        v26 = v14 + 1;
                        if (v25 == v26) {
                            v14 = v25;
                            goto L_b26;
                        }
                        v14 = v26;
                    }
                continue_1441f571d:
                    v27 = (v22 - 1) & v22;
                    v22 = v27;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
        v14 = v13 << 4;
    }
L_b26:
    v28 = (uint64_t)(v14 >> 4) * 1552 + (v14 & 0xf) * 96;
    if (__builtin_expect(!!(v28 != (uint64_t)(v13 & 0xfffffff) * 1552), 0)) {
        v29 = sub_1441d7540(((struct s_141a96320_0 *)(((char *)((void *)&g_149a54f78)) + v28)));
        v30 = sub_1441d7540(((struct s_141a96320_0 *)(((char *)((void *)&g_149a54f9c)) + v28)));
        rbx = ((uint64_t)(uint32_t)v30 & 0xffffffffffffff00) | (((uint8_t)v30 & (uint8_t)v29) ^ 1);
        v1 = 1;
        v2 = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
        return v2;
    }
    v1 = 0;
    v2 = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
    return v2;
}

int32_t sub_1441f5800(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 54) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465b5d54 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_1441f5820(struct s_14217eb66_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_149a62028;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((void *)(sub_141d68640(&g_149a62028, a1)));
    }
    return v1;
}

uint64_t sub_1441f5840(struct s_141791870_0 *a1, uint32_t a2)
{
    sub_14195f870(a1, 200, a2);
    return sub_141791850(a1);
}

int32_t sub_1441f5870(int32_t a1)
{
    uint64_t v1;

    v1 = (int64_t)a1 * 274877907;
    return (uint32_t)((int64_t)v1 >> 38) + (uint32_t)(v1 >> 63);
}

int32_t sub_1441f5890(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    int64_t v3;
    uint32_t local_5c;
    uint8_t local_58[36];

    *(uint32_u *)&local_58[32] = 0;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    local_5c = 0;
    if ((uint8_t)sub_1441f59c0(a1, &local_58[20], &local_58[16], &local_58[12], ((uint64_t)(&local_58[8])), ((uint64_t)(&local_58[4])), ((uint64_t)(local_58)), ((uint64_t)(&local_5c))) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&local_58[16];
        *(uint32_u *)&local_58[24] = (uint32_t)sub_1441f5b60(v2 >> 32, v2, *(uint32_u *)&local_58[12]);
        *(uint64_u *)&local_58[16] = v_add32x4((uint128_t)v2, 0xfffff894ffffffff);
        *(uint32_u *)&local_58[32] = 0xffffffff;
        v3 = _mkgmtime64(local_58);
        if (__builtin_expect(!!(v3 < 0), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4908, 4, __noarg, 844, 0xa7b7d633, 8, a1);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4908)), 1, 844, 0x16015f99);
            v1 = 0;
        } else {
            *(uint64_u *)a2 = (int32_t)local_5c + v3 * 1000;
            v1 = ((uint64_t)local_58 & 0xffffffffffffff00) | 1;
        }
    }
    return v1;
}

int32_t sub_1441f59c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;
    float v6;
    uint32_t local_44;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint32_u *)v4 = 0;
    local_44 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v5 = strlen(a1);
    if (v5 == 0 || *(uint8_t *)(((char *)(a1)) + v5 - 1) != 90) {
        return 0;
    }
    if (strchr(a1, 46) == 0) {
        if (strchr(a1, 44) == 0) {
            if ((uint32_t)sub_1412da520(a1, ((void *)("%d-%d-%dT%d:%d:%dZ")), a2, a3, a4, v4, v3, v2)   == 6) goto L_b7;
            return 0;
        }
    }
    if ((uint32_t)sub_1412da520(a1, ((void *)("%d-%d-%dT%d:%d:%fZ")), a2, a3, a4, v4, v3, &local_44)   != 6) {
        return 0;
    }
    v6 = as_f32(local_44);
    *(uint32_u *)v2 = f32_to_i64_trunc(v6 + 0.0001f);
    *(uint32_u *)v1 = (uint32_t)f32_to_i64_trunc(f32_fma(v6, 1000.0f, 0.099999994f)) % 1000;
L_b7:
    if (*(uint32_u *)a3 - 1 > 11) {
        return 0;
    }
    if (*(uint32_u *)a4 - 1 > 30 || *(uint32_u *)v4 > 23) {
        return 0;
    }
    if (*(uint32_u *)v3 > 59 || *(uint32_u *)v2 > 59) {
        return 0;
    }
    return (uint32_t)(*(uint32_u *)v1 < 1000);
}

int32_t sub_1441f5b60(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6;
    int32_t v2, v3, v7, v8, v9;

    v1 = (int32_t)a2 > 2 ? (uint32_t)(a2 - 2) : (uint32_t)(a2 + 10);
    v2 = a1 - ((int32_t)a2 < 3);
    v3 = mulhi_s32((uint32_t)v2, 0x51eb851f);
    v4 = (uint64_t)((int64_t)v2 * 1374389535) >> 63;
    v5 = (v3 >> 5) + v4;
    v6 = v2 - v5 * 100;
    v7 = v1 + (uint64_t)(v1 * 25) - 2;
    v8 = (v3 >> 7) + v4 + a3 + v5 * 5 + (((int32_t)mulhi_s32((uint32_t)v7, 0x66666667) >> 2) + (uint32_t)((uint64_t)((int64_t)v7 * 1717986919) >> 63)) + v6 + (int8_t)v6 / 4;
    v9 = v8 / 7;
    return v9 - (v9 << 3) + v8;
}

__regs_t sub_1441f5c20(void)
{
    uint64_t v1;
    uint128_t v2;

    if ((uint8_t)sub_14512a480(1) != 0) {
        sub_1441f5c60(((struct s_1441f5c60_0 *)(*(uint64_u *)&g_149a62048)));
    }
    v1 = ((int8_t (*)(FD_ANYARGS))sub_14512a480)(0,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_1441f5c60(((struct s_1441f5c60_0 *)(*(uint64_u *)&g_149a62060))));
}

void sub_1441f5c60(struct s_1441f5c60_0 *a1)
{
    for (; a1 != NULL; a1 = ((struct s_1441f5c60_0 *)(a1->f0xf0_64))) {
        if ((a1->f0xe8_8 & 2) != 0) {
            a1->f0xec_8 = 1;
        }
    }
    return;
}

int32_t sub_1441f5c80(struct s_1441f5c80_0 *a1, void *a2)
{
    struct s_1441f5c80_32 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_14587c980_0 *v5;
    uint64_t local_230;
    uint8_t local_228[256];
    uint8_t local_128[264];

    sub_145df26f0(local_128, a1->f0x8_64, a1->f0x0_64);
    sub_1458d7840(local_228, ((uint64_t)(local_128)), a1->f0x10_32);
    v1 = (struct s_1441f5c80_32 *)sub_1458ea0f0();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        memset(v1, 0, 400);
        sub_1441d86a0(v1);
        v1->f0x180_64 = 0;
        v1->f0x188_32 = 0;
        v2 = *(uint32_u *)&g_149a62098;
        v1->f0x18c_8 = 0;
        v3 = a1->f0x0_64;
        local_230 = (uint64_t)v1;
        *(uint32_u *)&g_149a62098 = v2 + 1;
        sub_1441d8700(v1, 3, ((uint64_t)(local_228)), v2, 1, v3);
        v1->f0x178_64 = *(uint64_u *)a2;
        sub_1441d8710(v1);
        v4 = v1->f0x168_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
        sub_145b50db0(&local_230);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
        v5 = (struct s_14587c980_0 *)local_230;
        if (v5 != NULL) {
            sub_14587c970(v5);
            sub_141b827b0(v5);
        }
        v6 = v4;
    } else {
        v6 = 0xffffffff;
    }
    return v6;
}

int32_t sub_1441f5db0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_1441f5db0_32 *v1;
    uint32_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
    v1 = (struct s_1441f5db0_32 *)sub_145f05200(a1);
    if (v1 != NULL && v1->f0x170_32 == 3) {
        v2 = v1->f0x10_32;
        if (__builtin_expect(!!(v2 <= a3), 0)) {
            memcpy(a2, ((void *)(v1->f0x48_64)), v2);
            v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
            return v3;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 1538, 0x952061d1, 546, a1, a3, v2);
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
    return v3;
}

void sub_1441f5e50(uint64_t a1, int32_t a2)
{
    int8_t v1;
    uint32_t v2, v5, v6, v12, v14, v24, v30, v40, v43, v44, v46, v47, v49, v50;
    uint64_t v3, v8, v13, v17, v18, v21, v25, v26, v32, v33, v35, v41;
    struct s_1441f5e50_32 *v4, *v9;
    struct s_1441f5e50_33 *v7, *v10;
    void *v11, *v16, *v19, *v20, *v22, *v27, *v28, *v29, *v31, *v34, *v36, *v37, *v38;
    struct s_1403c9020_0 *v15, *v23;
    struct s_1403c9020_0 *v39;
    struct class_14633d7c0 *v42;
    struct class_14633d7c0 *v45;
    struct class_14633d7c0 *v48;
    uint8_t local_110[20];
    uint8_t local_f8[32];
    uint8_t local_d8[28];
    uint8_t local_b8[16];
    uint8_t local_98[16];
    uint8_t local_78[16];

    if (__builtin_expect(!!((uint8_t)sub_145bf7170(((void *)(a1)), (uint32_t)a2) == 0), 0)) {
        sub_1402675a0(((uint64_t)(&g_146cb4ac0)), 1, __noarg, 244, 0xdd417e76, 0);
    } else {
        sub_140467f00(local_78);
        if (__builtin_expect(!!((uint8_t)sub_141a93200(((struct s_140468000_0 *)(local_78)), ((void *)(a1)), (uint32_t)a2) == 0), 0)) {
            sub_1402675a0(((uint64_t)(&g_146cb4ac0)), 1, __noarg, 251, 0x2b8dd116, 0);
        } else {
            sub_140467f00(local_98);
            if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_78)), ((void *)("rules")), ((struct s_140467df0_2 *)(local_98))) == 0), 0)) {
                sub_1402675a0(((uint64_t)(&g_146cb4ac0)), 4, __noarg, 259, 0xc4268759, 0);
            } else {
                sub_140467f00(local_b8);
                if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_98)), ((struct s_140468000_0 *)(local_b8))) != 0) {
                    do {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_110)), 0, 0);
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_f8)), 0, 0);
                        *(uint128_u *)&local_f8[16] = 0;
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_d8)), 0, 0);
                        *(uint32_u *)&local_d8[16] = 0x1010101;
                        *(uint8_t *)&local_d8[20] = 0;
                        *(uint32_u *)&local_d8[24] = 60;
                        sub_1441f6500(((struct s_140468000_0 *)(local_b8)), ((struct s_1441f6500_1 *)(local_110)));
                        if (*(uint32_u *)&local_110[16] == 0) {
                            v1 = *(uint8_t *)&local_f8[15];
                            if ((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)*(uint16_u *)&local_f8[8]) == 0) goto L_b58;
                        }
                        v2 = *(uint32_u *)&g_149a62384;
                        if (v2 != *(uint32_u *)&g_149a62380) {
                            v3 = v2;
                            v4 = ((struct s_1441f5e50_32 *)(*(ptr_u *)&g_149a62388));
                        } else {
                            v5 = (v2 < 2 ? 1 : v2 >> 1) + v2;
                            v4 = (struct s_1441f5e50_32 *)sub_144d9c140(8, (uint64_t)v5 * 88);
                            v6 = *(uint32_u *)&g_149a62384;
                            if (v6 != 0) {
                                v7 = ((struct s_1441f5e50_33 *)(*(ptr_u *)&g_149a62388));
                                v8 = (uint64_t)v6 * 88 + (uint64_t)v7;
                                v9 = v4;
                                v10 = v7;
                                do {
                                    if (v9 == NULL) goto continue_b23;
                                    *(uint128_u *)v9 = *(uint128_u *)v10;
                                    *(uint128_u *)v10 = 0;
                                    v9->f0x10_32 = v10->f0x10_32;
                                    v11 = ((char *)((void *)v10)) + 24;
                                    *(uint128_u *)(((char *)((void *)v9)) + 24) = *(uint128_u *)v11;
                                    *(uint128_u *)v11 = 0;
                                    *(uint128_u *)&v9->f0x28_32 = 0;
                                    v12 = v10->f0x2c_32;
                                    if (v12 != 0 && v10->f0x28_32 == 0) {
                                        v9->f0x30_64 = 0;
                                        v9->f0x28_32 = 0;
                                        v13 = sub_144d9c140(8, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4));
                                        v9->f0x30_64 = v13;
                                        if (__builtin_expect(!!(v13 == 0), 0)) {
                                            __trap("bp");
                                        }
                                        v9->f0x28_32 = v12;
                                        v14 = v10->f0x2c_32;
                                        if (v14 != 0) {
                                            v15 = (struct s_1403c9020_0 *)v10->f0x30_64;
                                            v16 = (void *)v9->f0x30_64;
                                            v17 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
                                            v18 = 0;
                                            do {
                                                v19 = ((char *)(v16)) + v18;
                                                if (v19 != NULL) {
                                                    v20 = ((char *)((void *)v15)) + v18;
                                                    *(uint128_u *)v20 = 0;
                                                    *(uint128_u *)v19 = *(uint128_u *)v20;
                                                    *(uint8_t *)(((char *)(v19)) + 16) = *(uint8_t *)(((char *)(v20)) + 16);
                                                }
                                                v18 = v18 + 24;
                                            } while (v17 != v18);
                                            do {
                                                sub_1403c9020(v15);
                                                v15 = ((struct s_140008d40_0 *)(((char *)((void *)v15)) + 24));
                                                v17 = v17 - 24;
                                            } while (v17 != 0);
                                        }
                                    }
                                    v9->f0x28_64 = v10->f0x28_64;
                                    v10->f0x28_64 = 0;
                                    v21 = v9->f0x30_64;
                                    if (v21 != 0) {
                                        sub_144d9c130(v21);
                                    }
                                    v9->f0x30_64 = 0;
                                    v9->f0x30_64 = v10->f0x30_64;
                                    v10->f0x30_64 = 0;
                                    v10->f0x28_32 = 0;
                                    v22 = ((char *)((void *)v10)) + 56;
                                    *(uint128_u *)(((char *)((void *)v9)) + 56) = *(uint128_u *)v22;
                                    *(uint128_u *)v22 = 0;
                                    v9->f0x50_32 = v10->f0x50_32;
                                    v9->f0x48_64 = v10->f0x48_64;
                                continue_b23:
                                    v10 = ((struct s_1441f5e50_33 *)(((char *)((void *)v10)) + 88));
                                    v9 = ((struct s_1441f5e50_32 *)(((char *)((void *)v9)) + 88));
                                } while ((uint64_t)v10 != v8);
                                do {
                                    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v7)) + 56)));
                                    v23 = (struct s_1403c9020_0 *)v7->f0x30_64;
                                    v24 = v7->f0x2c_32;
                                    if (v24 != 0) {
                                        v25 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
                                        do {
                                            sub_1403c9020(v23);
                                            v23 = ((struct s_140008d40_0 *)(((char *)((void *)v23)) + 24));
                                            v25 = v25 - 24;
                                        } while (v25 != 0);
                                        v23 = (struct s_1403c9020_0 *)v7->f0x30_64;
                                    }
                                    v7->f0x2c_32 = 0;
                                    if (v23 != NULL) {
                                        sub_144d9c130(((uint64_t)(v23)));
                                    }
                                    v7->f0x28_32 = 0;
                                    v7->f0x30_64 = 0;
                                    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v7)) + 24)));
                                    sub_1403c9020(((struct s_140008d40_0 *)(v7)));
                                    v7 = ((struct s_1441f5e50_33 *)(((char *)((void *)v7)) + 88));
                                } while ((uint64_t)v7 != v8);
                            }
                            v26 = *(uint64_u *)&g_149a62388;
                            if (v26 != 0) {
                                sub_144d9c130(v26);
                            }
                            *(ptr_u *)&g_149a62388 = v4;
                            *(uint32_u *)&g_149a62380 = v5;
                            v3 = *(uint32_u *)&g_149a62384;
                        }
                        *(uint32_u *)&g_149a62384 = v3 + 1;
                        if (v4 != NULL) {
                            v27 = ((char *)((void *)v4)) + (uint64_t)(uint32_t)v3 * 88;
                            if (*(int8_t *)&local_110[15] < 0) {
                                *(uint128_u *)v27 = *(uint128_u *)local_110;
                            } else {
                                sub_1401bd1f0(((struct s_140008d40_0 *)(v27)), ((void *)(*(uint64_u *)local_110)), *(uint16_u *)&local_110[8]);
                            }
                            v28 = ((char *)(v27)) + 24;
                            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)&local_110[16];
                            if (*(int8_t *)&local_f8[15] < 0) {
                                *(uint128_u *)v28 = *(uint128_u *)local_f8;
                            } else {
                                sub_1401bd1f0(((struct s_140008d40_0 *)(v28)), ((void *)(*(uint64_u *)local_f8)), *(uint16_u *)&local_f8[8]);
                            }
                            v29 = ((char *)(v27)) + 40;
                            *(uint128_u *)v29 = 0;
                            v30 = *(uint32_u *)&local_f8[20];
                            if (__builtin_expect(!!(v30 != 0), 1)) {
                                v31 = *(ptr_u *)&local_f8[24];
                                v32 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
                                v33 = sub_144d9c140(8, v32);
                                *(uint64_u *)(((char *)(v27)) + 48) = v33;
                                if (__builtin_expect(!!(v33 == 0), 1)) {
                                    __trap("bp");
                                }
                                v34 = ((char *)(v31)) + 16;
                                *(uint32_u *)v29 = v30;
                                v35 = 0;
                                do {
                                    v36 = (void *)(v33 + v35);
                                    if (v36 == NULL) goto continue_1441f62fe;
                                    v37 = ((char *)(v34)) + v35;
                                    if (*(int8_t *)(((char *)(v37)) - 1) < 0) {
                                        *(uint128_u *)v36 = *(uint128_u *)(((char *)(v37)) - 16);
                                    } else {
                                        sub_1401bd1f0(((struct s_140008d40_0 *)(v36)), ((void *)(*(uint64_u *)(((char *)(v37)) - 16))), *(uint16_u *)(((char *)(v37)) - 8));
                                    }
                                    *(uint8_t *)(((char *)(v36)) + 16) = *(uint8_t *)v37;
                                continue_1441f62fe:
                                    v35 = v35 + 24;
                                } while (v32 != v35);
                                *(uint32_u *)(((char *)(v27)) + 44) = v30;
                            }
                            v38 = ((char *)(v27)) + 56;
                            if (*(int8_t *)&local_d8[15] < 0) {
                                *(uint128_u *)v38 = *(uint128_u *)local_d8;
                            } else {
                                sub_1401bd1f0(((struct s_140008d40_0 *)(v38)), ((void *)(*(uint64_u *)local_d8)), *(uint16_u *)&local_d8[8]);
                            }
                            *(uint32_u *)(((char *)(v27)) + 80) = *(uint32_u *)&local_d8[24];
                            *(uint64_u *)(((char *)(v27)) + 72) = *(uint64_u *)&local_d8[16];
                        }
                    L_b58:
                        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
                        v39 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_f8[24]));
                        v40 = *(uint32_u *)&local_f8[20];
                        if (v40 != 0) {
                            v41 = ((uint64_t)v40 << 3) + ((uint64_t)v40 << 4);
                            do {
                                sub_1403c9020(v39);
                                v39 = ((struct s_140008d40_0 *)(((char *)((void *)v39)) + 24));
                                v41 = v41 - 24;
                            } while (v41 != 0);
                            v39 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_f8[24]));
                        }
                        *(uint32_u *)&local_f8[20] = 0;
                        if (v39 != NULL) {
                            sub_144d9c130(((uint64_t)(v39)));
                        }
                        *(uint32_u *)&local_f8[16] = 0;
                        *(uint64_u *)&local_f8[24] = 0;
                        sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                        sub_1403c9020(((struct s_140008d40_0 *)(local_110)));
                    } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_b8)), ((struct s_140468000_0 *)(local_b8))) != 0);
                }
                v42 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_b8[8]));
                if (v42 != NULL) {
                    v43 = atomic_add32((uint64_t)&v42->f0x8_32, 0xffffffff);
                    if (v43 == 1) {
                        v42->vt->vf1(v42);
                        v44 = atomic_add32((uint64_t)&v42->f0xc_32, 0xffffffff);
                        if (v44 == 1) {
                            v42->vt->vf2(v42);
                        }
                    }
                }
            }
            v45 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_98[8]));
            if (v45 != NULL) {
                v46 = atomic_add32((uint64_t)&v45->f0x8_32, 0xffffffff);
                if (v46 == 1) {
                    v45->vt->vf1(v45);
                    v47 = atomic_add32((uint64_t)&v45->f0xc_32, 0xffffffff);
                    if (v47 == 1) {
                        v45->vt->vf2(v45);
                    }
                }
            }
        }
        v48 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_78[8]));
        if (v48 != NULL) {
            v49 = atomic_add32((uint64_t)&v48->f0x8_32, 0xffffffff);
            if (v49 == 1) {
                v48->vt->vf1(v48);
                v50 = atomic_add32((uint64_t)&v48->f0xc_32, 0xffffffff);
                if (v50 == 1) {
                    v48->vt->vf2(v48);
                }
            }
        }
    }
    return;
}

void sub_1441f6500(struct s_140468000_0 *a1, struct s_1441f6500_1 *a2)
{
    int32_t v1, v4, v5, v14, v15, v17, v18;
    uint64_t v2, v7, v8, v11;
    struct s_1403c9020_0 *v3, *v6;
    void *v9, *v10, *v12;
    struct class_14633d7c0 *v13;
    struct class_14633d7c0 *v16;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_b8[16];
    uint8_t local_98[64];

    if ((uint8_t)sub_141be6400(a1, local_98, 64) != 0) {
        sub_14079e350(((struct s_140008d40_0 *)(a2)), local_98);
    }
    sub_141cbe2a0(a1, ((void *)("callsite")), ((char *)((void *)a2)) + 16);
    sub_1428d5a90(a1, ((void *)("urlPattern")), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)));
    sub_141be6540(a1, ((void *)("ignoreHeadersByDefault")), ((char *)((void *)a2)) + 72);
    sub_141be6540(a1, ((void *)("ignoreQueryParamsByDefault")), ((char *)((void *)a2)) + 73);
    sub_141be6540(a1, ((void *)("ignoreFormParamsByDefault")), ((char *)((void *)a2)) + 74);
    sub_141be6540(a1, ((void *)("ignoreFormParamOrderingByDefault")), ((char *)((void *)a2)) + 75);
    sub_141be6540(a1, ((void *)("ignoreFormParamValueOrderingByDefault")), ((char *)((void *)a2)) + 76);
    sub_141cbe2a0(a1, ((void *)("cacheSeconds")), ((char *)((void *)a2)) + 80);
    sub_140467f00(local_b8);
    if ((uint8_t)sub_140467df0(a1, ((void *)("keyFormParams")), ((struct s_140467df0_2 *)(local_b8))) != 0) {
        *(ptr_u *)&local_e8[8] = a1;
        sub_140467f00(local_d8);
        if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_b8)), ((struct s_140468000_0 *)(local_d8))) != 0) {
            do {
                *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_98 = v256(0, 0, 0, 0);
                if ((uint8_t)sub_141be6400(((struct s_140468000_0 *)(local_d8)), local_98, 64) == 0) continue;
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_f8)), 0, 0);
                *(uint8_t *)local_e8 = 0;
                sub_14079e350(((struct s_140008d40_0 *)(local_f8)), local_98);
                *(uint8_t *)local_e8 = a2->f0x4c_8;
                sub_141be6540(((struct s_140468000_0 *)(local_d8)), ((void *)("ignoreValueOrdering")), local_e8);
                v1 = a2->f0x2c_32;
                if (v1 != a2->f0x28_32) {
                    v2 = v1;
                    v3 = (struct s_1403c9020_0 *)a2->f0x30_64;
                } else {
                    v4 = (v1 < 2 ? 1 : v1 >> 1) + v1;
                    v3 = (struct s_1403c9020_0 *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
                    v5 = a2->f0x2c_32;
                    if (v5 != 0) {
                        v6 = (struct s_1403c9020_0 *)a2->f0x30_64;
                        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                        v8 = 0;
                        do {
                            v9 = ((char *)((void *)v3)) + v8;
                            if (v9 != NULL) {
                                v10 = ((char *)((void *)v6)) + v8;
                                *(uint128_u *)v9 = *(uint128_u *)v10;
                                *(uint128_u *)v10 = 0;
                                *(uint8_t *)(((char *)(v9)) + 16) = *(uint8_t *)(((char *)(v10)) + 16);
                            }
                            v8 = v8 + 24;
                        } while (v7 != v8);
                        do {
                            sub_1403c9020(v6);
                            v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 24));
                            v7 = v7 - 24;
                        } while (v7 != 0);
                    }
                    v11 = a2->f0x30_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    a2->f0x30_64 = (uint64_t)v3;
                    a2->f0x28_32 = v4;
                    v2 = a2->f0x2c_32;
                }
                a2->f0x2c_32 = v2 + 1;
                if (v3 != NULL) {
                    v12 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 24;
                    if (*(int8_t *)&local_f8[15] < 0) {
                        *(uint128_u *)v12 = *(uint128_u *)local_f8;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(v12)), ((void *)(*(uint64_u *)local_f8)), *(uint16_u *)&local_f8[8]);
                    }
                    *(uint8_t *)(((char *)(v12)) + 16) = *(uint8_t *)local_e8;
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
            } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_d8)), ((struct s_140468000_0 *)(local_d8))) != 0);
        }
        v13 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_d8[8]));
        if (v13 != NULL) {
            v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
            if (v14 == 1) {
                v13->vt->vf1(v13);
                v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                if (v15 == 1) {
                    v13->vt->vf2(v13);
                }
            }
        }
        a1 = ((struct s_140468000_0 *)(*(ptr_u *)&local_e8[8]));
    }
    sub_1428d5a90(a1, ((void *)("mappableFormParam")), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 56)));
    v16 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_b8[8]));
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
        if (v17 == 1) {
            v16->vt->vf1(v16);
            v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                v16->vt->vf2(v16);
            }
        }
    }
    return;
}

void sub_1441f6860(struct class_1465b5ba8 *a1)
{
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_8 = 0;
    return;
}

struct class_1465b5ba8 *class_1465b5ba8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b5ba8_vtbl *)((void *)&g_1465b5ba8));
    sub_1441f6860(this);
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1441f68b0(void)
{
    struct class_1465b5ba8 *v1;

    sub_1441f68e0();
    v1 = ((struct class_1465b5ba8 *)(*(ptr_u *)&g_149a62438));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149a62438 = 0;
    return;
}

void sub_1441f68e0(void)
{
    uint32_t v1, v5;
    struct s_1441f68e0_32 *v2;
    uint64_t v3, v6;
    struct s_1403c9020_0 *v4;
    struct s_1441f6860_0 *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62360)));
    v1 = *(uint32_u *)&g_149a62384;
    if (v1 != 0) {
        v2 = ((struct s_14276f4e0_32 *)(*(ptr_u *)&g_149a62388));
        v3 = (uint64_t)v1 * 88 + (uint64_t)v2;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v2)) + 56)));
            v4 = (struct s_1403c9020_0 *)v2->f0x30_64;
            v5 = v2->f0x2c_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                do {
                    sub_1403c9020(v4);
                    v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 24));
                    v6 = v6 - 24;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v2->f0x30_64;
            }
            v2->f0x2c_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v2->f0x28_32 = 0;
            v2->f0x30_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v2)) + 24)));
            sub_1403c9020(((struct s_140008d40_0 *)(v2)));
            v2 = ((struct s_14276f4e0_32 *)(((char *)((void *)v2)) + 88));
        } while ((uint64_t)v2 != v3);
    }
    v7 = ((struct class_1465b5ba8 *)(*(ptr_u *)&g_149a62438));
    *(uint32_u *)&g_149a62384 = 0;
    if (v7 != NULL) {
        sub_1441f6860(v7);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62360))); return;
}

void sub_1441f69b0(void)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14;
    void *v2, *v12, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32;
    uint64_t v6, v13, v15, v16;
    struct s_1441f69b0_32 *v7;
    struct s_1441f69b0_33 *v8;
    bool v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62450)));
    v1 = *(uint32_u *)&g_149a62440;
    v2 = *(ptr_u *)&g_149a62448;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 528) {
        v7 = ((struct s_1441f69b0_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_1441f69b0_33 *)v7->f0x8_64;
            if (v8 != NULL) {
                sub_1441f2a70(v8->f0x110_32);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b19;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 528 + (v9 & 0xf)))) goto continue_b19;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b19:
            v11 = *(uint32_u *)&g_149a62440;
            v12 = *(ptr_u *)&g_149a62448;
            v13 = ((v9 & 0xf) << 5) + ((uint64_t)(v9 >> 4) * 528 + (uint64_t)v2);
            v7 = (struct s_1441f69b0_32 *)(v13 + 16);
            v4 = v9;
        } while (v13 != (uint64_t)(v11 & 0xfffffff) * 528 + (uint64_t)v12);
        v14 = v11;
        v2 = v12;
    } else {
        v14 = v1;
    }
    if (v14 == 0) {
        *(uint32_u *)&g_149a62444 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62450))); return;
    }
    v15 = (uint64_t)v14 * 528;
    v16 = 0;
    do {
        v17 = ((char *)(v2)) + v16;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v17)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v17)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v17)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v17)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v17)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v17)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v17)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v17)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v17)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v17)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v17)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v17)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v17)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v17)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v17)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v16 = v16 + 528;
    } while (v15 != v16);
    *(uint32_u *)&g_149a62444 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62450))); return;
}
