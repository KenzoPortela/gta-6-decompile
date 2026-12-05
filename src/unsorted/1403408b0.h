#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403408b0_33 s_14005b720_33

struct s_1403408b0_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[49224];
    uint32_t f0xc0e8_32;
    uint8_t _pad_0xc0ec[4];
    uint64_t f0xc0f0_64;
    uint64_t f0xc0f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403408b0_0) == 49408, "");
struct s_1403408b0_32 {
    uint8_t _pad_0x0[82344];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403408b0_32) == 82352, "");

struct s_1403408b0_0;

void sub_1403408b0(struct s_1403408b0_0 *a1);

#ifdef __cplusplus
}
#endif
