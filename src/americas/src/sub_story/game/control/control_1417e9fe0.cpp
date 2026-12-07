#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417e9fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a70.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/text/text_1410c0c00.h"
#include "americas/src/sub_story/game/control/control_1434008e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_1454bf620.h"

void class_1466a57b0::vf6()
{
    struct s_1417e9fe0_32 *v1;
    struct s_1417e9fe0_33 *v2;
    struct s_1417e9fe0_34 *v3;
    struct s_1417e9fe0_35 *v4;
    struct s_1417e9fe0_42 *v5;
    uint32_t v6, v12, v14;
    void *v7;
    uint64_t v8, v9;
    struct s_1417e9fe0_43 *v10;
    struct s_1417ea270_0 *v11;
    struct s_1417e9fe0_36 *v13;
    uint128_t v15;
    uint8_t local_2a8[80];
    uint8_t local_258[281];
    uint8_t local_138[168];

    if (this->f0x38_8 == 1) {
        sub_140f08600(this, 1);
    }
    v1 = (struct s_1417e9fe0_32 *)this->f0x10_64;
    v2 = (struct s_1417e9fe0_33 *)sub_144db7a60(v1);
    v3 = (struct s_1417e9fe0_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_1417e9fe0_35 *)v3->f0x6e68_64;
        if (v4 == NULL) {
            if (v1 == NULL) goto L_b4;
        } else if (((v1 == NULL) | (uint8_t)sub_140315760(v4->f0x44_32, ((void *)(v4->f0x48_64)), 0xe68a4a98)) != 0) goto L_b4;
        v5 = (struct s_1417e9fe0_42 *)v1->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b20;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1417e9fe0_43 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b19;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9a60256d)   != 0) {
                    v11 = (struct s_1417ea270_0 *)v10->f0xb8_64;
                    sub_1417ea270(v11, ((struct s_1402018a0_1 *)(sub_1403dde50(((void *)(this->f0x10_64))))), 1);
                    goto L_b4;
                }
            continue_b19:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b20:
            v5 = (struct s_1417e9fe0_42 *)v5->f0x28_64;
        } while (v5 != NULL);
    }
L_b4:
    this->vt->vf14__purecall(this);
    v12 = v2->f0x9c_32;
    v13 = (struct s_1417e9fe0_36 *)sub_14531ddb0(v12);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        if ((uint8_t)sub_144da28f0(v12) != 0) {
            v14 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v12))) + 4264) + 3220);
            if ((uint8_t)sub_140d522c0(v14) == 0) {
                ((void (*)(FD_ANYARGS))sub_1434008e0)(v13->f0xa8_64,   &v15);
                if (as_f32((uint32_t)v15) > 0.1f) {
                    if ((uint8_t)sub_14527f5c0(v2, 0, 0, 1) != 0) {
                        sub_140a18d00(((struct s_140a18d00_0 *)(local_2a8)));
                        sub_140a18990(((struct s_140a18990_0 *)(local_258)));
                        *(v256_u *)&local_258[240] = v256(0, 0, 0, 0);
                        *(uint8_t *)&local_258[280] = *(uint8_t *)&local_258[280] & 0xfc;
                        *(uint64_u *)&local_258[272] = 0;
                        sub_14066e950(((struct class_1464015b0 *)(v13->f0xa8_64)), ((struct s_14066e950_1 *)(local_2a8)));
                        memcpy(local_138, local_258, 240);
                        *(uint64_u *)&local_138[160] = 0;
                        sub_1451d3090(((struct class_146401200 *)(v13)), ((struct s_140315ed0_1 *)(local_138)));
                    }
                }
            }
        }
    }
    sub_1454bf620(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149feedc8);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 432))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149feedf8);
    return;
}

uint64_t class_1466a5e70::vf14()
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    return sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v1)))))), 0x661d6607);
}

void sub_1417ea270(struct s_1417ea270_0 *a1, struct s_1417ea270_1 *a2, uint64_t a3)
{
    struct s_1417ea270_32 *v1;
    uint32_t v2;

    v1 = (struct s_1417ea270_32 *)a1->f0xc8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
            a3 = (uint32_t)a3;
        }
        a1->f0xc8_64 = 0;
    }
    if ((uint8_t)a3 == 0) {
        sub_1402f0770(((struct class_14633aab0 *)(a2->f0x50_64)), 0x13987b98, 0);
        sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xaea99a6d, 0); return;
    }
    return;
}
