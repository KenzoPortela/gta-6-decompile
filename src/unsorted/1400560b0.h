#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400560b0_32 s_14003f470_0
#define s_1400560b0_37 s_1400560b0_0
#define s_1400560b0_36 s_1400560b0_35
#define s_1400560b0_40 s_1400560b0_39

struct s_1400560b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[960];
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
    uint64_t f0x3d8_64;
    uint8_t _pad_0x3e0[120];
    uint32_t f0x458_32;
    uint32_t f0x45c_32;
    uint64_t f0x460_64;
    uint8_t _pad_0x468[512];
    uint32_t f0x668_32;
    uint32_t f0x66c_32;
    uint64_t f0x670_64;
    uint8_t _pad_0x678[512];
    uint32_t f0x878_32;
    uint32_t f0x87c_32;
    uint64_t f0x880_64;
    uint8_t _pad_0x888[512];
    uint64_t f0xa88_64;
    uint64_t f0xa90_64;
    uint8_t f0xa98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400560b0_0) == 2713, "");
struct s_1400560b0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[960];
            uint32_t f0x3d0_32;
            uint32_t f0x3d4_32;
            uint64_t f0x3d8_64;
            uint8_t _pad_0x3e0[120];
            uint32_t f0x458_32;
            uint32_t f0x45c_32;
            uint64_t f0x460_64;
            uint8_t _pad_0x468[512];
            uint32_t f0x668_32;
            uint32_t f0x66c_32;
            uint64_t f0x670_64;
            uint8_t _pad_0x678[512];
            uint32_t f0x878_32;
            uint32_t f0x87c_32;
            uint64_t f0x880_64;
            uint8_t _pad_0x888[528];
            uint8_t f0xa98_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[968];
            uint64_t f0x3d0_64;
            uint8_t _pad1_0x3d8[128];
            uint64_t f0x458_64;
            uint8_t _pad1_0x460[520];
            uint64_t f0x668_64;
            uint8_t _pad1_0x670[520];
            uint64_t f0x878_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400560b0_34) == 2713, "");
struct s_1400560b0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400560b0_35) == 3, "");
struct s_1400560b0_39 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400560b0_39) == 12, "");
#define s_1400560b0_33 class_146628a10
#define s_1400560b0_38 class_146628a10

struct s_1400560b0_0;

extern uint64_t g_14764a8e8;

void sub_1400560b0(struct s_1400560b0_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
