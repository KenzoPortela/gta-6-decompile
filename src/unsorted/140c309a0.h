#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c30a20_1 s_140034e90_1
#define s_140c30a20_32 s_140150b70_32
#define s_140075fa0_3 s_140034e90_1
#define s_144e3f3b0_1 s_140075a70_38

struct s_140c309a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[31];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c309a0_0) == 136, "");

struct s_140075fa0_2;
struct s_140034e90_1;
struct s_140c309a0_0;
struct s_140034e90_1;
struct s_140075a70_38;

void sub_140c309a0(struct s_140c309a0_0 *a1);
int8_t sub_140c30a10(void *a1, struct s_140075fa0_2 *a2, struct s_140075fa0_3 *a3);
void sub_140c30a20(struct s_144e3f3b0_1 *a1, struct s_140c30a20_1 *a2);

#ifdef __cplusplus
}
#endif
