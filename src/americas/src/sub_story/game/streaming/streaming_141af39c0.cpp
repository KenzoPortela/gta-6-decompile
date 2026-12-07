#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141af39c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141af3b40.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"

int32_t class_14668a310::vf2(void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    int32_t v3, v6;
    uint32_t v4, v5, v7, v9, v10, v11;
    void *v8, *v12;

    v1 = this->f0x20_32;
    for (;;) {
        if ((uint32_t)v1 <= 34) {
            if (((uint64_t)0x100002601 >> ((uint64_t)(uint32_t)v1 & 0x3f)) & 1) goto continue_141af39f7;
            if ((uint32_t)v1 == 34) {
                v2 = this->sub_141af3b40();
                v3 = a3 - 1;
                v4 = 0;
                for (;;) {
                    this->f0x20_32 = v2;
                    if ((uint32_t)v2 == -1 || (uint32_t)v2 == 34) break;
                    if ((int32_t)v4 < v3) {
                        *(uint8_t *)(((char *)(a2)) + (int32_t)v4) = v2;
                        v4 = v4 + 1;
                    }
                    v2 = this->sub_141af3b40();
                }
                v5 = (uint32_t)this->sub_141af3b40();
                this->f0x20_32 = v5;
                v1 = v5;
                break;
            }
        }
        v6 = a3 - 1;
        v4 = 0;
        for (;;) {
            v7 = v1 + 1;
            if (v7 <= 33 && ((uint64_t)0x200004c03 >> ((uint64_t)v7 & 0x3f)) & 1) goto break_b31;
            v8 = (void *)this->f0x230_64;
            if (v8 != NULL) {
                if (strchr(v8, (uint32_t)v1) != 0) goto break_b31;
            }
            if ((uint32_t)v1 == 59) {
                if (v4 == 0) {
                    for (;;) {
                        this->sub_1428ca5a0();
                        v1 = this->f0x20_32;
                        for (;;) {
                            if ((uint32_t)v1 > 59) goto break_b10;
                            if (((uint64_t)0x100002601 >> ((uint64_t)(uint32_t)v1 & 0x3f)) & 1) goto continue_141af3aa6;
                            if ((uint32_t)v1 != 59) goto break_b10;
                            break;
                        continue_141af3aa6:
                            v9 = (uint32_t)this->sub_141af3b40();
                            this->f0x20_32 = v9;
                            v1 = v9;
                        }
                    }
                } else {
                    this->sub_1428ca5a0();
                    v1 = this->f0x20_32;
                }
            }
        break_b10:
            if ((uint32_t)v1 == -1) goto continue_b13;
            if ((int32_t)v4 < v6) {
                *(uint8_t *)(((char *)(a2)) + (int32_t)v4) = v1;
                v4 = v4 + 1;
            }
        continue_b13:
            v10 = (uint32_t)this->sub_141af3b40();
            this->f0x20_32 = v10;
            v1 = v10;
        }
    continue_141af39f7:
        v11 = (uint32_t)this->sub_141af3b40();
        this->f0x20_32 = v11;
        v1 = v11;
    }
break_b31:
    v12 = (void *)this->f0x230_64;
    if (v12 != NULL) {
        if (strchr(v12, (uint32_t)v1) != 0) {
            this->f0x20_32 = (uint32_t)this->sub_141af3b40();
        }
    }
    if (a2 != NULL) {
        *(uint8_t *)(((char *)(a2)) + (int32_t)v4) = 0;
    }
    return v4;
}
