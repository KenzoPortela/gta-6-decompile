#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_140a604e0_32 s_1400016d0_33
#define s_140a603c0_1 s_1401f16c0_32
#define s_140a604c0_0 s_1401f16c0_32
#define s_140a604e0_33 s_1404f4ef0_43
#define s_140a60480_0 s_140a60400_0
#define s_140a60400_32 s_1405d8710_2
#define s_140c17fb0_0 s_1400016d0_33

#define FD_SLOTS_class_1463c04f0 FD_SLOTS_class_1463fa7c0
struct class_1463c04f0_vtbl { FD_SLOTS_class_1463c04f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c04f0_vtbl) == 1056, "");
#define FD_FIELDS_class_1463c04f0 FD_FIELDS_class_1463fa7c0
struct class_1463c04f0 { union { struct class_1463c04f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c04f0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); struct class_1463c04f0 * ctor(uint64_t a2, float a3, uint32_t a4, uint32_t a5, uint8_t a6); struct class_1463c04f0 * deleting_dtor(uint32_t a2); struct class_1463c04f0 * vf4(); uint64_t vf30(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c04f0) == 2936, "");
struct s_140a60400_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[6];
            uint8_t f0x6_8;
            uint8_t _pad_0x7[9];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[40];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[28];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[100];
            uint32_t f0xd0_32;
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t _pad_0xdc[36];
            uint16_t f0x100_16;
            uint8_t _pad_0x102[2];
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[28];
            uint64_t f0x128_64;
            uint8_t _pad_0x130[40];
            uint64_t f0x158_64;
            uint8_t _pad_0x160[272];
            uint64_t f0x270_64;
            uint8_t _pad_0x278[8];
            uint32_t f0x280_32;
            uint32_t f0x284_32;
            uint64_t f0x288_64;
            uint32_t f0x290_32;
            uint8_t _pad_0x294[4];
            uint32_t f0x298_32;
            uint8_t _pad_0x29c[40];
            uint32_t f0x2c4_32;
            uint32_t f0x2c8_32;
            uint32_t f0x2cc_32;
            uint8_t f0x2d0_8;
            uint8_t f0x2d1_8;
            uint8_t f0x2d2_8;
            uint8_t _pad_0x2d3[1];
            uint32_t f0x2d4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[210];
            uint16_t f0xd2_16;
            uint8_t _pad1_0xd4[508];
            uint32_t f0x2d0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60400_0) == 728, "");
#define s_140a604e0_0 class_1463c04f0
#define s_140a603c0_32 class_146628a10

struct class_1463c04f0;
struct s_1401f16c0_32;
struct s_140a60400_0;
struct s_1401f16c0_32;
struct s_1400016d0_33;

int32_t sub_140a603c0(struct s_140c17fb0_0 *a1, struct s_140a603c0_1 *a2);
void sub_140a60400(struct class_1463c04f0 *a1);
int8_t sub_140a60470(uint32_t a1);
uint64_t sub_140a60480(struct s_140a60480_0 *a1);
int32_t sub_140a604c0(struct s_140a604c0_0 *a1, uint32_t a2);
void sub_140a604e0(struct class_1463c04f0 *a1);

#ifdef __cplusplus
}
#endif
