#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c5f70_33 s_140001830_35
#define s_1407c6060_1 s_140001830_35
#define s_1407c6060_33 s_1401d69d0_0
#define s_1407c6060_38 s_140064f50_34

struct s_1407c5f70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5f70_0) == 16, "");
struct s_1407c5f70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5f70_32) == 16, "");
struct s_1407c6060_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[20];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[24];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6060_32) == 112, "");
struct s_1407c6060_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[220];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[76];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6060_34) == 336, "");
struct s_1407c6060_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6060_35) == 16, "");
struct s_1407c6060_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6060_36) == 20, "");
struct s_1407c6060_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6060_37) == 56, "");
struct s_1407c6060_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6060_39) == 16, "");

struct s_1407c5f70_0;
struct s_140001830_35;

extern uint64_t g_14abc3cb0;
extern uint8_t g_14abc4750[];

void sub_1407c5f70(struct s_1407c5f70_0 *a1);
uint64_t sub_1407c6060(uint64_t a1, struct s_1407c6060_1 *a2);

#ifdef __cplusplus
}
#endif
