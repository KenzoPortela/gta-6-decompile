#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_141d4b6c0(void *a1, void *a2, struct class_14632f520 *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v7, v12, v13, v14, v18;
    void *v2, *v8, *v10, *v11;
    uint32_t v6, v15, v16;
    uint8_t v9, v17;

    if (a3 != NULL) {
        v1 = a4;
        if (a4 != 0) {
            v2 = (void *)sub_144f97130(v1);
            memcpy(v2, a3, v1);
            v3 = sub_144f97130((uint32_t)((v1 << 1) + 1));
            v4 = 0;
            for (;;) {
            continue_b3:
                if ((uint32_t)v1 == 1) {
                    if (*(uint8_t *)v2 == 0) {
                        sub_144d9c130(v2);
                        if ((uint32_t)v4 >= 2) {
                            v5 = (uint32_t)v4 >> 1;
                            v6 = v4 - 1;
                            v7 = 0;
                            do {
                                v8 = (void *)(v3 + v7);
                                v9 = *(uint8_t *)v8;
                                v10 = (void *)(v3 + v6);
                                *(uint8_t *)v8 = *(uint8_t *)v10;
                                v7 = v7 + 1;
                                *(uint8_t *)v10 = v9;
                                v6 = v6 - 1;
                            } while (v5 != v7);
                        }
                        v11 = (void *)(uint64_t)(uint32_t)v4;
                        *(uint8_t *)(v11 + v3) = 0;
                        *(uint64_u *)a1 = v3;
                        *(uint32_u *)a2 = v4;
                        return (uint64_t)v11;
                    }
                }
                v12 = (uint32_t)v1;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                for (;;) {
                    v16 = *(uint8_t *)(v2 + v13) | ((uint32_t)v14 << 8);
                    v17 = v16 / 36;
                    v14 = v16 % 36;
                    if (v15 != 0 || v16 >= 36) {
                        v1 = v15 + 1;
                        v13 = v13 + 1;
                        *(uint8_t *)(v2 + v15) = v17;
                        if (v13 != v12) {
                            v15 = v1;
                            continue;
                        }
                        v18 = (uint32_t)v4 + 1;
                        *(uint8_t *)(v3 + (uint32_t)v4) = *(uint8_t *)("0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ" + v14);
                        if (v15 != -1) {
                            v4 = v18;
                            goto continue_b3;
                        }
                        v4 = v18;
                        break;
                    }
                    v13 = v13 + 1;
                    if (v13 == v12) {
                        *(uint8_t *)(v3 + (uint32_t)v4) = *(uint8_t *)("0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ" + v14);
                        v4 = (uint32_t)v4 + 1;
                        break;
                    }
                    v15 = 0;
                }
                *(uint8_t *)v2 = 0;
                v1 = 1;
            }
        }
    }
    v11 = (void *)sub_144f97130(2);
    *(uint16_u *)v11 = 48;
    *(uint32_u *)a2 = 1;
    *(ptr_u *)a1 = v11;
    return (uint64_t)v11;
}
