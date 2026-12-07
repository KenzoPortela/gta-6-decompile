#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b83830_0 s_140b833e0_32
#define s_140b83830_1 s_1401a3360_32

struct s_140b833e0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b833e0_1) == 60, "");
struct s_140b833e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b833e0_32) == 44, "");

struct class_146568df0;
struct s_140b833e0_1;
struct s_140b833e0_32;
struct s_1401a3360_32;

extern uint32_t g_146c6fee0;
extern uint64_t g_14999a138;

int32_t sub_140b83810(void *a1, void *a2);
void sub_140b83830(struct s_140b83830_0 *a1, struct s_140b83830_1 *a2);

#ifdef __cplusplus
}
#endif
