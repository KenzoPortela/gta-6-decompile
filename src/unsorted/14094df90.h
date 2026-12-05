#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094df90_1 s_14032ac40_0
#define s_14094dff0_0 s_1408b1290_0
#define s_14094df90_0 s_140307090_0
#define s_14094dff0_32 s_14000c2f0_34

struct s_14094e050_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e050_0) == 15, "");
struct s_14094e050_1 {
    uint8_t _pad_0x0[2660];
    uint32_t f0xa64_32;
    uint32_t f0xa68_32;
    uint8_t _pad_0xa6c[140];
    uint8_t f0xaf8_8;
    uint8_t _pad_0xaf9[23];
    uint8_t f0xb10_8;
    uint8_t _pad_0xb11[95];
    uint8_t f0xb70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e050_1) == 2929, "");

struct s_140307090_0;
struct s_14032ac40_0;
struct s_1408b1290_0;
struct s_14094e050_0;
struct s_14094e050_1;

void sub_14094df90(struct s_14094df90_0 *a1, struct s_14094df90_1 *a2);
int8_t sub_14094dff0(struct s_14094dff0_0 *a1);
int8_t sub_14094e050(struct s_14094e050_0 *a1, struct s_14094e050_1 *a2);

#ifdef __cplusplus
}
#endif
