#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140053850_33 s_14000b830_32
#define s_1454df8e0_2 s_143187ab0_2

struct s_140053850_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053850_32) == 44, "");
struct s_140053850_34 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053850_34) == 32, "");
struct s_140053850_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053850_35) == 88, "");

struct s_143187ab0_2;

extern uint32_t g_14ab4e8d0;
extern uint8_t g_14ab4e8f8[];
extern uint32_t g_14ab50990;
extern uint8_t g_14ab509b8[];
extern uint32_t g_14ab509c0;

void sub_140053840(void *a1, void *a2, uint64_t a3, struct s_1454df8e0_2 *a4, uint64_t a5);
int8_t sub_140053850(void *a1, void *a2);
void sub_140053ad0(void *a1, void *a2, uint64_t a3, struct s_1454df8e0_2 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
