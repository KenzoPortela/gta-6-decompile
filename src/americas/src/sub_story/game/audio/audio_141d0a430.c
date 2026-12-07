#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0a430.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/text/text_14205d410.h"
#include "americas/src/sub_story/game/audio/audio_14381a110.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_141d0a430(struct s_141d0a430_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1, v8, v12;
    uint32_t v2, v5, v9;
    struct s_141d0a430_32 *v3;
    struct s_141d0a430_33 *v4;
    struct s_141d0a430_34 *v6;
    struct s_141d0a430_35 *v7;
    struct s_141d0a430_36 *v10;
    struct s_141d0a430_37 *v11;

    if (a1->f0xa04_32 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0xa08_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_141d0a430_32 *)sub_144f61f30(v2);
            if (v3 == NULL) {
                v1 = 0;
            } else if (v3->f0x344_8 == 7) {
                v1 = 0;
            } else {
                v4 = (struct s_141d0a430_33 *)sub_144f61f30(a1->f0xa08_32);
                if (v4->f0x344_8 == 4) {
                    v1 = 0;
                } else if (v4->f0x344_8 == 5) {
                    v1 = 0;
                } else {
                    v1 = v4->f0x344_8 != 6;
                }
            }
        }
    }
    if (a2 == 0 || v1 != 0) {
        sub_14205d410((void *)a1 + 2564);
    }
    sub_14381a110((void *)a1 + 2564, a2);
    if (a1->f0xa24_32 != 0) {
        v5 = a1->f0xa28_32;
        if (v5 != 0) {
            v6 = (struct s_141d0a430_34 *)sub_144f61f30(v5);
            if (v6 != NULL) {
                if (v6->f0x344_8 != 7) {
                    v7 = (struct s_141d0a430_35 *)sub_144f61f30(a1->f0xa28_32);
                    if (v7->f0x344_8 != 4 && v7->f0x344_8 != 5) {
                        v8 = v7->f0x344_8 != 6;
                        goto L_b17;
                    }
                }
            }
        }
    }
    v8 = 0;
L_b17:
    if (a4 == 0 || v8 != 0) {
        sub_14205d410((void *)a1 + 2596);
    }
    sub_14381a110((void *)a1 + 2596, a4);
    if (a1->f0xa14_32 != 0) {
        v9 = a1->f0xa18_32;
        if (v9 != 0) {
            v10 = (struct s_141d0a430_36 *)sub_144f61f30(v9);
            if (v10 != NULL) {
                if (v10->f0x344_8 != 7) {
                    v11 = (struct s_141d0a430_37 *)sub_144f61f30(a1->f0xa18_32);
                    if (v11->f0x344_8 != 4 && v11->f0x344_8 != 5) {
                        v12 = v11->f0x344_8 != 6;
                        goto L_b27;
                    }
                }
            }
        }
    }
    v12 = 0;
L_b27:
    if (a3 == 0 || v12 != 0) {
        sub_14205d410((void *)a1 + 2580);
    }
    sub_14381a110((void *)a1 + 2580, a3); return;
}
