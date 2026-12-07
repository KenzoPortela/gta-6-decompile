#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be90b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_140be9070.h"
#include "americas/src/sub_story/game/frontend/frontend_1410d4ba0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1570.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/audio/audio_145594040.h"

uint64_t sub_140be90b0(struct s_140be90b0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v15, v18, v20;
    void *v3, *v4, *v10, *v11;
    uint32_t v5, v7, v8, v9, v13, v14, v16, v17, v19;
    struct s_140be90b0_32 *v6;
    struct s_140be90b0_33 *v12;
    bool v21;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        v2 = v1;
        a1->f0x18_16 = 0;
        return v2;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = ((char *)(v3)) + ((uint64_t)v1 << 2);
    v2 = v1;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff) {
            v2 = v7;
            goto continue_b9;
        }
        v9 = v6->f0x30_32;
        if ((v8 & v9) != v9) {
            v2 = v7;
            goto continue_b9;
        }
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) {
            v2 = v7;
            goto continue_b9;
        }
        v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
        sub_140be9200(((struct s_140be9200_0 *)(v11)));
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab83d70));
        v13 = ((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32;
        v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        v15 = v12->f0x20_64;
        v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
        v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        v18 = v16 & 0x1ffff;
        v19 = v16 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v15 & 0x1ffff) | v19;
            v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v18) + 0x100000000);
            v21 = v15 == v20;
            v2 = v21 ? v15 : v20;
            if (v15 != v20) {
                v15 = v2;
            } else {
                break;
            }
        }
        if (v12->f0x18_64 != 0) {
            v2 = sub_140189080(v12, v11);
        }
    continue_b9:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    a1->f0x18_16 = 0;
    return v2;
}

void sub_140be9200(struct s_140be9200_0 *a1)
{
    uint32_t v1, v2, v4, v5, v13, v15, v17, v18, v22;
    struct s_140be9200_32 *v3;
    void *v6, *v8, *v12, *v20;
    uint16_t v7;
    uint64_t v9, v23, v24;
    uint8_t v10;
    struct s_145594040_0 *v11;
    struct s_143ae4830_0 *v14;
    struct s_140be9200_33 *v16;
    struct s_140be9200_34 *v19;
    struct s_140be9200_35 *v21;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = a1->f0x158_32;
    if (v1 != -1) {
        sub_141276940(v1);
    }
    v2 = a1->f0x15c_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = a1->f0x208_64;
                    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
                    v9 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v8)));
                    if (v9 != 0) {
                        v10 = *(uint8_t *)(v9 + *(uint8_t *)&g_14abc3b60 + 192);
                        if (v10 != 255) {
                            v11 = ((struct s_1400856c0_33 *)(*(ptr_u *)(v9 + ((uint64_t)v10 << 3) + 16)));
                            if (v11 != NULL) {
                                local_48 = v9;
                                *(ptr_u *)local_40 = &local_48;
                                *(ptr_u *)&local_40[8] = (void *)sub_143065b40;
                                *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                                sub_145594040(v11, ((struct s_140007b80_0 *)(local_40)));
                            }
                        }
                    }
                    v12 = ((char *)(v8)) + 156;
                    v13 = *(uint32_u *)v12;
                    v14 = (struct s_143ae4830_0 *)sub_1405e5f00(v13);
                    if (v14 == NULL) {
                        v15 = v13;
                    } else {
                        sub_143ae4830(v14, 0);
                        v15 = *(uint32_u *)v12;
                    }
                    v16 = (struct s_140be9200_33 *)sub_1410d4cd0(v15);
                    if (v16 != NULL) {
                        v16->f0x10_8 = v16->f0x10_8 & 0xf9;
                    }
                    if ((v7 >> 9) & 1) {
                        if ((~a1->f0x26c_32 & 0x1ffff) != 0) {
                            v17 = *(uint32_u *)v12;
                            if (sub_144de6230(v17) == 0) {
                                v18 = v17;
                                goto L_b16;
                            }
                        }
                        if ((*(uint32_u *)(((char *)(v8)) + 180) & 0x3e) != 50) goto L_b24;
                        sub_1415267d0(*(uint32_u *)v12, 75, 0);
                        sub_141215fe0(((struct class_1462e68f0 *)(v8)), 2);
                        goto L_b24;
                    }
                    v18 = *(uint32_u *)v12;
                L_b16:
                    if (sub_144eaa5a0(v18) == 0) {
                        v19 = ((struct s_140077fc0_33 *)(*(ptr_u *)(((char *)(v8)) + 56)));
                        if (v19 != NULL) {
                            v19->f0x1c_8 = v19->f0x1c_8 | 0x80;
                        }
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf79_off1();
                    }
                L_b24:
                    a1->f0x15c_32 = 0x1ffff;
                }
            }
        }
    }
    sub_143059b30(((struct s_140551590_0 *)(a1)));
    sub_141ff1570(((struct s_140551590_0 *)(a1)));
    v20 = ((char *)((void *)a1)) + 392;
    sub_140993770(((struct class_1463b6720 *)(v20)));
    a1->f0x180_32 = 0xffffffff;
    v21 = (struct s_140be9200_35 *)a1->f0x178_64;
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x30_32, 0xffffffff);
        if (v22 == 1) {
            sub_144e3f350(v21);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 64);
        }
        a1->f0x178_64 = 0;
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)v20))->dtor_7();
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 312)));
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 296)));
    a1->f0x114_32 = 0;
    v23 = a1->f0x118_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    if (a1->f0x10a_16 != 0) {
        v24 = a1->f0x100_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    return;
}
