#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b9050_0 s_14004c170_33
#define s_1407b81e0_0 s_140070be0_32
#define s_1407b9190_0 s_140070be0_32
#define s_1407b81e0_1 s_140070be0_33
#define s_1407b9000_0 s_140070be0_33
#define s_1407b9190_32 s_140070be0_33
#define s_1407b9250_0 s_14017f0a0_0
#define s_1407b81e0_38 s_1402dd990_39
#define s_1407b81e0_32 s_140001550_32
#define s_1407b81e0_33 s_140003a10_33
#define s_1407b81e0_34 s_14011b010_33
#define s_1407b81e0_35 s_140003a10_33
#define s_1407b81e0_36 s_140003a10_33
#define s_1407b81e0_37 s_140003730_35
#define s_1407b81e0_41 s_1406366c0_34
#define s_1407b81e0_42 s_140003a10_33
#define s_1407b81e0_43 s_140003a10_33
#define s_1407b8f80_0 s_140005030_32
#define s_1407b9130_0 s_1407b8fd0_0
#define s_1407b90b0_1 s_140007b80_0
#define s_1407b9130_32 s_140001550_32
#define s_1407b9130_33 s_140003a10_33
#define s_1407b9130_34 s_140003fc0_33
#define s_1407b9190_34 s_1401294b0_1
#define s_1407b9190_35 s_14002cb00_32
#define s_1407b9250_33 s_140040120_33
#define s_1407b9320_32 s_140001550_32
#define s_1407b9320_33 s_140003a10_33

struct s_1407b81e0_39 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b81e0_39) == 88, "");
struct s_1407b81e0_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b81e0_40) == 56, "");
struct s_1407b8fd0_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b8fd0_0) == 20, "");
struct s_1407b9000_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9000_32) == 96, "");
struct s_1407b9190_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9190_33) == 96, "");
struct s_1407b9250_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9250_32) == 16, "");
struct s_1407b9320_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[24];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[24];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[24];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[24];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[16];
    uint32_t f0x1b8_32;
    uint64_t f0x1bc_64;
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
    uint8_t f0x1da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9320_0) == 475, "");

struct s_140070be0_32;
struct s_140070be0_33;
struct s_140005030_32;
struct s_1407b8fd0_0;
struct s_140070be0_33;
struct s_14004c170_33;
struct s_140007b80_0;
struct s_1407b8fd0_0;
struct s_140070be0_32;
struct s_14017f0a0_0;
struct s_1407b9320_0;

extern const v256_t g_146183dc0;
extern uint16_t g_146dcb2c7;
extern uint8_t g_146dcb2c9[];
extern uint8_t g_146dcb2d6[];
extern uint8_t g_146dcb2e2[];
extern uint64_t g_14a92ea38;
extern uint8_t g_14a942b80[];
extern uint64_t g_14a942b90;

int32_t sub_1407b8090(struct s_1407b81e0_1 *a1, uint32_t a2);
struct s_1407b81e0_0 *sub_1407b81e0(struct s_1407b81e0_0 *a1, struct s_1407b81e0_1 *a2, uint32_t a3);
void sub_1407b8f80(struct s_1407b8f80_0 *a1, uint32_t a2);
void sub_1407b8fd0(struct s_1407b8fd0_0 *a1);
void sub_1407b9000(struct s_1407b9000_0 *a1);
int8_t sub_1407b9050(struct s_1407b9050_0 *a1);
void sub_1407b90b0(uint64_t a1, struct s_1407b90b0_1 *a2);
struct s_1407b9130_0 *sub_1407b9130(struct s_1407b9130_0 *a1);
void sub_1407b9190(struct s_1407b9190_0 *a1);
void *sub_1407b9250(struct s_1407b9250_0 *a1, uint32_t a2);
struct s_1407b9320_0 *sub_1407b9320(struct s_1407b9320_0 *a1);

#ifdef __cplusplus
}
#endif
