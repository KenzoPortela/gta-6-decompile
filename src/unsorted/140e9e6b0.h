#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9e6c0_32 s_1400016d0_33
#define s_140e9e6c0_0 s_1402529b0_3
#define s_140e9e6c0_34 s_14018d860_34
#define s_140e9e6c0_36 s_1407349a0_36
#define s_140e9e6c0_37 s_140245e50_32

struct s_140e9e6c0_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e6c0_1) == 32, "");
struct s_140e9e6c0_33 {
    uint8_t _pad_0x0[6164];
    uint8_t f0x1814_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e6c0_33) == 6165, "");
struct s_140e9e6c0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[20];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e6c0_35) == 464, "");
struct s_140e9e6c0_38 {
    uint8_t _pad_0x0[6165];
    uint8_t f0x1815_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e6c0_38) == 6166, "");

struct s_1402529b0_3;
struct s_140e9e6c0_1;

extern uint64_t g_149e48bd8;
extern uint64_t g_149e48be0;
extern uint64_t g_149e48bf0;
extern uint64_t g_149e48c00;
extern uint8_t g_14a9b1b90[];

void class_1463367b0__vf6(uint64_t a1, struct s_140e9e6c0_0 *a2, struct s_140e9e6c0_1 *a3);
void sub_140e9e6c0(struct s_140e9e6c0_0 *a1, struct s_140e9e6c0_1 *a2);

#ifdef __cplusplus
}
#endif
