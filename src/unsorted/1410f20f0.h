#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f20f0_1 s_14001b020_1
#define s_1410f20f0_32 s_140001550_32
#define s_1410f20f0_33 s_140003a10_33
#define s_1410f20f0_34 s_140003fc0_33

struct s_1410f20f0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f20f0_2) == 33, "");

struct class_1463ea560;
struct s_14001b020_1;
struct s_1410f20f0_2;

extern const uint8_t g_1463ea560[];


#ifdef __cplusplus
}
#endif
