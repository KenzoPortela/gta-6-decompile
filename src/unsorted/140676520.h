#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140676570_0 s_140676520_0

struct s_140676520_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[128];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676520_0) == 168, "");
struct s_140676570_32 {
    uint8_t _pad_0x0[1092];
    union { uint32_t f0x444_32; float f0x444_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676570_32) == 1096, "");
struct s_140676570_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676570_33) == 28, "");

struct s_140676520_0;
struct s_140676520_0;

__regs_t sub_140676520(struct s_140676520_0 *a1);
void sub_140676570(struct s_140676570_0 *a1);

#ifdef __cplusplus
}
#endif
