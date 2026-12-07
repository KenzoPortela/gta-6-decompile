#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff6a30_32 s_1400854e0_0
#define s_144ff6bb0_0 s_1400854e0_0
#define s_144ff6be0_0 s_1400854e0_0
#define s_144ff6bf0_0 s_1400854e0_0
#define s_144ff6c20_0 s_1400854e0_0
#define s_144ff6c40_1 s_14013ca70_0
#define s_144ff6a30_33 s_140051d40_34
#define s_144ff6c80_32 s_140003730_35
#define s_144ff6d00_32 s_1409eaef0_32
#define s_144ff7000_0 s_144ff6d50_0
#define s_144ff7000_32 s_144ff6d50_1
#define s_144ff6d50_33 s_140019720_34
#define s_144ff7000_34 s_1403b3dc0_33
#define s_144ff7100_32 s_140001550_32
#define s_144ff7100_33 s_140003a10_33
#define s_144ff7100_34 s_140003fc0_33
#define s_144ff7100_35 s_140003a10_33
#define s_144ff7100_36 s_140003a10_33
#define s_144ff7100_37 s_140003a10_33

struct s_144ff6c40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[1];
            uint64_t f0x61_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint64_t f0x5c_64;
            uint8_t _pad1_0x64[4];
            uint8_t f0x68_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff6c40_0) == 105, "");
struct s_144ff6d50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[67];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[6];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[96];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff6d50_0) == 280, "");
struct s_144ff6d50_1 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[146];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff6d50_1) == 160, "");
struct s_144ff7000_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff7000_33) == 4592, "");
#define s_144ff6d50_32 class_146628a10
#define s_144ff6d50_34 class_146628a10
#define s_144ff6a30_1 class_146661740
#define s_144ff6b90_0 class_1466c8690

struct class_146370ba0;
#define s_144ff6a30_1 class_146661740
struct class_146661740;
#define s_144ff6b90_0 class_1466c8690
struct class_1466c8690;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_144ff6c40_0;
struct s_14013ca70_0;
struct s_144ff6d50_0;
struct s_144ff6d50_1;
struct s_144ff6d50_0;

extern const uint8_t g_146370ba0[];

void sub_144ff6a30(struct s_144ff6c40_1 *a1, struct s_144ff6a30_1 *a2);
uint128_t sub_144ff6b90(struct s_144ff6b90_0 *a1);
uint128_t sub_144ff6bb0(struct s_144ff6bb0_0 *a1);
uint128_t sub_144ff6be0(struct s_144ff6be0_0 *a1);
struct s_144ff6bf0_0 *sub_144ff6bf0(struct s_144ff6bf0_0 *a1);
struct s_144ff6c20_0 *sub_144ff6c20(struct s_144ff6c20_0 *a1);
void sub_144ff6c40(struct s_144ff6c40_0 *a1, struct s_144ff6c40_1 *a2);
int8_t sub_144ff6c80(uint8_t a1, uint32_t a2);
void sub_144ff6cb0(void *a1, uint64_t a2, uint32_t a3, int32_t a4);
void *sub_144ff6d00(uint32_t a1);
void sub_144ff6d50(struct s_144ff6d50_0 *a1, struct s_144ff6d50_1 *a2);
void sub_144ff7000(struct s_144ff7000_0 *a1);

#ifdef __cplusplus
}
#endif
