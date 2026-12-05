#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140445090_1 s_1400016d0_33
#define s_140445090_0 s_1401f7500_46
#define s_140445090_37 s_1401f7500_48
#define s_140445090_2 s_140007210_32
#define s_140445090_32 s_140001550_32
#define s_140445090_33 s_1400095a0_32
#define s_140445090_36 s_14012c1f0_35
#define s_140445090_39 s_140001550_33

struct s_140445090_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445090_34) == 16, "");
struct s_140445090_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445090_35) == 40, "");
struct s_140445090_38 {
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445090_38) == 1376, "");

struct s_1401f7500_46;
struct s_1400016d0_33;
struct s_140007210_32;

void sub_140445090(struct s_140445090_0 *a1, struct s_140445090_1 *a2, struct s_140445090_2 *a3);

#ifdef __cplusplus
}
#endif
