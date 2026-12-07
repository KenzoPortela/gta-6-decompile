#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143678b90_33 s_1400682f0_33
#define s_143678b90_35 s_1413c23b0_1
#define s_143678b90_36 s_143678b90_34
#define s_143678b90_37 s_140001830_35

struct s_143678b90_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678b90_1) == 28, "");
struct s_143678b90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678b90_32) == 16, "");
struct s_143678b90_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678b90_34) == 40, "");
struct s_143678b90_38 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143678b90_38) == 16, "");

struct class_146484f60;
struct class_14659e650;
struct s_143678b90_1;

extern uint64_t g_146b78fe8;

int8_t class_146484f60__vf5(uint64_t a1, uint32_t a2);
void *class_146484f60__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146484f60__vf8(void);

#ifdef __cplusplus
}
#endif
