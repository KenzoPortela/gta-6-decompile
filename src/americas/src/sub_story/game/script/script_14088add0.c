#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140395c70.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_140614030.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/script/script_14088c0b0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/renderer/renderer_141321020.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e4f70.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1454042e0.h"
#include "americas/src/sub_story/game/peds/peds_145404380.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dddf0.h"
#include "americas/src/sub_story/game/stats/stats_145ea6730.h"

int8_t sub_14088add0(void)
{
    sub_14088ade0();
    return 1;
}

void sub_14088ade0(void)
{
    sub_14088adf0(); return;
}

void sub_14088adf0(void)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v28, v30, v31, v32, v34, v36, v37, v38, v40, v42, v43,
        v44, v46, v48, v49, v50;
    bool v2, v6, v8, v12, v29, v33, v35, v39, v41, v45, v47, v51;
    struct s_14088adf0_32 *v13;
    struct s_14088adf0_33 *v14;
    struct s_14088adf0_34 *v15;
    struct s_14088adf0_35 *v16;
    struct s_14088adf0_36 *v17;
    struct s_14088adf0_37 *v18;
    struct s_14088adf0_38 *v19;
    struct s_14088adf0_39 *v20;
    struct s_14088adf0_40 *v21;
    struct s_14088adf0_41 *v22;
    struct s_14088adf0_42 *v23;
    struct s_14088adf0_43 *v24;
    struct s_14088adf0_44 *v25;
    struct s_14088adf0_45 *v26;
    struct s_14088adf0_46 *v27;
    uint32_t local_c;

    v1 = atomic_cas32((uint64_t)&g_147446520, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_147446520, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    sub_14088b5e0();
    *(uint32_u *)&g_147446520 = 0;
    v7 = atomic_cas32((uint64_t)&g_147450e48, 0, 1);
    v8 = v7 == 0;
    if (__builtin_expect(!!((uint32_t)(v8 ? 0 : (uint64_t)v7) == 1), 0)) {
        v9 = 8;
        for (;;) {
            local_c = 0;
            v10 = 0;
            for (;;) {
                if (v10 >= v9) break;
                v10 = v10 + 1;
                local_c = v10;
            }
            v11 = atomic_cas32((uint64_t)&g_147450e48, 0, 1);
            v12 = v11 == 0;
            v9 = shl32(v9, (uint8_t)(v9 < 1024));
            if ((uint32_t)(v12 ? 0 : (uint64_t)v11) != 1) break;
        }
    }
    sub_14088b8a0();
    *(uint32_u *)&g_147450e48 = 0;
    v13 = *(ptr_u *)&g_14abbe7c0;
    if (v13 != NULL) {
        *(uint32_u *)&g_1474465f0 = v13->f0x10_32;
        *(uint32_u *)((void *)&g_1474465f0 + 4) = v13->f0xc_32;
    }
    v14 = *(ptr_u *)&g_14abbe7c8;
    if (v14 != NULL) {
        *(uint32_u *)&g_1474465f8 = v14->f0x10_32;
        *(uint32_u *)((void *)&g_1474465f8 + 4) = v14->f0xc_32;
    }
    v15 = *(ptr_u *)&g_14abbe7d0;
    if (v15 != NULL) {
        *(uint32_u *)&g_147446600 = v15->f0x10_32;
        *(uint32_u *)((void *)&g_147446600 + 4) = v15->f0xc_32;
    }
    v16 = *(ptr_u *)&g_14abbe7d8;
    if (v16 != NULL) {
        *(uint32_u *)&g_147446608 = v16->f0x10_32;
        *(uint32_u *)((void *)&g_147446608 + 4) = v16->f0xc_32;
    }
    v17 = *(ptr_u *)&g_14abbe7e0;
    if (v17 != NULL) {
        *(uint32_u *)&g_147446610 = v17->f0x10_32;
        *(uint32_u *)((void *)&g_147446610 + 4) = v17->f0xc_32;
    }
    v18 = *(ptr_u *)&g_14abbe7e8;
    if (v18 != NULL) {
        *(uint32_u *)&g_147446618 = v18->f0x10_32;
        *(uint32_u *)((void *)&g_147446618 + 4) = v18->f0xc_32;
    }
    v19 = *(ptr_u *)&g_14abbe7f0;
    if (v19 != NULL) {
        *(uint32_u *)&g_147446620 = v19->f0x10_32;
        *(uint32_u *)((void *)&g_147446620 + 4) = v19->f0xc_32;
    }
    v20 = *(ptr_u *)&g_14abbe7f8;
    if (v20 != NULL) {
        *(uint32_u *)&g_147446628 = v20->f0x10_32;
        *(uint32_u *)((void *)&g_147446628 + 4) = v20->f0xc_32;
    }
    v21 = *(ptr_u *)&g_14abbe800;
    if (v21 != NULL) {
        *(uint32_u *)&g_147446630 = v21->f0x10_32;
        *(uint32_u *)((void *)&g_147446630 + 4) = v21->f0xc_32;
    }
    v22 = *(ptr_u *)&g_14abbe808;
    if (v22 != NULL) {
        *(uint32_u *)&g_147446638 = v22->f0x10_32;
        *(uint32_u *)((void *)&g_147446638 + 4) = v22->f0xc_32;
    }
    v23 = *(ptr_u *)&g_14abbe810;
    if (v23 != NULL) {
        *(uint32_u *)&g_147446640 = v23->f0x10_32;
        *(uint32_u *)((void *)&g_147446640 + 4) = v23->f0xc_32;
    }
    v24 = *(ptr_u *)&g_14abbe818;
    if (v24 != NULL) {
        *(uint32_u *)&g_147446648 = v24->f0x10_32;
        *(uint32_u *)((void *)&g_147446648 + 4) = v24->f0xc_32;
    }
    v25 = *(ptr_u *)&g_14abbe820;
    if (v25 != NULL) {
        *(uint32_u *)&g_147446650 = v25->f0x10_32;
        *(uint32_u *)((void *)&g_147446650 + 4) = v25->f0xc_32;
    }
    v26 = *(ptr_u *)&g_14abbe828;
    if (v26 != NULL) {
        *(uint32_u *)&g_147446658 = v26->f0x10_32;
        *(uint32_u *)((void *)&g_147446658 + 4) = v26->f0xc_32;
    }
    v27 = *(ptr_u *)&g_14abbe830;
    if (v27 != NULL) {
        *(uint32_u *)&g_147446660 = v27->f0x10_32;
        *(uint32_u *)((void *)&g_147446660 + 4) = v27->f0xc_32;
    }
    v28 = atomic_cas32((uint64_t)&g_14744666c, 0, 1);
    v29 = v28 == 0;
    if ((uint32_t)(v29 ? 0 : (uint64_t)v28) == 1) {
        v30 = 8;
        for (;;) {
            local_c = 0;
            v31 = 0;
            for (;;) {
                if (v31 >= v30) break;
                v31 = v31 + 1;
                local_c = v31;
            }
            v32 = atomic_cas32((uint64_t)&g_14744666c, 0, 1);
            v33 = v32 == 0;
            v30 = shl32(v30, (uint8_t)(v30 < 1024));
            if ((uint32_t)(v33 ? 0 : (uint64_t)v32) != 1) break;
        }
    }
    sub_145404380();
    *(uint32_u *)&g_14744666c = 0;
    v34 = atomic_cas32((uint64_t)&g_1474466a0, 0, 1);
    v35 = v34 == 0;
    if (__builtin_expect(!!((uint32_t)(v35 ? 0 : (uint64_t)v34) == 1), 0)) {
        v36 = 8;
        for (;;) {
            local_c = 0;
            v37 = 0;
            for (;;) {
                if (v37 >= v36) break;
                v37 = v37 + 1;
                local_c = v37;
            }
            v38 = atomic_cas32((uint64_t)&g_1474466a0, 0, 1);
            v39 = v38 == 0;
            v36 = shl32(v36, (uint8_t)(v36 < 1024));
            if ((uint32_t)(v39 ? 0 : (uint64_t)v38) != 1) break;
        }
    }
    sub_14088b250();
    *(uint32_u *)&g_1474466a0 = 0;
    v40 = atomic_cas32((uint64_t)&g_147447ce0, 0, 1);
    v41 = v40 == 0;
    if ((uint32_t)(v41 ? 0 : (uint64_t)v40) == 1) {
        v42 = 8;
        for (;;) {
            local_c = 0;
            v43 = 0;
            for (;;) {
                if (v43 >= v42) break;
                v43 = v43 + 1;
                local_c = v43;
            }
            v44 = atomic_cas32((uint64_t)&g_147447ce0, 0, 1);
            v45 = v44 == 0;
            v42 = shl32(v42, (uint8_t)(v42 < 1024));
            if ((uint32_t)(v45 ? 0 : (uint64_t)v44) != 1) break;
        }
    }
    sub_14088b240();
    *(uint32_u *)&g_147447ce0 = 0;
    v46 = atomic_cas32((uint64_t)&g_147450ee0, 0, 1);
    v47 = v46 == 0;
    if (__builtin_expect(!!((uint32_t)(v47 ? 0 : (uint64_t)v46) == 1), 0)) {
        v48 = 8;
        for (;;) {
            local_c = 0;
            v49 = 0;
            for (;;) {
                if (v49 >= v48) break;
                v49 = v49 + 1;
                local_c = v49;
            }
            v50 = atomic_cas32((uint64_t)&g_147450ee0, 0, 1);
            v51 = v50 == 0;
            v48 = shl32(v48, (uint8_t)(v48 < 1024));
            if ((uint32_t)(v51 ? 0 : (uint64_t)v50) != 1) break;
        }
    }
    sub_14088b2e0();
    *(uint32_u *)&g_147450ee0 = 0;
    return;
}

