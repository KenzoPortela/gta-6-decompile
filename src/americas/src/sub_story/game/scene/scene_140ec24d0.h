#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec24d0_0 s_140ec14f0_35
#define s_140ec24d0_3 s_140007b80_0
#define s_140ec24d0_32 s_1401d4770_37

struct s_140ec24d0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec24d0_1) == 16, "");

struct s_140ec14f0_35;
struct s_140ec24d0_1;
struct s_140007b80_0;

uint64_t sub_140ec24d0(struct s_140ec24d0_0 *a1, struct s_140ec24d0_1 *a2, uint32_t a3, struct s_140ec24d0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
