#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c8df00_0 {
    uint8_t _pad_0x0[844];
    union { uint32_t f0x34c_32; float f0x34c_f32; };
    uint8_t _pad_0x350[8];
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8df00_0) == 860, "");
struct s_140c8df00_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[368];
    uint32_t f0x244_32;
    uint8_t _pad_0x248[136];
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8df00_32) == 724, "");

struct s_140c8df00_0;

int8_t sub_140c8def0(struct s_140c8df00_0 *a1, uint32_t a2);
int8_t sub_140c8df00(struct s_140c8df00_0 *a1, uint32_t a2);
int8_t sub_140c8dfb0(uint32_t a1);
int8_t sub_140c8dfc0(uint32_t a1);
float sub_140c8dfd0(int32_t a1);

#ifdef __cplusplus
}
#endif
