#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14534b6f0_32 s_140001550_33
#define s_14534b6f0_33 s_1404fbb70_58
#define s_14534b7e0_0 s_140051e80_0
#define s_14534ba40_0 s_14534b830_0
#define s_14534b830_32 s_140001550_33
#define s_14534ba40_1 s_14032c3a0_35

struct s_14534b6f0_0 {
    uint8_t _pad_0x0[643864];
    uint64_t f0x9d318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534b6f0_0) == 643872, "");
struct s_14534b830_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[643816];
    uint64_t f0x9d318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534b830_0) == 643872, "");

struct s_14534b6f0_0;
struct s_140051e80_0;
struct s_14534b830_0;
struct s_14534b830_0;
struct s_14032c3a0_35;

extern uint16_t g_147c821fa;

void sub_14534b6f0(struct s_14534b6f0_0 *a1, void *a2);
void sub_14534b7e0(struct s_14534b7e0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
void sub_14534b830(struct s_14534b830_0 *a1, void *a2);
void sub_14534ba40(struct s_14534ba40_0 *a1, struct s_14534ba40_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
