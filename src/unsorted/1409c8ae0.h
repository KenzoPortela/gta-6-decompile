#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409c8b00_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[72];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8b00_0) == 256, "");

struct s_1409c8b00_0;

int32_t sub_1409c8ae0(struct s_1409c8b00_0 *a1);
int32_t sub_1409c8b00(struct s_1409c8b00_0 *a1);

#ifdef __cplusplus
}
#endif
