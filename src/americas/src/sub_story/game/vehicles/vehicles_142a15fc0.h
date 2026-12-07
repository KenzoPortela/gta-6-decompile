#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a177c0_0 s_1400155c0_0
#define s_142a177c0_1 s_1400155c0_0
#define s_142a17700_0 s_14257fc20_0
#define s_142a17cf0_0 s_14257fc20_0
#define s_142a16aa0_0 s_142a15fc0_0
#define s_142a16dc0_1 s_142a15fc0_0
#define s_142a16dc0_32 s_142a15fc0_0
#define s_142a17150_0 s_142a15fc0_0
#define s_142a17150_1 s_142a15fc0_0
#define s_142a16340_32 s_140001550_32
#define s_142a16340_34 s_1416eb500_33
#define s_142a16340_35 s_1416eb500_34
#define s_142a174c0_0 s_1410be730_0
#define s_142a174c0_1 s_1400056a0_0
#define s_142a17700_1 s_140058f30_0
#define s_142a17a30_3 s_140242ce0_33
#define s_142a17cf0_1 s_140058f30_0
#define s_14257fc20_0 s_140058f30_0
#define s_1400155c0_0 s_1400056a0_0

struct s_142a15fc0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[248];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[12];
            uint32_t f0x140_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a15fc0_0) == 324, "");
struct s_142a16340_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a16340_0) == 24, "");
struct s_142a16340_33 {
    uint8_t _pad_0x0[78064];
    uint32_t f0x130f0_32;
    uint8_t _pad_0x130f4[4];
    uint64_t f0x130f8_64;
    uint8_t _pad_0x13100[8];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
    uint8_t _pad_0x13112[54];
    uint32_t f0x13148_32;
    uint8_t _pad_0x1314c[4];
    uint64_t f0x13150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a16340_33) == 78168, "");
struct s_142a16830_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a16830_32) == 56, "");
struct s_142a16dc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a16dc0_0) == 16, "");

struct s_142a15fc0_0;
struct s_142a16340_0;
struct s_142a15fc0_0;
struct s_142a16dc0_0;
struct s_142a15fc0_0;
struct s_142a15fc0_0;
struct s_142a15fc0_0;
struct s_1410be730_0;
struct s_1400056a0_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_1400056a0_0;
struct s_1400056a0_0;
struct s_140242ce0_33;
struct s_140058f30_0;
struct s_140058f30_0;

void sub_142a15fc0(struct s_142a15fc0_0 *a1, void *a2, uint64_t a3);
uint64_t sub_142a16340(struct s_142a16340_0 *a1);
void sub_142a16830(void *a1, void *a2);
void sub_142a16aa0(struct s_142a16aa0_0 *a1, void *a2);
struct s_142a16dc0_0 *sub_142a16dc0(struct s_142a16dc0_0 *a1, struct s_142a16dc0_1 *a2, void *a3);
void sub_142a17150(struct s_142a17150_0 *a1, struct s_142a17150_1 *a2);
struct s_142a174c0_0 *sub_142a174c0(struct s_142a174c0_0 *a1, struct s_142a174c0_1 *a2);
struct s_142a17700_0 *sub_142a17700(struct s_142a17700_0 *a1, struct s_142a17700_1 *a2);
struct s_142a177c0_0 *sub_142a177c0(struct s_142a177c0_0 *a1, struct s_142a177c0_1 *a2);
void sub_142a17a30(void *a1, int64_t a2, uint64_t a3, struct s_142a17a30_3 *a4);
void sub_142a17cf0(struct s_142a17cf0_0 *a1, struct s_142a17cf0_1 *a2);

#ifdef __cplusplus
}
#endif
