#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1445d30d0_32 s_140285030_32
#define s_1445d3460_32 s_140285030_32
#define s_1445d3a40_32 s_140285030_32
#define s_1445d30d0_33 s_140285ff0_33
#define s_1445d3a40_33 s_140288300_33
#define s_1445d56a0_1 s_140343780_0
#define s_1445d3920_32 s_140d0a4c0_32
#define s_1445d40e0_32 s_140d0a4c0_32
#define s_1445d41c0_32 s_140d0a4c0_32
#define s_1445d32a0_32 s_140d0a690_32
#define s_1445d32a0_33 s_140d0a690_32
#define s_1445d32a0_35 s_140d0a690_32
#define s_1445d2970_0 s_1413b9050_0
#define s_1445d2620_0 s_14002eb40_36
#define s_1445d2690_2 s_140001550_33
#define s_1445d26c0_32 s_1401a3360_32
#define s_1445d2710_0 s_14262b7f0_1
#define s_1445d2a40_32 s_14001a900_33
#define s_1445d2a80_32 s_140458130_35
#define s_1445d2af0_32 s_140064f50_34
#define s_1445d2b30_32 s_140458130_35
#define s_1445d2f30_32 s_1445d2cd0_32
#define s_1445d3040_33 s_140059e60_1
#define s_1445d3380_32 s_141c8db50_33
#define s_1445d4790_0 s_1445d3380_32
#define s_1445d3460_33 s_140596da0_35
#define s_1445d3460_34 s_140004550_0
#define s_1445d35e0_34 s_144593470_38
#define s_1445d39e0_32 s_140059e60_1
#define s_1445d3a40_34 s_1445d39e0_32
#define s_1445d3a40_35 s_140026960_0
#define s_1445d4250_34 s_140007b80_0
#define s_1445d4710_32 s_140007210_32
#define s_1445d56a0_0 s_1445d4be0_0
#define s_1445d4be0_32 s_14337aba0_32
#define s_1445d4db0_0 s_1445d4be0_32
#define s_1445d4db0_32 s_1445d4be0_32
#define s_1445d50d0_0 s_1445d4be0_32
#define s_1445d50d0_32 s_1445d4be0_32
#define s_1445d5320_0 s_1445d4be0_32
#define s_1445d5360_0 s_1445d4be0_32
#define s_1445d5400_0 s_1445d4be0_32
#define s_1445d4db0_1 s_140064f50_2
#define s_1445d5400_2 s_1445d4db0_1
#define s_1445d50d0_33 s_140007b80_0
#define s_1445d56e0_32 s_1404bfe40_0

#define FD_SLOTS_class_146637ea0 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_146637ea0_vtbl { FD_SLOTS_class_146637ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146637ea0_vtbl) == 160, "");
#define FD_FIELDS_class_146637ea0 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146637ea0 { union { struct class_146637ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146637ea0 
#ifdef __cplusplus
int32_t vf10(void *a2, int64_t a3); int32_t vf12(); int32_t vf14(uint32_t a2, uint32_t a3); int32_t vf4(); int32_t vf5(); int32_t vf6(); int32_t vf8(); int8_t vf19(); struct class_146637ea0 * ctor(struct class_146568df0 *a2); struct class_146637ea0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf11(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146637ea0) == 24, "");
struct s_1445d2890_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d2890_32) == 124, "");
struct s_1445d2b80_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[60];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d2b80_32) == 124, "");
struct s_1445d2cd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d2cd0_32) == 20, "");
struct s_1445d2d70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[64];
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint64_t f0x74_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d2d70_0) == 124, "");
struct s_1445d3040_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d3040_32) == 24, "");
struct s_1445d30d0_34 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[1];
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d30d0_34) == 8, "");
struct s_1445d32a0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d32a0_34) == 50, "");
struct s_1445d35e0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d35e0_32) == 24, "");
struct s_1445d35e0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[44];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d35e0_33) == 64, "");
struct s_1445d39e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[120];
            uint16_t f0xa0_16;
            uint8_t _pad_0xa2[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d39e0_0) == 164, "");
struct s_1445d4790_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d4790_1) == 16, "");
struct s_1445d4b90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[120];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1];
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d4b90_0) == 162, "");
struct s_1445d4be0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d4be0_0) == 49, "");
struct s_1445d5320_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d5320_1) == 16, "");
struct s_1445d56e0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d56e0_0) == 49, "");
#define s_1445d2890_1 class_146568df0
#define s_1445d2cd0_33 class_146568df0
#define s_1445d2f30_33 class_146568df0
#define s_1445d2590_32 class_146632c30
#define s_1445d4250_33 class_146632c30
#define s_1445d48f0_32 class_146632c30
#define s_1445d4250_32 class_146632c50
#define s_1445d48f0_33 class_146632c50
#define s_1445d4250_35 class_146634590
#define s_1445d2780_0 class_146637e50
#define s_1445d30d0_0 class_146639240
#define s_1445d32a0_0 class_146639240
#define s_1445d3460_0 class_146639240
#define s_1445d35e0_0 class_146639240
#define s_1445d3910_0 class_146639240
#define s_1445d3920_0 class_146639240
#define s_1445d3a40_0 class_146639240
#define s_1445d40e0_0 class_146639240
#define s_1445d41c0_0 class_146639240
#define s_1445d4250_0 class_146639240
#define s_1445d48f0_0 class_146639240
#define s_1445d4b10_0 class_146639240
#define s_1445d4b50_0 class_146639240
#define s_1445d2590_0 class_14663d2d0

