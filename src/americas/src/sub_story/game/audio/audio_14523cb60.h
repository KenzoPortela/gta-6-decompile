#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523cb60_0 s_1403b2d90_0
#define s_14523ccb0_0 s_1403b2d90_0
#define s_14523cb60_16 s_140067900_32
#define s_14523cb60_32 s_140067900_32
#define s_14523ccb0_32 s_14001a900_38
#define s_1403b2d90_0 s_1400ff2c0_1

struct s_14523cb60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523cb60_1) == 16, "");

struct s_1400ff2c0_1;
struct s_14523cb60_1;
struct s_1400ff2c0_1;

void sub_14523cb60(struct s_14523cb60_0 *a1, struct s_14523cb60_1 *a2);
void sub_14523ccb0(struct s_14523ccb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
