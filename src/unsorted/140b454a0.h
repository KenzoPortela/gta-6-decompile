#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b454a0_0 s_14050c330_0
#define s_140b45720_0 s_14050c330_0
#define s_140b45eb0_32 s_14050c330_0
#define s_140b463b0_33 s_14050c330_0
#define s_140b46740_0 s_14050c330_0
#define s_140b45e30_0 s_14076c710_1
#define s_140b46840_0 s_14076c710_1
#define s_140b46920_0 s_14076c710_1
#define s_140b454a0_1 s_140070be0_0
#define s_140b455b0_0 s_14093fcb0_32
#define s_140b45720_1 s_140008a30_3
#define s_140b45720_2 s_140008a30_3
#define s_140b45720_3 s_140008a30_3
#define s_140b45820_1 s_140008a30_3
#define s_140b45a20_32 s_140567160_44
#define s_140b45ae0_0 s_140188580_0
#define s_140b45c50_1 s_140089a50_32
#define s_140b45c50_2 s_140089a50_32
#define s_140b45e30_1 s_140b45c50_2
#define s_140b45d00_32 s_140003730_35
#define s_140b45d70_1 s_140196350_32
#define s_140b45e30_2 s_140196350_32
#define s_140b45eb0_33 s_14066a9f0_32
#define s_140b46190_32 s_140261fe0_0
#define s_140b46260_32 s_1400682f0_32
#define s_140b463b0_0 s_140008a30_3
#define s_140b463b0_32 s_14090e140_32
#define s_14076c710_1 s_140196350_32

struct s_140b45620_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[56];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45620_0) == 184, "");
struct s_140b46080_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b46080_32) == 50, "");
#define s_140b463b0_1 class_1461a3160
#define s_140b45c50_0 class_14630f3c0
#define s_140b45d70_0 class_14630f3c0
#define s_140b45eb0_0 class_1463100a0
#define s_140b460d0_0 class_1463100a0
#define s_140b461c0_0 class_1463100a0
#define s_140b46290_0 class_1463100a0
#define s_140b46320_0 class_1463100a0

struct class_1461a2120;
struct class_14630f3c0;
struct class_1463100a0;
struct class_146310470;
struct class_146312440;
struct class_14631ad00;
struct s_14050c330_0;
struct s_140070be0_0;
struct s_14093fcb0_32;
struct s_140b45620_0;
struct s_140008a30_3;
struct s_140008a30_3;
struct s_140008a30_3;
struct s_140008a30_3;
struct s_140089a50_32;
struct s_140089a50_32;
struct s_140196350_32;
struct s_140196350_32;
struct s_140089a50_32;
struct s_140196350_32;
struct s_140008a30_3;
struct s_14050c330_0;
struct s_140196350_32;
struct s_140196350_32;

extern uint32_t g_1469747d8;

int8_t sub_140b454a0(struct s_140b454a0_0 *a1, struct s_140b454a0_1 *a2);
double sub_140b455b0(struct s_140b455b0_0 *a1, uint128_t a2, uint128_t a3);
void sub_140b45620(struct s_140b45620_0 *a1, uint128_t a2, uint128_t a3);
void sub_140b456a0(void *a1, void *a2);
double sub_140b45710(void *a1, void *a2);
void sub_140b45720(struct class_146312440 *a1, struct s_140b45720_1 *a2, struct s_140b45720_2 *a3, struct s_140b45720_3 *a4);
void sub_140b45ae0(struct class_146310470 *a1, void *a2, void *a3);
int32_t sub_140b45d00(void *a1);
void *sub_140b45d20(void *a1);
void sub_140b45d60(void *a1);
uint128_t sub_140b45e30(struct s_140b45e30_0 *a1, struct s_140b45e30_1 *a2, struct s_140b45e30_2 *a3, uint32_t a4);
void sub_140b45eb0(struct class_1463100a0 *a1, void *a2, void *a3);
int8_t sub_140b46080(void *a1, uint64_t a2, uint64_t a3);
int32_t sub_140b46170(uint32_t a1, void *a2, uint64_t a3);
int32_t sub_140b46190(void *a1);
int32_t sub_140b46260(void *a1);
int32_t sub_140b463b0(struct s_140b463b0_0 *a1, struct class_14631ad00 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6);
void sub_140b46740(struct s_140b46740_0 *a1, struct s_140b454a0_1 *a2);
uint128_t sub_140b46840(struct s_140b46840_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5);
uint128_t sub_140b46920(struct s_140b46920_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5);
float sub_140b46a00(float a1, float a2);

#ifdef __cplusplus
}
#endif
