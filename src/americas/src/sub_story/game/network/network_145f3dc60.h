#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f3dc60_32 s_1455ea1b0_32
#define s_145f3dd30_32 s_1455ea1b0_32
#define s_145f3dc60_33 s_140003fc0_36
#define s_145f3dd30_33 s_140003fc0_36

struct s_145f3dc60_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3dc60_1) == 48, "");
struct s_145f3dd30_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3dd30_1) == 48, "");

struct s_145f3dc60_1;
struct s_145f3dd30_1;

extern const uint8_t g_145fbf060[];

int32_t sub_145f3dc60(uint64_t a1, struct s_145f3dc60_1 *a2);
int32_t sub_145f3dd30(uint64_t a1, struct s_145f3dd30_1 *a2);

#ifdef __cplusplus
}
#endif
