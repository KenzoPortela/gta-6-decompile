#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14581ec70_0 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t f0x180_8;
    uint8_t _pad_0x181[7];
    uint64_t f0x188_64;
    uint8_t f0x190_8;
    uint8_t _pad_0x191[87];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581ec70_0) == 492, "");

struct s_14581ec70_0;

int8_t sub_14581ec70(struct s_14581ec70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
