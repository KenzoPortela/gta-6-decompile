#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140458040_32 s_1400016d0_33
#define s_140458040_0 s_140457ec0_1
#define s_140458130_0 s_140457ec0_1
#define s_140458130_32 s_140001440_32
#define s_140458130_34 s_1400b2b10_35

struct s_140458040_33 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458040_33) == 4336, "");
struct s_140458130_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458130_33) == 4256, "");
struct s_140458130_35 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458130_35) == 116, "");
#define s_140458130_36 class_1464de9c0

struct s_140457ec0_1;
struct s_140457ec0_1;

float sub_140458040(struct s_140458040_0 *a1, uint8_t a2, uint64_t a3);
int32_t sub_140458130(struct s_140458130_0 *a1);

#ifdef __cplusplus
}
#endif
