#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437fe340_0 {
    uint8_t _pad_0x0[1324];
    uint8_t f0x52c_8;
    uint8_t _pad_0x52d[3];
    uint32_t f0x530_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437fe340_0) == 1332, "");

struct s_1437fe340_0;

int32_t sub_1437fe340(struct s_1437fe340_0 *a1);

#ifdef __cplusplus
}
#endif
