#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cc850_32 s_140004550_1

struct s_1407cc850_0 {
    uint8_t _pad_0x0[33];
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[363];
    uint64_t f0x190_64;
    uint8_t f0x198_8;
    uint8_t _pad_0x199[11];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc850_0) == 424, "");

struct s_1407cc850_0;

int8_t sub_1407cc850(struct s_1407cc850_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
