#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14270ba90.h"
#define s_140db01a0_0 s_140dafa90_0
#define s_140db02b0_0 s_140dafa90_0
#define s_140db0320_0 s_140dafa90_0
#define s_140db03f0_0 s_140dafa90_0
#define s_140dafa90_32 s_140001550_32
#define s_140dafa90_34 s_140003340_34
#define s_140dafa90_35 s_140057c80_38
#define s_140dafa90_37 s_140001550_33
#define s_140dafa90_39 s_1400065c0_32
#define s_140dafa90_40 s_140001550_33
#define s_140dafa90_41 s_140001550_33
#define s_140dafa90_42 s_140001440_32
#define s_140db01a0_32 s_1400c87d0_33
#define s_140db0310_0 s_1405cbfc0_32
#define s_140db03f0_32 s_140001550_32
#define s_140db03f0_34 s_140003a10_33
#define s_14502f040_0 s_1400016d0_33

#define FD_SLOTS_class_14625a560 FD_SLOTS_class_1462e1a00
struct class_14625a560_vtbl { FD_SLOTS_class_14625a560 } __attribute__((packed));
_Static_assert(sizeof(struct class_14625a560_vtbl) == 1128, "");
#define FD_FIELDS_class_14625a560 FD_FIELDS_class_1462e1a00
struct class_14625a560 { union { struct class_14625a560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14625a560 
#ifdef __cplusplus
struct class_14625a560 * ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint8_t a4); struct class_14625a560 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14625a560) == 1640, "");
struct s_140dafa90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[24];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3891];
            uint32_t f0xf74_32;
            uint32_t f0xf78_32;
            uint32_t f0xf7c_32;
            uint8_t f0xf80_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint16_t f0x22_16;
            uint8_t _pad1_0x24[2];
            uint16_t f0x26_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dafa90_0) == 3969, "");
struct s_140dafa90_33 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[124];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[28];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[1304];
    uint8_t f0x608_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dafa90_33) == 1545, "");
struct s_140dafa90_36 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[872];
    uint16_t f0x3c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dafa90_36) == 970, "");
struct s_140dafa90_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dafa90_38) == 20, "");
struct s_140db03f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[104];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db03f0_33) == 136, "");

struct s_140dafa90_0;
struct s_140dafa90_0;
struct s_140dafa90_0;
struct s_1405cbfc0_32;
struct s_140dafa90_0;
struct s_140dafa90_0;
struct s_1400016d0_33;

int32_t sub_140dafa90(struct s_140dafa90_0 *a1);
int8_t sub_140db0190(struct s_14502f040_0 *a1, uint64_t a2, uint8_t a3);
void sub_140db01a0(struct s_140db01a0_0 *a1, uint32_t a2, uint8_t a3);
void sub_140db02b0(struct s_140db02b0_0 *a1, uint32_t a2);
void sub_140db0310(struct s_140db0310_0 *a1);
void sub_140db0320(struct s_140db0320_0 *a1, uint32_t a2);
uint64_t sub_140db0370(uint32_t a1, uint32_t a2);
void sub_140db03f0(struct s_140db03f0_0 *a1);

#ifdef __cplusplus
}
#endif
