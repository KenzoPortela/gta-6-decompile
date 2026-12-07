#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a7b70_0 s_140007210_32
#define s_1454a7b70_33 s_140031d50_32
#define s_1454a7b70_34 s_1412c4d70_33
#define s_1454a7b70_36 s_140be6a90_32
#define s_1454a7b70_38 s_1400c41f0_0
#define s_1454a7b70_39 s_141a22df0_37

struct s_1454a7b70_35 {
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint64_t f0x1d0_64;
    uint8_t f0x1d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a7b70_35) == 473, "");
struct s_1454a7b70_37 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[416];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint64_t f0x1d0_64;
    uint8_t f0x1d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a7b70_37) == 473, "");
#define s_1454a7b70_32 class_146699e40

struct s_140007210_32;

void sub_1454a7b70(struct s_1454a7b70_0 *a1);

#ifdef __cplusplus
}
#endif
