#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143fa82e0_32 s_14013fff0_0
#define s_143fa8670_0 s_14013fff0_0
#define s_143fa82e0_36 s_1401424c0_35
#define s_143fa82e0_33 s_1421c39c0_33
#define s_143fa82e0_34 s_1421de9a0_34
#define s_143fa82e0_35 s_1421de9a0_35
#define s_143fa8570_1 s_14003aff0_32
#define s_143fa88b0_0 s_143fa8570_32
#define s_143fa8570_33 s_1401aded0_32
#define s_143fa8670_32 s_140001440_34
#define s_143fa8670_33 s_140001440_34
#define s_143fa8670_34 s_140001440_34
#define s_143fa88b0_32 s_140001440_34
#define s_143fa88b0_33 s_140001440_34

struct s_143fa8570_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143fa8570_0) == 16, "");
struct s_143fa8570_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[168];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143fa8570_32) == 452, "");

struct s_143fa8570_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143fa8570_32;

int32_t sub_143fa82e0(void *a1);
void sub_143fa8570(struct s_143fa8570_0 *a1, struct s_143fa8570_1 *a2);
void sub_143fa8670(struct s_143fa8670_0 *a1, uint64_t a2);
void sub_143fa88b0(struct s_143fa88b0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
