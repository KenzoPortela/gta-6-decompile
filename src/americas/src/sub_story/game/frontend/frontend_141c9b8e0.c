#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9b8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"
#include "americas/src/sub_story/game/system/system_141b4e170.h"
#include "americas/src/sub_story/game/text/text_14599b600.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeabf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeace0.h"
#include "americas/src/sub_story/game/text/text_145de0810.h"
#include "americas/src/sub_story/game/text/text_145de0840.h"
#include "americas/src/sub_story/game/text/text_145de0870.h"

void sub_141c9b8e0(struct s_141c9b8e0_0 *a1, struct s_141c9b8e0_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v8, v9, v16, v19;
    void *v2, *v6, *v11;
    struct s_141c9b8e0_32 *v3;
    uint64_t v4, v5, v7, v12, v17, v18;
    uint16_t v10;
    uint8_t v13;
    struct s_141c9b8e0_1 *v14, *v15;
    struct s_145a84ef0_0 *v20;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_141c9b8e0_32 *)sub_141b4e170(v1, v2);
    v4 = v3->f0x8_64;
    if (v4 == 0) {
        sub_145aeac40(v1, v2, 0);
        v5 = a1->f0x14_32;
        v6 = (void *)a1->f0x18_64;
        sub_145aeac50(v5, v6, a2); return;
    }
    if (a4 != 0 && a2->f0x58_32 == 0) {
        sub_145aeac40(v1, v2, 0);
        v5 = a1->f0x14_32;
        v6 = (void *)a1->f0x18_64;
        sub_145aeac50(v5, v6, a2); return;
    }
    v7 = sub_14599b770(v1, v2);
    if (v7 >= v4) {
        if ((uint8_t)sub_145de0840(v1, v2) != 0) {
            sub_145aeac40(v1, v2, a3);
            v5 = a1->f0x14_32;
            v6 = (void *)a1->f0x18_64;
            a2 = NULL;
            sub_145aeac50(v5, v6, a2); return;
        }
        v8 = v1;
    } else {
        v9 = *(uint32_u *)(v3->f0x0_64 + (v7 << 2));
        if (v9 != 0xb51a6a1a) {
            if (v9 != 0x93bfa76d) {
                if ((uint8_t)sub_145de0810(v1, v2) == 0) {
                    if (sub_14045e690(v1, v2) != 0) {
                        v8 = v1;
                        goto L_b30;
                    }
                }
                if (v9 == 0) {
                    v8 = v1;
                    goto L_b30;
                }
                v10 = a2->f0x20_16;
                if (v10 == 0) {
                    v8 = v1;
                    goto L_b30;
                }
                v11 = (void *)a2->f0x18_64;
                v12 = 1;
                v13 = v10;
                for (;;) {
                    v14 = *(ptr_u *)(v11 + (v12 << 3) - 8);
                    if (v14 == NULL) {
                        v15 = NULL;
                    } else {
                        v15 = v14->f0x28_32 != v9 ? NULL : v14;
                    }
                    v13 = v15 == NULL;
                    if (v15 != NULL) {
                        v8 = v1;
                        break;
                    }
                    if (v12 >= v10) {
                        v8 = v1;
                        break;
                    }
                    v12 = v12 + 1;
                }
            } else {
                sub_145aeace0(v1, v2, v7 + 1);
                v16 = a1->f0x14_32;
                v2 = (void *)a1->f0x18_64;
                v17 = sub_141b4e170(v16, v2);
                v18 = sub_14599b770(v16, v2);
                v19 = *(uint32_u *)(*(uint64_u *)v17 + (v18 << 2));
                for (;;) {
                    v15 = a2->f0x28_32 == v19 ? a2 : NULL;
                    a2 = (struct s_141c9b8e0_1 *)a2->f0x10_64;
                    if (a2 == NULL) {
                        v13 = 0;
                        v8 = v16;
                        break;
                    }
                    if (v15 != NULL) {
                        v13 = 0;
                        v8 = v16;
                        break;
                    }
                }
            }
        } else {
            v15 = (struct s_141c9b8e0_1 *)a2->f0x10_64;
            v13 = 0;
            v8 = v1;
        }
        if (v15 != NULL) {
            sub_145aeac40(v8, v2, a3);
            v5 = a1->f0x14_32;
            v6 = (void *)a1->f0x18_64;
            a2 = v15;
            sub_145aeac50(v5, v6, a2); return;
        }
        if (v13 == 0) {
            return;
        }
    }
L_b30:
    v20 = (struct s_145a84ef0_0 *)sub_14045e690(v8, v2);
    if (v20 != NULL) {
        sub_145a84ef0(v20, sub_145de0870(v8, v2));
    }
    sub_145aeabf0(a1); return;
}
