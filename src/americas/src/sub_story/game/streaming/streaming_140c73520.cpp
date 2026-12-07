#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c73520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_1412f16b0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t class_1461dc550::vf2()
{
    void *v1, *v2, *v7, *v8, *v12, *v13, *v17, *v19;
    uint32_t v3, v6, v11, v16;
    struct s_1409519a0_0 *v4;
    struct s_140835bc0_0 *v5, *v10, *v15, *v21;
    struct s_1409519a0_0 *v9;
    struct s_1409519a0_0 *v14;
    uint64_t v18;
    struct s_1409519a0_0 *v20;

    v1 = ((char *)((void *)this)) + 144;
    v2 = ((char *)((void *)this)) + 104;
    v3 = this->f0x438_32;
    if (v3 == 1) {
        if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) goto L_b2;
    } else {
        if (v3 != 2) goto L_b2;
        v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        if (v4 != NULL) {
            sub_1409519a0(v4, 1, 0x7585d45d);
        }
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), this->f0x430_64, ((struct s_140094bc0_1 *)(v2)), v1, 1);
        if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
            this->f0x438_32 = 1;
            goto L_b2;
        }
    }
    sub_1412f1b90(((struct s_1402232b0_2 *)(v1)));
    v5 = (struct s_140835bc0_0 *)this->f0x48_64;
    sub_1452cda10(((void *)(this->f0x40_64)));
    sub_140835bc0(v5);
L_b2:
    v6 = this->f0x7e8_32;
    v7 = ((char *)((void *)this)) + 1088;
    if (v6 == 1) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112))) != 0) goto L_b4;
    } else {
        if (v6 != 2) goto L_b4;
        v8 = ((char *)((void *)this)) + 112;
        v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        if (v9 != NULL) {
            sub_1409519a0(v9, 1, 0x7585d45d);
        }
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), this->f0x7e0_64, ((struct s_140094bc0_1 *)(v8)), v7, 1);
        if (sub_144da31b0(((struct s_140837590_37 *)(v8))) != 0) {
            this->f0x7e8_32 = 1;
            goto L_b4;
        }
    }
    sub_1412f1b90(((struct s_1402232b0_2 *)(v7)));
    v10 = (struct s_140835bc0_0 *)this->f0x48_64;
    sub_1452cda10(((void *)(this->f0x40_64)));
    sub_140835bc0(v10);
L_b4:
    v11 = this->f0xb98_32;
    v12 = ((char *)((void *)this)) + 2032;
    if (v11 == 1) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120))) != 0) goto L_b6;
    } else {
        if (v11 != 2) goto L_b6;
        v13 = ((char *)((void *)this)) + 120;
        v14 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
        if (v14 != NULL) {
            sub_1409519a0(v14, 1, 0x7585d45d);
        }
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), this->f0xb90_64, ((struct s_140094bc0_1 *)(v13)), v12, 1);
        if (sub_144da31b0(((struct s_140837590_37 *)(v13))) != 0) {
            this->f0xb98_32 = 1;
            goto L_b6;
        }
    }
    sub_1412f1b90(((struct s_1402232b0_2 *)(v12)));
    v15 = (struct s_140835bc0_0 *)this->f0x48_64;
    sub_1452cda10(((void *)(this->f0x40_64)));
    sub_140835bc0(v15);
L_b6:
    v16 = this->f0xf48_32;
    v17 = ((char *)((void *)this)) + 2976;
    if (v16 == 1) {
        v18 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
        if (v18 != 0) {
            return v18;
        }
    } else {
        if (v16 != 2) {
            return v16;
        }
        v19 = ((char *)((void *)this)) + 128;
        v20 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v19)));
        if (v20 != NULL) {
            sub_1409519a0(v20, 1, 0x7585d45d);
        }
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), this->f0xf40_64, ((struct s_140094bc0_1 *)(v19)), v17, 1);
        v18 = sub_144da31b0(((struct s_140837590_37 *)(v19)));
        if (v18 != 0) {
            this->f0xf48_32 = 1;
            return v18;
        }
    }
    sub_1412f1b90(((struct s_1402232b0_2 *)(v17)));
    v21 = (struct s_140835bc0_0 *)this->f0x48_64;
    sub_1452cda10(((void *)(this->f0x40_64)));
    return sub_140835bc0(v21);
}
