#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050eaa0_1 s_14050e160_0
#define s_14050eaa0_32 s_140025f40_2
#define s_14050eaa0_33 s_1400044d0_32
#define s_14050eaa0_34 s_140004550_0
#define s_14050eaa0_35 s_140003340_34
#define s_14050eaa0_36 s_140040480_32
#define s_14050eaa0_37 s_1400ca9a0_35
#define s_14050eaa0_38 s_140068c00_35
#define s_14050eaa0_39 s_140052c00_37
#define s_14050eaa0_40 s_1400668b0_32
#define s_14050eaa0_41 s_140060340_1
#define s_14050eaa0_42 s_140007f90_1
#define s_14050eaa0_43 s_1401fc5c0_126
#define s_14050eaa0_44 s_1401fc5c0_126
#define s_14050eaa0_45 s_14006bd80_33
#define s_14050eaa0_46 s_1400df830_33
#define s_14350c5f0_0 s_14050e160_0

struct s_14050ecf0_1 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ecf0_1) == 76, "");
#define s_14050eaa0_0 class_1462e6510

#define s_14050eaa0_0 class_1462e6510
struct class_1462e6510;
struct s_14050e160_0;
struct s_14050ecf0_1;
struct s_14050e160_0;
#define s_144f3e760_0 class_1462e6510
struct class_1462e6510;

uint64_t sub_14050eaa0(struct s_14050eaa0_0 *a1, struct s_14050eaa0_1 *a2, uint32_t a3);
uint128_t sub_14050ecf0(struct s_144f3e760_0 *a1, struct s_14050ecf0_1 *a2, struct s_14350c5f0_0 *a3);

#ifdef __cplusplus
}
#endif
