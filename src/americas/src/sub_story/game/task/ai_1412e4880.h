#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e4880_1 s_1407e5600_0
#define s_1412e4880_32 s_140001440_32
#define s_1412e4880_33 s_14012e0f0_35
#define s_1412e4880_34 s_140003c30_33
#define s_1412e4880_35 s_140082570_33
#define s_1412e4980_0 s_140d91760_32
#define s_1412e4980_32 s_140073030_34

struct s_1412e4980_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e4980_33) == 40, "");
struct s_1412e4980_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e4980_34) == 64, "");

struct s_1407e5600_0;
struct s_140d91760_32;

int32_t sub_1412e4880(struct s_1412e4980_0 *a1, struct s_1412e4880_1 *a2);
int32_t sub_1412e4980(struct s_1412e4980_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
