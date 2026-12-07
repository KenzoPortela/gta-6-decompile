#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140a86170_0 s_1400016d0_33
#define s_140a86220_33 s_1400b2010_0
#define s_140a863a0_32 s_1400b2010_0
#define s_140a863e0_33 s_1400b2010_0
#define s_140a86510_37 s_1400b2010_0
#define s_140a86220_32 s_1401a30f0_1
#define s_140a86220_34 s_1401a30f0_1
#define s_140a863a0_33 s_1401a30f0_1
#define s_140a863e0_32 s_1401a30f0_1
#define s_140a863e0_34 s_1401a30f0_1
#define s_140a86510_38 s_1401a30f0_1
#define s_140a86510_39 s_1401a30f0_1
#define s_140a85da0_32 s_140001440_32
#define s_140a85e10_32 s_140001440_32
#define s_140a85e10_33 s_140001440_32
#define s_140a86220_0 s_140a85e80_0
#define s_140a863a0_0 s_140a85e80_0
#define s_140a863e0_0 s_140a85e80_0
#define s_140a86510_0 s_140a85e80_0
#define s_140a85e80_35 s_140a85e80_34
#define s_140a85e80_36 s_140001440_32
#define s_140a861d0_0 s_140051d40_34
#define s_140a861d0_32 s_1405a7800_32
#define s_140a86510_32 s_140001440_32
#define s_140a86510_33 s_1404ed500_34
#define s_140a86510_34 s_1401279b0_32
#define s_140a86510_35 s_140001440_32
#define s_140a86510_36 s_1404ed500_34

#define FD_SLOTS_class_14662dfd0 FD_SLOTS_class_1461d2110
struct class_14662dfd0_vtbl { FD_SLOTS_class_14662dfd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662dfd0_vtbl) == 288, "");
#define FD_FIELDS_class_14662dfd0 FD_FIELDS_class_1461d2110
struct class_14662dfd0 { union { struct class_14662dfd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662dfd0 
#ifdef __cplusplus
int8_t vf1(); int8_t vf2(); int8_t vf24(); int8_t vf34(struct s_140318010_0 *a2, struct s_14501fd90_1 *a3); struct class_14662dfd0 * ctor(uint64_t a2); struct class_14662dfd0 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf29();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662dfd0) == 1640, "");
struct s_140a85e10_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a85e10_34) == 13, "");
struct s_140a85e80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[28];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[32];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint8_t f0xb8_8;
            uint8_t f0xb9_8;
            uint8_t _pad_0xba[6];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[8];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[11];
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t f0xec_8;
            uint8_t _pad_0xed[3];
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[7];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[4];
            uint32_t f0x104_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[172];
            uint64_t f0xac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a85e80_0) == 264, "");
struct s_140a85e80_34 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[29];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[52];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a85e80_34) == 214, "");
#define s_140a85e80_32 class_1465fb480
#define s_140a85e80_33 class_1465fb480
#define s_140a85e10_0 class_14662dfd0

struct class_14662dfd0;
struct s_1400016d0_33;
struct s_140051d40_34;

uint64_t sub_140a85e10(struct class_14662dfd0 *a1, uint8_t a2);
int8_t sub_140a85e80(struct class_14662dfd0 *a1);
void sub_140a86170(struct s_140a86170_0 *a1, uint32_t a2, uint128_t a3);
int32_t sub_140a861c0(void *a1, uint32_t a2, float a3);
int8_t sub_140a861d0(struct s_140a861d0_0 *a1);
void sub_140a86220(struct class_14662dfd0 *a1);
void sub_140a863a0(struct class_14662dfd0 *a1);
void sub_140a863e0(struct class_14662dfd0 *a1);
void sub_140a86510(struct class_14662dfd0 *a1);

#ifdef __cplusplus
}
#endif
