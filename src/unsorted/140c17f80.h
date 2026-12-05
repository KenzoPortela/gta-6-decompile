#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c17fb0_0 s_1400016d0_33
#define s_140c17fb0_33 s_14050bd30_33
#define s_140c17fb0_34 s_140003c30_33
#define s_140c17fb0_35 s_14004a9e0_33

struct s_140c17fb0_32 {
    uint8_t _pad_0x0[1304];
    uint8_t f0x518_8;
    uint8_t _pad_0x519[599];
    uint32_t f0x770_32;
    uint32_t f0x774_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17fb0_32) == 1912, "");
#define s_140c17f80_0 class_1463c0040

#define s_140c17f80_0 class_1463c0040
struct class_1463c0040;
struct s_1400016d0_33;

int32_t sub_140c17f80(struct s_140c17f80_0 *a1, struct s_140c17fb0_0 *a2);
int32_t sub_140c17fb0(struct s_140c17fb0_0 *a1);

#ifdef __cplusplus
}
#endif
