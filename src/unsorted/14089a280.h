#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089a280_32 s_14089a280_16

struct s_14089a280_16 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a280_16) == 124, "");

void sub_14089a280(uint32_t a1);

#ifdef __cplusplus
}
#endif
