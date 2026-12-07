#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1416200d0.h"
#include "americas/src/sub_story/game/task/ai_141cc9960.h"
#include "americas/src/sub_story/game/system/system_141f755a0.h"
#include "americas/src/sub_story/game/network/network_142094940.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_144534a90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

uint64_t sub_14037e810(struct s_14037e810_0 *a1, struct s_14037e810_1 *a2)
{
    struct s_14037d9c0_0 *v1;
    struct s_14037e810_32 *v2;
    void *v3, *v38;
    struct s_14037e810_33 *v4;
    uint32_t v5, v8, v12, v13, v16, v21, v22, v24, v28, v29, v30, v31, v33, v34, v35, v37;
    struct s_144dd3550_0 *v6;
    struct s_14037e810_34 *v7;
    uint64_t v9, v17, v32, v39;
    struct s_144dd3550_0 *v10;
    struct s_14037e810_35 *v11;
    struct s_144dd3550_0 *v14;
    struct s_14037e810_36 *v15;
    struct s_14037e810_37 *v18;
    struct s_144dd33e0_1 *v19;
    struct s_144dd3550_0 *v20;
    struct s_14037e810_38 *v23;
    struct s_144dd3550_0 *v25;
    struct s_14037e810_39 *v26;
    int32_t v27;
    v256_t v36;
    uint128_t v40;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (struct s_14037d9c0_0 *)sub_144e68150(a2->f0x9c_32);
    v2 = (struct s_14037e810_32 *)sub_14037d9c0(v1);
    if (v2 == NULL) {
        v3 = (void *)sub_14506c3d0(a2->f0x9c_32);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v4 = (struct s_14037e810_33 *)VCALL(v3, 61)(v3);
        if (v4 != NULL) {
            v5 = v4->f0x34_32;
            v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v5, local_98);
            v7 = (struct s_14037e810_34 *)sub_144dd3550(v6, *(uint32_u *)local_98, 38);
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = v7->f0x4_32;
            }
            a1->f0x0_32 = v8;
            v9 = v4->f0x38_32;
            v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v9, local_98);
            v11 = (struct s_14037e810_35 *)sub_144dd3550(v10, *(uint32_u *)local_98, 39);
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v12 = v11->f0x4_32;
            }
            a1->f0x4_32 = v12;
            sub_1416200d0(a1, a2);
            v13 = v4->f0x50_32;
            v14 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v13, local_98);
            v15 = (struct s_14037e810_36 *)sub_144dd3550(v14, *(uint32_u *)local_98, 41);
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v16 = v15->f0x4_32;
            }
            a1->f0x1c_32 = v16;
            sub_1400b8000(local_98, "SVCL_%08X", a1->f0xc_32 ^ a1->f0x0_32);
            v17 = sub_144fc21d0(local_98, 0);
            *(uint128_t *)local_88 = 0;
            if ((uint8_t)sub_140194450(sub_144ddb100(0), (uint32_t)v17, local_88) != 0) {
                v18 = *(ptr_u *)local_88;
                v19 = *(ptr_u *)&local_88[8];
                if ((uint32_t)sub_144dd3460(v18, v19) != 158) {
                    if ((uint8_t)sub_144dd33e0(v18, v19, 37, 0) == 0) goto L_b21;
                } else {
                    v20 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(*(uint32_u *)(((uint8_t)sub_144dd33e0(v18, v19, 158, 0) != 0 ? (uint64_t)v18 : 0) + 4), &local_9c);
                    v18 = (struct s_14037e810_37 *)sub_144dd3550(v20, local_9c, 37);
                }
                if (v18 != NULL) {
                    a1->f0x8_32 = v18->f0x4_32;
                }
            }
        L_b21:
            v21 = (uint32_t)sub_144534a90(a2->f0xfa_8);
            v22 = v21 - 1;
            if (v22 > 5) {
                v23 = NULL;
            } else {
                switch ((uint64_t)v22) {
                case 0:
                    v24 = v4->f0x80_32;
                    break;
                case 1:
                    v24 = v4->f0x7c_32;
                    break;
                case 2:
                    v24 = v4->f0x68_32;
                    break;
                case 3:
                    v23 = NULL;
                    goto L_b29;
                case 4:
                    v24 = v4->f0x64_32;
                    break;
                case 5:
                    v24 = v4->f0x54_32;
                    break;
                default:
                    __unreachable();
                }
                v25 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v24, &local_9c);
                v23 = (struct s_14037e810_38 *)sub_144dd3550(v25, local_9c, 295);
            }
        L_b29:
            v26 = (struct s_14037e810_39 *)a2->f0x20_64;
            if (v26 != NULL) {
                v27 = v26->f0x410_32;
                if (v27 < 0) {
                    v28 = 0x55702dd8;
                    a1->f0x14_32 = v28;
                    goto L_14037eb8a;
                }
                if (((uint32_t)v27 >> 27) & 1) {
                    v29 = 0x45d56ada;
                    a1->f0x14_32 = v29;
                    goto L_14037eb8a;
                }
            }
            v30 = a2->f0x9c_32;
            if ((uint8_t)sub_1412c5350(v26, v30) != 0) {
                v31 = 0xc703db5f;
                a1->f0x14_32 = v31;
            } else {
                v32 = sub_14506c670(v26, v30);
                if (v21 == 3) {
                    if ((uint8_t)v32 != 0) {
                        v33 = 0x9e0e4109;
                        a1->f0x14_32 = v33;
                    }
                }
            }
        L_14037eb8a:
            if (v23 == NULL) {
                v34 = a1->f0x10_32;
            } else {
                v35 = v23->f0x4_32;
                a1->f0x10_32 = v35;
                v34 = v35;
            }
            sub_1413a7c20(&local_9c, v34, 0x42d111c4);
            if (local_9c != 0) {
                a1->f0x14_32 = v34;
            }
        }
        a1->f0x44_32 = a2->f0xfa_8;
        sub_141cc9960(a1);
        sub_141f755a0(a1, a2);
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, local_98);
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)local_98;
        a1->f0x48_8 = 1;
        v3 = (void *)sub_142094940(v1, a1);
    } else {
        v36 = *(v256_u *)v2;
        *(v256_u *)&a1->f0x10_32 = *(v256_u *)((void *)v2 + 16);
        *(v256_u *)a1 = v36;
        if ((void *)v2 != a1) {
            a1->f0x34_32 = 0;
            v37 = v2->f0x34_32;
            if (v37 != 0) {
                v38 = (void *)v2 + 56;
                v39 = (uint64_t)v37 << 2;
                if (a1->f0x30_32 < v37) {
                    a1->f0x30_32 = v37;
                }
                memcpy((void *)a1 + 56, v38, v39);
                a1->f0x34_32 = v37;
            }
        }
        v40 = *(uint128_u *)((void *)v2 + 68);
        *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)v2 + 80);
        *(uint128_u *)&a1->f0x44_32 = v40;
        v3 = (void *)sub_141f755a0(a1, a2);
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, local_58);
        sub_1424649b0(a1, local_58);
    }
    return (uint64_t)v3;
}
