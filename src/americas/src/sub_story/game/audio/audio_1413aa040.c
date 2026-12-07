#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413aa040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/peds/peds_142003fb0.h"
#include "americas/src/sub_story/game/peds/peds_1431c8850.h"
#include "americas/src/sub_story/game/peds/peds_1431c8980.h"
#include "americas/src/sub_story/game/peds/peds_1431c8ae0.h"

void sub_1413aa040(struct s_1413aa040_0 *a1, struct s_1413aa040_1 *a2, uint64_t a3, struct s_1413aa040_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1413aa040_32 *v1;
    uint32_t v2, v5, v7, v9, v10, v11, v15, v16, v17;
    struct s_1413aa040_33 *v3;
    bool v4, v8;
    struct s_1413aa040_34 *v6;
    uint64_t v12;
    struct s_1413aa040_35 *v13;
    struct s_1431c8a40_0 *v14;
    void *v18;
    uint8_t local_64[36];

    *(uint64_u *)&local_64[12] = a3;
    v1 = (struct s_1413aa040_32 *)a5;
    if (a4 == NULL) {
        v2 = 0x7da3e7b5;
    } else {
        v2 = a4->f0x8_32;
    }
    v3 = (struct s_1413aa040_33 *)a6;
    v4 = v1 == NULL;
    if (v4) {
        v5 = 0x7da3e7b5;
    } else {
        v5 = v1->f0x8_32;
    }
    v6 = (struct s_1413aa040_34 *)a7;
    if (v3 == NULL) {
        v7 = 0x7da3e7b5;
    } else {
        v7 = v3->f0x8_32;
    }
    v8 = v6 == NULL;
    if (v8) {
        v9 = 0x7da3e7b5;
    } else {
        v9 = v6->f0x8_32;
    }
    if (v4) {
        v10 = 0;
    } else {
        v10 = v1->f0x30_32;
    }
    *(uint32_u *)&local_64[4] = v10;
    if (v8) {
        v11 = 0;
    } else {
        v11 = v6->f0x30_32;
    }
    *(uint32_u *)&local_64[8] = v11;
    a2->f0x0_32 = 0x3ecccccd;
    a2->f0x4_8 = 0;
    *(ptr_u *)&local_64[20] = (void *)a2 + 8;
    a2->f0x8_64 = 0x117c736600000000;
    *(uint32_u *)local_64 = 0;
    v12 = *(uint64_u *)&g_149dc5d28;
    a2->f0x10_32 = 0;
    *(uint64_u *)&local_64[28] = v12;
    for (;;) {
        if (a1->f0x17c_32 == 0 || a1->f0x180_32 == 0) goto continue_b19;
        v13 = *(ptr_u *)&local_64[28];
        v14 = (struct s_1431c8a40_0 *)sub_1431c8ae0(v13->f0x630_32, v13->f0x638_64, a1->f0x17c_64);
        if (v14 == NULL) goto continue_b19;
        v15 = 0;
        for (;;) {
            if ((uint8_t)sub_1431c8980(v14, a2, v15 < 8 ? v7 : 0xff387e65, ((uint8_t)v15 & 4) == 0 ? v2 : 0xff387e65, ((uint8_t)v15 & 2) == 0 ? v5 : 0xff387e65, ((uint8_t)v15 & 1) == 0 ? v9 : 0xff387e65, local_64) != 0) break;
            if (v15 == 15) goto continue_b19;
            v15 = v15 + 1;
        }
    L_b20:
        v16 = *(uint32_u *)&local_64[8];
        v17 = *(uint32_u *)&local_64[4];
        if ((*(uint8_t *)local_64 & 2) == 0) {
            a2->f0x4_8 = (uint8_t)sub_142003fb0(*(uint64_u *)&local_64[12], v17, v16);
        }
        v18 = *(ptr_u *)&local_64[20];
        if (*(uint32_u *)v18 == 0) {
            sub_1431c8850(v18, *(uint64_u *)&local_64[12], v17, v16); return;
        }
        return;
    continue_b19:
        a1 = (struct s_1413aa040_0 *)a1->f0x20_64;
        if (a1 == NULL) goto L_b20;
    }
}
