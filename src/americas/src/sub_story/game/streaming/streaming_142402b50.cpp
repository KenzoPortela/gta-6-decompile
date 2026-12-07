#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140536f40.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/control/control_141bc03b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/script/script_145171d60.h"
#include "americas/src/sub_story/game/script/script_145320c20.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/streaming/streaming_14583b190.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aa280.h"
#include "americas/src/sub_story/game/streaming/streaming_145b4a080.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"
#include "americas/src/sub_story/game/audio/audio_145cb3340.h"

void sub_142402b50(void)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = *(uint32_u *)&g_147599d70;
    if (v1 == 0) {
        *(uint32_u *)&g_147599d74 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147599d78;
    v3 = (uint64_t)v1 * 528;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 42) != 0) {
                v6 = *(uint64_u *)(((char *)(v5)) + 32);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 74) != 0) {
                v8 = *(uint64_u *)(((char *)(v5)) + 64);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 106) != 0) {
                v10 = *(uint64_u *)(((char *)(v5)) + 96);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 138) != 0) {
                v12 = *(uint64_u *)(((char *)(v5)) + 128);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 170) != 0) {
                v14 = *(uint64_u *)(((char *)(v5)) + 160);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 202) != 0) {
                v16 = *(uint64_u *)(((char *)(v5)) + 192);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 234) != 0) {
                v18 = *(uint64_u *)(((char *)(v5)) + 224);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 266) != 0) {
                v20 = *(uint64_u *)(((char *)(v5)) + 256);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 298) != 0) {
                v22 = *(uint64_u *)(((char *)(v5)) + 288);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 330) != 0) {
                v24 = *(uint64_u *)(((char *)(v5)) + 320);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 362) != 0) {
                v26 = *(uint64_u *)(((char *)(v5)) + 352);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 394) != 0) {
                v28 = *(uint64_u *)(((char *)(v5)) + 384);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 426) != 0) {
                v30 = *(uint64_u *)(((char *)(v5)) + 416);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 458) != 0) {
                v32 = *(uint64_u *)(((char *)(v5)) + 448);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 490) != 0) {
                v34 = *(uint64_u *)(((char *)(v5)) + 480);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
        v35 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
        *(uint8_t *)v35 = 128;
        if (*(uint16_u *)(((char *)(v5)) + 522) == 0) goto continue_b66;
        v36 = *(uint64_u *)(((char *)(v5)) + 512);
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    continue_b66:
        v4 = v4 + 528;
    } while (v3 != v4);
    *(uint32_u *)&g_147599d74 = 0;
    return;
}

struct class_1461dcb50 *class_1461dcb50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461dcb50_vtbl *)((void *)&g_1461dcb50));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 56)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int32_t class_1461dcb50::vf1()
{
    uint64_t v1, v3;
    uint32_t v2, v4, v6, v8, v10, v12, v14;
    bool v5, v11, v16, v20;
    struct s_1458aa280_0 *v7;
    struct s_1458aa280_0 *v9;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = sub_145171d60(0);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    this->vt->vf3(this);
    *(uint8_t *)&g_149e52282 = 1;
    v2 = *(uint32_u *)&g_14764c290;
    for (;;) {
        v3 = v2;
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&g_14764c290, v2, v2 | 0x1000000);
            v5 = v2 == v4;
            if (v2 != v4) {
                v2 = v5 ? v3 : (uint64_t)v4;
                continue;
            }
            sub_145b4a080();
            sub_145ca98b0(((struct s_140001550_33 *)(this->f0x8_64)), &local_3c);
            v6 = local_3c;
            v7 = (struct s_1458aa280_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v6, 227);
            if (v7 != NULL) {
                sub_141bc03b0(v7, ((struct s_141b08270_0 *)(&g_14764c190)));
            }
            sub_145ca98f0(((struct s_140001550_33 *)(this->f0x8_64)), &local_40);
            v8 = local_40;
            v9 = (struct s_1458aa280_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v8, 227);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_141bc03b0(v9, ((struct s_141b08270_0 *)(&g_14764c210)));
                sub_141b08270(((struct s_141b08270_0 *)(&g_14764c210)), ((struct s_1402618a0_32 *)(&g_14764c190)));
                sub_145cb3340();
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14764c290)));
            return (uint64_t)(uint32_t)v1;
        }
        v10 = atomic_cas32((uint64_t)&g_14764c290, v2, v2 + 0x10000);
        v11 = v2 == v10;
        if (v2 != v10) {
            v2 = v11 ? v3 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_14764c2a0 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_14764c2a0;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_14764c2a0;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_14764c2a0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b19;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_14764c2a0;
        do {
            local_48 = v18;
            for (; v18 <= 4294967295; v18 = local_48) {
                if ((uint8_t)sub_140006180(&g_14764c2a0, 1, &local_48) != 0) goto L_b19;
            }
            v19 = atomic_cas64((uint64_t)&g_14764c2a0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_48 != (uint64_t)v18);
    L_b19:
        v2 = v3;
    }
}

