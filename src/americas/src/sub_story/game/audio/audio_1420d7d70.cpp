#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d7d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

void class_1465f9580::vf15()
{
    uint32_t v1, v11;
    uint64_t v2, v10;
    uint16_t v3, v6;
    void *v4, *v5, *v7, *v8, *v9;

    if (this->f0x184_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (uint64_t)this + ((int64_t)(int32_t)v1 << 1) + 180;
        v3 = *(uint16_u *)v2;
        if (v3 != 0xffff) {
            v4 = *(ptr_u *)&g_14ab73aa0;
            if (v4 != NULL) {
                v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v5 != NULL) {
                    sub_144de2690(((struct class_1465f7e20 *)(((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a88)));
                    v6 = *(uint16_u *)v2;
                    if (v6 != 0xffff) {
                        v7 = *(ptr_u *)&g_14ab73aa0;
                        if (v7 != NULL) {
                            v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                            if (v8 != NULL) {
                                v9 = ((char *)(v8)) + v6 * *(uint32_u *)&g_14ab73a88;
                                v10 = *(uint64_u *)(*(uint64_u *)v9 + 80);
                                if (__builtin_expect(!!(v10 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v9, 1);
                                } else if (v10 == (uint64_t)class_1465f9850__deleting_dtor) {
                                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v9, 1);
                                } else {
                                    ((fn_t)v10)(v9, 1);
                                }
                                sub_144ed3190(((struct class_1465f9850 *)(this)), v1, 0);
                            }
                        }
                    }
                }
            }
        }
        v11 = v1 + 1;
        if (v11 >= this->f0x184_32) break;
        v1 = v11;
    }
    return;
}
