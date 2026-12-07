#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_140647160_32 s_1400016d0_33
#define s_140647330_1 s_1400016d0_33
#define s_140647330_32 s_1400016d0_33
#define s_140648160_32 s_1400016d0_33
#define s_140648380_32 s_1400016d0_33
#define s_140648500_1 s_1400016d0_33
#define s_140648640_32 s_1400016d0_33
#define s_140648ad0_1 s_1400016d0_33
#define s_140648ad0_33 s_1400016d0_33
#define s_140648e70_1 s_1400016d0_33
#define s_140648e70_32 s_1400016d0_33
#define s_140649070_35 s_1400016d0_33
#define s_140647330_35 s_14006bfa0_0
#define s_140647330_33 s_1402811f0_34
#define s_140648010_0 s_1402811f0_34
#define s_140648050_32 s_1402811f0_34
#define s_1406480a0_32 s_1402811f0_34
#define s_140648100_0 s_1402811f0_34
#define s_140648260_32 s_1402811f0_34
#define s_1406482e0_32 s_1402811f0_34
#define s_140648440_32 s_1402811f0_34
#define s_140648500_33 s_1402811f0_34
#define s_140648920_32 s_1402811f0_34
#define s_140648e70_33 s_1402811f0_34
#define s_140649070_33 s_1402811f0_34
#define s_140647330_34 s_1401e0b30_0
#define s_140647330_37 s_14000af30_16
#define s_140647330_39 s_140032130_34
#define s_140648100_32 s_140050480_35
#define s_140648500_34 s_1402f28e0_33
#define s_140648920_33 s_14000a690_32
#define s_140649070_32 s_140001550_32
#define s_140649070_34 s_140003a10_33
#define s_140649070_36 s_140050480_35
#define s_140649070_37 s_140003a10_33
#define s_14522a0c0_1 s_14000e2a0_36

#define FD_SLOTS_class_1466b7fc0 FD_SLOTS_class_1466c1a00
struct class_1466b7fc0_vtbl { FD_SLOTS_class_1466b7fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b7fc0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b7fc0 FD_FIELDS_class_1466c1a00
struct class_1466b7fc0 { union { struct class_1466b7fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b7fc0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3, uint128_t a4); int32_t vf28(); int8_t vf138(); int8_t vf94(); struct class_1466b7fc0 * ctor(struct s_140fdecc0_1 *a2, struct s_141ca47e0_2 *a3); struct class_1466b7fc0 * ctor_2(uint64_t a2, struct s_140fdecc0_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9); struct class_1466b7fc0 * deleting_dtor(uint32_t a2); struct class_1466b7fc0 * vf4(); uint64_t vf135(); void vf126(); void vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b7fc0) == 2936, "");
struct s_140647330_36 {
    uint8_t _pad_0x0[284];
    uint8_t f0x11c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647330_36) == 285, "");
struct s_140647330_38 {
    uint8_t _pad_0x0[3280];
    union { uint32_t f0xcd0_32; float f0xcd0_f32; };
    uint8_t _pad_0xcd4[4];
    union { uint32_t f0xcd8_32; float f0xcd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647330_38) == 3292, "");
struct s_140647fe0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[33];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647fe0_0) == 98, "");
struct s_140648500_32 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[196];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648500_32) == 512, "");
struct s_140648790_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[3032];
            uint32_t f0xbe0_32;
            uint8_t _pad_0xbe4[76];
            uint8_t f0xc30_8;
            uint8_t f0xc31_8;
            uint8_t f0xc32_8;
            uint8_t _pad_0xc33[1];
            uint16_t f0xc34_16;
            uint8_t _pad_0xc36[2];
            uint32_t f0xc38_32;
            uint32_t f0xc3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3120];
            uint32_t f0xc30_32;
            uint8_t _pad1_0xc34[4];
            uint64_t f0xc38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648790_32) == 3136, "");
struct s_140648ad0_32 {
    uint8_t _pad_0x0[22];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1769];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648ad0_32) == 1800, "");
struct s_140648e70_34 {
    uint8_t _pad_0x0[5936];
    uint8_t f0x1730_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648e70_34) == 5937, "");
#define s_140648ad0_34 class_1463ca1c0
#define s_1406481d0_0 class_146544240
#define s_140647330_0 class_1466b7fc0
#define s_140648050_0 class_1466b7fc0
#define s_1406480a0_0 class_1466b7fc0
#define s_140648160_0 class_1466b7fc0
#define s_140648260_0 class_1466b7fc0
#define s_1406482e0_0 class_1466b7fc0
#define s_140648380_0 class_1466b7fc0
#define s_140648440_0 class_1466b7fc0
#define s_140648500_0 class_1466b7fc0
#define s_140648640_0 class_1466b7fc0
#define s_140648790_0 class_1466b7fc0
#define s_140648920_0 class_1466b7fc0
#define s_140648ad0_0 class_1466b7fc0
#define s_140648e70_0 class_1466b7fc0
#define s_140649070_0 class_1466b7fc0

struct class_1466b7fc0;
struct s_1400016d0_33;
struct s_140647fe0_0;
struct s_1402811f0_34;
struct s_1402811f0_34;
#define s_1406481d0_0 class_146544240
struct class_146544240;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140fdecc0_1;
struct s_14000e2a0_36;

void sub_140647330(struct class_1466b7fc0 *a1, struct s_140647330_1 *a2);
void sub_140647fa0(void *a1, void *a2);
int16_t sub_140647fb0(void *a1, int32_t a2);
int32_t sub_140647fd0(uint32_t a1);
void sub_140647fe0(struct s_140647fe0_0 *a1);
int8_t sub_140648010(struct s_140648010_0 *a1, uint32_t a2);
int8_t sub_140648050(struct class_1466b7fc0 *a1);
int8_t sub_1406480a0(struct class_1466b7fc0 *a1);
void sub_140648100(struct s_140648100_0 *a1, int32_t a2, uint32_t a3);
int8_t sub_140648160(struct class_1466b7fc0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_1406481d0(struct s_1406481d0_0 *a1, struct s_14522a0c0_1 *a2);
int32_t sub_140648260(struct class_1466b7fc0 *a1);
void sub_1406482e0(struct class_1466b7fc0 *a1, uint32_t a2);
void sub_140648380(struct class_1466b7fc0 *a1);
void sub_140648440(struct class_1466b7fc0 *a1);
void *sub_140648500(struct class_1466b7fc0 *a1, struct s_140648500_1 *a2, struct s_140fdecc0_1 *a3, void *a4);
uint64_t sub_140648640(struct class_1466b7fc0 *a1, uint8_t a2);
void sub_140648790(struct class_1466b7fc0 *a1);
void sub_140648920(struct class_1466b7fc0 *a1);
uint64_t sub_140648ad0(struct class_1466b7fc0 *a1, struct s_140648ad0_1 *a2);
void sub_140648e70(struct class_1466b7fc0 *a1, struct s_140648e70_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_140649070(struct class_1466b7fc0 *a1);

#ifdef __cplusplus
}
#endif
