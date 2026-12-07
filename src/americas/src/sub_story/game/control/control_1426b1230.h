#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426b1230_1 s_1400189b0_35
#define s_1426b1230_32 s_140002320_36

struct s_1426b1230_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[224];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[26];
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b1230_0) == 275, "");

struct s_1426b1230_0;
struct s_1400189b0_35;

int8_t sub_1426b1230(struct s_1426b1230_0 *a1, struct s_1426b1230_1 *a2);

#ifdef __cplusplus
}
#endif
