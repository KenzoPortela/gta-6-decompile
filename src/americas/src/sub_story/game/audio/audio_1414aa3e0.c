#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"

void sub_1414aa3e0(struct s_1404dea80_0 *a1, struct s_1414aa460_1 *a2, struct s_141220200_2 *a3, struct s_141316fe0_1 *a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_78[40];
    uint8_t local_50[8];

    *(uint64_u *)local_50 = 12;
    sub_1414aa460(local_50, a2, a3, a4);
    v1 = *(uint32_u *)&local_50[4];
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_1414aa430(a1, *(uint32_u *)(local_78 + (v2 << 2) + 48));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

void sub_1414aa430(struct s_1404dea80_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if ((uint8_t)sub_1404deaa0(a1, a2) == 0) {
            sub_1404dea80(a1, a2); return;
        }
    }
    return;
}

void sub_1414aa460(struct s_1414aa460_0 *a1, struct s_1414aa460_1 *a2, struct s_141220200_2 *a3, struct s_141316fe0_1 *a4)
{
    struct s_1414aa460_32 *v1;
    struct s_1414aa460_33 *v2;
    uint32_t v3, v10, v19, v27;
    int32_t v4, v11, v20, v28, v30;
    struct s_1414aa460_34 *v5;
    uint64_t v6, v13, v23;
    void *v7, *v15;
    struct s_1414aa460_35 *v8;
    struct s_1414aa460_36 *v9;
    uint16_t v12, v14, v21, v24;
    struct s_1414aa460_37 *v16;
    struct s_1414aa460_38 *v17;
    struct s_1414aa460_39 *v18;
    struct s_1414aa460_40 *v22;
    struct s_1414aa460_41 *v25;
    struct s_1414aa460_42 *v26;
    bool v29;
    uint64_t local_48;

    a1->f0x4_32 = 0;
    if (a2 == NULL) {
        return;
    }
    local_48 = (uint64_t)a4;
    v1 = (struct s_1414aa460_32 *)sub_1412201c0(a2, a3, a4);
    if (v1 != NULL) {
        sub_142b47780(a1, v1->f0x10_32);
        if (v1->f0x28_16 != 0) {
            v2 = (void *)v1 + 24;
            v3 = 0;
            do {
                sub_142b47780(a1, *(uint32_u *)(v2->f0x8_64 + ((uint64_t)v3 << 3) + 4));
                v4 = v3 + 1;
                if (v4 < v2->f0x10_16) {
                    v3 = v4;
                } else {
                    v3 = 0;
                    v2 = NULL;
                }
            } while (((v2 != NULL) | (v3 != 0)) != 0);
        }
        sub_142b47780(a1, v1->f0x80_32);
        sub_142b47780(a1, v1->f0x50_32);
        sub_142b47780(a1, v1->f0x58_32);
        sub_142b47780(a1, v1->f0x60_32);
        if (v1->f0xb8_16 != 0) {
            v5 = *(ptr_u *)&g_14ab7f650;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v1->f0xb0_64 + (v6 << 3));
                if (v7 == NULL) goto continue_b23;
                v8 = (struct s_1414aa460_35 *)sub_1400ff260(v5->f0x160_64, v5->f0x168_16, *(uint32_u *)v7);
                if (v8 == NULL) goto continue_b23;
                sub_142b47780(a1, v8->f0x10_32);
                if (v8->f0x28_16 != 0) {
                    v9 = (void *)v8 + 24;
                    v10 = 0;
                    do {
                        sub_142b47780(a1, *(uint32_u *)(v9->f0x8_64 + ((uint64_t)v10 << 3) + 4));
                        v11 = v10 + 1;
                        if (v11 < v9->f0x10_16) {
                            v10 = v11;
                        } else {
                            v10 = 0;
                            v9 = NULL;
                        }
                    } while (v10 != 0 || v9 != NULL);
                }
                sub_142b47780(a1, v8->f0x80_32);
                sub_142b47780(a1, v8->f0x50_32);
                sub_142b47780(a1, v8->f0x58_32);
                sub_142b47780(a1, v8->f0x60_32);
                v12 = v8->f0xb8_16;
                if (v12 == 0) goto continue_b23;
                v13 = 0;
                v14 = v12;
                do {
                    v15 = *(ptr_u *)(v8->f0xb0_64 + (v13 << 3));
                    if (v15 == NULL) goto continue_b22;
                    v16 = (struct s_1414aa460_37 *)sub_1400ff260(v5->f0x160_64, v5->f0x168_16, *(uint32_u *)v15);
                    if (v16 != NULL) {
                        sub_142b47780(a1, v16->f0x10_32);
                        v14 = v8->f0xb8_16;
                    }
                continue_b22:
                    v13 = v13 + 1;
                } while (v13 < v14);
            continue_b23:
                v6 = v6 + 1;
            } while (v6 < v1->f0xb8_16);
        }
    }
    if (a4 == NULL) {
        return;
    }
    v17 = (struct s_1414aa460_38 *)sub_141317b30(a4, a2->f0x0_32);
    if ((((void *)v17 == v1) | (v17 == NULL)) != 0) {
        return;
    }
    sub_142b47780(a1, v17->f0x10_32);
    if (v17->f0x28_16 != 0) {
        v18 = (void *)v17 + 24;
        v19 = 0;
        do {
            sub_142b47780(a1, *(uint32_u *)(v18->f0x8_64 + ((uint64_t)v19 << 3) + 4));
            v20 = v19 + 1;
            if (v20 < v18->f0x10_16) {
                v19 = v20;
            } else {
                v19 = 0;
                v18 = NULL;
            }
        } while (v19 != 0 || v18 != NULL);
    }
    sub_142b47780(a1, v17->f0x80_32);
    sub_142b47780(a1, v17->f0x50_32);
    v21 = v17->f0xb8_16;
    if (v21 == 0) {
        return;
    }
    v22 = *(ptr_u *)&g_14ab7f650;
    v23 = 0;
    v24 = v21;
    do {
        v25 = (struct s_1414aa460_41 *)sub_1400ff260(v22->f0x160_64, v22->f0x168_16, *(uint32_u *)*(uint64_u *)(v17->f0xb0_64 + (v23 << 3)));
        if (v25 == NULL) goto continue_b40;
        sub_142b47780(a1, v25->f0x10_32);
        if (v25->f0x28_16 != 0) {
            v26 = (void *)v25 + 24;
            v27 = 0;
            do {
                sub_142b47780(a1, *(uint32_u *)(v26->f0x8_64 + ((uint64_t)v27 << 3) + 4));
                v28 = v27 + 1;
                v29 = v28 >= v26->f0x10_16;
                v30 = v29 ? 0 : v28;
                v26 = v29 ? NULL : v26;
                v27 = v30;
            } while (v27 != 0 || v26 != NULL);
        }
        sub_142b47780(a1, v25->f0x80_32);
        sub_142b47780(a1, v25->f0x50_32);
        v24 = v17->f0xb8_16;
    continue_b40:
        v23 = v23 + 1;
    } while (v23 < v24);
    return;
}