struct class_14658fcb0;
struct class_146632c50;
struct class_146637ea0;
struct class_146639240;
struct class_146639ac0;
#define s_1445cc8a0_0 class_146637e50
struct class_146637e50;
#define s_1445d2590_0 class_14663d2d0
struct class_14663d2d0;
struct s_14002eb40_36;
struct s_140001550_33;
struct s_14262b7f0_1;
#define s_1445d2780_0 class_146637e50
struct class_146637e50;
#define s_1445d2890_1 class_146568df0
struct class_146568df0;
struct s_1413b9050_0;
struct s_1445d2d70_0;
#define s_1445d30d0_0 class_146639240
struct class_146639240;
struct s_141c8db50_33;
struct s_1445d4790_1;
#define s_1445d48f0_0 class_146639240
struct class_146639240;
struct s_1445d4b90_0;
struct s_1445d4be0_0;
struct s_14337aba0_32;
struct s_140064f50_2;
struct s_14337aba0_32;
struct s_14337aba0_32;
struct s_1445d5320_1;
struct s_14337aba0_32;
struct s_14337aba0_32;
struct s_140064f50_2;
struct s_1445d4be0_0;
struct s_140343780_0;
struct s_1445d56e0_0;

extern const uint8_t g_146637ea0[];
extern const uint8_t g_14663a180[];
extern const uint8_t g_1467697f8[];

void sub_1445d2590(struct s_1445d2590_0 *a1, void *a2);
uint64_t sub_1445d2620(struct s_1445d2620_0 *a1);
void sub_1445d2640(struct s_1445d56e0_0 *a1);
void *sub_1445d2650(void *a1, uint64_t a2, int32_t a3);
void *sub_1445d2690(void *a1, uint64_t a2, struct s_1445d2690_2 *a3);
void *sub_1445d26c0(void *a1, uint64_t a2, int32_t a3, uint8_t a4, uint32_t a5);
void sub_1445d2710(struct s_1445d2710_0 *a1, void *a2, uint64_t a3);
void sub_1445d2750(struct s_1445cc8a0_0 *a1, void *a2, uint64_t a3);
void sub_1445d2780(struct s_1445d2780_0 *a1, struct class_146632c50 *a2);
void sub_1445d2860(struct s_1445cc8a0_0 *a1, void *a2, uint64_t a3, struct class_146632c50 *a4);
int32_t sub_1445d2970(struct s_1445d2970_0 *a1, void *a2);
uint64_t sub_1445d29b0(uint64_t a1, uint32_t a2, uint32_t a3);
uint64_t sub_1445d29d0(void);
int32_t sub_1445d2ad0(void *a1);
int32_t sub_1445d2d70(struct s_1445d2d70_0 *a1, void *a2, int32_t a3);
void *sub_1445d30d0(struct s_1445d30d0_0 *a1, uint64_t a2, void *a3);
void sub_1445d35e0(struct class_146639240 *a1, uint128_t a2, uint128_t a3, uint8_t a4);
void sub_1445d3910(struct class_146639240 *a1, uint8_t a2);
void sub_1445d3920(struct class_146639240 *a1, uint128_t a2, uint128_t a3);
void sub_1445d39e0(struct class_146639240 *a1, uint32_t a2, uint8_t a3);
void sub_1445d40e0(struct class_146639240 *a1, uint64_t a2, uint64_t a3, uint8_t a4);
void *sub_1445d46e0(void *a1, uint64_t a2);
int8_t sub_1445d4710(struct s_1445d4790_0 *a1, uint16_t a2);
uint64_t sub_1445d4750(uint16_t a1);
void sub_1445d4790(struct s_1445d4790_0 *a1, struct s_1445d4790_1 *a2, int64_t a3);
uint64_t sub_1445d47f0(void *a1, uint64_t a2, int64_t a3);
int32_t sub_1445d48a0(uint64_t a1, void *a2, int64_t a3);
void sub_1445d48f0(struct s_1445d48f0_0 *a1, uint32_t a2);
void sub_1445d4b10(struct class_146639240 *a1);
void sub_1445d4b50(struct class_146639240 *a1);
void sub_1445d4b90(struct s_1445d4b90_0 *a1);
void sub_1445d4be0(struct s_1445d4be0_0 *a1, void *a2, int64_t a3);
void sub_1445d4db0(struct s_1445d4db0_0 *a1, struct s_1445d4db0_1 *a2);
void sub_1445d50d0(struct s_1445d50d0_0 *a1, int64_t a2, uint64_t a3);
void sub_1445d5320(struct s_1445d5320_0 *a1, struct s_1445d5320_1 *a2, int64_t a3);
void sub_1445d5360(struct s_1445d5360_0 *a1, uint64_t a2);
void sub_1445d53f0(struct s_1445d5400_0 *a1, uint64_t a2, struct s_1445d5400_2 *a3);
void sub_1445d5400(struct s_1445d5400_0 *a1, uint64_t a2, struct s_1445d5400_2 *a3);
uint64_t sub_1445d5580(void *a1, uint64_t a2, int64_t a3);
void sub_1445d5690(struct s_1445d5400_0 *a1, uint64_t a2, struct s_1445d5400_2 *a3);
void sub_1445d56a0(struct s_1445d56a0_0 *a1, struct s_1445d56a0_1 *a2);
void sub_1445d56e0(struct s_1445d56e0_0 *a1);

#ifdef __cplusplus
}
#endif
