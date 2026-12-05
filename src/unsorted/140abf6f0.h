#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140abf6f0_32 s_140001440_32
#define s_140abf920_0 s_140abf6f0_32
#define s_140abf6f0_34 s_140430870_37
#define s_140abf950_32 s_1400095e0_32

struct s_140abf6f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[6];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t f0x69_8;
            uint8_t f0x6a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint16_t f0x68_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abf6f0_0) == 107, "");
struct s_140abf6f0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abf6f0_1) == 74, "");
struct s_140abf6f0_33 {
    uint8_t _pad_0x0[964];
    uint32_t f0x3c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abf6f0_33) == 968, "");
struct s_140abf950_33 {
    uint8_t _pad_0x0[1000];
    uint8_t f0x3e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abf950_33) == 1001, "");
struct s_140abf9a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abf9a0_0) == 49, "");

struct s_140abf6f0_0;
struct s_140abf6f0_1;
struct s_140001440_32;
struct s_140abf9a0_0;

extern uint8_t g_1478a0b58[];

struct s_140abf6f0_0 *sub_140abf6f0(struct s_140abf6f0_0 *a1, struct s_140abf6f0_1 *a2, uint32_t a3);
int32_t sub_140abf920(struct s_140abf920_0 *a1);
int8_t sub_140abf950(void *a1);
int8_t sub_140abf9a0(struct s_140abf9a0_0 *a1);

#ifdef __cplusplus
}
#endif
