#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/scene/scene_140072080.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/peds/peds_140ba3490.h"
#include "americas/src/sub_story/game/task/ai_1412f1230.h"
#include "americas/src/sub_story/game/renderer/renderer_14207acc0.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/peds/peds_143ccb9a0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc20.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"
#include "americas/src/sub_story/game/audio/audio_145267ea0.h"
#include "americas/src/sub_story/game/control/control_14528a130.h"
#include "americas/src/sub_story/game/network/network_1452c9ad0.h"
#include "americas/src/sub_story/game/task/ai_1452f9540.h"
#include "americas/src/sub_story/game/task/ai_14537ee60.h"
#include "americas/src/sub_story/game/audio/audio_1454883a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/task/ai_1455069a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d270.h"
#include "americas/src/sub_story/game/system/system_14555f4a0.h"
#include "americas/src/sub_story/game/task/ai_145588530.h"
#include "americas/src/sub_story/game/task/ai_145588580.h"
#include "americas/src/sub_story/game/audio/audio_14558bf80.h"

void sub_1406d7ad0(struct s_1406d7ad0_0 *a1)
{
    struct s_1406d7ad0_33 *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5;

    sub_1406d7c30(a1);
    v1 = (struct s_1406d7ad0_33 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x31_8 != 0) {
            v2 = 6;
            goto L_b10;
        }
        if (v1->f0x8_32 == 9) {
            v2 = 3;
            goto L_b10;
        }
    }
    if ((uint8_t)sub_140006170(a1->f0x4c_32) != 0) {
        v2 = 4;
    } else {
        if ((uint8_t)sub_144ee56b0(a1->f0x18_64) != 0) goto L_b5;
        v2 = 10;
    }
L_b10:
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
    *(uint32_u *)v3 = v2;
    sub_1406d81c0(a1);
    *(uint32_u *)v3 = 21;
L_b5:
    v4 = (struct s_1406d7ad0_33 *)a1->f0x8_64;
    if (v4 != NULL && v4->f0x160_8 == 1) {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
        *(uint32_u *)v5 = 7;
        sub_1406d7ba0(a1);
        *(uint32_u *)v5 = 21;
    }
    return;
}

void sub_1406d7ba0(struct s_1406d7ba0_0 *a1)
{
    struct s_1406d7ba0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    struct s_140071fe0_1 *v5;

    v1 = (struct s_1406d7ba0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14207acc0() == 0 && v1->f0x58_64 == 0) {
            return;
        }
    }
    v2 = a1->f0x3c_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((uint64_t)v2 << 3) + a1->f0x40_64;
    v4 = (void *)v3;
    for (;;) {
        v3 = v3 - 8;
        v5 = *(ptr_u *)v3;
        if ((uint8_t)sub_140ba3490(v5) == 0) goto continue_b8;
        sub_140071eb0(a1, v4);
        if ((uint8_t)sub_140071fe0(a1, v5) == 0) {
            sub_1400bd3c0(v5);
        }
    continue_b8:
        if (v3 == a1->f0x40_64) {
            return;
        }
        v4 = v4 - 8;
    }
}

