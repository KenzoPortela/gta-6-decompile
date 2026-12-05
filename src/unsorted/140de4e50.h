#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de4ea0_0 s_140a3dd50_0
#define s_140de4ea0_32 s_140a3da50_32

struct s_140de4e50_0 {
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4e50_0) == 828, "");
struct s_140de4e90_0 {
    uint8_t _pad_0x0[820];
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4e90_0) == 824, "");

struct s_140de4e50_0;
struct s_140de4e90_0;
struct s_140a3dd50_0;

void sub_140de4e50(struct s_140de4e50_0 *a1);
void sub_140de4e90(struct s_140de4e90_0 *a1);
void sub_140de4ea0(struct s_140de4ea0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
