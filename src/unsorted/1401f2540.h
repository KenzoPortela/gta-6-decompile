#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401f2540_0 s_1400cb5a0_34
#define s_1401f2540_33 s_1400d2070_32
#define s_1401f2540_32 s_140001550_32
#define s_1401f2540_34 s_140003a10_33
#define s_1401f2540_35 s_14004af20_38

struct s_1401f2540_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f2540_1) == 16, "");

struct s_1400cb5a0_34;
struct s_1401f2540_1;

extern const uint8_t g_1466cdbd0[];
extern uint64_t g_14ab776ac;

int32_t sub_1401f2540(struct s_1401f2540_0 *a1, struct s_1401f2540_1 *a2);

#ifdef __cplusplus
}
#endif
