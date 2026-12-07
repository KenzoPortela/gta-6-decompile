#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d66f90_32 s_140001550_32
#define s_143d66f90_33 s_1401774e0_33
#define s_143d66f90_34 s_140003a10_33
#define s_143d66f90_35 s_1401457e0_40
#define s_143d66f90_36 s_140494690_34
#define s_143d671e0_32 s_14122a650_0
#define s_143d671e0_33 s_14004a9e0_33

struct s_143d671b0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d671b0_0) == 9, "");
struct s_143d671b0_32 {
    uint8_t _pad_0x0[1400];
    uint8_t f0x578_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d671b0_32) == 1401, "");
#define s_143d671e0_0 class_146545ae0

struct class_146545ae0;
struct s_143d671b0_0;

void sub_143d671b0(struct s_143d671b0_0 *a1);
int8_t sub_143d671e0(struct class_146545ae0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
