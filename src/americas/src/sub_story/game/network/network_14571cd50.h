#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571cd50_33 s_140341270_0
#define s_14571cd50_1 s_140e75720_0
#define s_14571ce50_0 s_140e75720_0
#define s_14571ce50_32 s_140e75720_32
#define s_14571cd50_32 s_140005030_32

struct s_14571ce50_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571ce50_16) == 56, "");
#define s_14571cd50_0 class_146636690
#define s_14571cd50_34 class_146638d80

struct class_146636420;
#define s_14571cd50_0 class_146636690
struct class_146636690;
struct s_14571ce50_16;

int32_t sub_14571cd50(struct s_14571cd50_0 *a1, struct class_146636420 *a2, uint8_t a3);
struct s_14571ce50_16 *sub_14571ce50(struct class_146636420 *a1);

#ifdef __cplusplus
}
#endif
