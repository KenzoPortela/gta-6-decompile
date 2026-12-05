#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140862600_32 s_140001550_32
#define s_140862600_33 s_140003a10_33
#define s_140862600_34 s_1400f9670_36
#define s_140862600_35 s_140003a10_33
#define s_140862600_36 s_140003a10_33

struct s_140862600_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[20];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862600_0) == 72, "");
#define s_140862600_1 class_1463e5de0

struct s_140862600_0;
#define s_140862600_1 class_1463e5de0
struct class_1463e5de0;

void sub_140862600(struct s_140862600_0 *a1, struct s_140862600_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
