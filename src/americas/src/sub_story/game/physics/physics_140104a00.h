#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#define s_140104bc0_34 s_14002ca80_1
#define s_140105560_45 s_14002ca80_1
#define s_140104a30_0 s_14002cd70_0
#define s_140104bc0_1 s_14002cd70_0
#define s_140105560_0 s_14002cd70_0
#define s_140104bc0_37 s_14002eb40_35
#define s_140105560_39 s_14002eb40_35
#define s_140105560_41 s_14002eb40_35
#define s_140105560_47 s_14002eb40_35
#define s_140104bc0_36 s_140038650_32
#define s_140104bc0_42 s_140038650_32
#define s_140105560_40 s_140038650_32
#define s_140105560_51 s_140104a30_33
#define s_140104b60_32 s_140001440_32
#define s_140104bc0_32 s_14006ba10_33
#define s_140104bc0_41 s_140088aa0_34
#define s_140104bc0_44 s_140026960_0
#define s_1401054a0_2 s_14001b020_1
#define s_140105560_32 s_140001550_32
#define s_140105560_34 s_140003a10_33
#define s_140105560_35 s_140038eb0_34
#define s_140105560_37 s_14006ba10_33
#define s_140105560_42 s_1400095a0_32
#define s_140105560_50 s_1400065c0_32
#define s_140105560_52 s_14005c700_37

#define FD_SLOTS_class_1465431d0 FD_SLOTS_class_146545240
struct class_1465431d0_vtbl { FD_SLOTS_class_1465431d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465431d0_vtbl) == 504, "");
#define FD_SLOTS_class_14667b440 FD_SLOTS_class_14667af70
struct class_14667b440_vtbl { FD_SLOTS_class_14667b440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667b440_vtbl) == 208, "");
#define FD_FIELDS_class_1465431d0 FD_FIELDS_class_146545240 \
    uint8_t _pad_0x5cc[4]; \
    uint64_t f0x5d0_64; \
    uint32_t f0x5d8_32; \
    uint8_t f0x5dc_8;
struct class_1465431d0 { union { struct class_1465431d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465431d0 
#ifdef __cplusplus
int8_t vf60(); struct class_1465431d0 * ctor(); struct class_1465431d0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf26(struct s_1401936f0_32 *a2); uint64_t vf34(uint64_t a2, uint16_t a3); void vf33(uint64_t a2, uint32_t a3, struct class_146208640 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9); void vf8(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465431d0) == 1501, "");
#define FD_FIELDS_class_14667b440 FD_FIELDS_class_14667af70
struct class_14667b440 { union { struct class_14667b440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667b440 
#ifdef __cplusplus
float vf24(); int32_t vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4); int8_t vf16(struct class_14667b360 *a2, struct s_1400f9050_37 *a3, void *a4); int8_t vf23(struct s_1402bc310_32 *a2); struct class_14667b440 * ctor(); struct class_14667b440 * ctor_2(); uint128_t vf20(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667b440) == 408, "");
struct s_140104a30_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[56];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[76];
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[40];
    uint32_t f0x164_32;
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[56];
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    uint32_t f0x1a8_32;
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    uint8_t _pad_0x1b0[90];
    uint8_t f0x20a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140104a30_33) == 523, "");
struct s_140104bc0_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[32];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[32];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[32];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[24];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            union { uint32_t f0xec_32; float f0xec_f32; };
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            uint8_t _pad_0xf4[8];
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            uint8_t _pad_0x100[16];
            union { uint32_t f0x110_32; float f0x110_f32; };
            uint8_t f0x114_8;
            uint8_t f0x115_8;
            uint8_t f0x116_8;
            uint8_t _pad_0x117[1];
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint8_t f0x148_8;
            uint8_t f0x149_8;
            uint8_t f0x14a_8;
            uint8_t _pad_0x14b[1];
            uint8_t f0x14c_8;
            uint8_t f0x14d_8;
            uint8_t _pad_0x14e[2];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[44];
            uint8_t f0x180_8;
            uint8_t f0x181_8;
            uint8_t f0x182_8;
            uint8_t f0x183_8;
            uint8_t _pad_0x184[4];
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint8_t _pad_0x190[8];
            uint64_t f0x198_64;
            uint8_t _pad_0x1a0[40];
            uint64_t f0x1c8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[212];
            uint64_t f0xe8_64;
            uint8_t _pad1_0xf0[36];
            uint16_t f0x114_16;
            uint8_t _pad1_0x116[52];
            uint16_t f0x14a_16;
            uint16_t f0x14c_16;
            uint8_t _pad1_0x14e[50];
            uint16_t f0x180_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140104bc0_38) == 464, "");
struct s_140104bc0_39 {
    uint8_t _pad_0x0[2316];
    union { uint32_t f0x90c_32; float f0x90c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140104bc0_39) == 2320, "");
struct s_140104bc0_40 {
    uint8_t _pad_0x0[568];
    uint8_t f0x238_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140104bc0_40) == 569, "");
struct s_140104bc0_43 {
    uint8_t _pad_0x0[1390];
    uint8_t f0x56e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140104bc0_43) == 1391, "");
struct s_140105560_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140105560_1) == 64, "");
struct s_140105560_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint16_t f0x14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140105560_36) == 22, "");
struct s_140105560_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140105560_43) == 16, "");
struct s_140105560_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140105560_44) == 40, "");
struct s_140105560_48 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[16];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140105560_48) == 149, "");
struct s_140105560_49 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140105560_49) == 12, "");
#define s_140104bc0_33 class_146208640
#define s_140105560_38 class_146208640
#define s_140104a30_32 class_1462e6510
#define s_140104bc0_0 class_1462e6510
#define s_140105560_33 class_1462e6510
#define s_140104bc0_35 class_146622850
#define s_140105560_46 class_146622850

struct class_146535930;
struct class_1465431d0;
struct class_14667b950;
struct s_14002cd70_0;
#define s_140104bc0_0 class_1462e6510
struct class_1462e6510;
struct s_14002cd70_0;
struct s_14001b020_1;
struct s_14002cd70_0;
struct s_140105560_1;

extern const uint8_t g_146174728[];
extern const uint8_t g_14667b950[];

int8_t sub_140104a00(uint32_t a1, uint32_t a2);
int8_t sub_140104a30(struct s_140104a30_0 *a1);
uint64_t class_146535930__vf78(struct class_146535930 *self, uint64_t a2);
float sub_140104bc0(struct s_140104bc0_0 *a1, struct s_140104bc0_1 *a2, void *a3, uint16_t a4);
void class_146530210__vf9(uint64_t a1, uint64_t a2, struct s_1401054a0_2 *a3);
void sub_140105560(struct s_140105560_0 *a1, struct s_140105560_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