void sub_1406d7c30(struct s_1406d7c30_0 *a1)
{
    uint32_t v1, v3, v6, v8, v10, v12, v13, v16, v18, v21, v23, v25, v27, v28;
    void *v2, *v4, *v7, *v9, *v14, *v17, *v19, *v22, *v24, *v29;
    struct s_1406d7c30_34 *v5;
    struct s_1406d7c30_35 *v11;
    struct s_1406d7dd0_0 *v15;
    struct s_1406d7c30_32 *v20;
    struct s_1406d7c30_33 *v26;
    struct s_1406d7dd0_0 *v30;

    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x50_64;
        v3 = v1;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)v2;
            v6 = v5->f0x44_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x48_64;
                v8 = v6;
                v9 = v7;
                do {
                    v10 = *(uint32_u *)v7;
                    if (v10 == 0x1ffff) goto continue_b24;
                    v11 = *(ptr_u *)&g_14abb6918;
                    v12 = v10 & 0x1ffff;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                    if ((~v13 & v11->f0x30_32) != 0) goto continue_b24;
                    if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b24;
                    v14 = (void *)v11->f0x0_64;
                    if (v14 == NULL) goto continue_b24;
                    v15 = (struct s_1406d7dd0_0 *)sub_144e591d0(*(uint32_u *)(v14 + v12 * v11->f0x8_32 + 156));
                    if (v15 != NULL) {
                        sub_1406d7dd0(v15);
                        v8 = v5->f0x44_32;
                        v9 = (void *)v5->f0x48_64;
                    }
                continue_b24:
                    v7 = v7 + 4;
                } while ((uint64_t)v7 != (uint64_t)v9 + ((uint64_t)v8 << 2));
                v3 = a1->f0x4c_32;
                v4 = (void *)a1->f0x50_64;
            }
            v2 = v2 + 8;
            if ((uint64_t)v2 == (uint64_t)v4 + ((uint64_t)v3 << 3)) break;
        }
    }
    v16 = a1->f0x3c_32;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)a1->f0x40_64;
    v18 = v16;
    v19 = v17;
    do {
        v20 = *(ptr_u *)v17;
        v21 = v20->f0x44_32;
        if (v21 == 0) goto continue_b13;
        v22 = (void *)v20->f0x48_64;
        v23 = v21;
        v24 = v22;
        do {
            v25 = *(uint32_u *)v22;
            if (v25 == 0x1ffff) goto continue_b11;
            v26 = *(ptr_u *)&g_14abb6918;
            v27 = v25 & 0x1ffff;
            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
            if ((~v28 & v26->f0x30_32) != 0) goto continue_b11;
            if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) goto continue_b11;
            v29 = (void *)v26->f0x0_64;
            if (v29 == NULL) goto continue_b11;
            v30 = (struct s_1406d7dd0_0 *)sub_144e591d0(*(uint32_u *)(v29 + v27 * v26->f0x8_32 + 156));
            if (v30 != NULL) {
                sub_1406d7dd0(v30);
                v23 = v20->f0x44_32;
                v24 = (void *)v20->f0x48_64;
            }
        continue_b11:
            v22 = v22 + 4;
        } while ((uint64_t)v22 != (uint64_t)v24 + ((uint64_t)v23 << 2));
        v18 = a1->f0x3c_32;
        v19 = (void *)a1->f0x40_64;
    continue_b13:
        v17 = v17 + 8;
    } while ((uint64_t)v17 != (uint64_t)v19 + ((uint64_t)v18 << 3));
    return;
}

void sub_1406d7dd0(struct s_1406d7dd0_0 *a1)
{
    uint8_t local_18[9];

    *(uint64_u *)local_18 = 0x100000101000000;
    *(uint8_t *)&local_18[8] = 0;
    a1->f0x13c_32 = (uint8_t)sub_14537ee60(a1->f0x8_64 & 0xfffffffffffffff0, local_18) ^ 1;
    a1->f0x140_32 = *(uint32_u *)&g_14a94378c;
    return;
}

