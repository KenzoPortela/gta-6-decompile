#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f5860_0 s_140330020_0
#define s_1413f5860_32 s_140330020_33
#define s_1413f5860_33 s_140330020_37
#define s_14377a4c0_1 s_1400262f0_0
#define s_14377b540_0 s_1413f53e0_1
#define s_1413f53e0_1 s_14082c970_35

struct s_1413f5860_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[50];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5860_34) == 83, "");

struct s_140330020_0;
struct s_1400262f0_0;
struct s_14082c970_35;
struct s_14558dd90_0;

void sub_1413f5860(struct s_1413f5860_0 *a1, struct s_14558dd90_0 *a2, struct s_14377b540_0 *a3, struct s_14377a4c0_1 *a4);

#ifdef __cplusplus
}
#endif
