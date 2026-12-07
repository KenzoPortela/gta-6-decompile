#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a6eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ae6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146385460::dtor()
{
    void *v1, *v2, *v6, *v7, *v8, *v9, *v11;
    uint32_t v3, v12;
    uint64_t v4, v5, v13;
    struct s_1416ae6c0_0 *v10;

    this->vt = ((struct class_146385460_vtbl *)((void *)&g_146385460));
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x48_64;
    v3 = this->f0x40_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 400 + (uint64_t)v2;
        do {
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b8;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v2)) + v5 * 24;
                v8 = ((char *)(v7)) + 24;
                v9 = ((char *)(v7)) + 32;
                v10 = ((struct s_1416ae6c0_0 *)(*(ptr_u *)v9));
                v11 = ((char *)(v7)) + 28;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5);
                    do {
                        sub_1416ae6c0(v10);
                        v10 = ((struct s_1416ae6c0_0 *)(((char *)((void *)v10)) + 48));
                        v13 = v13 - 48;
                    } while (v13 != 0);
                    v10 = ((struct s_1416ae6c0_0 *)(*(ptr_u *)v9));
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b8:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 400;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return;
}
