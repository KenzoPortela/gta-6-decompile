#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f32f0_0 s_1400016d0_33
#define s_1407f32f0_33 s_1401a8010_35
#define s_1407f32f0_34 s_1401a8fa0_56

struct s_1407f32f0_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f32f0_32) == 4224, "");
struct s_1407f32f0_35 {
    uint8_t _pad_0x0[52424];
    uint8_t f0xccc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f32f0_35) == 52425, "");

struct s_1400016d0_33;

int8_t sub_1407f32f0(struct s_1407f32f0_0 *a1);

#ifdef __cplusplus
}
#endif
