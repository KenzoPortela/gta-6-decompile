#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140931e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140932000.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14541f4d0.h"

void sub_140931e60(uint32_t a1)
{
    struct s_140931e60_32 *v1;
    struct s_140931e60_33 *v2;
    struct s_14361eaf0_0 *v3;
    struct s_140931e60_34 *v4;
    struct s_140931e60_35 *v5;
    struct s_140931e60_36 *v6;
    struct s_140931e60_37 *v7;
    struct s_140931e60_38 *v8;
    struct s_140931e60_39 *v9;
    struct s_140931e60_40 *v10;
    struct s_140931e60_41 *v11;
    struct s_140931e60_42 *v12;
    struct s_140931e60_43 *v13;
    struct s_140931e60_44 *v14;
    struct s_140931e60_45 *v15;

    v1 = (struct s_140931e60_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140931e60_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14361eaf0_0 *)v2->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140931e60_34 *)sub_14541f4d0(0);
    if (v4 != NULL) {
        sub_140932000(v3, v4->f0xb4_32);
    }
    v5 = (struct s_140931e60_35 *)sub_14541f4d0(1);
    if (v5 != NULL) {
        sub_140932000(v3, v5->f0xb4_32);
    }
    v6 = (struct s_140931e60_36 *)sub_14541f4d0(2);
    if (v6 != NULL) {
        sub_140932000(v3, v6->f0xb4_32);
    }
    v7 = (struct s_140931e60_37 *)sub_14541f4d0(3);
    if (v7 != NULL) {
        sub_140932000(v3, v7->f0xb4_32);
    }
    v8 = (struct s_140931e60_38 *)sub_14541f4d0(4);
    if (v8 != NULL) {
        sub_140932000(v3, v8->f0xb4_32);
    }
    v9 = (struct s_140931e60_39 *)sub_14541f4d0(5);
    if (v9 != NULL) {
        sub_140932000(v3, v9->f0xb4_32);
    }
    v10 = (struct s_140931e60_40 *)sub_14541f4d0(6);
    if (v10 != NULL) {
        sub_140932000(v3, v10->f0xb4_32);
    }
    v11 = (struct s_140931e60_41 *)sub_14541f4d0(7);
    if (v11 != NULL) {
        sub_140932000(v3, v11->f0xb4_32);
    }
    v12 = (struct s_140931e60_42 *)sub_14541f4d0(8);
    if (v12 != NULL) {
        sub_140932000(v3, v12->f0xb4_32);
    }
    v13 = (struct s_140931e60_43 *)sub_14541f4d0(9);
    if (v13 != NULL) {
        sub_140932000(v3, v13->f0xb4_32);
    }
    v14 = (struct s_140931e60_44 *)sub_14541f4d0(10);
    if (v14 != NULL) {
        sub_140932000(v3, v14->f0xb4_32);
    }
    v15 = (struct s_140931e60_45 *)sub_14541f4d0(11);
    if (v15 != NULL) {
        sub_140932000(v3, v15->f0xb4_32); return;
    }
    return;
}
