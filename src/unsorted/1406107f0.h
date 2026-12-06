#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140610840_1 s_1406107f0_1
#define s_140610840_32 s_140001440_32

struct s_1406107f0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406107f0_1) == 17, "");
struct s_140610840_16 {
    uint8_t _pad_0x0[932];
    uint32_t f0x3a4_32;
    uint8_t _pad_0x3a8[1420];
    uint32_t f0x934_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610840_16) == 2360, "");
struct s_140610840_33 {
    uint8_t _pad_0x0[10456];
    uint64_t f0x28d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610840_33) == 10464, "");
#define s_1406107f0_32 class_1463c1d50

struct class_1463c1d50;
struct class_1463c2af0;
struct s_1406107f0_1;
struct s_1406107f0_1;
struct s_140610840_16;


#ifdef __cplusplus
}
#endif
