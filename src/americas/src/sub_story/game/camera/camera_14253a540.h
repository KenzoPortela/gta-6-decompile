#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253a540_33 s_140115030_32
#define s_14253a540_35 s_140057c80_38

struct s_14253a540_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a540_1) == 128, "");
struct s_14253a540_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a540_32) == 48, "");
struct s_14253a540_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a540_34) == 24, "");

struct s_14253a540_1;

int8_t sub_14253a540(uint64_t a1, struct s_14253a540_1 *a2);

#ifdef __cplusplus
}
#endif
