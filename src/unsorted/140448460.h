#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140448460_32 s_1400016d0_33
#define s_140448460_1 s_140089a50_32
#define s_1410f5ce0_2 s_140233cc0_35

struct s_140448460_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448460_0) == 342, "");

struct s_140448460_0;
struct s_140089a50_32;
struct s_140233cc0_35;

struct s_140448460_1 *sub_140448460(struct s_140448460_0 *a1, struct s_140448460_1 *a2, struct s_1410f5ce0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
