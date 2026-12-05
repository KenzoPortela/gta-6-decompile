#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c38a0_0 s_1411c3870_32
#define s_1411c38a0_33 s_1411c3870_32
#define s_1411c38a0_1 s_1401fc5c0_126
#define s_1411c38a0_32 s_140019090_34

struct s_1411c3870_0 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[3];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[48];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3870_0) == 320, "");
struct s_1411c3870_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3870_32) == 52, "");

struct s_1411c3870_0;
struct s_1411c3870_32;
struct s_1401fc5c0_126;

int32_t sub_1411c3870(struct s_1411c3870_0 *a1);
int8_t sub_1411c38a0(struct s_1411c38a0_0 *a1, struct s_1411c38a0_1 *a2);

#ifdef __cplusplus
}
#endif
