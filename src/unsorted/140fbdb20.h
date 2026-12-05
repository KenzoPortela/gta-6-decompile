#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fbdb60_1 s_140034e90_1
#define s_140fbdb20_1 s_140b247f0_1
#define s_144ea3f30_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_140fbdb60_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbdb60_0) == 96, "");

struct s_140b247f0_1;
struct s_140fbdb60_0;
struct s_140034e90_1;
struct s_140015390_0;

void sub_140fbdb20(struct s_144ea3f30_0 *a1, struct s_140fbdb20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140fbdb60(struct s_140fbdb60_0 *a1, struct s_140fbdb60_1 *a2);

#ifdef __cplusplus
}
#endif
