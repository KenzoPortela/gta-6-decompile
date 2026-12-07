#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144074550.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/network/network_144d97530.h"
#include "americas/src/sub_story/game/network/network_144d975c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14536f770.h"

int32_t class_1465a06b0::vf7()
{
    int32_t v1, v3, v5, v8, v10, v12;
    uint32_t v2, v9, v15;
    struct s_144074550_32 *v4, *v11;
    uint64_t v6, v13, v17;
    void *v7, *v14;
    bool v16;

    this->f0x494_32 = 0;
    this->f0x531_32 = 0;
    this->f0x535_8 = 0;
    if (this->f0x530_8 == 0) {
        v1 = 1;
        for (;;) {
            sub_144d975c0(this);
            v2 = this->f0x490_32;
            if (v2 != 0) {
                v3 = v2;
            } else {
                v4 = (struct s_144074550_32 *)this->f0x8_64;
                v5 = v4->f0x20_32;
                if (v5 >= (int32_t)v4->f0x24_32) {
                    v6 = sub_1406ab7d0(v4);
                } else {
                    v7 = (void *)v4->f0x10_64;
                    v4->f0x20_32 = v5 + 1;
                    v6 = *(uint8_t *)(((char *)(v7)) + v5);
                }
                if (this->f0x52c_32 != 0) {
                    v6 = sub_144074740(this, (uint8_t)v6);
                }
                if ((uint32_t)v6 == 13) {
                    this->f0x528_32 = this->f0x528_32 + 1;
                }
                v8 = this->f0x490_32;
                this->f0x490_32 = v8 + 1;
                *(uint8_t *)(((char *)((void *)this)) + v8 + 144) = v6;
                v3 = this->f0x490_32;
            }
            if (*(uint8_t *)(((char *)((void *)this)) + v3 + 143) != 47) {
                if ((uint8_t)sub_1453707b0(this, ((void *)("![CDATA[")), 1) == 0) {
                    v9 = 32;
                    for (;;) {
                        v10 = this->f0x490_32;
                        if (v10 < 1) {
                            v11 = (struct s_144074550_32 *)this->f0x8_64;
                            v12 = v11->f0x20_32;
                            if (v12 >= (int32_t)v11->f0x24_32) {
                                v13 = sub_1406ab7d0(v11);
                            } else {
                                v14 = (void *)v11->f0x10_64;
                                v11->f0x20_32 = v12 + 1;
                                v13 = *(uint8_t *)(((char *)(v14)) + v12);
                            }
                            if (this->f0x52c_32 != 0) {
                                v13 = sub_144074740(this, (uint8_t)v13);
                            }
                            if ((uint32_t)v13 == 13) {
                                this->f0x528_32 = this->f0x528_32 + 1;
                                v13 = 13;
                            }
                        } else {
                            v15 = v10 - 1;
                            v13 = *(uint8_t *)(((char *)((void *)this)) + v15 + 144);
                            this->f0x490_32 = v15;
                        }
                        if ((uint32_t)v13 != 62) {
                            v9 = v13;
                        } else {
                            break;
                        }
                    }
                    v16 = v9 != 47;
                    v1 = v1 + (uint32_t)v16;
                    v17 = v16;
                } else {
                    v17 = sub_1406ab800(this, ((void *)("]]>")));
                }
            } else {
                v1 = v1 - 1;
                this->f0x490_32 = v3 - 1;
                v17 = sub_144d97530(this);
            }
            if (v1 <= 0) {
                return v17;
            }
        }
    }
    this->f0x530_8 = 0;
    return 0;
}