void sub_14088b240(void)
{
    sub_14088b290(*(uint64_u *)&g_14999abe0); return;
}

void sub_14088b250(void)
{
    *(uint64_u *)&g_147447cd8 = sub_14088b270();
    return;
}

uint64_t sub_14088b270(void)
{
    struct s_14088b270_32 *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x148_64;
}

void sub_14088b290(struct s_14088b290_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    a1->f0x340_32 = 0;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14088b340;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1454042e0(a1, local_20);
    return;
}

void sub_14088b2e0(void)
{
    *(uint32_u *)&g_147450ee4 = *(uint32_u *)(*(uint64_u *)&g_14abbe2e8 + 16);
    *(uint32_u *)&g_147450ee8 = *(uint32_u *)(*(uint64_u *)&g_149251b18 + 16);
    *(uint32_u *)&g_147450eec = *(uint32_u *)(*(uint64_u *)&g_1499aaf30 + 16);
    *(uint32_u *)&g_147450ef0 = *(uint32_u *)(*(uint64_u *)&g_14abbe940 + 16);
    *(uint32_u *)&g_147450ef4 = *(uint32_u *)(*(uint64_u *)&g_147647da0 + 16);
    return;
}

uint64_t sub_14088b340(void *a1, struct s_14088b340_1 *a2)
{
    struct s_14088b3f0_0 *v1;
    struct s_14088b340_32 *v2;
    struct s_14088b4b0_1 *v3;
    int32_t v4;
    v256_t v5;
    void *v6;
    uint8_t local_5c[52];

    v1 = (struct s_14088b3f0_0 *)a2->f0x30_64;
    v2 = *(ptr_u *)a1;
    v3 = (struct s_14088b4b0_1 *)sub_140299090(v1);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v3 = (struct s_14088b4b0_1 *)sub_14088b410(a2);
        if (v3 != NULL) {
            if (v2->f0x340_32 != 16) {
                sub_14088b430(&local_5c[8]);
                *(uint32_u *)local_5c = a2->f0x38_32;
                *(uint8_t *)&local_5c[4] = (uint8_t)sub_14088b3f0(v1);
                sub_14088b4b0(&local_5c[8], v3);
                v4 = v2->f0x340_32;
                v3 = (struct s_14088b4b0_1 *)(uint64_t)((int64_t)v4 * 52);
                v2->f0x340_32 = v4 + 1;
                v5 = *(v256_u *)local_5c;
                v6 = (void *)v2 + (uint64_t)v3;
                *(v256_u *)(v6 + 20) = *(v256_u *)&local_5c[20];
                *(v256_u *)v6 = v5;
            }
        }
    }
    return (uint64_t)v3;
}

