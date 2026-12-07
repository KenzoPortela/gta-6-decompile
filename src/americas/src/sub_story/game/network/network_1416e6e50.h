#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e6e50_33 s_14000af30_33
#define s_1416e6f90_33 s_14006a390_1
#define s_1416e6f90_34 s_14006a390_1
#define s_1416e6e50_32 s_140a8d760_32
#define s_1416e6e50_34 s_140001440_32
#define s_1416e6f90_0 s_1416e6e50_34
#define s_1416e6e50_35 s_1400668b0_32
#define s_1416e6f90_1 s_140088aa0_34
#define s_1416e6f90_32 s_140883a50_36
#define s_1416e6f90_35 s_140050480_35

struct s_1416e6f90_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6f90_36) == 20, "");

struct class_1466cd650;
struct s_140001440_32;
struct s_140088aa0_34;

uint64_t sub_1416e6f80(void *a1);
int8_t sub_1416e6f90(struct s_1416e6f90_0 *a1, struct s_1416e6f90_1 *a2);

#ifdef __cplusplus
}
#endif
