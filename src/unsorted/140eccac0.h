#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eccb40_0 s_140026890_0

struct s_140eccac0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eccac0_0) == 16, "");
struct s_140eccac0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eccac0_32) == 16, "");

struct s_140eccac0_0;
struct s_140026890_0;

int8_t sub_140eccac0(struct s_140eccac0_0 *a1);
int8_t sub_140eccb40(struct s_140eccb40_0 *a1);

#ifdef __cplusplus
}
#endif
