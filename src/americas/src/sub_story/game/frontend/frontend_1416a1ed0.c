#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a1ed0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"

int8_t sub_1416a1ed0(void *a1, struct s_1416a1f10_1 *a2, void *a3)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[24];

    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = a3;
    local_21 = 1;
    local_22 = 0;
    *(ptr_u *)&local_20[16] = &local_22;
    sub_1416a1f10(a1, a2, local_20);
    return local_22;
}

void sub_1416a1f10(void *a1, struct s_1416a1f10_1 *a2, uint64_t a3)
{
    uint32_t v1, v13, v18, v26, v37, v38, v43, v51;
    uint64_t v2, v4, v7, v8, v12, v14, v20, v21, v22, v23, v27, v30, v31, v34, v45, v47, v48;
    int32_t v3, v39;
    uint16_t v5, v11, v16, v24, v28, v32, v36, v41, v49;
    struct s_1416a1f10_32 *v6;
    int16_t v9;
    struct s_1416a1f10_34 *v10;
    void *v15, *v40, *v46;
    struct s_1416a1f10_35 *v17;
    struct s_1416a1f10_36 *v19;
    struct s_1416a1f10_37 *v25;
    struct s_1416a1f10_40 *v29;
    struct s_1416a1f10_41 *v33;
    struct s_1416a1f10_42 *v35;
    struct s_1416a1f10_43 *v42;
    struct s_1416a1f10_45 *v44;
    struct s_1416a1f10_46 *v50;
    uint8_t local_c8[136];

    v1 = a2->f0x10_32;
    *(uint64_u *)&local_c8[72] = a3;
    *(ptr_u *)&local_c8[104] = a2;
    *(uint32_u *)&local_c8[44] = v1;
    *(uint64_u *)&local_c8[128] = 0x100000000;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(local_c8 + v2 + 128);
        *(uint64_u *)&local_c8[112] = v2;
        v4 = (int64_t)v3 << 1;
        v5 = *(uint16_u *)(*(uint64_u *)&local_c8[104] + v4 + 306);
        if (v5 == 0xffff) goto continue_1416a2110;
        v6 = *(ptr_u *)&local_c8[72];
        v7 = v6->f0x8_64;
        v8 = v6->f0x10_64;
        *(uint64_u *)&local_c8[56] = v6->f0x0_64;
        *(uint64_u *)&local_c8[48] = v7;
        *(uint64_u *)&local_c8[80] = v8;
        v9 = v5;
        do {
            v10 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)v9 << 4));
            v11 = *(uint16_u *)((void *)v10 + v4 + 40);
            if (v10->f0x16_8 != 0) goto continue_b6;
            v12 = v10->f0x20_64;
            v13 = v10->f0x18_32;
            if (v3 != 0 && v13 == (uint32_t)v12) goto continue_b6;
            if ((v10->f0x14_8 & 0x1f) != 17) {
                if (*(uint32_u *)&local_c8[44] != v13) {
                    if (*(uint8_t *)*(uint64_u *)&local_c8[56] != 0 || (v10->f0x15_8 & 0x40) == 0) {
                        if (*(uint32_u *)(*(uint64_u *)&local_c8[48] + 16) == v13) {
                            v12 = v10->f0x20_32;
                            *(uint8_t *)*(uint64_u *)&local_c8[80] = 1;
                        }
                    }
                }
                if (*(uint32_u *)&local_c8[44] != (uint32_t)v12 && (*(uint8_t *)*(uint64_u *)&local_c8[56] != 0 || (v10->f0x15_8 & 0x40) == 0) && *(uint32_u *)(*(uint64_u *)&local_c8[48] + 16) == (uint32_t)v12) {
                    *(uint8_t *)*(uint64_u *)&local_c8[80] = 1;
                }
            } else {
                v14 = v12 >> 32;
                if ((int32_t)(uint32_t)(v12 >> 32) < 1) goto continue_b6;
                v15 = (void *)v10->f0x28_64;
                v16 = *(uint16_u *)v15;
                *(ptr_u *)&local_c8[96] = v15;
                v17 = (struct s_1416a1f10_35 *)sub_145033d30();
                v18 = *(uint32_u *)(v17->f0x8_64 + v16 * v17->f0x14_32 + 56);
                if (*(uint32_u *)&local_c8[44] != v18) {
                    if (*(uint8_t *)*(uint64_u *)&local_c8[56] != 0 || (v10->f0x15_8 & 0x40) == 0) {
                        if (*(uint32_u *)(*(uint64_u *)&local_c8[48] + 16) == v18) {
                            *(uint8_t *)*(uint64_u *)&local_c8[80] = 1;
                        }
                    }
                }
                if ((uint32_t)(v12 >> 32) == 1) goto continue_b6;
                v19 = *(ptr_u *)&local_c8[72];
                v20 = (uint32_t)(v14 - 1);
                v21 = v19->f0x8_64;
                v22 = v19->f0x10_64;
                *(uint64_u *)&local_c8[64] = v19->f0x0_64;
                *(uint64_u *)&local_c8[88] = v21;
                *(uint64_u *)&local_c8[120] = v22;
                v23 = 1;
                do {
                    if (v20 != v23) goto continue_b22;
                    v24 = *(uint16_u *)(*(uint64_u *)&local_c8[96] + (v23 << 1));
                    v25 = (struct s_1416a1f10_37 *)sub_145033d30();
                    v26 = *(uint32_u *)(v25->f0x8_64 + v24 * v25->f0x14_32 + 56);
                    if (*(uint32_u *)&local_c8[44] == v26) goto continue_b22;
                    if (*(uint8_t *)*(uint64_u *)&local_c8[64] == 0 && (v10->f0x15_8 & 0x40) != 0) goto continue_b22;
                    if (*(uint32_u *)(*(uint64_u *)&local_c8[88] + 16) == v26) {
                        *(uint8_t *)*(uint64_u *)&local_c8[120] = 1;
                    }
                continue_b22:
                    v23 = v23 + 1;
                } while (v14 != v23);
            }
        continue_b6:
            v9 = v11;
        } while (v9 != -1);
    continue_1416a2110:
        v27 = *(uint64_u *)&local_c8[112];
        v2 = v27 + 4;
    } while (v27 != 4);
    v28 = *(uint16_u *)(*(uint64_u *)&local_c8[104] + 310);
    if (v28 == 0xffff) {
        return;
    }
    v29 = *(ptr_u *)&local_c8[72];
    v30 = v29->f0x8_64;
    v31 = v29->f0x10_64;
    *(uint64_u *)&local_c8[64] = v29->f0x0_64;
    *(uint64_u *)&local_c8[56] = v30;
    *(uint64_u *)&local_c8[48] = v31;
    v32 = v28;
    do {
        v33 = (struct s_1416a1f10_41 *)sub_145033d30();
        v34 = v33->f0x8_64 + v32 * v33->f0x14_32;
        v35 = *(ptr_u *)(v34 + 48);
        v36 = *(uint16_u *)(v34 + 72);
        if (v35->f0x16_8 != 0) goto continue_b38;
        if ((v35->f0x14_8 & 0x1f) != 17) {
            v37 = v35->f0x18_32;
            if (*(uint32_u *)&local_c8[44] != v37) {
                if (*(uint8_t *)*(uint64_u *)&local_c8[64] != 0 || (v35->f0x15_8 & 0x40) == 0) {
                    if (*(uint32_u *)(*(uint64_u *)&local_c8[56] + 16) == v37) {
                        *(uint8_t *)*(uint64_u *)&local_c8[48] = 1;
                    }
                }
            }
            v38 = v35->f0x20_32;
            if (*(uint32_u *)&local_c8[44] == v38) goto continue_b38;
            if (*(uint8_t *)*(uint64_u *)&local_c8[64] == 0 && (v35->f0x15_8 & 0x40) != 0) goto continue_b38;
            if (*(uint32_u *)(*(uint64_u *)&local_c8[56] + 16) == v38) {
                *(uint8_t *)*(uint64_u *)&local_c8[48] = 1;
            }
        } else {
            v39 = v35->f0x24_32;
            if (v39 < 1) goto continue_b38;
            v40 = (void *)v35->f0x28_64;
            v41 = *(uint16_u *)v40;
            v42 = (struct s_1416a1f10_43 *)sub_145033d30();
            v43 = *(uint32_u *)(v42->f0x8_64 + v41 * v42->f0x14_32 + 56);
            if (*(uint32_u *)&local_c8[44] != v43) {
                if (*(uint8_t *)*(uint64_u *)&local_c8[64] != 0 || (v35->f0x15_8 & 0x40) == 0) {
                    if (*(uint32_u *)(*(uint64_u *)&local_c8[56] + 16) == v43) {
                        *(uint8_t *)*(uint64_u *)&local_c8[48] = 1;
                    }
                }
            }
            if (v39 == 1) goto continue_b38;
            v44 = *(ptr_u *)&local_c8[72];
            v45 = (uint32_t)(v39 - 1);
            v46 = (void *)v44->f0x0_64;
            v47 = v44->f0x10_64;
            *(uint64_u *)&local_c8[96] = v44->f0x8_64;
            *(uint64_u *)&local_c8[88] = v47;
            v48 = 1;
            do {
                if (v45 != v48) goto continue_b55;
                v49 = *(uint16_u *)(v40 + (v48 << 1));
                v50 = (struct s_1416a1f10_46 *)sub_145033d30();
                v51 = *(uint32_u *)(v50->f0x8_64 + v49 * v50->f0x14_32 + 56);
                if (*(uint32_u *)&local_c8[44] == v51 || (*(uint8_t *)v46 == 0 && (v35->f0x15_8 & 0x40) != 0)) goto continue_b55;
                if (*(uint32_u *)(*(uint64_u *)&local_c8[96] + 16) == v51) {
                    *(uint8_t *)*(uint64_u *)&local_c8[88] = 1;
                }
            continue_b55:
                v48 = v48 + 1;
            } while ((uint32_t)v39 != v48);
        }
    continue_b38:
        v32 = v36;
    } while (v32 != 0xffff);
    return;
}
