#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b76c0_0 s_14019ab30_0

struct s_1408b76c0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b76c0_1) == 80, "");
struct s_1408b7710_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7710_0) == 16, "");
struct s_1408b7710_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7710_1) == 96, "");

struct s_14019ab30_0;
struct s_1408b76c0_1;
struct s_1408b7710_0;
struct s_1408b7710_1;

void sub_1408b76c0(struct s_1408b76c0_0 *a1, struct s_1408b76c0_1 *a2);
void sub_1408b7710(struct s_1408b7710_0 *a1, struct s_1408b7710_1 *a2);

#ifdef __cplusplus
}
#endif
