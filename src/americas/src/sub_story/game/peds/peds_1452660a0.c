#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452660a0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_145265f30.h"

void sub_1452660a0(struct s_1452660a0_0 *a1)
{
    uint32_t v1, v21;
    uint64_t v2, v3, v22, v23;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint8_t local_2c[9];

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 208;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 64;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144ea5460(v4 + 88);
            }
            v6 = v4 + 65;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144ea5460(v4 + 100);
            }
            v7 = v4 + 66;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144ea5460(v4 + 112);
            }
            v8 = v4 + 67;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144ea5460(v4 + 124);
            }
            v9 = v4 + 68;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144ea5460(v4 + 136);
            }
            v10 = v4 + 69;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144ea5460(v4 + 148);
            }
            v11 = v4 + 70;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144ea5460(v4 + 160);
            }
            v12 = v4 + 71;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144ea5460(v4 + 172);
            }
            v13 = v4 + 72;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144ea5460(v4 + 184);
            }
            v14 = v4 + 73;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144ea5460(v4 + 196);
            }
            v15 = v4 + 74;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144ea5460(v4 + 208);
            }
            v16 = v4 + 75;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144ea5460(v4 + 220);
            }
            v17 = v4 + 76;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144ea5460(v4 + 232);
            }
            v18 = v4 + 77;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144ea5460(v4 + 244);
            }
            v19 = v4 + 78;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144ea5460(v4 + 256);
            }
            v20 = v4 + 79;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144ea5460(v4 + 268);
            }
            v3 = v3 + 208;
        } while (v2 != v3);
    }
    a1->f0x34_32 = 0;
    v21 = a1->f0x390_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 208;
        v23 = 0;
        do {
            v24 = (void *)a1 + v23;
            v25 = v24 + 928;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_144ea5460(v24 + 952);
            }
            v26 = v24 + 929;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_144ea5460(v24 + 964);
            }
            v27 = v24 + 930;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_144ea5460(v24 + 976);
            }
            v28 = v24 + 931;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_144ea5460(v24 + 988);
            }
            v29 = v24 + 932;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_144ea5460(v24 + 1000);
            }
            v30 = v24 + 933;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_144ea5460(v24 + 1012);
            }
            v31 = v24 + 934;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_144ea5460(v24 + 1024);
            }
            v32 = v24 + 935;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_144ea5460(v24 + 1036);
            }
            v33 = v24 + 936;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_144ea5460(v24 + 1048);
            }
            v34 = v24 + 937;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_144ea5460(v24 + 1060);
            }
            v35 = v24 + 938;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_144ea5460(v24 + 1072);
            }
            v36 = v24 + 939;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_144ea5460(v24 + 1084);
            }
            v37 = v24 + 940;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_144ea5460(v24 + 1096);
            }
            v38 = v24 + 941;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_144ea5460(v24 + 1108);
            }
            v39 = v24 + 942;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_144ea5460(v24 + 1120);
            }
            v40 = v24 + 943;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_144ea5460(v24 + 1132);
            }
            v23 = v23 + 208;
        } while (v22 != v23);
    }
    a1->f0x394_32 = 0;
    sub_145265f30(local_2c);
    a1->f0x380_32 = *(uint32_u *)local_2c;
    a1->f0x386_8 = *(uint8_t *)&local_2c[6];
    a1->f0x384_16 = *(uint16_u *)&local_2c[4];
    a1->f0x387_8 = *(uint8_t *)&local_2c[7];
    a1->f0x388_8 = *(uint8_t *)&local_2c[8];
    sub_145265f30(local_2c);
    a1->f0x6e0_32 = *(uint32_u *)local_2c;
    a1->f0x6e6_8 = *(uint8_t *)&local_2c[6];
    a1->f0x6e4_16 = *(uint16_u *)&local_2c[4];
    a1->f0x6e7_8 = *(uint8_t *)&local_2c[7];
    a1->f0x6e8_8 = *(uint8_t *)&local_2c[8];
    a1->f0xa00_32 = 0;
    a1->f0x6ec_32 = 0;
    return;
}
