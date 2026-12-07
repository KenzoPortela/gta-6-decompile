#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b343d0_1 s_144672600_2
#define s_145b343d0_32 s_140001440_34
#define s_145b343d0_33 s_1400019e0_34
#define s_14012ae30_1 s_1400028d0_0

struct s_145b343d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[288];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[692];
            uint32_t f0x3d8_32;
            uint8_t _pad_0x3dc[116];
            uint8_t f0x450_8;
            uint8_t _pad_0x451[95];
            uint16_t f0x4b0_16;
            uint8_t _pad_0x4b2[78];
            uint32_t f0x500_32;
            uint8_t _pad_0x504[224];
            uint64_t f0x5e4_64;
            uint32_t f0x5ec_32;
            uint8_t _pad_0x5f0[8];
            uint32_t f0x5f8_32;
            uint8_t _pad_0x5fc[1016];
            uint32_t f0x9f4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[987];
            uint32_t f0x3db_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b343d0_0) == 2552, "");

struct class_1466605f0;
struct s_1400028d0_0;
struct s_144672600_2;

uint64_t sub_145b343d0(struct class_1466605f0 *a1, struct s_145b343d0_1 *a2, struct s_14012ae30_1 *a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
