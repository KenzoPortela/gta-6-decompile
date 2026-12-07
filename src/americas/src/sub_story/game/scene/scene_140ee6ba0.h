#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee6ba0_0 s_1401516f0_0
#define s_140ee6c20_34 s_1400065c0_32
#define s_140ee6c20_35 s_14001b020_1
#define s_140ee6ce0_33 s_140002c80_32

struct s_140ee6c20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6c20_0) == 16, "");
struct s_140ee6c20_32 {
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6c20_32) == 1200, "");
struct s_140ee6c20_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6c20_33) == 24, "");
struct s_140ee6ce0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6ce0_32) == 24, "");
#define s_140ee6ba0_1 class_14653e240

struct class_14653e240;
struct s_1401516f0_0;
#define s_140ee6ba0_1 class_14653e240
struct class_14653e240;
struct s_140ee6c20_0;

uint64_t sub_140ee6ba0(struct s_140ee6ba0_0 *a1, struct s_140ee6ba0_1 *a2);
void sub_140ee6c20(struct s_140ee6c20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