void class_1461dcb50__vf2(void)
{
    sub_14583b640(*(uint32_u *)&g_149ab3c74); return;
}

void sub_142403070(uint64_t a1)
{
    sub_145320c20(6);
    *(uint64_u *)&g_149e25df0 = a1;
    return;
}

void sub_142403090(void *a1, struct s_142403090_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 0;
    v1 = *(uint8_t *)a1;
    a2->f0x0_64 = (uint64_t)a1 + 4;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 | 1 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 4) - (uint64_t)a1;
    return;
}

void sub_1424030d0(void)
{
    uint32_t v1;
    struct s_1403c9020_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1475935c4;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)&g_1475935e0;
        v3 = (uint64_t)v1 << 6;
        do {
            sub_1403c9020(v2);
            v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_1475935c0 = 32;
    return;
}

struct class_1465fbc80 *class_1465fbc80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465fbc80_vtbl *)((void *)&g_1465fbc80));
    sub_1443d8010(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1461d2420::dtor()
{
    uint32_t v1, v3, v7, v9, v14, v17, v25, v28;
    uint64_t v2, v6, v8, v12, v13, v15, v16, v23, v24, v26, v27, v34;
    struct s_142403150_32 *v4, *v5;
    struct s_142403150_33 *v10, *v11;
    void *v18, *v21, *v22, *v29, *v32, *v33;
    struct s_142403150_34 *v19, *v20;
    struct s_142403150_35 *v30, *v31;

    this->vt = ((struct class_1461d2420_vtbl *)((void *)&g_1461d2420));
    this->vf3();
    v1 = this->f0x5e8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142403150_32 *)(*(ptr_u *)(this->f0x5e0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142403150_32 *)v4->f0x150_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 88);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x5e8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x5e0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x5e0_64 = 0;
    this->f0x5f0_32 = 0;
    this->f0x5e8_32 = 0;
    v7 = this->f0x5d0_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_142403150_33 *)(*(ptr_u *)(this->f0x5c8_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_142403150_33 *)v10->f0x3d0_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 216);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x5d0_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0x5c8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x5c8_64 = 0;
    this->f0x5d8_32 = 0;
    this->f0x5d0_32 = 0;
    v13 = 0;
    for (;;) {
        v14 = *(uint32_u *)(((char *)((void *)this)) + v13 + 1464);
        v15 = v13 - 24;
        if (v14 != 0) {
            v16 = 0;
            v17 = v14;
            do {
                v18 = ((char *)((void *)this)) + v15;
                v19 = ((struct s_142403150_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v18)) + 1480) + (v16 << 3))));
                if (v19 == NULL) goto continue_b22;
                do {
                    v20 = (struct s_142403150_34 *)v19->f0x190_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 152);
                    v19 = v20;
                } while (v19 != NULL);
                v17 = *(uint32_u *)(((char *)(v18)) + 1488);
            continue_b22:
                v16 = v16 + 1;
            } while (v16 < v17);
        }
        v21 = ((char *)((void *)this)) + v15;
        v22 = ((char *)(v21)) + 1480;
        v23 = *(uint64_u *)v22;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        *(uint64_u *)v22 = 0;
        *(uint32_u *)(((char *)(v21)) + 1496) = 0;
        *(uint32_u *)(((char *)(v21)) + 1488) = 0;
        if (v13 != -576) {
            v13 = v15;
        } else {
            break;
        }
    }
    v24 = 0;
    for (;;) {
        v25 = *(uint32_u *)(((char *)((void *)this)) + v24 + 864);
        v26 = v24 - 24;
        if (v25 != 0) {
            v27 = 0;
            v28 = v25;
            do {
                v29 = ((char *)((void *)this)) + v26;
                v30 = ((struct s_142403150_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v29)) + 880) + (v27 << 3))));
                if (v30 == NULL) goto continue_b32;
                do {
                    v31 = (struct s_142403150_35 *)v30->f0x190_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 152);
                    v30 = v31;
                } while (v30 != NULL);
                v28 = *(uint32_u *)(((char *)(v29)) + 888);
            continue_b32:
                v27 = v27 + 1;
            } while (v27 < v28);
        }
        v32 = ((char *)((void *)this)) + v26;
        v33 = ((char *)(v32)) + 880;
        v34 = *(uint64_u *)v33;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        *(uint64_u *)v33 = 0;
        *(uint32_u *)(((char *)(v32)) + 896) = 0;
        *(uint32_u *)(((char *)(v32)) + 888) = 0;
        if (v24 != -576) {
            v24 = v26;
        } else {
            break;
        }
    }
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

