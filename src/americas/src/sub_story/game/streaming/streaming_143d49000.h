#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d49340_32 s_14013fff0_0
#define s_143d49960_0 s_14013fff0_0
#define s_143d49db0_32 s_14013fff0_0
#define s_143d4a3d0_0 s_14013fff0_0
#define s_143d49340_36 s_1401424c0_35
#define s_143d49db0_36 s_1401424c0_35
#define s_143d49340_33 s_1421c39c0_33
#define s_143d49db0_33 s_1421c39c0_33
#define s_143d49340_34 s_1421de9a0_34
#define s_143d49db0_34 s_1421de9a0_34
#define s_143d49340_35 s_1421de9a0_35
#define s_143d49db0_35 s_1421de9a0_35
#define s_143d49000_16 s_1401457e0_40
#define s_143d49000_32 s_1401457e0_32
#define s_143d49000_34 s_1401457e0_40
#define s_143d49000_36 s_1401457e0_40
#define s_143d49240_32 s_140006c10_32
#define s_143d49300_0 s_1400065c0_32
#define s_143d49300_32 s_14000b5b0_33
#define s_143d495d0_1 s_14003aff0_32
#define s_143d495d0_33 s_140001440_34
#define s_143d495d0_34 s_140001440_34
#define s_143d495d0_35 s_140001440_34
#define s_143d495d0_36 s_140001440_34
#define s_143d495d0_37 s_1401aded0_32
#define s_143d49960_32 s_140001440_34
#define s_143d49960_33 s_140001440_34
#define s_143d49ac0_32 s_14025f410_34
#define s_143d49ac0_33 s_14000e2a0_37
#define s_143d49ac0_34 s_140007210_32
#define s_143d49ac0_35 s_14026c2d0_33
#define s_143d49ac0_36 s_14002d130_34
#define s_143d49ac0_37 s_140052c00_37
#define s_143d49c60_0 s_141f128f0_407
#define s_143d49c60_32 s_140006c10_32
#define s_143d49d30_32 s_140001440_34
#define s_143d49d30_33 s_1400065c0_32
#define s_143d49d30_34 s_14001b020_1
#define s_143d49d30_35 s_1400065c0_32
#define s_143d4a040_1 s_14003aff0_32
#define s_143d4a040_33 s_140001440_34
#define s_143d4a040_34 s_140001440_34
#define s_143d4a040_35 s_140001440_34
#define s_143d4a040_36 s_140001440_34
#define s_143d4a040_37 s_1401aded0_32
#define s_143d4a3d0_32 s_140001440_34
#define s_143d4a3d0_33 s_140001440_34
#define s_143d4a530_0 s_14047a810_16
#define s_143d4a560_0 s_141f128f0_407
#define s_143d4a560_32 s_140006c10_32

struct s_143d49000_33 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d49000_33) == 336, "");
struct s_143d49000_35 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d49000_35) == 336, "");
struct s_143d495d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d495d0_0) == 16, "");
struct s_143d495d0_32 {
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d495d0_32) == 452, "");
struct s_143d49ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[231];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[37];
    uint8_t f0x11e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d49ac0_0) == 287, "");
struct s_143d49d30_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d49d30_0) == 40, "");
struct s_143d4a040_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4a040_0) == 16, "");
struct s_143d4a040_32 {
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4a040_32) == 452, "");

struct s_14179e3c0_0;
struct s_1400065c0_32;
struct s_143d495d0_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143d49ac0_0;
struct s_141f128f0_407;
struct s_143d49d30_0;
struct s_143d4a040_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_14047a810_16;
struct s_141f128f0_407;

void sub_143d49000(void *a1);
void sub_143d491e0(struct s_143d4a560_0 *a1);
void sub_143d491f0(struct s_143d49c60_0 *a1);
void sub_143d49200(struct s_14179e3c0_0 *a1);
int8_t sub_143d49210(void);
void sub_143d49240(struct s_14179e3c0_0 *a1);
int8_t sub_143d49300(struct s_143d49300_0 *a1, uint16_t a2);
int32_t sub_143d49340(void *a1);
void sub_143d495d0(struct s_143d495d0_0 *a1, struct s_143d495d0_1 *a2);
void sub_143d49960(struct s_143d49960_0 *a1, int32_t a2);
void sub_143d49ac0(struct s_143d49ac0_0 *a1);
void sub_143d49c60(struct s_143d49c60_0 *a1);
int8_t sub_143d49d30(struct s_143d49d30_0 *a1, uint16_t a2);
int32_t sub_143d49db0(void *a1);
void sub_143d4a040(struct s_143d4a040_0 *a1, struct s_143d4a040_1 *a2);
void sub_143d4a3d0(struct s_143d4a3d0_0 *a1, int32_t a2);
void sub_143d4a530(struct s_143d4a530_0 *a1);
void sub_143d4a560(struct s_143d4a560_0 *a1);

#ifdef __cplusplus
}
#endif
