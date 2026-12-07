#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_14194e300_0 s_14194e200_0
#define s_14194e300_1 s_1402018a0_1
#define s_14194e300_33 s_1400189b0_35
#define s_14194e300_34 s_140463880_0
#define s_14194e300_35 s_1400189b0_35

#define FD_SLOTS_class_1463c1188 FD_SLOTS_class_146187b70
struct class_1463c1188_vtbl { FD_SLOTS_class_1463c1188 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c1188_vtbl) == 16, "");
#define FD_FIELDS_class_1463c1188 FD_FIELDS_class_146187b70
struct class_1463c1188 { union { struct class_1463c1188_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c1188 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c1188) == 4232, "");
struct s_14194e1a0_0 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[4];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[8];
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e1a0_0) == 472, "");
struct s_14194e200_0 {
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[254];
    uint32_t f0x108_32;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint32_t f0x110_32;
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint64_t f0x118_64;
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e200_0) == 292, "");
struct s_14194e300_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e300_32) == 32, "");

struct class_1463c1188;
struct s_14194e1a0_0;
struct s_14194e200_0;
struct s_14194e200_0;
struct s_1402018a0_1;

void sub_14194e1a0(struct s_14194e1a0_0 *a1);
void sub_14194e200(struct s_14194e200_0 *a1, uint128_t a2, float a3);
void sub_14194e300(struct s_14194e300_0 *a1, struct s_14194e300_1 *a2);

#ifdef __cplusplus
}
#endif