int8_t sub_14088b3f0(struct s_14088b3f0_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x11a_8);
}

void *sub_14088b410(struct s_14088b410_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x18_16;
    return *(ptr_u *)(v1 == 0 ? (uint64_t)a1 + 48 : a1->f0x10_64 + ((uint64_t)v1 << 3) - 8);
}

void *sub_14088b430(void *a1)
{
    *(uint128_u *)a1 = 0;
    sub_14088b480(a1 + 16);
    sub_14088b460(a1);
    return a1;
}

void sub_14088b460(void *a1)
{
    *(uint128_u *)a1 = 0;
    sub_14088b4a0(a1 + 16); return;
}

void *sub_14088b480(void *a1)
{
    *(uint64_u *)a1 = 0;
    sub_14088b4a0(a1);
    return a1;
}

void sub_14088b4a0(void *a1)
{
    *(uint128_u *)(a1 + 9) = 0;
    *(uint128_u *)a1 = 0;
    return;
}

void sub_14088b4b0(struct s_14088b4b0_0 *a1, struct s_14088b4b0_1 *a2)
{
    void *v1;
    struct s_14088b4f0_1 *v2;

    a1->f0x0_32 = a2->f0x18_32;
    a1->f0x4_32 = a2->f0x140_32;
    a1->f0x8_32 = a2->f0x144_32;
    a1->f0xc_32 = a2->f0x148_32;
    v1 = (void *)a1 + 16;
    v2 = (struct s_14088b4f0_1 *)a2->f0x138_64;
    if (v2 == NULL) {
        sub_14088b4a0(v1); return;
    }
    sub_14088b4f0(v1, v2); return;
}

