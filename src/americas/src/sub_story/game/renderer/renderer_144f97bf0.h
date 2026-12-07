#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f98220_1 s_14102a6c0_32
#define s_144f97c90_32 s_140052c00_37
#define s_144f98220_32 s_141102960_32
#define s_14102a6c0_32 s_140001440_32

struct s_144f97d20_0 {
    uint8_t _pad_0x0[264];
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[66];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[32];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f97d20_0) == 376, "");
struct s_144f97d20_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[8];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f97d20_32) == 32, "");
struct s_144f97ea0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f97ea0_0) == 52, "");
#define s_144f97ff0_0 class_146209ce0
#define s_144f98120_32 class_146209ce0
#define s_144f97c90_0 class_14651f600

struct class_146209560;
struct class_146209ce0;
#define s_144f97c90_0 class_14651f600
struct class_14651f600;
struct s_144f97d20_0;
struct s_144f97ea0_0;
#define s_144f97ff0_0 class_146209ce0
struct class_146209ce0;
struct s_140001440_32;

void sub_144f97bf0(uint64_t a1);
uint64_t sub_144f97c90(struct s_144f97c90_0 *a1);
void sub_144f97d20(struct s_144f97d20_0 *a1, uint8_t a2, uint8_t a3);
uint64_t sub_144f97ea0(struct s_144f97ea0_0 *a1);
int32_t sub_144f97ff0(struct s_144f97ff0_0 *a1);
int32_t class_146209ce0__vf22(struct class_146209ce0 *self, struct s_144f98220_1 *a2);

#ifdef __cplusplus
}
#endif