void class_1461d2420::vf3()
{
    if (this->f0x628_8 == 1) {
        sub_1424033a0(this);
        sub_142403810();
    }
    this->f0x628_8 = 0;
    return;
}

void sub_1424033a0(struct class_1461d2420 *a1)
{
    struct s_1424033a0_32 *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v12, v13, v15, v19, v20, v26, v28, v35, v37, v42, v43, v45, v48,
        v49, v50, v52, v55, v56, v58, v59, v61, v65, v67, v69;
    void *v5, *v7, *v24, *v25, *v34, *v44, *v46, *v51, *v53;
    struct s_1424033a0_33 *v8;
    uint64_t v11, v14, v16, v22, v23, v27, v31, v32, v33, v36, v40, v57, v60, v62, v64;
    bool v17, v21, v63, v66, v71, v75;
    struct s_1424033a0_34 *v18;
    struct s_1424033a0_35 *v29, *v30;
    struct s_1424033a0_36 *v38, *v39;
    struct s_1424033a0_37 *v41;
    struct s_1424033a0_38 *v47;
    struct s_1424033a0_39 *v54;
    int64_t v68, v70, v72, v73, v74;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e68a20)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e582d0));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            sub_1407ad130(((struct s_1407acf10_0 *)(v7)));
            sub_1407acf10(((struct s_1407acf10_0 *)(v7)));
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e582d0));
            v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
            v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v11 = v8->f0x20_64;
            v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
            v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            v14 = v12 & 0x1ffff;
            v15 = v12 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0x1ffff) | v15;
                v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v11, ((v11 & 0xffffffff00000000) + 0x100000000) | v14);
                v17 = v11 == v16;
                if (v11 != v16) {
                    v11 = v17 ? v11 : v16;
                } else {
                    break;
                }
            }
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v7);
            }
        continue_b7:
            if (__builtin_expect(!!(v3 != 1), 0)) {
                v3 = v4;
            } else {
                break;
            }
        }
    }
    sub_140536f40();
    v18 = (struct s_1424033a0_34 *)local_50;
    v19 = v18->f0x610_32;
    for (;;) {
        if (__builtin_expect(!!((v19 & 0x10000ff) == 0), 0)) {
            v20 = atomic_cas32((uint64_t)&v18->f0x610_32, v19, v19 | 0x1000000);
            v21 = v19 == v20;
            if (v19 != v20) {
                v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                continue;
            }
            v22 = local_50 + 280;
            v23 = 0;
            do {
                v24 = (void *)(v22 + v23 * 24);
                v25 = ((char *)(v24)) + 8;
                v26 = *(uint32_u *)v25;
                if (v26 != 0) {
                    v27 = 0;
                    v28 = v26;
                    do {
                        v29 = ((struct s_1424033a0_35 *)(*(ptr_u *)(*(uint64_u *)v24 + (v27 << 3))));
                        if (v29 == NULL) goto continue_b31;
                        do {
                            v30 = (struct s_1424033a0_35 *)v29->f0x190_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 152);
                            v29 = v30;
                        } while (v29 != NULL);
                        v28 = *(uint32_u *)v25;
                    continue_b31:
                        v27 = v27 + 1;
                    } while (v27 < v28);
                }
                v31 = *(uint64_u *)v24;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint64_u *)v24 = 0;
                *(uint32_u *)(((char *)(v24)) + 16) = 0;
                *(uint32_u *)v25 = 0;
                v23 = v23 + 1;
            } while (v23 != 25);
            local_50 = local_50 + 880;
            v32 = 0;
            do {
                v33 = local_50 + v32 * 24;
                v34 = (void *)(v33 + 8);
                v35 = *(uint32_u *)v34;
                if (v35 != 0) {
                    v36 = 0;
                    v37 = v35;
                    do {
                        v38 = ((struct s_1424033a0_36 *)(*(ptr_u *)(*(uint64_u *)v33 + (v36 << 3))));
                        if (v38 == NULL) goto continue_b41;
                        do {
                            v39 = (struct s_1424033a0_36 *)v38->f0x190_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 152);
                            v38 = v39;
                        } while (v38 != NULL);
                        v37 = *(uint32_u *)v34;
                    continue_b41:
                        v36 = v36 + 1;
                    } while (v36 < v37);
                }
                v40 = *(uint64_u *)v33;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint64_u *)v33 = 0;
                *(uint32_u *)(v33 + 16) = 0;
                *(uint32_u *)v34 = 0;
                v32 = v32 + 1;
            } while (v32 != 25);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v18)) + 1552)));
            v41 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58318));
            v42 = v41->f0xc_32;
            if (v42 != 0) {
                v43 = v42 - 1;
                do {
                    v44 = (void *)v41->f0x0_64;
                    v45 = v43 & 0x1ffff;
                    if (((v44 == NULL) | ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v45 << 2)) & v41->f0x30_32) != 0)) == 0) {
                        v46 = ((char *)(v44)) + v45 * v41->f0x8_32;
                        VCALL(v46, 4)(v46);
                        VCALL(v46, 0)(v46, 1);
                    }
                    v43 = v43 - 1;
                } while (v43 != -1);
            }
            v47 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58320));
            v48 = v47->f0xc_32;
            if (v48 == 0) {
                sub_142403840();
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e68a20))); return;
            }
            v49 = v48;
            for (;;) {
                v50 = v49 - 1;
                v51 = (void *)v47->f0x0_64;
                v52 = v50 & 0x1ffff;
                if (((v51 == NULL) | ((~*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v52 << 2)) & v47->f0x30_32) != 0)) != 0) goto continue_b57;
                v53 = ((char *)(v51)) + v52 * v47->f0x8_32;
                sub_1407b0b60(((struct s_1407b0b60_0 *)(v53)));
                sub_1407ae820(((struct s_1404cd4d0_32 *)(v53)));
                v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58320));
                v55 = ((uint64_t)v53 - v54->f0x0_64) / v54->f0x8_32;
                v56 = (*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
                v57 = v54->f0x20_64;
                v58 = v56 < 0xfffe0000 ? v56 + 0x20000 : (v55 & 0x1ffff) | 0x20000;
                v59 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
                v60 = v58 & 0x1ffff;
                v61 = v58 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v54->f0x28_64 + (v60 << 2)) = ((uint32_t)v57 & 0x1ffff) | v61;
                    v62 = atomic_cas64((uint64_t)&v54->f0x20_64, v57, ((v57 & 0xffffffff00000000) + 0x100000000) | v60);
                    v63 = v57 == v62;
                    if (v57 != v62) {
                        v57 = v63 ? v57 : v62;
                    } else {
                        break;
                    }
                }
                if (v54->f0x18_64 != 0) {
                    sub_140189080(v54, v53);
                }
            continue_b57:
                if (__builtin_expect(!!(v49 != 1), 0)) {
                    v49 = v50;
                } else {
                    break;
                }
            }
            sub_142403840();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e68a20))); return;
        }
        v64 = v19;
        v65 = atomic_cas32((uint64_t)&v18->f0x610_32, v19, v19 + 0x10000);
        v66 = v19 == v65;
        if (__builtin_expect(!!(v19 != v65), 1)) {
            v19 = v66 ? v64 : (uint64_t)v65;
            continue;
        }
        v67 = ((uint32_t)v18->f0x620_64 >> 7) & 0xffffff;
        if (__builtin_expect(!!(v67 != 0), 1)) {
            v68 = v18->f0x620_64;
            v69 = v67;
            for (;;) {
                if (__builtin_expect(!!(v68 < 4294967296), 0)) {
                    pause();
                    v68 = v18->f0x620_64;
                } else {
                    v70 = atomic_cas64((uint64_t)&v18->f0x620_64, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                    v71 = v68 == v70;
                    v72 = v71 ? v68 : v70;
                    if (v68 == v72) goto L_b25;
                    v68 = v72;
                }
                if (v69 == 1) break;
                v69 = v69 - 1;
            }
        }
        v73 = v18->f0x620_64;
        do {
            local_48 = v73;
            for (; v73 <= 4294967295; v73 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)v18)) + 1568, 1, &local_48) != 0) goto L_b25;
            }
            v74 = atomic_cas64((uint64_t)&v18->f0x620_64, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
            v75 = v73 == v74;
            v73 = v75 ? v73 : v74;
        } while (local_48 != (uint64_t)v73);
    L_b25:
        v19 = v64;
    }
}

