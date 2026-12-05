#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140031150_1 s_1400310f0_1

struct s_1400310f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[20];
    uint64_t f0x3d_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400310f0_0) == 69, "");
struct s_1400310f0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[20];
            uint64_t f0x2d_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400310f0_1) == 53, "");
struct s_140031150_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[23];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140031150_0) == 53, "");

struct s_1400310f0_0;
struct s_1400310f0_1;
struct s_140031150_0;
struct s_1400310f0_1;

struct s_1400310f0_0 *sub_1400310f0(struct s_1400310f0_0 *a1, struct s_1400310f0_1 *a2);
struct s_140031150_0 *sub_140031150(struct s_140031150_0 *a1, struct s_140031150_1 *a2);

#ifdef __cplusplus
}
#endif
