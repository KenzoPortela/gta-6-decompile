#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459d7200_0 s_1400095a0_32

struct s_1459d7170_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d7170_32) == 16, "");
struct s_1459d7170_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d7170_33) == 168, "");
struct s_1459d7200_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d7200_1) == 12, "");

struct s_1400095a0_32;
struct s_1459d7200_1;

void sub_1459d7170(void *a1);
void sub_1459d7200(struct s_1459d7200_0 *a1, struct s_1459d7200_1 *a2);

#ifdef __cplusplus
}
#endif
