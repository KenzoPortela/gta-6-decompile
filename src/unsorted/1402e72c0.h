#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e72c0_0 s_14010bb10_0
#define s_1402e72c0_33 s_140014c60_34
#define s_1402e72c0_35 s_140014c60_34
#define s_1402e72c0_37 s_140014c60_34

struct s_1402e72c0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[12];
            uint64_t f0x74_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e72c0_1) == 124, "");
struct s_1402e72c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e72c0_32) == 48, "");
struct s_1402e72c0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e72c0_34) == 48, "");
struct s_1402e72c0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e72c0_36) == 48, "");

struct s_14010bb10_0;
struct s_1402e72c0_1;

int32_t sub_1402e72c0(struct s_1402e72c0_0 *a1, struct s_1402e72c0_1 *a2);

#ifdef __cplusplus
}
#endif
