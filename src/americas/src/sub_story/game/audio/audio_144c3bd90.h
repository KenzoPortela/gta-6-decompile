#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c3bdb0_1 s_1400016d0_33
#define s_144c3bdb0_32 s_1400535c0_34
#define s_144c3bdb0_33 s_1400525e0_33
#define s_144c3bf20_0 s_140fa9dd0_42

struct s_144c3bdb0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3bdb0_0) == 176, "");
#define s_144c3bdb0_34 class_1463e5de0

struct s_144c3bdb0_0;
struct s_1400016d0_33;
struct s_140fa9dd0_42;

void sub_144c3bd90(void *a1);
void sub_144c3bda0(void *a1, uint64_t a2, struct s_144c3bdb0_1 *a3);
void sub_144c3bdb0(struct s_144c3bdb0_0 *a1, struct s_144c3bdb0_1 *a2);
uint64_t sub_144c3bf00(void *a1);
void sub_144c3bf20(struct s_144c3bf20_0 *a1);

#ifdef __cplusplus
}
#endif
