#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c6ba80_1 s_140c6ba00_32
#define s_140c6ba80_16 s_140c6ba00_32

struct s_140c6ba00_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6ba00_0) == 88, "");
struct s_140c6ba00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6ba00_32) == 16, "");
struct s_140c6ba80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6ba80_0) == 48, "");

struct s_140c6ba00_0;
struct s_140c6ba80_0;
struct s_140c6ba00_32;
struct s_140c6ba00_32;

void sub_140c6ba00(struct s_140c6ba00_0 *a1, uint64_t a2);
struct s_140c6ba80_16 *sub_140c6ba80(struct s_140c6ba80_0 *a1, struct s_140c6ba80_1 *a2);

#ifdef __cplusplus
}
#endif
