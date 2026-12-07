#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140bb45a0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fdaef0.h"
#include "americas/src/sub_story/game/peds/peds_142db6d20.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_141d55100(struct s_141d55100_0 *a1, struct s_145305070_0 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v9, v17, v24, v25, v31, v32;
    struct s_141d55100_32 *v2;
    uint32_t v3, v5, v6, v8, v11, v13, v14, v16, v20, v21, v23;
    struct s_141d55100_34 *v4;
    struct s_140dcf0a0_2 *v7;
    struct s_141d55100_35 *v10;
    struct s_141d55100_36 *v12;
    struct s_140dcf0a0_2 *v15;
    struct s_141d55100_37 *v18;
    struct s_141d55100_38 *v19;
    struct s_140dcf0a0_2 *v22;
    struct s_142db6d20_0 *v26;
    uint8_t v27, v29, v30;
    struct s_140bb45a0_0 *v28;
    struct s_142db6d20_2 *v33;
    uint8_t local_e8[66];
    uint8_t local_a6;
    uint8_t local_a5;
    uint8_t local_a4[44];
    uint8_t local_78[56];

    v1 = sub_145430e70(a1->f0x9c_32, 73);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    *(ptr_u *)&local_a4[36] = a1;
    *(uint8_t *)&local_e8[65] = a4;
    *(ptr_u *)&local_a4[4] = a2;
    local_a5 = 0;
    local_a6 = 0;
    v2 = (struct s_141d55100_32 *)sub_145305070(a2, a3);
    if (v2 != NULL) {
        sub_141fdaef0(*(uint64_u *)&local_a4[4], a3, &local_a5, &local_a6, 0);
        v3 = v2->f0x34_32;
        if ((v3 & 0xc0000) != 0) {
            v4 = (struct s_141d55100_34 *)sub_144eb3780(*(uint32_u *)(*(uint64_u *)&local_a4[4] + 156));
            if (v4 != NULL) {
                *(ptr_u *)&local_a4[20] = (void *)v4 + 64;
                *(ptr_u *)&local_a4[12] = v4;
                if ((v3 >> 18) & 1) {
                    *(uint32_u *)&local_a4[32] = a3;
                    v5 = 0;
                    v6 = a3;
                    for (;;) {
                        if (v5 >= (uint32_t)sub_144db6280(v4->f0x8_64)) break;
                        if (v5 == v6) goto continue_b33;
                        v7 = (struct s_140dcf0a0_2 *)sub_144db6390(*(uint64_u *)&local_a4[20], v5);
                        if (v7 == NULL) goto continue_b33;
                        v8 = (uint32_t)sub_14522cfa0(v7, local_78, 6);
                        if (v8 != 0) {
                            v9 = 0;
                            do {
                                v10 = *(ptr_u *)(local_e8 + (v9 << 3) + 112);
                                if (v10 == NULL) goto continue_b31;
                                sub_140dcf0a0(local_a4, v10, v7);
                                v11 = *(uint32_u *)local_a4;
                                if ((uint8_t)sub_14108bde0(v11) == 0) {
                                    if (!((v3 >> 19) & 1)) goto continue_b31;
                                    if ((uint8_t)sub_140087aa0(v11) == 0) goto continue_b31;
                                }
                                v12 = (struct s_141d55100_36 *)sub_1450da490(v10->f0x9c_32);
                                if (v12 == NULL) goto continue_b31;
                                v13 = v12->f0x1260_32;
                                if (v13 == 3 || v13 == 0) {
                                    sub_142db6d20(v7, *(uint64_u *)&local_a4[4], v10, 0, !((v3 >> 19) & 1), *(uint8_t *)&local_e8[65], 1, 0);
                                }
                            continue_b31:
                                v9 = v9 + 1;
                            } while (v8 != v9);
                        }
                        v4 = *(ptr_u *)&local_a4[12];
                        v6 = *(uint32_u *)&local_a4[32];
                    continue_b33:
                        v5 = v5 + 1;
                    }
                } else if ((v3 >> 19) & 1) {
                    v14 = 0;
                    for (;;) {
                        if (v14 >= (uint32_t)sub_144db6280(v4->f0x8_64)) break;
                        if (v14 == a3) goto continue_b48;
                        v15 = (struct s_140dcf0a0_2 *)sub_144db6390(*(uint64_u *)&local_a4[20], v14);
                        if (v15 == NULL) goto continue_b48;
                        v16 = (uint32_t)sub_14522cfa0(v15, local_78, 6);
                        if (v16 != 0) {
                            v17 = 0;
                            do {
                                v18 = *(ptr_u *)(local_e8 + (v17 << 3) + 112);
                                if (v18 == NULL) goto continue_b46;
                                sub_140dcf0a0(local_a4, v18, v15);
                                if ((uint8_t)sub_140087aa0(*(uint32_u *)local_a4) == 0) goto continue_b46;
                                v19 = (struct s_141d55100_38 *)sub_1450da490(v18->f0x9c_32);
                                if (v19 == NULL) goto continue_b46;
                                v20 = v19->f0x1260_32;
                                if (v20 == 3 || v20 == 0) {
                                    sub_142db6d20(v15, *(uint64_u *)&local_a4[4], v18, 1, 0, *(uint8_t *)&local_e8[65], 1, 0);
                                }
                            continue_b46:
                                v17 = v17 + 1;
                            } while (v16 != v17);
                        }
                        v4 = *(ptr_u *)&local_a4[12];
                    continue_b48:
                        v14 = v14 + 1;
                    }
                } else {
                    v21 = 0;
                    for (;;) {
                        if (v21 >= (uint32_t)sub_144db6280(v4->f0x8_64)) break;
                        if (v21 == a3) goto continue_b16;
                        v22 = (struct s_140dcf0a0_2 *)sub_144db6390(*(uint64_u *)&local_a4[20], v21);
                        if (v22 == NULL) goto continue_b16;
                        v23 = (uint32_t)sub_14522cfa0(v22, local_78, 6);
                        if (v23 != 0) {
                            v24 = 0;
                            do {
                                v25 = *(uint64_u *)(local_e8 + (v24 << 3) + 112);
                                if (v25 != 0) {
                                    sub_140dcf0a0(local_a4, v25, v22);
                                }
                                v24 = v24 + 1;
                            } while (v23 != v24);
                        }
                        v4 = *(ptr_u *)&local_a4[12];
                    continue_b16:
                        v21 = v21 + 1;
                    }
                }
            }
        }
    }
    v26 = *(ptr_u *)&local_a4[36];
    v1 = sub_144fc0700(v26);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_14522cfa0(v26, local_78, 6);
    v27 = *(uint8_t *)&local_e8[65];
    v28 = *(ptr_u *)&local_a4[4];
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v29 = local_a6 & 1;
    v30 = local_a5 & 1;
    v31 = 0;
    v32 = v1;
    do {
        v33 = *(ptr_u *)(local_e8 + (v31 << 3) + 112);
        if (v33 != NULL) {
            v32 = sub_142db6d20(v26, v28, v33, v30, v29, v27, 0, 0);
        }
        v31 = v31 + 1;
    } while ((uint32_t)v1 != v31);
    return v32;
}
