#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410a1400_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1400_0) == 16, "");
struct s_1410a1400_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1400_32) == 16, "");

struct s_140c2f4d0_0;
struct s_140c2f4d0_1;
struct s_1410a1400_0;

int8_t sub_1410a1400(struct s_1410a1400_0 *a1);
int8_t sub_1410a1430(struct s_140c2f4d0_0 *a1, struct s_140c2f4d0_1 *a2);

#ifdef __cplusplus
}
#endif
