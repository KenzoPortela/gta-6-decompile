#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140605080_0 s_1401b6070_0
#define s_140604fb0_0 s_140604fa0_0
#define s_140605080_1 s_140058f30_0

struct s_140604fa0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[32];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fa0_0) == 73, "");
struct s_140604fb0_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[55];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fb0_1) == 73, "");

struct s_140604fa0_0;
struct s_140604fa0_0;
struct s_140604fb0_1;
struct s_1401b6070_0;
struct s_140058f30_0;

void sub_140604fa0(struct s_140604fa0_0 *a1, struct s_140604fb0_1 *a2);
struct s_140604fb0_0 *sub_140604fb0(struct s_140604fb0_0 *a1, struct s_140604fb0_1 *a2);
void sub_140605080(struct s_140605080_0 *a1, struct s_140605080_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
