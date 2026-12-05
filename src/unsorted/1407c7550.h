#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c7550_32 s_140096e60_33

struct s_1407c7550_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7550_0) == 84, "");

struct s_1407c7550_0;

int8_t sub_1407c7550(struct s_1407c7550_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