void sub_14088b4f0(struct s_14088b4f0_0 *a1, struct s_14088b4f0_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    a1->f0x0_32 = a2->f0x28_32;
    sub_14088b5b0(a2->f0x40_64, &local_1c);
    a1->f0x4_32 = local_1c;
    a1->f0x18_8 = (uint8_t)sub_14088b5a0(a2->f0x40_64);
    a1->f0xc_32 = (uint32_t)sub_14088b570(a2->f0x68_32, a2->f0x6c_32);
    a1->f0x10_32 = (uint32_t)sub_14088b570(a2->f0x70_32, a2->f0x74_32);
    a1->f0x14_32 = (uint32_t)sub_14088b570(a2->f0x78_32, a2->f0x7c_32);
    v1 = a2->f0x58_32;
    if (v1 - 1 <= 2) {
        a1->f0x8_32 = v1;
    }
    return;
}

int32_t sub_14088b570(uint32_t a1, uint32_t a2)
{
    return sub_14088b580(a1, a2);
}

int32_t sub_14088b580(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 != 0) {
        v1 = a2;
    } else {
        v1 = *(uint32_u *)&g_14a94378c;
    }
    return a1 == 0 ? a1 : v1 - a1;
}

int8_t sub_14088b5a0(struct s_14088b5a0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1c_8;
}

void sub_14088b5b0(void *a1, void *a2)
{
    if (a1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    VCALL(a1, 2)(a1, a2); return;
}

void *sub_14088b5d0(struct s_14088b5d0_0 *a1)
{
    return (void *)a1->f0x58_64;
}

void sub_14088b5e0(void)
{
    struct s_14088b5e0_32 *v1;
    struct s_14088b5e0_35 *v2;
    uint32_t v3, v10, v11, v13;
    struct s_14088b5e0_33 *v4;
    bool v5, v15, v18;
    uint128_t v6, v9, v12, v16;
    struct s_14088b5e0_34 *v7;
    uint64_t v8;
    float v14, v17;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_14088b5e0_32 *)sub_145110770();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14088b5e0_35 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x118_32;
            if (*(uint32_u *)&g_147450f00 == v3) goto L_b2;
            *(uint32_u *)&g_147450f00 = v3;
            *(uint64_u *)local_48 = sub_1410fbf80(v3, 1);
            sub_1456dddf0(&g_1474465a0, local_48);
            goto L_b2;
        }
    }
    *(uint64_u *)&g_1474465a0 = (uint32_t)sub_144e4ba80();
    *(uint16_u *)&g_1474465a8 = 0;
