#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141894f60_0 s_1401104c0_0
#define s_141894d30_2 s_140017050_2
#define s_141894d30_32 s_140001550_32
#define s_141894d30_33 s_140017050_34
#define s_141894d30_34 s_140017050_34

struct s_141894f60_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint8_t f0x21_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894f60_1) == 34, "");

struct class_1465f9580;
struct s_140017050_2;
struct s_1401104c0_0;
struct s_141894f60_1;

void sub_141894f60(struct s_141894f60_0 *a1, struct s_141894f60_1 *a2);

#ifdef __cplusplus
}
#endif
