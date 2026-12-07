#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d3ed70_0 s_1401bc110_34
#define s_143d3ed70_32 s_140049ac0_32
#define s_143d3ed70_34 s_14004a9e0_33

struct s_143d3ed70_35 {
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3ed70_35) == 108, "");
#define s_143d3ed70_1 class_1462e6510
#define s_143d3ed70_33 class_14653e240

struct s_1401bc110_34;
#define s_143d3ed70_1 class_1462e6510
struct class_1462e6510;

int8_t sub_143d3ed70(struct s_143d3ed70_0 *a1, struct s_143d3ed70_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
