#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458356b0_0 s_140268ef0_0
#define s_1458356b0_1 s_140268ef0_32
#define s_145835710_1 s_140268ef0_32
#define s_145835710_34 s_140268ef0_32
#define s_145835710_35 s_1422081c0_37
#define s_145835710_32 s_140150ab0_32
#define s_145835710_33 s_140150ab0_32

struct s_145835710_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145835710_0) == 24, "");

struct s_140268ef0_0;
struct s_140268ef0_32;
struct s_145835710_0;
struct s_140268ef0_32;

void sub_1458356b0(struct s_1458356b0_0 *a1, struct s_1458356b0_1 *a2);
uint64_t sub_145835710(struct s_145835710_0 *a1, struct s_145835710_1 *a2);

#ifdef __cplusplus
}
#endif
