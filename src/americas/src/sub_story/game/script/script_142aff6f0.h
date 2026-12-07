#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aff6f0_32 s_140001550_32
#define s_142aff6f0_35 s_140003a10_33
#define s_142aff6f0_36 s_140003a10_33

struct s_142aff6f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aff6f0_0) == 24, "");
struct s_142aff6f0_33 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aff6f0_33) == 24, "");
struct s_142aff6f0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aff6f0_34) == 52, "");

struct s_142aff6f0_0;

int8_t sub_142aff6f0(struct s_142aff6f0_0 *a1, uint64_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
