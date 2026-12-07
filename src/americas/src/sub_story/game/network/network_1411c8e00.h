#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c8e40_0 s_14053e560_0
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1411c8e00_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8e00_1) == 72, "");

struct s_1411c8e00_1;
struct s_14053e560_0;
struct s_140015390_0;

void sub_1411c8e00(struct s_144ede720_0 *a1, struct s_1411c8e00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_1411c8e40(struct s_1411c8e40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
