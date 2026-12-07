#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141998b40_1 s_1403c2530_0
#define s_141998bb0_0 s_1403c2530_0
#define s_141998c30_1 s_1403c2530_0
#define s_141998b40_0 s_1404cd4d0_32
#define s_141998b40_32 s_1407abf50_32
#define s_141998c20_0 s_1410f5c20_0
#define s_141998790_33 s_140006c10_32
#define s_141998790_34 s_140001550_33
#define s_141998790_36 s_140026960_0
#define s_141998790_37 s_140001550_33
#define s_141998790_40 s_140006c10_32
#define s_141998790_41 s_140001550_33
#define s_141998790_42 s_141998790_35
#define s_141998790_43 s_141998790_38
#define s_141998790_44 s_140001550_33
#define s_141998c30_2 s_140004ce0_1
#define s_1410f5c20_0 s_14055a920_0
#define s_141998d00_0 s_1414ea9b0_33

struct s_141998790_32 {
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998790_32) == 824, "");
struct s_141998790_35 {
    uint8_t _pad_0x0[9];
    union { uint32_t f0x9_32; float f0x9_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998790_35) == 13, "");
struct s_141998790_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998790_38) == 40, "");
struct s_141998790_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998790_39) == 49, "");

struct s_1404cd4d0_32;
struct s_1403c2530_0;
struct s_1403c2530_0;
struct s_14055a920_0;
struct s_1403c2530_0;
struct s_140004ce0_1;
struct s_1414ea9b0_33;

void sub_141998790(struct s_141998b40_0 *a1, uint32_t a2, struct s_141998c30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_141998b40(struct s_141998b40_0 *a1, struct s_141998b40_1 *a2, struct s_141998c30_2 *a3, void *a4);
void sub_141998bb0(struct s_141998bb0_0 *a1, uint32_t a2);
int32_t sub_141998c20(struct s_141998c20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_141998c30(struct s_141998d00_0 *a1, struct s_141998c30_1 *a2, struct s_141998c30_2 *a3);

#ifdef __cplusplus
}
#endif
