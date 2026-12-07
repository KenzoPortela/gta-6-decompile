#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1419c18b0_34 s_1400525e0_35
#define s_1419c1f10_0 s_1419c18b0_0
#define s_1419c1f70_0 s_1419c18b0_0
#define s_1419c1f70_1 s_1419c18b0_32
#define s_1419c18b0_36 s_140003a10_33
#define s_1419c18b0_37 s_1400044d0_16
#define s_144d9e2f0_0 s_1400525e0_35

#define FD_SLOTS_class_1463b6730 FD_SLOTS_class_146187b70
struct class_1463b6730_vtbl { FD_SLOTS_class_1463b6730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6730_vtbl) == 16, "");
#define FD_FIELDS_class_1463b6730 FD_FIELDS_class_146187b70
struct class_1463b6730 { union { struct class_1463b6730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6730 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6730) == 4232, "");
struct s_1419c18b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419c18b0_0) == 92, "");
struct s_1419c18b0_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[196];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[34];
    uint8_t f0x15a_8;
    uint8_t f0x15b_8;
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419c18b0_32) == 349, "");
struct s_1419c18b0_35 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419c18b0_35) == 48, "");
#define s_1419c18b0_33 class_14633aab0

struct class_1463b6730;
struct s_1419c18b0_0;
struct s_1419c18b0_0;
struct s_1419c18b0_0;
struct s_1419c18b0_32;
struct s_1400525e0_35;

void sub_1419c18b0(struct s_1419c18b0_0 *a1);
void sub_1419c1ef0(uint8_t a1, void *a2);
int32_t sub_1419c1f10(struct s_1419c1f10_0 *a1);
int32_t sub_1419c1f40(struct s_144d9e2f0_0 *a1);
void sub_1419c1f70(struct s_1419c1f70_0 *a1, struct s_1419c1f70_1 *a2, uint128_t a3);
void sub_1419c1ff0(struct s_144d9e2f0_0 *a1);
void sub_1419c2030(struct s_144d9e2f0_0 *a1);

#ifdef __cplusplus
}
#endif
