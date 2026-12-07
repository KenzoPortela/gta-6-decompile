#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409630a0_0 s_140962fb0_0
#define s_1409630e0_0 s_140962fb0_0
#define s_140962fb0_32 s_140003c30_33
#define s_1409630a0_1 s_14059f250_1
#define s_1409630e0_1 s_14012e780_1

struct s_140962fb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140962fb0_0) == 64, "");

struct s_140962fb0_0;
struct s_140962fb0_0;
struct s_14059f250_1;
struct s_140962fb0_0;
struct s_14012e780_1;

void sub_140962fb0(struct s_140962fb0_0 *a1, uint16_t a2, uint64_t a3);
void sub_1409630a0(struct s_1409630a0_0 *a1, struct s_1409630a0_1 *a2);
void sub_1409630e0(struct s_1409630e0_0 *a1, struct s_1409630e0_1 *a2);

#ifdef __cplusplus
}
#endif
