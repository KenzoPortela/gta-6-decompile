#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b28040_32 s_140001550_32
#define s_140b28040_33 s_140003a10_33
#define s_140b28040_34 s_14001a000_35
#define s_140b28040_35 s_140003a10_33
#define s_140b28040_36 s_140003a10_33
#define s_140b28040_37 s_140003a10_33

struct s_140b281f0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b281f0_0) == 133, "");
struct s_140b281f0_1 {
    uint8_t _pad_0x0[1784];
    union { uint32_t f0x6f8_32; float f0x6f8_f32; };
    union { uint32_t f0x6fc_32; float f0x6fc_f32; };
    uint8_t _pad_0x700[8];
    union { uint32_t f0x708_32; float f0x708_f32; };
    union { uint32_t f0x70c_32; float f0x70c_f32; };
    uint8_t _pad_0x710[4];
    uint8_t f0x714_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b281f0_1) == 1813, "");

struct s_140b281f0_0;
struct s_140b281f0_1;

void sub_140b28040(uint32_t a1, struct s_140b281f0_1 *a2, uint64_t a3);
struct s_140b281f0_0 *sub_140b281f0(struct s_140b281f0_0 *a1, struct s_140b281f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
