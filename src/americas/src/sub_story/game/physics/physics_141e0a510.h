#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1426f6930.h"
#define s_141e0a570_32 s_1400016d0_33
#define s_141e0a570_37 s_1400016d0_33
#define s_141e0a570_40 s_1400016d0_33
#define s_141e0a570_41 s_1400016d0_33
#define s_141e0a510_0 s_140f03270_0
#define s_141e0a570_0 s_140f03270_0
#define s_141e0a570_33 s_140050480_35
#define s_141e0a570_34 s_1400778c0_32
#define s_141e0a570_38 s_140007210_32
#define s_141e0a570_39 s_1404f4210_35
#define s_141e0a570_42 s_1400019e0_34
#define s_141e0a570_43 s_1400019e0_34
#define s_141e0a570_44 s_1400019e0_34

#define FD_SLOTS_class_14622c340 FD_SLOTS_class_1462bd490
struct class_14622c340_vtbl { FD_SLOTS_class_14622c340 } __attribute__((packed));
_Static_assert(sizeof(struct class_14622c340_vtbl) == 1128, "");
#define FD_FIELDS_class_14622c340 FD_FIELDS_class_1462bd490
struct class_14622c340 { union { struct class_14622c340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14622c340 
#ifdef __cplusplus
struct class_14622c340 * ctor(struct s_140f03270_0 *a2); struct class_14622c340 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14622c340) == 1640, "");
struct s_141e0a570_35 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[72];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[43];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0a570_35) == 180, "");
struct s_141e0a570_36 {
    uint8_t _pad_0x0[51];
    uint8_t f0x33_8;
    uint8_t _pad_0x34[136];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0a570_36) == 192, "");
struct s_141e0a570_45 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[76];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[13];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0a570_45) == 251, "");

struct s_140f03270_0;
struct s_140f03270_0;

extern const uint8_t g_1461fbaa0[];
extern uint8_t g_1492c740b;

void sub_141e0a510(struct s_141e0a510_0 *a1, float a2);
void sub_141e0a570(struct s_141e0a570_0 *a1);

#ifdef __cplusplus
}
#endif
