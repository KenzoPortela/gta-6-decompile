#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036e490_0 s_140076200_36

struct s_14036e490_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[24];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[96];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[133];
            uint64_t f0x85_64;
            uint8_t _pad1_0x8d[136];
            uint64_t f0x115_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e490_2) == 285, "");
struct s_14036e490_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[268];
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[277];
            uint64_t f0x115_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e490_32) == 285, "");

struct s_140076200_36;
struct s_14036e490_2;

struct s_14036e490_2 *sub_14036e490(struct s_14036e490_0 *a1, uint16_t a2, struct s_14036e490_2 *a3);

#ifdef __cplusplus
}
#endif
