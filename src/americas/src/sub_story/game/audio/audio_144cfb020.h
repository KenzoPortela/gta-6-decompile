#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_144cfb8f0_32 s_1400c9040_32
#define s_144cfbbd0_1 s_140937e50_1
#define s_144cfbca0_0 s_140937e50_1
#define s_144cfbbd0_32 s_140b21bb0_32
#define s_144cfbca0_32 s_140b21bb0_32
#define s_144cfbbd0_33 s_140b21bb0_33
#define s_144cfbca0_33 s_140b21bb0_33
#define s_144cfbbd0_34 s_140b21bb0_34
#define s_144cfbca0_34 s_140b21bb0_34
#define s_144cfbbd0_35 s_140b21bb0_36
#define s_144cfbbd0_36 s_140b21bb0_37
#define s_144cfb160_16 s_140057c80_38
#define s_144cfb160_32 s_1418f8420_37
#define s_144cfb160_33 s_140057c80_38
#define s_144cfb370_32 s_140405da0_32
#define s_144cfb370_33 s_140384900_35
#define s_144cfb420_32 s_140040610_33
#define s_144cfb420_33 s_1411a0100_34
#define s_144cfb420_34 s_14003aff0_32
#define s_144cfb960_1 s_140118050_0
#define s_144cfbb60_16 s_141acf730_32
#define s_1408a9d80_0 s_140003fc0_0

#define FD_SLOTS_class_1467273e0 FD_SLOTS_class_14633c410
struct class_1467273e0_vtbl { FD_SLOTS_class_1467273e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467273e0_vtbl) == 224, "");
#define FD_FIELDS_class_1467273e0 FD_FIELDS_class_14633c410 \
    uint8_t _pad_0x4b[37]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[20]; \
    union { uint32_t f0x90_32; float f0x90_f32; }; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint8_t f0xa0_8; \
    uint8_t f0xa1_8;
struct class_1467273e0 { union { struct class_1467273e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467273e0 
#ifdef __cplusplus
int32_t vf10(uint64_t a2, uint64_t a3); int8_t vf17(); struct class_1467273e0 * ctor(); struct class_1467273e0 * deleting_dtor(uint32_t a2); struct s_140057c80_38 * vf6(struct s_140003fc0_0 *a2); uint128_t vf23(struct s_140118050_0 *a2); uint64_t vf13(struct class_146699e40 *a2); void vf11(struct class_146696f80 *a2, uint16_t a3, struct s_144cfb420_3 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467273e0) == 162, "");
struct s_144cfb420_3 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cfb420_3) == 124, "");
struct s_144cfbb60_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cfbb60_32) == 129, "");
#define s_144cfb090_32 class_146628a10
#define s_144cfbca0_35 class_146628a10
#define s_144cfb420_1 class_146696f80
#define s_144cfbb60_0 class_1467273e0

struct class_1467273e0;
struct s_140003fc0_0;
struct s_140b21df0_0;
#define s_140b21fa0_1 class_146699e40
struct class_146699e40;
struct s_140057c80_38;
#define s_144cfb420_1 class_146696f80
struct class_146696f80;
struct s_144cfb420_3;
struct s_140118050_0;
struct s_141acf730_32;
struct s_140937e50_1;
struct s_140937e50_1;

extern const uint8_t g_1467273e0[];
extern uint64_t g_14abbee88;

int32_t class_1467273e0__vf7(uint64_t a1, void *a2);
struct s_144cfbb60_16 *sub_144cfbb60(struct class_1467273e0 *a1);
uint64_t sub_144cfbbd0(struct s_140b21df0_0 *a1, struct s_144cfbbd0_1 *a2, uint64_t a3, uint64_t a4);
void *sub_144cfbca0(struct s_144cfbca0_0 *a1);

#ifdef __cplusplus
}
#endif
