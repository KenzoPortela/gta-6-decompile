#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419ba840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/audio/audio_14157c390.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f5950.h"
#include "americas/src/sub_story/game/network/network_141951ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9d50.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/network/network_1419bacb0.h"
#include "americas/src/sub_story/game/stats/stats_141a919f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141c28df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c28ef0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_145e6ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28be0.h"

void sub_1419ba840(struct class_146663950 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20;
    struct s_1419ba840_33 *v3;
    bool v5, v6, v11, v15;
    uint8_t v19;
    struct s_143851f80_1 *v21;
    void *v22;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((uint8_t)sub_1411d1230(v2) != 0), 0)) {
        return;
    }
    v3 = (struct s_1419ba840_33 *)sub_144dd7540(v2);
    v4 = sub_1415579f0(a1);
    v5 = v3 == NULL;
    if (!v5) {
        v3->f0x550_32 = (v3->f0x550_32 & 0xffffffbf) | ((uint32_t)(uint8_t)v4 << 6);
    }
    if ((uint8_t)v4 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_141557260(a1) == 0), 1)) {
            v6 = (a1->f0x1c7_8 & 0x10) == 0;
            v7 = 0x2a297b9;
            v8 = 0xe22e0892;
            v9 = v6 ? v8 : v7;
            goto L_b7;
        }
    }
    if ((uint8_t)sub_1446d9ca0(a1) == 0) {
        sub_1419b9d50(a1); return;
    }
    if ((a1->f0x1ce_8 & 2) != 0) {
        v9 = 0xf89802ad;
    } else if ((a1->f0x1c8_8 & 4) != 0) {
        v9 = 0xbc9403c8;
    } else if ((uint8_t)sub_14157c390(a1->f0xd0_32, a1->f0x140_32) != 0) {
        v9 = 0x4b10ce08;
    } else if ((uint8_t)sub_141c28df0(a1) != 0) {
        v9 = 0x3c14d035;
    } else if ((uint8_t)sub_141c28ef0(a1) != 0) {
        v9 = 0x3c14d035;
    } else {
        if ((uint8_t)sub_141557d00(a1->f0x140_32, a1->f0x310_32) != 0) {
            if ((a1->f0x1cb_8 & 4) == 0) {
                v9 = 0xee7a7aa3;
                goto L_b7;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_141a91a00(a1) != 0), 0)) {
            if ((uint8_t)sub_145e6ca90(a1) != 0) {
                v9 = 0x4b18d6cd;
                goto L_b7;
            }
        }
        v10 = a1->f0x1c8_32;
        if (__builtin_expect(!!((v10 >> 22) & 1), 1)) {
            v9 = 0x3aba2bd;
        } else if ((int8_t)v10 < 0) {
            v9 = 0x1fc12054;
        } else if ((uint8_t)sub_145f28b80(a1, 0) != 0) {
            v9 = 0xd99e75cb;
        } else if ((uint8_t)sub_145f28be0(a1->f0x140_32, a1->f0x1c8_32) != 0) {
            v9 = 0x61f507c5;
        } else if ((uint8_t)sub_141722b70(a1) == 0) {
            if ((uint8_t)sub_1418f59d0(a1) == 0) {
                sub_141a919f0(a1);
                sub_1419b9d50(a1); return;
            }
            v11 = (a1->f0x1c9_8 & 0x40) == 0;
            v12 = 0x6e06d7b0;
            v13 = 0x6b1829b4;
            v9 = v11 ? v13 : v12;
        } else if ((uint8_t)sub_141951ae0(a1) != 0) {
            v9 = 0x61f507c5;
        } else if ((uint8_t)sub_1446d9d40(a1) != 0) {
            v9 = 0x305e0bf1;
        } else {
            v14 = a1->f0x1c8_32;
            if (__builtin_expect(!!((v14 >> 24) & 1), 1)) {
                v15 = ((uint8_t)v14 & 0x20) == 0;
                v16 = 0xc2fd74e5;
                v17 = 0x6abf7836;
                v9 = v15 ? v17 : v16;
            } else {
                v9 = (uint8_t)sub_145f28b80(a1, 1) != 0 ? (uint32_t)0xd99e75cb : 0x61f507c5;
            }
        }
    }
L_b7:
    if (__builtin_expect(!!(v5), 1)) {
        return;
    }
    if (v3->f0x4e0_32 == v9) {
        if ((uint8_t)sub_1419babc0(*(uint32_u *)v1) == 0) {
            return;
        }
    }
    if (v9 == 0x4b18d6cd) {
        sub_1419bac20((void *)a1 + 968, sub_1410eaa40(a1, 1));
    } else {
        sub_1419bac20((void *)a1 + 968, 0);
        if (v9 == 0xbc9403c8) {
            v18 = a1->f0x310_32;
            v19 = (uint8_t)sub_1409714a0(sub_1450fb340(a1->f0x140_32), v18);
            v3->f0x554_32 = (v3->f0x554_32 & 0xfffdffff) | ((uint32_t)v19 << 17);
            v20 = a1->f0x310_32;
            v21 = (struct s_143851f80_1 *)sub_1450fb340(a1->f0x140_32);
            sub_143851f80(a1->f0x10_64, v21, v19, v20);
        } else if (v9 == 0xee7a7aa3) {
            sub_141801ff0(a1, 134, 1);
        }
    }
    if (v3->f0x578_64 == 0) {
        v22 = (void *)v3 + 1232;
        sub_14167c8c0(v22, sub_1450fb340(a1->f0x140_32));
    }
    sub_1419bacb0(a1, v9);
    v3->f0x3d_8 = v3->f0x3d_8 | 8;
    return;
}

int8_t sub_1419babc0(uint32_t a1)
{
    struct s_1419babc0_32 *v1;
    struct s_1419babc0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_1419babc0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1419babc0_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x24_32;
    if ((uint8_t)sub_1406d3bd0(v3, 0x1a10b2a1) == 0) {
        v4 = sub_1406d3bd0(v3, 0xb65cba9d);
        if ((uint8_t)v4 == 0 || v2->f0x1c_32 != 1) {
            return 1;
        }
    }
    return 0;
}
