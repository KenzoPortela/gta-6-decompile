#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141046c50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_141046e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141046e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

int32_t sub_141046c50(struct s_141046c50_0 *a1, struct s_141046c50_1 *a2, void *a3)
{
    uint64_t rbp;
    struct s_141046c50_32 *v1, *v17;
    uint32_t v2, v9, v16, v19;
    struct s_141046c50_33 *v3, *v7, *v15;
    struct s_141046c50_34 *v4;
    struct s_141046c50_36 *v5;
    uint64_t v6, v10, v12;
    struct s_141046c50_37 *v8;
    struct s_141046c50_39 *v11;
    struct s_141046c50_38 *v13;
    void *v14;
    struct s_141046c50_35 *v18;
    uint32_t local_34;

    v1 = (struct s_141046c50_32 *)a2->f0x48_64;
    v2 = v1->f0xc_32;
    if (a1->f0x64_32 != 0) {
        v3 = (struct s_141046c50_33 *)a1->f0x68_64;
        if (v3->f0x14_32 != 0) {
            v4 = (struct s_141046c50_34 *)v3->f0x18_64;
            if (v4->f0x0_64 != 0 && v4->f0x8_64 != 0) goto L_b4;
            return (rbp & 0xffffffffffffff00) | a1->f0x1e5_8;
        }
    }
    if (*(uint64_u *)&g_14abb6900 == 0 || *(uint64_u *)&g_14abb6908 == 0) {
        return (rbp & 0xffffffffffffff00) | a1->f0x1e5_8;
    }
    v4 = (struct s_141046c50_34 *)&g_14abb6900;
L_b4:
    v5 = (struct s_141046c50_36 *)sub_145416470(v1->f0x10_64, v4);
    if (v5 == NULL) {
        if (a1->f0x64_32 == 0) {
            v6 = (uint64_t)&g_14abb6900;
        } else {
            v7 = (struct s_141046c50_33 *)a1->f0x68_64;
            if (v7->f0x14_32 == 0) {
                v6 = (uint64_t)&g_14abb6900;
            } else {
                v6 = v7->f0x18_64;
            }
        }
        v8 = (struct s_141046c50_37 *)sub_1408f8440(v6, a2);
        v9 = v8->f0x38_32;
        if (v9 == *(uint32_u *)&g_1498f78f0) {
            if (v8->f0x18_64 == *(uint64_u *)&g_1498f78d0) {
                if (v8->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
                    if (v8->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                        v10 = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1->f0x30_32);
                        if (v10 == 0) {
                            return 0;
                        }
                        v11 = *(ptr_u *)v10;
                        if (v11 != NULL && v11->f0x30_16 == 0) goto L_b7;
                        return 0;
                    }
                }
            }
        }
        if (v8->f0x20_64 == 0) {
            return 0;
        }
        v12 = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v9);
        if (v12 != 0) {
            v13 = *(ptr_u *)v12;
            if (v13 != NULL && v13->f0x30_16 == 0) goto L_b24;
        }
        v2 = v8->f0x40_32;
        goto L_b7;
    }
    if ((uint8_t)sub_141046e70(v5->f0x38_64) == 0) {
        sub_1408fa480(v5, &local_34);
        v2 = local_34;
        goto L_b7;
    }
L_b24:
    if (a1->f0x64_32 == 0) {
        v14 = (void *)&g_14671a200;
    } else {
        v15 = (struct s_141046c50_33 *)a1->f0x68_64;
        if (v15->f0x14_32 == 0) {
            v14 = (void *)&g_14671a200;
        } else {
            v14 = (void *)(v15->f0x18_64 + 16);
        }
    }
    v2 = *(uint32_u *)v14;
L_b7:
    v16 = (rbp & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)a3 & 8) != 0) {
        return v16;
    }
    if ((uint8_t)sub_144fd5ee0(a2->f0x48_64) == 0) {
        return v16;
    }
    v17 = (struct s_141046c50_32 *)a2->f0x48_64;
    v18 = (struct s_141046c50_35 *)v17->f0x10_64;
    if ((v18->f0x88_8 & 1) == 0) {
        return v16;
    }
    if ((uint8_t)sub_141046e90(v18, v2) == 0) {
        return v16;
    }
    if ((uint8_t)sub_141046ed0(*(uint64_u *)&g_14a922bd8, v2) == 0) {
        return v16;
    }
    v19 = v17->f0xc_32;
    if (v19 == v2) {
        return v16;
    }
    return (rbp & 0xffffffffffffff00) | ((v19 == 0) | (v19 == 0xa1212100));
}
