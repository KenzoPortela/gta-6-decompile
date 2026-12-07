#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb8ce0_0 s_140001830_35
#define s_140cb8ce0_1 s_140001830_35

struct s_140cb8bf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb8bf0_0) == 16, "");
struct s_140cb8bf0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb8bf0_32) == 16, "");

struct s_140cb8bf0_0;
struct s_140001830_35;
struct s_140001830_35;

int8_t sub_140cb8bf0(struct s_140cb8bf0_0 *a1);
int8_t sub_140cb8ce0(struct s_140cb8ce0_0 *a1, struct s_140cb8ce0_1 *a2);

#ifdef __cplusplus
}
#endif
