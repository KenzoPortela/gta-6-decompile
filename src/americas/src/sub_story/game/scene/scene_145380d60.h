#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145380d60_0 s_14026f7a0_0
#define s_145380d60_36 s_14026f7a0_32
#define s_145380d60_33 s_140001550_32
#define s_145380d60_35 s_14004af20_33
#define s_145380d60_38 s_140001550_33
#define s_145380d60_39 s_1400044d0_16
#define s_145380d60_40 s_1424eadf0_40
#define s_145380d60_43 s_140389040_33
#define s_145380d60_45 s_140001550_33
#define s_145380d60_46 s_1400044d0_16
#define s_145380d60_47 s_1424eadf0_40

struct s_145380d60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145380d60_32) == 16, "");
struct s_145380d60_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[108];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145380d60_34) == 128, "");
struct s_145380d60_37 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint64_t f0x1190_64;
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[311];
    union { uint32_t f0x12d0_32; float f0x12d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145380d60_37) == 4820, "");
struct s_145380d60_41 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint64_t f0x1190_64;
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[311];
    union { uint32_t f0x12d0_32; float f0x12d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145380d60_41) == 4820, "");
struct s_145380d60_42 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[36];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[116];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145380d60_42) == 224, "");
struct s_145380d60_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145380d60_44) == 16, "");

struct s_14026f7a0_0;

void sub_145380d60(struct s_145380d60_0 *a1, uint64_t a2, float a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
