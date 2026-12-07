#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a6760_32 s_140a584c0_0
#define s_1413a6760_34 s_1411c3fa0_34
#define s_1413a6760_35 s_1409e6050_33
#define s_1413a6760_36 s_1409e6050_33

struct s_1413a6760_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6760_1) == 48, "");
struct s_1413a6760_33 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[48];
    union { uint32_t f0x128_32; float f0x128_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6760_33) == 300, "");

struct s_1413a6760_1;

int32_t sub_1413a6760(uint64_t a1, struct s_1413a6760_1 *a2);

#ifdef __cplusplus
}
#endif
