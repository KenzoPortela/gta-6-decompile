#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#define s_144c9bde0_33 s_1400016d0_33
#define s_144c9c300_34 s_1400016d0_33
#define s_144c9c300_39 s_1403c7870_36
#define s_144c9c300_40 s_1403c7870_36
#define s_144c9bde0_32 s_14023f840_35
#define s_144c9bde0_34 s_1400019e0_34
#define s_144c9bde0_35 s_140001440_34
#define s_144c9c000_32 s_140534fa0_43
#define s_144c9c000_33 s_14023f840_35
#define s_144c9c000_34 s_1400019e0_34
#define s_144c9c000_35 s_1400019e0_34
#define s_144c9c130_0 s_140005a50_0
#define s_144c9c130_32 s_140001440_34
#define s_144c9c130_33 s_140001440_34
#define s_144c9c240_32 s_140014c20_0
#define s_144c9c240_33 s_140001440_32
#define s_144c9c2a0_32 s_140001440_32
#define s_144c9c300_32 s_140001550_32
#define s_144c9c300_33 s_140001440_32
#define s_144c9c300_37 s_14004cb50_0
#define s_144c9c300_41 s_140001550_33

#define FD_SLOTS_class_14670d660 FD_SLOTS_class_1466ff2f0
struct class_14670d660_vtbl { FD_SLOTS_class_14670d660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670d660_vtbl) == 144, "");
#define FD_FIELDS_class_14670d660 FD_FIELDS_class_1466ff2f0
struct class_14670d660 { union { struct class_14670d660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670d660 
#ifdef __cplusplus
int32_t vf1(struct class_1463cd830 *a2, void *a3); int32_t vf2(uint64_t a2, void *a3); void vf11(struct class_1463cd830 *a2, void *a3); void vf3(uint64_t a2, void *a3); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670d660) == 40, "");
struct s_144c9bde0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[44];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[20];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[36];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[100];
            uint32_t f0x134_32;
            uint8_t _pad_0x138[76];
            uint32_t f0x184_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9bde0_2) == 392, "");
struct s_144c9c300_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[343];
    uint8_t f0x177_8;
    uint8_t _pad_0x178[4888];
    uint64_t f0x1490_64;
    uint64_t f0x1498_64;
    uint32_t f0x14a0_32;
    uint8_t _pad_0x14a4[22988];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9c300_35) == 28280, "");
struct s_144c9c300_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9c300_36) == 32, "");
struct s_144c9c300_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9c300_38) == 48, "");
#define s_144c9bde0_0 class_14668da70

struct class_14666b770;
struct class_14668da70;
struct class_14670d660;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_140005a50_0;

void sub_144c9c130(struct s_144c9c130_0 *a1);

#ifdef __cplusplus
}
#endif
