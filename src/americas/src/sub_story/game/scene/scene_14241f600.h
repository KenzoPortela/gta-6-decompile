#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14241f930_1 s_1402232b0_2
#define s_14241f690_0 s_14241f600_0
#define s_14241f690_1 s_14241f600_0
#define s_14241f930_0 s_14241f600_0
#define s_14241f930_2 s_14241f600_0
#define s_14241fb40_0 s_14241f600_0
#define s_14241fbd0_0 s_14241f600_0
#define s_14241fc60_0 s_14241f600_0
#define s_14241fcf0_0 s_14241f600_0
#define s_14241fd80_0 s_14241f600_0
#define s_14241fb40_32 s_14241f690_32
#define s_14241fbd0_32 s_14241f690_32
#define s_14241fc60_32 s_14241f690_32
#define s_14241fcf0_32 s_14241f690_32
#define s_14241fd80_32 s_14241f690_32
#define s_14241fe10_0 s_14241f690_32
#define s_14241fbd0_33 s_14241fb40_33
#define s_14241fc60_33 s_14241fb40_33
#define s_14241fcf0_33 s_14241fb40_33
#define s_14241fd80_33 s_14241fb40_33

struct s_14241f600_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[2];
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[56];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241f600_0) == 153, "");
struct s_14241f690_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[296];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[4];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[4];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[4];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[4];
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[4];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint32_t f0x168_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint64_t f0x160_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241f690_32) == 364, "");
struct s_14241fb40_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[596];
            uint32_t f0x254_32;
            uint8_t _pad_0x258[4];
            uint32_t f0x25c_32;
            uint8_t _pad_0x260[4];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[4];
            uint32_t f0x26c_32;
            uint8_t _pad_0x270[4];
            uint32_t f0x274_32;
            uint8_t _pad_0x278[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[596];
            uint64_t f0x254_64;
            uint64_t f0x25c_64;
            uint64_t f0x264_64;
            uint64_t f0x26c_64;
            uint64_t f0x274_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241fb40_33) == 636, "");

struct s_14241f600_0;
struct s_14241f600_0;
struct s_14241f600_0;
struct s_14241f600_0;
struct s_1402232b0_2;
struct s_14241f600_0;
struct s_14241f600_0;
struct s_14241f600_0;
struct s_14241f600_0;
struct s_14241f600_0;
struct s_14241f600_0;
struct s_14241f690_32;

int32_t sub_14241f600(struct s_14241f600_0 *a1);
int32_t sub_14241f690(struct s_14241f690_0 *a1, struct s_14241f690_1 *a2);
void *sub_14241f900(void *a1);
void sub_14241f930(struct s_14241f930_0 *a1, struct s_14241f930_1 *a2, struct s_14241f930_2 *a3);
void sub_14241fb40(struct s_14241fb40_0 *a1, void *a2);
void sub_14241fbd0(struct s_14241fbd0_0 *a1, void *a2);
void sub_14241fc60(struct s_14241fc60_0 *a1, void *a2);
void sub_14241fcf0(struct s_14241fcf0_0 *a1, void *a2);
void sub_14241fd80(struct s_14241fd80_0 *a1, void *a2);
float sub_14241fe10(struct s_14241fe10_0 *a1);
float sub_14241fe30(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