L_b2:
    v4 = *(ptr_u *)&g_14ab56e38;
    v5 = v4 == NULL;
    if (__builtin_expect(!!(v5), 0)) {
        *(uint128_t *)local_48 = 0;
        v6 = 0;
        v7 = NULL;
    } else {
        v7 = (struct s_14088b5e0_34 *)sub_144f68b80(v4->f0x9c_32);
        local_38 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_38, local_48);
        v6 = *(uint128_t *)local_48;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, *(uint128_u *)&g_147446540)) & 7) != 0) {
        v8 = sub_144e4ba80();
        v9 = *(uint128_t *)local_48;
        *(uint64_u *)&g_147446530 = (uint32_t)v8;
        *(uint128_t *)&g_147446540 = v9;
    }
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        if (*(uint32_u *)&g_147446558 == 0) {
            v10 = 0;
        } else {
            *(uint64_u *)&g_147446550 = (uint32_t)sub_144e4ba80();
            *(uint32_u *)&g_147446558 = 0;
            v10 = 0;
        }
    } else {
        v11 = v7->f0x5f2c_32;
        if (*(uint32_u *)&g_147446558 != v11) {
            *(uint64_u *)&g_147446550 = (uint32_t)sub_144e4ba80();
            *(uint32_u *)&g_147446558 = v11;
        }
        v10 = (int32_t)(v7->f0x5dcc_32 << 29) >> 29;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_147446568 != v10), 0)) {
        *(uint64_u *)&g_147446560 = (uint32_t)sub_144e4ba80();
        *(uint32_u *)&g_147446568 = v10;
    }
    if (__builtin_expect(!!(v5), 0)) {
        if (*(uint32_u *)&g_147446578 != 0) {
            *(uint64_u *)&g_147446570 = (uint32_t)sub_144e4ba80();
            *(uint32_u *)&g_147446578 = 0;
        }
        v12 = 0;
    } else {
        v13 = (uint32_t)sub_144e23940(v4->f0x9c_32);
        if (__builtin_expect(!!(*(uint32_u *)&g_147446578 != v13), 0)) {
            *(uint64_u *)&g_147446570 = (uint32_t)sub_144e4ba80();
            *(uint32_u *)&g_147446578 = v13;
        }
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v4,   &v12);
    }
    v14 = *(float_u *)&g_147446588;
    v15 = f32_unordered(v14, as_f32((uint32_t)v12));
    if (f32_lessgreater(v14, as_f32((uint32_t)v12)) || v15) {
        *(uint64_u *)&g_147446580 = (uint32_t)sub_144e4ba80();
        *(uint32_u *)&g_147446588 = v12;
    }
    if (__builtin_expect(!!(v5), 1)) {
        v16 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14088b860)(v4,   &v16);
    }
    v17 = *(float_u *)&g_147446598;
    v18 = f32_unordered(v17, as_f32((uint32_t)v16));
    if (f32_lessgreater(v17, as_f32((uint32_t)v16)) || v18) {
        *(uint64_u *)&g_147446590 = (uint32_t)sub_144e4ba80();
        *(uint32_u *)&g_147446598 = v16;
    }
    return;
}

void sub_14088b860(struct s_14088b860_0 *a1)
{
    struct s_14088b860_32 *v1;

    v1 = (struct s_14088b860_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14088c0b0(a1, 1); return;
    }
    sub_1450dbef0(v1->f0x20_64); return;
}

