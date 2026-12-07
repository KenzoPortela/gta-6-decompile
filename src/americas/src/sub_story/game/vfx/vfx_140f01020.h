#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f01020_0 s_140151590_0

struct s_140f01180_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[140];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[68];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[2];
            uint16_t f0x15a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[250];
            uint16_t f0xfa_16;
            uint8_t _pad1_0xfc[14];
            uint16_t f0x10a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01180_0) == 348, "");
#define s_140f01020_32 class_146628a10

struct s_140151590_0;
struct s_140f01180_0;

uint64_t sub_140f01020(struct s_140f01020_0 *a1, uint32_t a2, struct s_140f01180_0 *a3);
void sub_140f01180(struct s_140f01180_0 *a1);

#ifdef __cplusplus
}
#endif
