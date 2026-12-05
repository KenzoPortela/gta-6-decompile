#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b8ce20_1 s_1400016d0_33
#define s_140b8ce20_2 s_14034d990_32
#define s_140b8ce20_37 s_14001b020_1

struct s_140b8ce20_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8ce20_35) == 40, "");
struct s_140b8ce20_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8ce20_36) == 18, "");
#define s_140b8ce20_34 class_146303640
#define s_140b8ce20_32 class_1463e5de0
#define s_140b8ce20_0 class_146527878
#define s_140b8ce20_33 class_146528800

struct class_146527878;
struct s_1400016d0_33;
struct s_14034d990_32;

extern v128_t g_14924f9b0;
extern v128_t g_14924f9d0;
extern v128_t g_14924f9f0;
extern v128_t g_14924fa10;
extern v128_t g_14929c4b0;
extern v128_t g_14929c4d0;


#ifdef __cplusplus
}
#endif
