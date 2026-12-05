#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14012c540_32 s_1400f18a0_0
#define s_14012c540_0 s_14007c4d0_32
#define s_14012c540_33 s_14002cb00_32
#define s_14012c540_35 s_14002cb00_32

struct s_14012c540_34 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[1304];
    uint32_t f0x5f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c540_34) == 1524, "");
#define s_14012c540_1 class_1462e6510

struct s_14007c4d0_32;
#define s_14012c540_1 class_1462e6510
struct class_1462e6510;

int8_t sub_14012c540(struct s_14012c540_0 *a1, struct s_14012c540_1 *a2, int32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
