#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa2c50_32 s_140b83bd0_36
#define s_140fa2c50_35 s_1400095a0_32
#define s_140fa2c50_36 s_140003340_34

struct s_140fa2c50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[296];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa2c50_0) == 320, "");
struct s_140fa2c50_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa2c50_33) == 48, "");
struct s_140fa2c50_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint16_t f0x14_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa2c50_34) == 22, "");

struct class_1466228f0;

int8_t sub_140fa2c30(void);

#ifdef __cplusplus
}
#endif
