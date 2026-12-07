#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d16b0_0 s_140986760_32
#define s_1412d16b0_33 s_140986760_33
#define s_1412d16b0_1 s_140031a00_38
#define s_1412d16b0_32 s_140001550_32
#define s_1412d16b0_34 s_140003a10_33

struct s_1412d16b0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d16b0_35) == 49, "");
struct s_1412d16b0_36 {
    uint8_t _pad_0x0[1044];
    uint64_t f0x414_64;
    uint32_t f0x41c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d16b0_36) == 1056, "");
#define s_1412d1670_0 class_146544240

#define s_1412d1670_0 class_146544240
struct class_146544240;
struct s_140986760_32;
struct s_140031a00_38;

void sub_1412d1670(struct s_1412d1670_0 *a1);
void sub_1412d16b0(struct s_1412d16b0_0 *a1, struct s_1412d16b0_1 *a2);

#ifdef __cplusplus
}
#endif
