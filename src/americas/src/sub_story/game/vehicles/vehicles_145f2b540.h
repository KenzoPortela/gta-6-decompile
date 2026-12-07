#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f2b540_0 s_141bbaa90_0
#define s_145f2b540_1 s_14046d820_33
#define s_145f2b540_33 s_140070be0_0

struct s_145f2b540_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f2b540_32) == 16, "");

struct s_141bbaa90_0;
struct s_14046d820_33;

void sub_145f2b540(struct s_145f2b540_0 *a1, struct s_145f2b540_1 *a2);

#ifdef __cplusplus
}
#endif
