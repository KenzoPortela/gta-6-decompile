#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a07950_0 s_1400f1680_0
#define s_141a07b60_0 s_14062fcb0_0
#define s_141a07ad0_0 s_14000cce0_41
#define s_14062fcb0_0 s_140070840_0

struct s_141a07950_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a07950_32) == 24, "");
struct s_141a07950_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a07950_33) == 24, "");

struct s_1400f1680_0;
struct s_14000cce0_41;
struct s_140070840_0;

void sub_141a07950(struct s_141a07950_0 *a1, void *a2, struct s_141a07b60_0 *a3);
void sub_141a07ad0(struct s_141a07ad0_0 *a1, void *a2);
void sub_141a07b60(struct s_141a07b60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
