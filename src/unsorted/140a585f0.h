#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a585f0_2 s_140a58480_3
#define s_140a58840_2 s_140a58480_3
#define s_140a58900_0 s_140a58480_3
#define s_140a593b0_1 s_140a58480_3
#define s_140a585f0_0 s_140a584c0_0
#define s_140a587f0_0 s_140a584c0_0
#define s_140a58920_0 s_140a584c0_0
#define s_140a58af0_0 s_140a584c0_0
#define s_140a58ba0_0 s_140a584c0_0
#define s_140a59320_0 s_140a584c0_0
#define s_140a585f0_32 s_140a584c0_32
#define s_140a587f0_32 s_140a584c0_32
#define s_140a58920_32 s_140a584c0_32
#define s_140a58af0_32 s_140a584c0_32
#define s_140a59320_32 s_140a584c0_32
#define s_140a58900_1 s_140064f50_2
#define s_140a58920_2 s_1400fcfb0_32
#define s_140a58af0_2 s_140a58920_2
#define s_140a58920_33 s_1402c2360_34
#define s_140a58ab0_0 s_140008a30_3
#define s_140a58ad0_0 s_140a58ab0_0
#define s_140a58ab0_1 s_140008a30_3
#define s_140a58ad0_1 s_140008a30_3
#define s_140a58ba0_32 s_140001550_32
#define s_140a58ba0_34 s_140003340_34
#define s_140a58ba0_35 s_140003a10_33
#define s_140a58ba0_36 s_1400189b0_35
#define s_140a58ba0_37 s_1400189b0_35
#define s_140a593b0_0 s_140a4a700_0
#define s_140a58480_3 s_140a4a700_0

struct s_140a58920_34 {
    uint8_t _pad_0x0[320];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[28];
    union { uint32_t f0x160_32; float f0x160_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58920_34) == 356, "");
struct s_140a58ba0_33 {
    uint8_t _pad_0x0[356];
    uint8_t f0x164_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58ba0_33) == 357, "");
struct s_140a58ba0_38 {
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[68];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[68];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58ba0_38) == 336, "");
struct s_140a59600_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59600_32) == 82, "");

struct s_140a584c0_0;
struct s_140a4a700_0;
struct s_140a584c0_0;
struct s_140a4a700_0;
struct s_140a4a700_0;
struct s_140064f50_2;
struct s_140a584c0_0;
struct s_1400fcfb0_32;
struct s_140008a30_3;
struct s_140008a30_3;
struct s_140008a30_3;
struct s_140008a30_3;
struct s_140a584c0_0;
struct s_1400fcfb0_32;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a4a700_0;
struct s_140a4a700_0;

void sub_140a585f0(struct s_140a585f0_0 *a1, void *a2, struct s_140a585f0_2 *a3, struct s_140a58920_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7);
void sub_140a587f0(struct s_140a587f0_0 *a1, void *a2, uint32_t a3);
void sub_140a58810(struct s_140a58ba0_0 *a1, void *a2, uint128_t a3);
void sub_140a58840(void *a1, void *a2, struct s_140a58840_2 *a3, void *a4, uint64_t a5);
double sub_140a58900(struct s_140a58900_0 *a1, struct s_140a58900_1 *a2);
int8_t sub_140a58920(struct s_140a58920_0 *a1, struct s_140a58ad0_1 *a2, struct s_140a58920_2 *a3, struct s_140a58ab0_0 *a4, uint64_t a5, uint64_t a6);
float sub_140a58a80(struct s_140a58ab0_0 *a1, struct s_140a58ab0_1 *a2, struct s_140a58ad0_1 *a3);
float sub_140a58ab0(struct s_140a58ab0_0 *a1, struct s_140a58ab0_1 *a2);
float sub_140a58ad0(struct s_140a58ad0_0 *a1, struct s_140a58ad0_1 *a2);
void sub_140a58af0(struct s_140a58af0_0 *a1, uint32_t a2, struct s_140a58af0_2 *a3);
void sub_140a58ba0(struct s_140a58ba0_0 *a1, uint128_t a2, void *a3);
int32_t sub_140a59320(struct s_140a59320_0 *a1, float a2);
void sub_140a593b0(struct s_140a593b0_0 *a1, struct s_140a593b0_1 *a2, void *a3, void *a4);
void *sub_140a59550(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_140a59600(void *a1, float a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
