#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140111540_33 s_140052c00_37
#define s_144ea3f30_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_140111540_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140111540_1) == 88, "");
struct s_140111540_32 {
    uint8_t _pad_0x0[3936];
    uint64_t f0xf60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140111540_32) == 3944, "");

struct s_140111540_1;
struct s_140015390_0;

void sub_140111540(struct s_144ea3f30_0 *a1, struct s_140111540_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