void sub_14088b8a0(void)
{
    struct class_146187fe0 *v1;
    void *v2, *v9, *v16, *v23, *v30, *v37, *v44, *v51, *v58;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v52, v53, v54,
        v55, v56, v59, v60, v61, v62, v63;
    struct class_146187fe0 *v8;
    struct class_146187fe0 *v15;
    struct class_146187fe0 *v22;
    struct class_146187fe0 *v29;
    struct class_146187fe0 *v36;
    struct class_146187fe0 *v43;
    struct class_146187fe0 *v50;
    struct class_146187fe0 *v57;

    v1 = (struct class_146187fe0 *)sub_144fc99c0(0, 0);
    v2 = (void *)(uint64_t)v1->vt;
    v3 = *(uint64_u *)(v2 + 104);
    if (__builtin_expect(!!(v3 != (uint64_t)class_146187c20__vf13), 1)) {
        v4 = ((fn_t)v3)(v1, 0);
    } else {
        v5 = *(uint64_u *)(v2 + 96);
        if (v5 != (uint64_t)sub_140004810) {
            if (v5 != (uint64_t)class_146187fe0__vf12) {
                if (v5 != (uint64_t)class_1461883a0__vf12) {
                    v4 = ((fn_t)v5)(v1, 0);
                } else {
                    v4 = ((uint64_t (*)(FD_ANYARGS))class_1461883a0__vf12)((struct class_1461883a0 *)v1, 0);
                }
            } else {
                v4 = ((uint64_t (*)(FD_ANYARGS))class_146187fe0__vf12)(v1, 0);
            }
        } else {
            v4 = 0;
        }
    }
    if (v4 != -1) {
        *(uint64_u *)&g_147450e50 = v4;
    }
    v6 = (uint64_t)v1->vt->vf28__purecall;
    if (__builtin_expect(!!(v6 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v6 != (uint64_t)class_146187fe0__vf28), 0)) {
            if (v6 != (uint64_t)sub_141321020) {
                v7 = ((fn_t)v6)(v1);
            } else {
                v7 = v1->f0x30_64;
            }
        } else {
            v7 = class_146187fe0__vf28(v1);
        }
    } else {
        v7 = 0;
    }
    *(uint64_u *)&g_147450e58 = v7;
    v8 = (struct class_146187fe0 *)sub_144fc99c0(0, 1);
    v9 = (void *)(uint64_t)v8->vt;
    v10 = *(uint64_u *)(v9 + 104);
    if (__builtin_expect(!!(v10 != (uint64_t)class_146187c20__vf13), 1)) {
        v11 = ((fn_t)v10)(v8, 1);
    } else {
        v12 = *(uint64_u *)(v9 + 96);
        if (v12 != (uint64_t)sub_140004810) {
            if (v12 != (uint64_t)class_146187fe0__vf12) {
                if (v12 != (uint64_t)class_1461883a0__vf12) {
                    v11 = ((fn_t)v12)(v8, 1);
                } else {
                    v11 = class_1461883a0__vf12((struct class_1461883a0 *)v8);
                }
            } else {
                v11 = class_146187fe0__vf12(v8);
            }
        } else {
            v11 = 0;
        }
    }
    if (v11 != -1) {
        *(uint64_u *)&g_147450e60 = v11;
    }
    v13 = (uint64_t)v8->vt->vf28__purecall;
    if (__builtin_expect(!!(v13 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v13 != (uint64_t)class_146187fe0__vf28), 0)) {
            if (v13 != (uint64_t)sub_141321020) {
                v14 = ((fn_t)v13)(v8);
            } else {
                v14 = v8->f0x30_64;
            }
        } else {
            v14 = class_146187fe0__vf28(v8);
        }
    } else {
        v14 = 0;
    }
    *(uint64_u *)&g_147450e68 = v14;
    v15 = (struct class_146187fe0 *)sub_144fc99c0(0, 2);
    v16 = (void *)(uint64_t)v15->vt;
    v17 = *(uint64_u *)(v16 + 104);
    if (__builtin_expect(!!(v17 != (uint64_t)class_146187c20__vf13), 1)) {
        v18 = ((fn_t)v17)(v15, 2);
    } else {
        v19 = *(uint64_u *)(v16 + 96);
        if (v19 != (uint64_t)sub_140004810) {
            if (v19 != (uint64_t)class_146187fe0__vf12) {
                if (v19 != (uint64_t)class_1461883a0__vf12) {
                    v18 = ((fn_t)v19)(v15, 2);
                } else {
                    v18 = class_1461883a0__vf12((struct class_1461883a0 *)v15);
                }
            } else {
                v18 = class_146187fe0__vf12(v15);
            }
        } else {
            v18 = 0;
        }
    }
    if (v18 != -1) {
        *(uint64_u *)&g_147450e70 = v18;
    }
    v20 = (uint64_t)v15->vt->vf28__purecall;
    if (__builtin_expect(!!(v20 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v20 != (uint64_t)class_146187fe0__vf28), 0)) {
            if (v20 != (uint64_t)sub_141321020) {
                v21 = ((fn_t)v20)(v15);
            } else {
                v21 = v15->f0x30_64;
            }
        } else {
            v21 = class_146187fe0__vf28(v15);
        }
    } else {
        v21 = 0;
    }
    *(uint64_u *)&g_147450e78 = v21;
    v22 = (struct class_146187fe0 *)sub_144fc99c0(0, 3);
    v23 = (void *)(uint64_t)v22->vt;
    v24 = *(uint64_u *)(v23 + 104);
    if (__builtin_expect(!!(v24 != (uint64_t)class_146187c20__vf13), 1)) {
        v25 = ((fn_t)v24)(v22, 3);
    } else {
        v26 = *(uint64_u *)(v23 + 96);
        if (v26 != (uint64_t)sub_140004810) {
            if (v26 != (uint64_t)class_146187fe0__vf12) {
                if (v26 != (uint64_t)class_1461883a0__vf12) {
                    v25 = ((fn_t)v26)(v22, 3);
                } else {
                    v25 = class_1461883a0__vf12((struct class_1461883a0 *)v22);
                }
            } else {
                v25 = class_146187fe0__vf12(v22);
            }
        } else {
            v25 = 0;
        }
    }
    if (v25 != -1) {
        *(uint64_u *)&g_147450e80 = v25;
    }
    v27 = (uint64_t)v22->vt->vf28__purecall;
    if (__builtin_expect(!!(v27 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v27 != (uint64_t)class_146187fe0__vf28), 0)) {
            if (v27 != (uint64_t)sub_141321020) {
                v28 = ((fn_t)v27)(v22);
            } else {
                v28 = v22->f0x30_64;
            }
        } else {
            v28 = class_146187fe0__vf28(v22);
        }
    } else {
        v28 = 0;
    }
    *(uint64_u *)&g_147450e88 = v28;
    v29 = (struct class_146187fe0 *)sub_144fc99c0(0, 4);
    v30 = (void *)(uint64_t)v29->vt;
    v31 = *(uint64_u *)(v30 + 104);
    if (__builtin_expect(!!(v31 != (uint64_t)class_146187c20__vf13), 1)) {
        v32 = ((fn_t)v31)(v29, 4);
    } else {
        v33 = *(uint64_u *)(v30 + 96);
        if (v33 != (uint64_t)sub_140004810) {
            if (v33 != (uint64_t)class_146187fe0__vf12) {
                if (v33 != (uint64_t)class_1461883a0__vf12) {
                    v32 = ((fn_t)v33)(v29, 4);
                } else {
                    v32 = class_1461883a0__vf12((struct class_1461883a0 *)v29);
                }
            } else {
                v32 = class_146187fe0__vf12(v29);
            }
        } else {
            v32 = 0;
        }
    }
    if (v32 != -1) {
        *(uint64_u *)&g_147450e90 = v32;
    }
    v34 = (uint64_t)v29->vt->vf28__purecall;
    if (__builtin_expect(!!(v34 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v34 != (uint64_t)class_146187fe0__vf28), 0)) {
            if (v34 != (uint64_t)sub_141321020) {
                v35 = ((fn_t)v34)(v29);
            } else {
                v35 = v29->f0x30_64;
            }
        } else {
            v35 = class_146187fe0__vf28(v29);
        }
    } else {
        v35 = 0;
    }
    *(uint64_u *)&g_147450e98 = v35;
    v36 = (struct class_146187fe0 *)sub_144fc99c0(0, 5);
    v37 = (void *)(uint64_t)v36->vt;
    v38 = *(uint64_u *)(v37 + 104);
    if (__builtin_expect(!!(v38 != (uint64_t)class_146187c20__vf13), 1)) {
        v39 = ((fn_t)v38)(v36, 5);
    } else {
        v40 = *(uint64_u *)(v37 + 96);
        if (v40 != (uint64_t)sub_140004810) {
            if (__builtin_expect(!!(v40 != (uint64_t)class_146187fe0__vf12), 1)) {
                if (v40 != (uint64_t)class_1461883a0__vf12) {
                    v39 = ((fn_t)v40)(v36, 5);
                } else {
                    v39 = class_1461883a0__vf12((struct class_1461883a0 *)v36);
                }
            } else {
                v39 = class_146187fe0__vf12(v36);
            }
        } else {
            v39 = 0;
        }
    }
    if (v39 != -1) {
        *(uint64_u *)&g_147450ea0 = v39;
    }
    v41 = (uint64_t)v36->vt->vf28__purecall;
    if (__builtin_expect(!!(v41 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v41 != (uint64_t)class_146187fe0__vf28), 1)) {
            if (__builtin_expect(!!(v41 != (uint64_t)sub_141321020), 0)) {
                v42 = ((fn_t)v41)(v36);
            } else {
                v42 = v36->f0x30_64;
            }
        } else {
            v42 = class_146187fe0__vf28(v36);
        }
    } else {
        v42 = 0;
    }
    *(uint64_u *)&g_147450ea8 = v42;
    v43 = (struct class_146187fe0 *)sub_144fc99c0(0, 6);
    v44 = (void *)(uint64_t)v43->vt;
    v45 = *(uint64_u *)(v44 + 104);
    if (__builtin_expect(!!(v45 != (uint64_t)class_146187c20__vf13), 1)) {
        v46 = ((fn_t)v45)(v43, 6);
    } else {
        v47 = *(uint64_u *)(v44 + 96);
        if (__builtin_expect(!!(v47 != (uint64_t)sub_140004810), 1)) {
            if (v47 != (uint64_t)class_146187fe0__vf12) {
                if (v47 != (uint64_t)class_1461883a0__vf12) {
                    v46 = ((fn_t)v47)(v43, 6);
                } else {
                    v46 = class_1461883a0__vf12((struct class_1461883a0 *)v43);
                }
            } else {
                v46 = class_146187fe0__vf12(v43);
            }
        } else {
            v46 = 0;
        }
    }
    if (v46 != -1) {
        *(uint64_u *)&g_147450eb0 = v46;
    }
    v48 = (uint64_t)v43->vt->vf28__purecall;
    if (__builtin_expect(!!(v48 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v48 != (uint64_t)class_146187fe0__vf28), 0)) {
            if (__builtin_expect(!!(v48 != (uint64_t)sub_141321020), 0)) {
                v49 = ((fn_t)v48)(v43);
            } else {
                v49 = v43->f0x30_64;
            }
        } else {
            v49 = class_146187fe0__vf28(v43);
        }
    } else {
        v49 = 0;
    }
    *(uint64_u *)&g_147450eb8 = v49;
    v50 = (struct class_146187fe0 *)sub_144fc99c0(0, 7);
    v51 = (void *)(uint64_t)v50->vt;
    v52 = *(uint64_u *)(v51 + 104);
    if (__builtin_expect(!!(v52 != (uint64_t)class_146187c20__vf13), 1)) {
        v53 = ((fn_t)v52)(v50, 7);
    } else {
        v54 = *(uint64_u *)(v51 + 96);
        if (__builtin_expect(!!(v54 != (uint64_t)sub_140004810), 1)) {
            if (v54 != (uint64_t)class_146187fe0__vf12) {
                if (v54 != (uint64_t)class_1461883a0__vf12) {
                    v53 = ((fn_t)v54)(v50, 7);
                } else {
                    v53 = class_1461883a0__vf12((struct class_1461883a0 *)v50);
                }
            } else {
                v53 = class_146187fe0__vf12(v50);
            }
        } else {
            v53 = 0;
        }
    }
    if (v53 != -1) {
        *(uint64_u *)&g_147450ec0 = v53;
    }
    v55 = (uint64_t)v50->vt->vf28__purecall;
    if (__builtin_expect(!!(v55 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v55 != (uint64_t)class_146187fe0__vf28), 0)) {
            if (v55 != (uint64_t)sub_141321020) {
                v56 = ((fn_t)v55)(v50);
            } else {
                v56 = v50->f0x30_64;
            }
        } else {
            v56 = class_146187fe0__vf28(v50);
        }
    } else {
        v56 = 0;
    }
    *(uint64_u *)&g_147450ec8 = v56;
    v57 = (struct class_146187fe0 *)sub_144fc99c0(0, 8);
    v58 = (void *)(uint64_t)v57->vt;
    v59 = *(uint64_u *)(v58 + 104);
    if (__builtin_expect(!!(v59 != (uint64_t)class_146187c20__vf13), 1)) {
        v60 = ((fn_t)v59)(v57, 8);
    } else {
        v61 = *(uint64_u *)(v58 + 96);
        if (__builtin_expect(!!(v61 != (uint64_t)sub_140004810), 1)) {
            if (v61 != (uint64_t)class_146187fe0__vf12) {
                if (v61 != (uint64_t)class_1461883a0__vf12) {
                    v60 = ((fn_t)v61)(v57, 8);
                } else {
                    v60 = class_1461883a0__vf12((struct class_1461883a0 *)v57);
                }
            } else {
                v60 = class_146187fe0__vf12(v57);
            }
        } else {
            v60 = 0;
        }
    }
    if (v60 != -1) {
        *(uint64_u *)&g_147450ed0 = v60;
    }
    v62 = (uint64_t)v57->vt->vf28__purecall;
    if (__builtin_expect(!!(v62 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v62 != (uint64_t)class_146187fe0__vf28), 0)) {
            if (v62 != (uint64_t)sub_141321020) {
                v63 = ((fn_t)v62)(v57);
            } else {
                v63 = v57->f0x30_64;
            }
        } else {
            v63 = class_146187fe0__vf28(v57);
        }
    } else {
        v63 = 0;
    }
    *(uint64_u *)&g_147450ed8 = v63;
    return;
}

uint64_t class_146187fe0__vf28(struct class_146187fe0 *self)
{
    return self->f0x1230_64;
}

uint64_t class_146187fe0__vf12(struct class_146187fe0 *self)
{
    uint64_t v1;

    v1 = self->f0x1238_64;
    return v1 != 16 ? v1 : 0;
}
