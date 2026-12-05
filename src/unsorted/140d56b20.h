#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d56b20_1 s_140d56b20_0

struct s_140d56b20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[52];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56b20_0) == 176, "");

struct s_140d56b20_0;
struct s_140d56b20_0;

int8_t sub_140d56b20(struct s_140d56b20_0 *a1, struct s_140d56b20_1 *a2);

#ifdef __cplusplus
}
#endif
