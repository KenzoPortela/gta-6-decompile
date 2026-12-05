#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406139f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[368];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406139f0_0) == 404, "");

struct s_1406139f0_0;

int8_t sub_1406139f0(struct s_1406139f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
