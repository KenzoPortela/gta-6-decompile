#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5370.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb17f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb19b0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_1454b5370(struct s_1454b5370_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4, *v15, *v16, *v17, *v18;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v13, v14;
    struct s_1454b5370_32 *v12;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(v4 + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
    if (v12 == NULL) {
        return;
    }
    if (*(uint8_t *)(v1 + 48) == 2) {
        v13 = v12->f0x80_8;
        v14 = v13;
        if ((uint8_t)sub_145028490(a1->f0x70_64) != 0) {
            if (v13 == 0) {
                v15 = (void *)a1 + 112;
                v14 = 0;
                sub_140cb17f0(v12, v15);
            } else {
                sub_140cb19b0(v12, (void *)a1 + 112);
                v16 = (void *)a1 + 112;
                v14 = 1;
                sub_140cb17f0(v12, v16);
            }
        }
    } else {
        if ((uint8_t)sub_145028490(a1->f0x70_64) == 0) {
            if ((uint8_t)sub_145028490(a1->f0x78_64) != 0) {
                v17 = (void *)a1 + 120;
                sub_140cb17f0(v12, v17); return;
            }
            return;
        }
        v18 = (void *)a1 + 112;
        v14 = 0;
        sub_140cb17f0(v12, v18);
    }
    if ((uint8_t)sub_145028490(a1->f0x78_64) != 0) {
        if (v14 == 0) {
            v17 = (void *)a1 + 120;
            sub_140cb17f0(v12, v17); return;
        }
        sub_140cb19b0(v12, (void *)a1 + 120);
        v17 = (void *)a1 + 120;
        sub_140cb17f0(v12, v17); return;
    }
    return;
}
