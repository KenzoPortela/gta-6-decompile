#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f72f0_0 {
    uint8_t _pad_0x0[1432];
    union { uint32_t f0x598_32; float f0x598_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f72f0_0) == 1436, "");
#define s_1400f72f0_1 class_1462e6510

struct s_1400f72f0_0;
#define s_1400f72f0_1 class_1462e6510
struct class_1462e6510;

int32_t sub_1400f72f0(struct s_1400f72f0_0 *a1, struct s_1400f72f0_1 *a2);

#ifdef __cplusplus
}
#endif
