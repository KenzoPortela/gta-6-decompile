#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ecfff0_2 s_14001b020_1
#define s_140ecfff0_34 s_140ecfff0_32
#define s_140ecfff0_35 s_140ecfff0_32
#define s_140ecfff0_36 s_140ecfff0_32

struct s_140ecfff0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecfff0_0) == 56, "");
struct s_140ecfff0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint16_t f0x14_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint64_t f0xe_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecfff0_32) == 22, "");
struct s_140ecfff0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecfff0_33) == 24, "");

struct s_140ecfff0_0;
struct s_14001b020_1;

extern uint64_t g_1484db7d8;

int32_t sub_140ecfff0(struct s_140ecfff0_0 *a1, uint32_t a2, struct s_140ecfff0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
