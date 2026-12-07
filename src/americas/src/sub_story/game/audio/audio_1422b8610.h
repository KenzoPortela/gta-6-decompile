#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b9750_0 s_14050c330_0
#define s_1422b8990_0 s_140591b00_0
#define s_1422b8990_1 s_1410dbaa0_1
#define s_1422b8680_32 s_140054df0_0
#define s_1422b8dd0_0 s_1422b8b30_0
#define s_1422b8b30_32 s_140150220_38
#define s_1422b8b30_33 s_140150220_38
#define s_1422b8b30_34 s_140150220_38
#define s_1422b8b30_35 s_140150220_38
#define s_1422b8d90_32 s_140007de0_32
#define s_1422b8e20_32 s_140007de0_32
#define s_1422b8e20_33 s_140384c90_32
#define s_1422b9220_0 s_140384c90_32
#define s_1422b9750_32 s_140669e30_32
#define s_1422b9800_32 s_140a13a50_32
#define s_1405915b0_0 s_14052fd40_0

struct s_1422b8b30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b8b30_0) == 40, "");
struct s_1422b8d90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b8d90_0) == 12, "");
struct s_1422b8e20_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[334];
    uint8_t f0x1de_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b8e20_0) == 479, "");
struct s_1422b8e20_34 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b8e20_34) == 120, "");
struct s_1422b9800_33 {
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b9800_33) == 564, "");
#define s_1422b88f0_0 class_1461a2c90
#define s_1422b96a0_0 class_1461a38e0
#define s_1422b9800_0 class_1461a38e0
#define s_1422b9980_0 class_1461a38e0

struct class_1461a2c90;
struct class_1461a38e0;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_141be3da0_1;
struct s_1410dbaa0_1;
struct s_1422b8b30_0;
struct s_1422b8d90_0;
struct s_1422b8b30_0;
struct s_1422b8e20_0;
struct s_140384c90_32;

extern uint32_t g_146855cc8;

int8_t class_1461a2c90__vf3(uint64_t a1, void *a2);
void *class_1461a2c90__vf4(uint64_t a1, void *a2);
int32_t sub_1422b8670(void);
struct s_14052fd40_0 *sub_1422b88f0(struct class_1461a2c90 *a1);
void sub_1422b8b30(struct s_1422b8b30_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_1422b8d90(struct s_1422b8d90_0 *a1, uint64_t a2, uint32_t a3, struct s_141be3da0_1 *a4, uint64_t a5);
void sub_1422b8dd0(struct s_1422b8dd0_0 *a1, uint32_t a2);
void sub_1422b8e20(struct s_1422b8e20_0 *a1, uint64_t a2, uint32_t a3, struct s_141be3da0_1 *a4, uint32_t a5, uint64_t a6);
void sub_1422b9220(struct s_1422b9220_0 *a1);
struct class_1461a2c90 *sub_1422b92c0(void *a1, uint32_t a2);
struct class_1461a2c90 *sub_1422b9300(void *a1, uint32_t a2);
struct class_1461a2c90 *sub_1422b9340(void *a1, uint32_t a2);
struct class_1461a2c90 *sub_1422b9380(void *a1, uint32_t a2);
struct class_1461a2c90 *sub_1422b93c0(void *a1, uint32_t a2);
struct class_1461a2c90 *sub_1422b9400(void *a1, uint32_t a2);
void *class_1461a38e0__vf4(uint64_t a1, void *a2);
int32_t class_1461a38e0__vf6(void);
void sub_1422b9b20(void *a1);

#ifdef __cplusplus
}
#endif
