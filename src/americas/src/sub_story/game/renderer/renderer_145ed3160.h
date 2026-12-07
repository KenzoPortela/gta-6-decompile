#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ed3160_32 s_1400095a0_32
#define s_145ed3160_33 s_1400fabc0_1
#define s_140debeb0_0 s_1400016d0_33

struct s_145ed3160_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed3160_1) == 36, "");

struct s_1400016d0_33;
#define s_14305f540_1 class_1462e6510
struct class_1462e6510;
struct s_145ed3160_1;

extern uint32_t g_1499f74b0;

int32_t sub_145ed3160(struct s_140debeb0_0 *a1, struct s_145ed3160_1 *a2, struct s_14305f540_1 *a3);

#ifdef __cplusplus
}
#endif
