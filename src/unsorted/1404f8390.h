#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404f83d0_32 {
    uint8_t _pad_0x0[86520];
    uint64_t f0x151f8_64;
    uint64_t f0x15200_64;
    uint8_t _pad_0x15208[176];
    uint64_t f0x152b8_64;
    uint64_t f0x152c0_64;
    uint8_t _pad_0x152c8[176];
    uint64_t f0x15378_64;
    uint64_t f0x15380_64;
    uint8_t _pad_0x15388[176];
    uint64_t f0x15438_64;
    uint64_t f0x15440_64;
    uint8_t _pad_0x15448[176];
    uint64_t f0x154f8_64;
    uint64_t f0x15500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f83d0_32) == 87304, "");

int8_t sub_1404f8390(void);
int32_t sub_1404f83b0(void);
void sub_1404f83d0(void);
int32_t sub_1404f84c0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
