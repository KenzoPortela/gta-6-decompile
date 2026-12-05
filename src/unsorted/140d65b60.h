#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d65b60_0 s_1400016d0_33
#define s_140d65b60_1 s_1400016d0_33
#define s_140d65b60_33 s_14008e140_35
#define s_140d65b60_35 s_1408fa530_32
#define s_140d65b60_37 s_14000e2a0_37
#define s_140d65b60_38 s_140001340_34
#define s_140d65b60_39 s_140003c30_33
#define s_140d65b60_40 s_1401af390_32
#define s_140d65b60_42 s_140004850_16
#define s_140d65b60_43 s_14056ca90_37
#define s_140d65f60_32 s_140001440_32

struct s_140d65b60_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65b60_32) == 4232, "");
struct s_140d65b60_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65b60_34) == 40, "");
struct s_140d65b60_36 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65b60_36) == 4264, "");
#define s_140d65b60_41 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140d65b60(struct s_140d65b60_0 *a1, struct s_140d65b60_1 *a2);
int8_t sub_140d65f10(uint32_t a1);
int8_t sub_140d65f20(uint32_t a1, uint32_t a2);
int8_t sub_140d65f50(uint32_t a1);
int8_t sub_140d65f60(void);

#ifdef __cplusplus
}
#endif
