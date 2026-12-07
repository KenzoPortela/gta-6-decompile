#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1431622b0_2 s_1400016d0_33
#define s_1431622b0_0 s_140014c20_0
#define s_1431622b0_32 s_140244b70_32
#define s_1431622b0_34 s_140001440_32

#define FD_SLOTS_class_1463cdf00 FD_SLOTS_class_146187b70
struct class_1463cdf00_vtbl { FD_SLOTS_class_1463cdf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdf00_vtbl) == 16, "");
#define FD_FIELDS_class_1463cdf00 FD_FIELDS_class_146187b70
struct class_1463cdf00 { union { struct class_1463cdf00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdf00 
#ifdef __cplusplus
struct class_1463cdf00 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdf00) == 4232, "");
struct s_1431622b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[484];
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431622b0_33) == 776, "");

struct class_1463cdf00;
struct s_140014c20_0;
struct s_1400016d0_33;

extern const uint8_t g_1463cdf00[];

void sub_1431622b0(struct s_1431622b0_0 *a1, uint32_t a2, struct s_1431622b0_2 *a3);

#ifdef __cplusplus
}
#endif
