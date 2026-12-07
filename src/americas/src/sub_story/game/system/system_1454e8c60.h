#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454e8c60_16 s_141052a30_0
#define s_1454e8c60_32 s_141052a30_0
#define s_1454e8c60_34 s_141d995e0_47
#define s_1454e8c60_35 s_141d995e0_47

struct s_1454e8c60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454e8c60_0) == 16, "");
struct s_1454e8c60_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint64_t f0x15_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454e8c60_33) == 32, "");

struct s_1454e8c60_0;

void sub_1454e8c60(struct s_1454e8c60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
