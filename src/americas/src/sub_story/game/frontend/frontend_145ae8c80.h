#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ae8d30_0 s_145a1a810_0
#define s_145ae8d60_32 s_140001550_32
#define s_145ae8d60_33 s_140003a10_33
#define s_145ae8d60_34 s_140003fc0_33

struct s_145ae8d60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[32];
            uint32_t f0x114_32;
            uint8_t _pad_0x118[48];
            uint32_t f0x148_32;
            uint16_t f0x14c_16;
            uint8_t _pad_0x14e[2];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[8];
            uint32_t f0x160_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[343];
            uint64_t f0x157_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ae8d60_0) == 356, "");
#define s_145ae8c80_1 class_1463ca1c0
#define s_145ae8c80_0 class_14653d3b0

struct class_14653d3b0;
#define s_145ae8c80_1 class_1463ca1c0
struct class_1463ca1c0;
struct s_145a1a810_0;
struct s_145ae8d60_0;

uint64_t sub_145ae8d30(struct s_145ae8d30_0 *a1, uint64_t a2);
struct s_145ae8d60_0 *sub_145ae8d60(struct s_145ae8d60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
