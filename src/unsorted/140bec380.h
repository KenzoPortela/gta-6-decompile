#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bec3c0_32 s_1400016d0_33
#define s_140bec3c0_0 s_1407e0d30_0
#define s_140bec380_32 s_1400535c0_34

struct s_140bec380_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bec380_0) == 72, "");

struct s_140bec380_0;
struct s_1407e0d30_0;

int8_t sub_140bec380(struct s_140bec380_0 *a1);
void sub_140bec3c0(struct s_140bec3c0_0 *a1);

#ifdef __cplusplus
}
#endif
