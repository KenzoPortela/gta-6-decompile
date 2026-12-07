#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be35a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/physics/physics_144bb2d60.h"
#include "americas/src/sub_story/game/frontend/frontend_144bb4cd0.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/physics/physics_14559bbc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145c754c0.h"

void sub_141be35a0(struct s_141be35b0_0 *a1, struct s_141be35b0_1 *a2)
{
    sub_141be35b0(a1, a2); return;
}

void sub_141be35b0(struct s_141be35b0_0 *a1, struct s_141be35b0_1 *a2)
{
    uint64_t v1, v8, v11, v12, v14, v16, v19, v30, v33, v36;
    uint16_t v2, v41;
    uint32_t v3, v6, v7, v10, v15, v17, v18, v21, v22, v23, v24, v25, v27, v28, v34;
    struct s_141be35b0_32 *v4;
    void *v5;
    struct s_14559bbc0_0 *v9;
    struct s_14559bbc0_0 *v13;
    struct s_141be35b0_38 *v20;
    bool v26, v32, v35, v37, v40;
    int64_t v29, v31, v38, v39;
    uint8_t local_5008[272];
    uint64_t local_4ef8;
    uint8_t local_4e78[19352];
    uint8_t local_e0[16];
    uint8_t local_d0[133];
    uint64_t local_48;

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4996;
    *(uint8_t *)v1 = 1;
    v2 = atomic_add16((uint64_t)&a1->f0x20ba8_16, 1);
    local_4ef8 = 128;
    *(uint64_u *)&local_4e78[13192] = 64;
    *(uint64_u *)&local_4e78[19344] = 64;
    __chkstk();
    *(ptr_u *)&local_e0[8] = local_5008;
    *(ptr_u *)local_d0 = (void *)a2 + 40;
    *(ptr_u *)&local_d0[8] = local_e0;
    *(uint64_u *)local_e0 = 65;
    *(ptr_u *)&local_d0[16] = &local_4ef8;
    *(uint64_u *)&local_d0[32] = 127;
    *(uint64_u *)&local_d0[24] = 0xffffffff00000000;
    *(uint32_u *)&local_d0[40] = 0;
    *(uint64_u *)&local_d0[52] = 0x8000003e8;
    *(uint32_u *)&local_d0[60] = 0;
    *(uint32_u *)&local_d0[128] = 0;
    *(uint8_t *)&local_d0[132] = 0;
    v3 = a2->f0x2c_32;
    if (v3 < 2) {
        *(uint64_u *)&local_d0[60] = 1;
        *(uint32_u *)&local_d0[68] = v3;
        sub_141ebcd30(local_d0);
    } else {
        v4 = *(ptr_u *)local_d0;
        v5 = (void *)v4->f0x8_64;
        sub_144bb4cd0(v5, v5 + ((uint64_t)v4->f0x4_32 << 3));
        v6 = v4->f0x4_32;
        if (v6 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(ptr_u *)(*(uint64_u *)v4->f0x8_64 + 112);
            if (v9 == NULL) {
                v10 = v6;
                v11 = 0;
            } else {
                v11 = sub_14559bbc0(v9, 0);
                v10 = v4->f0x4_32;
            }
            if (v10 < 2) {
                v7 = 0;
                v8 = v10;
            } else {
                v12 = 1;
                v7 = 0;
                do {
                    v13 = *(ptr_u *)(*(uint64_u *)(v4->f0x8_64 + (v12 << 3)) + 112);
                    if (v13 == NULL) goto continue_b13;
                    v14 = sub_14559bbc0(v13, 0);
                    if (v14 != v11) {
                        v15 = *(uint32_u *)&local_d0[60];
                        *(uint32_u *)&local_d0[60] = v15 + 1;
                        v16 = (uint64_t)local_4e78 + ((uint64_t)v15 << 3);
                        *(uint32_u *)(v16 + 0x4de8) = v7;
                        *(uint32_u *)(v16 + 0x4dec) = v12;
                        v11 = v14;
                        v7 = v12;
                    }
                continue_b13:
                    v8 = v4->f0x4_32;
                    v12 = v12 + 1;
                } while (v12 < v8);
            }
        }
        v17 = *(uint32_u *)&local_d0[60];
        v18 = v17 + 1;
        *(uint32_u *)&local_d0[60] = v18;
        v19 = (uint64_t)local_4e78 + ((uint64_t)v17 << 3);
        *(uint32_u *)(v19 + 0x4de8) = v7;
        *(uint32_u *)(v19 + 0x4dec) = v8;
        if (v18 < 2) {
            sub_141ebcd30(local_d0);
        } else {
            v20 = (struct s_141be35b0_38 *)sub_1452a8440();
            if (v20 == NULL) {
                sub_141ebcd30(local_d0);
            } else {
                v21 = *(uint32_u *)&local_d0[60] - 1;
                sub_14048fef0(v20, sub_145c754c0, v21 < 3 ? v21 : 3);
                v20->f0x76c_32 = (uint32_t)sub_1451f71b0() == 1;
                sub_144da4020(v20, local_d0);
                sub_141ebcd30(local_d0);
                sub_14048fec0(v20);
            }
        }
    }
    v22 = atomic_add32((uint64_t)&a1->f0x2a98_32, 0xffffffff);
    v23 = v22 - 1;
    if ((uint8_t)v23 == 0) {
        if ((v23 & 0xff0000) == 0) {
            if ((v23 & 0xff00) != 0) {
                v24 = a1->f0x2a98_32;
                for (;;) {
                    v25 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v24, v24 & 0xffff00ff);
                    v26 = v24 == v25;
                    v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                    if (v24 != v25) {
                        v24 = v27;
                    } else {
                        break;
                    }
                }
                v28 = (v27 >> 8) & 0xff;
                if (v28 != 0) {
                    v29 = a1->f0x2aa0_64;
                    v30 = (uint64_t)v28 << 32;
                    local_48 = v29;
                    for (;;) {
                        if (v29 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v28, &local_48) != 0) break;
                            v29 = local_48;
                        } else {
                            v31 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v29, v29 + v30);
                            v32 = v29 == v31;
                            v29 = v32 ? v29 : v31;
                            if (local_48 == (uint64_t)v29) break;
                            local_48 = v29;
                        }
                    }
                }
            }
        } else {
            v33 = v23;
            for (;;) {
                if (((uint32_t)v33 & 0xff0000) == 0) break;
                v34 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v33, (uint32_t)(v33 - 0x10000));
                v35 = (uint32_t)v33 == v34;
                v36 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
                v37 = (uint32_t)v33 != v34;
                if (v37) {
                    v33 = v36;
                } else {
                    v38 = a1->f0x2aa8_64;
                    for (;;) {
                        local_48 = v38;
                        for (;;) {
                            if (v38 > -1) {
                                v39 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v38, (uint64_t)(v38 + 4294967296));
                                v40 = v38 == v39;
                                v38 = v40 ? v38 : v39;
                                if (local_48 == (uint64_t)v38) goto break_b34;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, &local_48) != 0) goto break_b34;
                            v38 = local_48;
                        }
                    }
                }
            break_b34:
                if (!v37) break;
            }
        }
    }
    v41 = atomic_add16((uint64_t)&a1->f0x20ba8_16, 0xffff);
    sub_144bb2d60(a1, a2, &local_4ef8, local_e0, *(uint8_t *)&local_d0[132], 0);
    sub_140322b60(a1, a2);
    *(uint32_u *)&local_e0[4] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v1 = 0;
    return;
}
