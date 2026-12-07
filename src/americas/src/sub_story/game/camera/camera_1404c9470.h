#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c9470_33 s_1400525e0_35
#define s_1404c9470_1 s_140003fc0_0
#define s_1404c9470_32 s_140014650_34
#define s_1404c9960_1 s_140005030_32
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1404c9470_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9470_0) == 80, "");

struct s_1404c9470_0;
struct s_140003fc0_0;
struct s_140005030_32;
struct s_1400525e0_35;

int32_t sub_1404c9470(struct s_1404c9470_0 *a1, struct s_1404c9470_1 *a2);
int8_t sub_1404c9960(struct s_144d9e2f0_0 *a1, struct s_1404c9960_1 *a2);

#ifdef __cplusplus
}
#endif
