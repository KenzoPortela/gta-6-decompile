#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a54b80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e410.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

int32_t sub_142a54b80(struct s_142a54b80_0 *a1, uint64_t a2, struct s_142a54b80_2 *a3)
{
    void *v1, *v2, *v3, *v5;
    uint32_t v4, v18, v19;
    uint64_t v6, v7, v15, v21, v22;
    struct s_142a54b80_32 *v8;
    struct s_142a54b80_33 *v9;
    struct s_142a54b80_34 *v10;
    struct s_142a54b80_35 *v11;
    struct s_142a54b80_36 *v12;
    struct s_142a54b80_39 *v13;
    uint8_t v14;
    bool v16;
    int32_t v17;
    struct s_142a54b80_37 *v20, *v23;
    struct s_142a54b80_38 *v24;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (void *)a3->f0x8_64;
    local_50 = a2;
    v2 = (void *)sub_144fb5bf0(v1, 0xffffffff);
    v3 = (void *)sub_144fb5bf0(a3->f0x10_64, 0xffffffff);
    v4 = a3->f0x68_32;
    v5 = (void *)sub_144fb5bf0(a3->f0x70_64, 0xffffffff);
    local_58 = sub_144fb5bf0(v2, 0xffffffff);
    v6 = sub_144fb5bf0(v3, 0xffffffff);
    v7 = sub_144fb5bf0(v5, 0xffffffff);
    v8 = (struct s_142a54b80_32 *)a1->f0x28_64;
    if (v8 == NULL || v8->f0x1a8_32 != v4) {
        v9 = (struct s_142a54b80_33 *)a1->f0x30_64;
        if (v9 == NULL || v9->f0x1a8_32 != v4) {
            v10 = (struct s_142a54b80_34 *)a1->f0x38_64;
            if (v10 == NULL || v10->f0x1a8_32 != v4) {
                v11 = (struct s_142a54b80_35 *)a1->f0x40_64;
                if (v11 == NULL || v11->f0x1a8_32 != v4) {
                    v12 = (struct s_142a54b80_36 *)a1->f0x48_64;
                    if (v12 == NULL || v12->f0x1a8_32 != v4) {
                        v13 = (struct s_142a54b80_39 *)a1->f0x50_64;
                        if (v13 == NULL) {
                            v14 = 0;
                            v15 = 0xffffffff;
                        } else {
                            v16 = v13->f0x1a8_32 == v4;
                            v14 = v16;
                            v15 = v16 ? (uint64_t)5 : 0xffffffff;
                        }
                    } else {
                        v15 = 4;
                        v14 = 1;
                    }
                } else {
                    v15 = 3;
                    v14 = 1;
                }
            } else {
                v15 = 2;
                v14 = 1;
            }
        } else {
            v15 = 1;
            v14 = 1;
        }
    } else {
        v14 = 1;
        v15 = 0;
    }
    sub_144fb0750(v7);
    sub_144fb0750(v6);
    sub_144fb0750(local_58);
    sub_144fb0750(v5);
    sub_144fb0750(v3);
    sub_144fb0750(v2);
    if (v14 == 0) {
        v17 = (uint32_t)sub_142a54db0(a1);
        if (v17 == -1) {
            v18 = 0;
            v19 = 0;
        } else {
            v20 = *(ptr_u *)((void *)a1 + ((int64_t)v17 << 3) + 40);
            v20->f0x1a8_32 = a3->f0x68_32;
            v21 = (uint64_t)local_48;
            sub_142a54d50(v20, v21);
            v18 = a3->f0x68_32;
            v19 = *(uint32_u *)v21;
        }
    } else {
        v22 = (uint64_t)local_44;
        v23 = *(ptr_u *)((void *)a1 + (v15 << 3) + 40);
        sub_142a54d50(v23, v22);
        v18 = a3->f0x68_32;
        v19 = *(uint32_u *)v22;
    }
    v24 = (struct s_142a54b80_38 *)local_50;
    v24->f0x0_32 = v18;
    v24->f0x4_32 = v19;
    return v19;
}

void sub_142a54d50(struct s_142a54d50_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    void *v4;

    v1 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
    v2 = v1 + 1;
    v3 = a1->f0x1c_32;
    v4 = (void *)a1->f0x20_64;
    v5 = v2;
    v6 = 0xfffffffe;
    for (;;) {
        if (v5 != 0) {
            if ((uint8_t)sub_142a54e40(v3, v4, v5) == 0) break;
        }
        v7 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
        v8 = v7 + 1;
        if (v6 == 1) {
            v5 = v8;
            break;
        }
        v5 = v8;
        v6 = v6 - 1;
    }
    *(uint32_u *)a2 = v5;
    return;
}

int32_t sub_142a54db0(struct s_142a54db0_0 *a1)
{
    struct s_142a54db0_32 *v1;
    struct s_142a54db0_33 *v2;
    struct s_142a54db0_34 *v3;
    struct s_142a54db0_35 *v4;
    struct s_142a54db0_36 *v5;
    uint32_t v6;
    struct s_142a54db0_37 *v7;

    v1 = (struct s_142a54db0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x1a8_32 == 0) {
        return 0;
    }
    v2 = (struct s_142a54db0_33 *)a1->f0x30_64;
    if (v2 == NULL || v2->f0x1a8_32 == 0) {
        return 1;
    }
    v3 = (struct s_142a54db0_34 *)a1->f0x38_64;
    if (v3 == NULL || v3->f0x1a8_32 == 0) {
        return 2;
    }
    v4 = (struct s_142a54db0_35 *)a1->f0x40_64;
    if (v4 == NULL || v4->f0x1a8_32 == 0) {
        return 3;
    }
    v5 = (struct s_142a54db0_36 *)a1->f0x48_64;
    if (v5 == NULL || v5->f0x1a8_32 == 0) {
        v6 = 4;
    } else {
        v7 = (struct s_142a54db0_37 *)a1->f0x50_64;
        if (v7 == NULL) {
            return 5;
        }
        v6 = (uint32_t)-(int32_t)(v7->f0x1a8_32 != 0) | 5;
    }
    return v6;
}

int8_t sub_142a54e40(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_142a4e510(a1, a2, a3) != -1;
    return v1;
}
