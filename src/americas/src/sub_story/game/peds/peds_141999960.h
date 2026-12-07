#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141999960_34 s_1400016d0_33
#define s_141999be0_33 s_1400016d0_33
#define s_141999d20_32 s_1400016d0_33
#define s_141999db0_0 s_1400016d0_33
#define s_141999e00_2 s_1400016d0_33
#define s_141999e00_33 s_1400016d0_33
#define s_141999be0_32 s_140bc7cf0_1
#define s_141999e00_37 s_140bc7cf0_1
#define s_141999e00_0 s_141999960_0
#define s_141999be0_1 s_141999960_1
#define s_141999d20_0 s_141999960_1
#define s_141999e00_1 s_141999960_1
#define s_141999be0_2 s_141999960_3
#define s_141999e00_3 s_141999960_3
#define s_141999960_32 s_14000b5b0_33
#define s_141999960_33 s_140004ce0_1
#define s_141999960_35 s_140001440_34
#define s_141999be0_0 s_140007de0_32
#define s_141999e00_40 s_141999be0_0
#define s_141999be0_3 s_1400668b0_32
#define s_141999e00_32 s_140001550_32
#define s_141999e00_35 s_140001440_34
#define s_141999e00_38 s_140003a10_33
#define s_141999e00_39 s_140003fc0_33
#define s_141999e00_41 s_140001440_34
#define s_141999e00_42 s_140001440_34
#define s_140c48c60_2 s_1400016d0_33

struct s_141999960_0 {
    uint8_t _pad_0x0[16976];
    uint32_t f0x4250_32;
    uint8_t _pad_0x4254[12];
    uint64_t f0x4260_64;
    uint8_t _pad_0x4268[32];
    uint64_t f0x4288_64;
    uint8_t _pad_0x4290[241];
    uint8_t f0x4381_8;
    uint8_t _pad_0x4382[2];
    uint8_t f0x4384_8;
    uint8_t _pad_0x4385[43];
    uint64_t f0x43b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999960_0) == 17336, "");
struct s_141999960_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[56];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[8];
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t _pad_0x80[12];
            uint32_t f0x8c_32;
            uint8_t f0x90_8;
            uint8_t _pad_0x91[23];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint16_t f0xa8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999960_1) == 170, "");
struct s_141999960_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[2];
            uint8_t f0x13_8;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[1];
            uint8_t f0x15_8;
            uint8_t _pad1_0x16[1];
            uint8_t f0x17_8;
            uint8_t _pad1_0x18[1];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999960_3) == 57, "");
struct s_141999e00_34 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[2];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999e00_34) == 28, "");
struct s_141999e00_36 {
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
    uint8_t f0xba_8;
    uint8_t f0xbb_8;
    uint8_t _pad_0xbc[36];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999e00_36) == 232, "");

struct s_1400016d0_33;
struct s_141999960_0;
struct s_141999960_1;
struct s_141999960_3;
struct s_140007de0_32;
struct s_141999960_1;
struct s_141999960_3;
struct s_1400668b0_32;
struct s_141999960_1;
struct s_1400016d0_33;
struct s_141999960_0;
struct s_141999960_1;
struct s_1400016d0_33;
struct s_141999960_3;

extern uint8_t g_148765aab;

int32_t sub_141999960(struct s_141999960_0 *a1, struct s_141999960_1 *a2, struct s_140c48c60_2 *a3, struct s_141999960_3 *a4, uint64_t a5, uint64_t a6);
int32_t sub_141999be0(struct s_141999be0_0 *a1, struct s_141999be0_1 *a2, struct s_141999be0_2 *a3, struct s_141999be0_3 *a4);
int8_t sub_141999cf0(uint8_t a1, uint32_t a2);
int32_t sub_141999d20(struct s_141999d20_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_141999db0(struct s_141999db0_0 *a1, uint8_t a2);
int32_t sub_141999e00(struct s_141999e00_0 *a1, struct s_141999e00_1 *a2, struct s_141999e00_2 *a3, struct s_141999e00_3 *a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
