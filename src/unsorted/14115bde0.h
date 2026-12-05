#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14115bde0_1 s_14115bde0_0
#define s_14115bde0_2 s_14115bde0_0
#define s_14115bde0_32 s_140001550_32
#define s_14115bde0_33 s_140003a10_33
#define s_14115bde0_34 s_140003a10_33
#define s_14115bde0_35 s_140003a10_33

struct s_14115bde0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[28];
            uint16_t f0xac_16;
            uint8_t _pad_0xae[130];
            uint64_t f0x130_64;
            uint16_t f0x138_16;
            uint16_t f0x13a_16;
            uint32_t f0x13c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115bde0_0) == 320, "");

struct s_14115bde0_0;
struct s_14115bde0_0;
struct s_14115bde0_0;

void sub_14115bde0(struct s_14115bde0_0 *a1, struct s_14115bde0_1 *a2, struct s_14115bde0_2 *a3);

#ifdef __cplusplus
}
#endif