void sub_142403810(void)
{
    struct class_1461d17f0 *v1;

    v1 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_147599db8));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_147599db8 = 0;
    }
    return;
}

void sub_142403840(void)
{
    uint32_t v1, v3, v4, v5, v10, v13, v15;
    void *v2, *v12;
    uint64_t v6, v14, v17, v18;
    struct s_142403840_32 *v7;
    uint16_t v8, v11;
    struct s_144ea5b80_0 *v9;
    bool v16;

    v1 = *(uint32_u *)&g_147599d70;
    v2 = *(ptr_u *)&g_147599d78;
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
        v7 = ((struct s_142255eb0_0 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = v7->f0x18_16;
            if (v8 != 0) {
                v9 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_147599db8));
                v10 = 0;
                v11 = v8;
                do {
                    v12 = (void *)sub_1407abda0(((void *)(v7->f0x10_64)), v10);
                    if (v12 != NULL) {
                        sub_145828ea0(v12);
                        sub_144ea5b80(v9, v12);
                        v11 = v7->f0x18_16;
                    }
                    v13 = v10 + 1;
                    v10 = v13;
                } while (v10 < v11);
            }
            v14 = v7->f0x10_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v7->f0x10_64 = 0;
            v7->f0x18_32 = 0;
            if (v4 == v3) {
                v15 = v3;
                goto continue_b23;
            }
            v15 = v4 + 1;
            for (;;) {
                v16 = v15 == v3;
                if (v15 >= v3) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) goto continue_b23;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b23:
            v17 = ((v15 & 0xf) << 5) + ((uint64_t)(v15 >> 4) * 528 + (uint64_t)v2);
            v7 = (struct s_142403840_32 *)(v17 + 16);
            v4 = v15;
        } while (v17 != (uint64_t)(*(uint32_u *)&g_147599d70 & 0xfffffff) * 528 + *(uint64_u *)&g_147599d78);
    }
    sub_142402b50();
    v18 = *(uint64_u *)&g_147599d78;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_147599d78 = 0;
    *(uint32_u *)&g_147599d70 = 0;
    return;
}

struct class_1461d2420 *class_1461d2420::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
