#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140008a30_33 s_140008a30_32

struct s_140008a30_1 {
    uint8_t _pad_0x0[1332];
    union { uint32_t f0x534_32; float f0x534_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008a30_1) == 1336, "");
struct s_140008a30_2 {
    uint8_t _pad_0x0[196];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[188];
    union { uint32_t f0x184_32; float f0x184_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008a30_2) == 392, "");
struct s_140008a30_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008a30_3) == 8, "");
struct s_140008a30_32 {
    uint8_t _pad_0x0[4224];
    union { uint32_t f0x1080_32; float f0x1080_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008a30_32) == 4228, "");

struct s_140008a30_1;
struct s_140008a30_2;
struct s_140008a30_3;

uint64_t sub_140008a30(void *a1, struct s_140008a30_1 *a2, struct s_140008a30_2 *a3, struct s_140008a30_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