int32_t sub_1406d7e20(struct s_1406d7e20_0 *a1, void *a2)
{
    uint32_t v1, v8, v14, v20;
    struct s_1406d7e20_32 *v2;
    uint8_t v3, v23;
    struct s_1406d7e20_33 *v4;
    struct s_1406d7e20_34 *v5;
    struct s_1406d7e20_35 *v6;
    bool v7, v24;
    struct s_1406d7e20_36 *v9;
    void *v10;
    struct s_1412f1230_0 *v11;
    struct s_1406d7e20_37 *v12;
    struct s_1406d7e20_38 *v13;
    struct s_1406d7e20_39 *v15;
    struct s_1406d7e20_40 *v16;
    struct s_1440d3300_0 *v17;
    struct s_1406d7e20_41 *v18;
    struct s_145267ea0_0 *v19;
    uint16_t v21;
    struct s_144fb8950_0 *v22;
    uint128_t v25;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406d7e20_32 *)sub_144e591d0(v1);
    *(uint8_t *)&local_78[1] = 1;
    *(uint32_u *)&local_78[2] = 0;
    *(uint16_u *)&local_78[6] = 0;
    v3 = (uint8_t)sub_145588530(a1);
    *(uint8_t *)local_78 = v3;
    if (v3 == 0) {
        v4 = (struct s_1406d7e20_33 *)sub_144e59150(v1);
        if (v2 != NULL && v2->f0xa0_32 != 0 && (v4 == NULL || v4->f0x2a_8 == 16)) {
            *(uint8_t *)local_78 = 1;
        }
    }
    v5 = (struct s_1406d7e20_34 *)sub_144e59150(v1);
    if (*(uint8_t *)(a2 + 1) == 0) {
        if ((uint8_t)sub_14555f4a0(a1) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(a2 + 7) == 0) {
        v6 = (struct s_1406d7e20_35 *)sub_144ef6110(a1->f0x9c_32);
        if (v6 != NULL && v6->f0x158_32 == 13) {
            return 0;
        }
    }
    v7 = v2 == NULL;
    if (!v7 && *(uint8_t *)(a2 + 6) == 0) {
        if ((uint8_t)sub_14550d510(v2) == 0) {
            return 0;
        }
    }
    v8 = a1->f0x9c_32;
    v9 = (struct s_1406d7e20_36 *)sub_144ff0ce0(v8);
    if (v9 != NULL) {
        v10 = (void *)v9->f0x10_64;
        if (v10 != NULL && (*(uint8_t *)(v10 + 356) & 1) != 0 && (*(uint8_t *)(v10 + 357) & 2) != 0) {
            return 0;
        }
    }
    v11 = (struct s_1412f1230_0 *)sub_144ef6310(v8);
    if (v11 != NULL) {
        if ((uint8_t)sub_1412f1230(v11) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e238f0(v8) != 0) {
        return 0;
    }
    v12 = (struct s_1406d7e20_37 *)sub_145506990();
    if ((uint8_t)sub_1455069a0(v12->f0x10_32, v12->f0x18_64, a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14528a130(v8) != 0) {
        return 0;
    }
    if (*(uint8_t *)(a2 + 2) == 0) {
        if ((uint8_t)sub_145588580(v8) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(a2 + 4) == 0) {
        v13 = (struct s_1406d7e20_38 *)sub_144fc0880(a1);
        if (v13 != NULL && (uint8_t)(v13->f0xfa_8 - 9) < 3) {
            return 0;
        }
    }
    if ((uint8_t)sub_1452c9ad0(v5->f0x8_64, local_78) == 0) {
        return 0;
    }
    v14 = a1->f0x9c_32;
    v15 = (struct s_1406d7e20_39 *)sub_144fa1860(v14);
    if ((v15 != NULL && (v15->f0xe47_8 & 0x20) != 0) || (a1->f0xe8_32 & 0x3c0000) == 0x80000) {
        return 0;
    }
    if ((uint8_t)sub_144e59120(v14) != 0) {
        return 0;
    }
    v16 = (struct s_1406d7e20_40 *)sub_144de6230(v14);
    if (v16 != NULL) {
        v17 = (struct s_1440d3300_0 *)sub_140548400(v16->f0x9c_32);
        if (v17 != NULL) {
            if (sub_1440d3300(v17, a1) != 0) {
                return 0;
            }
        }
        if (v16->f0x30_8 == 2) {
            if (sub_1405486c0(v16) == (uint64_t)a1) {
                return 0;
            }
        }
    }
    if (*(uint8_t *)(a2 + 5) == 0) {
        v18 = (struct s_1406d7e20_41 *)sub_144edc640(a1->f0x9c_32);
        if (v18 != NULL) {
            if ((uint8_t)sub_1452f9540() == 0) {
                if ((uint8_t)sub_144edc6e0(v18->f0x1c_32, 1) != 0) {
                    return 0;
                }
            }
        }
    }
    if (*(uint8_t *)a2 == 0) {
        if ((uint8_t)sub_1454883a0(a1) == 0) {
            v19 = (struct s_145267ea0_0 *)sub_144e591d0(a1->f0x9c_32);
            if (v19 != NULL) {
                *(uint32_u *)local_68 = 0;
                local_6c = 0;
                local_70 = 0;
                if ((uint8_t)sub_145267ea0(v19, &local_6c, local_68, &local_70) != 0) {
                    if ((uint8_t)sub_143b5de20(a1, *(uint32_u *)local_68, local_6c, local_70, *(uint8_t *)(a2 + 8)) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v20 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(a2 + 3) != 1) {
        return v20;
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, local_68);
    if ((int32_t)sub_144e4bc20() < 25) {
        return v20;
    }
    v21 = a1->f0xc0_16;
    v22 = (struct s_144fb8950_0 *)sub_144fab120(a1->f0x9c_32);
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v23 = (uint8_t)sub_144fb8930(v22);
    }
    if (v7) {
        return v20;
    }
    v24 = v21 == 3;
    if ((v23 | (((uint8_t)sub_14558bf80(v2) ^ 1) | v24)) == 0) {
        if ((uint8_t)sub_140548080(v2) != 0) {
            v25 = 0x42200000;
        } else {
            v25 = 0x44480000;
        }
        local_48 = *(uint128_t *)local_68;
        if ((uint8_t)sub_140b72460(&local_48, v25) != 0) {
            return 0;
        }
    }
    if (v5->f0x4c_8 != 0) {
        return v20;
    }
    if ((uint8_t)sub_143ccb9a0(v2) != 0) {
        return 0;
    }
    return v20;
}

void sub_1406d81c0(struct s_1406d81c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    struct s_1400bd3c0_0 *v4;
    uint8_t v6, v7, v8;
    uint64_t v9;
    int32_t v10;

    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)v1 << 3) + a1->f0x50_64);
        v3 = v2;
        for (;;) {
            v2 = v2 - 8;
            v4 = *(ptr_u *)v2;
            if ((uint8_t)sub_140519300(v4, 0, 0) != 0) {
                sub_140072080(a1, v3);
                sub_1400bd3c0(v4);
            }
            v3 = v3 - 8;
            if ((uint64_t)v2 == a1->f0x50_64) break;
        }
    }
    v5 = (void *)a1->f0x8_64;
    if (v5 == NULL) {
        sub_144ee56b0(a1->f0x18_64);
    } else {
        v6 = *(uint8_t *)(v5 + 384);
        v7 = *(uint8_t *)(v5 + 48);
        v8 = *(uint8_t *)(v5 + 49);
        v9 = sub_144ee56b0(a1->f0x18_64);
        if (v7 == 1) {
            if (v8 == 0 && v6 == 0 && (uint8_t)v9 != 0) {
                return;
            }
        }
    }
    v10 = a1->f0x3c_32;
    if (v10 < 1) {
        return;
    }
    sub_1406d8290(a1, (uint32_t)v10); return;
}

void sub_1406d8290(struct s_1406d8290_0 *a1, int32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    int32_t v4;
    struct s_140071fe0_1 *v5;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x40_64 + ((uint64_t)v1 << 3));
        v3 = v2 - 8;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)v3;
            if ((uint8_t)sub_140519300(v5, 1, 1) != 0) {
                sub_140071eb0(a1, v2);
                if ((uint8_t)sub_140071fe0(a1, v5) == 0) {
                    sub_1400bd3c0(v5);
                }
                v4 = v4 + 1;
            }
            v2 = v2 - 8;
            v6 = v3 - 8;
            if ((((uint64_t)v3 != a1->f0x40_64) & (v4 < a2)) == 0) {
                return;
            }
            v3 = v6;
        }
    }
    return;
}
