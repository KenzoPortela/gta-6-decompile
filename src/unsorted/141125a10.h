#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141125a10_33 s_140067900_33

struct s_141125a10_32 {
    uint8_t _pad_0x0[3392];
    uint64_t f0xd40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125a10_32) == 3400, "");
struct s_141125a10_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125a10_34) == 48, "");
struct s_141125b50_0 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[16];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125b50_0) == 68, "");
#define s_141125a10_0 class_14621da60

#define s_141125a10_0 class_14621da60
struct class_14621da60;
struct s_141125b50_0;

int32_t sub_141125a10(struct s_141125a10_0 *a1, void *a2, uint32_t a3);
int32_t sub_141125b40(uint64_t a1);
int32_t sub_141125b50(struct s_141125b50_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
