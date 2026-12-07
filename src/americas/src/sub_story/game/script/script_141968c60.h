#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141968c60_32 s_1400016d0_33
#define s_141968ec0_32 s_1400016d0_33
#define s_141968f10_32 s_1400016d0_33
#define s_141968c60_34 s_140280e60_34
#define s_141968d70_1 s_140280e60_34
#define s_141968d70_0 s_141968c60_0
#define s_141968ec0_0 s_141968c60_0
#define s_141968f10_0 s_141968c60_0
#define s_141968c60_33 s_140500370_32
#define s_141968c60_36 s_140026960_0
#define s_141968f10_33 s_1400ff250_0
#define s_140904a20_0 s_140280e60_34
#define s_140d4c6c0_1 s_14040bfb0_1

#define FD_SLOTS_class_1466dc680 FD_SLOTS_class_1463fa7c0
struct class_1466dc680_vtbl { FD_SLOTS_class_1466dc680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466dc680_vtbl) == 1056, "");
#define FD_FIELDS_class_1466dc680 FD_FIELDS_class_1463fa7c0
struct class_1466dc680 { union { struct class_1466dc680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466dc680 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(uint64_t a2, uint64_t a3, uint64_t a4); struct class_1466dc680 * ctor(struct s_141a0aa90_1 *a2); struct class_1466dc680 * deleting_dtor(uint32_t a2); struct class_1466dc680 * vf4(); uint64_t vf126(); uint64_t vf30();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466dc680) == 2936, "");
struct s_141968c60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[180];
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[4];
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[59];
            union { uint32_t f0x118_32; float f0x118_f32; };
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            uint8_t _pad_0x120[16];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[12];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[28];
            uint8_t f0x160_8;
            uint8_t f0x161_8;
            uint8_t f0x162_8;
            uint8_t _pad_0x163[29];
            uint64_t f0x180_64;
            uint16_t f0x188_16;
            uint8_t _pad_0x18a[6];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[28];
            uint32_t f0x1b4_32;
            uint8_t _pad_0x1b8[8];
            uint8_t f0x1c0_8;
            uint8_t f0x1c1_8;
            uint8_t f0x1c2_8;
            uint8_t _pad_0x1c3[109];
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            uint8_t f0x238_8;
            uint8_t f0x239_8;
            uint8_t _pad_0x23a[15];
            uint8_t f0x249_8;
            uint8_t _pad_0x24a[6];
            uint64_t f0x250_64;
            uint8_t _pad_0x258[64];
            uint32_t f0x298_32;
            uint8_t _pad_0x29c[20];
            uint32_t f0x2b0_32;
            uint8_t _pad_0x2b4[52];
            union { uint32_t f0x2e8_32; float f0x2e8_f32; };
            union { uint32_t f0x2ec_32; float f0x2ec_f32; };
            uint8_t f0x2f0_8;
            uint8_t f0x2f1_8;
            uint8_t f0x2f2_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint32_t f0x160_32;
            uint8_t _pad1_0x164[92];
            uint16_t f0x1c0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968c60_0) == 755, "");
struct s_141968c60_35 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968c60_35) == 1640, "");
struct s_141968f10_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[64];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[60];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968f10_34) == 152, "");

struct class_1466dc680;
struct s_140280e60_34;
struct s_14040bfb0_1;
struct s_140280e60_34;

extern uint32_t g_14a950bdc;
extern uint32_t g_14a950be0;
extern uint32_t g_14a950be4;
extern uint32_t g_14a950be8;
extern uint32_t g_14a950bec;
extern uint32_t g_14a950bf0;

void sub_141968c60(struct class_1466dc680 *a1, uint64_t a2);
void sub_141968d70(struct class_1466dc680 *a1, struct s_141968d70_1 *a2);
void sub_141968ec0(struct class_1466dc680 *a1, struct s_140d4c6c0_1 *a2);
int32_t sub_141968f10(struct class_1466dc680 *a1, struct s_140904a20_0 *a2);

#ifdef __cplusplus
}
#endif
