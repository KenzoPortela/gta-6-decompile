#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea5470_1 s_1408f7fa0_36
#define s_143ea5470_32 s_140007b80_0
#define s_143ea5470_34 s_140003fc0_0

struct s_143ea5470_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea5470_0) == 32, "");
struct s_143ea5470_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea5470_33) == 16, "");

struct s_143ea5470_0;
struct s_1408f7fa0_36;

int32_t sub_143ea5470(struct s_143ea5470_0 *a1, struct s_143ea5470_1 *a2);

#ifdef __cplusplus
}
#endif
