#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143818ec0_0 s_140001440_32
#define s_143818ec0_1 s_140860bd0_35
#define s_143818ec0_33 s_14004cb50_0
#define s_143818ec0_34 s_14006dfe0_1
#define s_143818ec0_35 s_14006dfe0_1
#define s_143818ec0_36 s_1400019e0_34

struct s_143818ec0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143818ec0_32) == 24, "");

struct s_140001440_32;
struct s_140860bd0_35;

int32_t sub_143818ec0(struct s_143818ec0_0 *a1, struct s_143818ec0_1 *a2);

#ifdef __cplusplus
}
#endif
