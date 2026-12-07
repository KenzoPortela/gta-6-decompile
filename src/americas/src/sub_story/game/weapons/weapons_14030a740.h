#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#define s_14030a740_32 s_1400065c0_32
#define s_14030aa40_0 s_14030a740_33
#define s_14030a740_34 s_14030a5f0_34
#define s_14030aa40_32 s_14030a740_34
#define s_14030aa40_33 s_140014c20_0

#define FD_SLOTS_class_146648630 FD_SLOTS_class_1465b9540
struct class_146648630_vtbl { FD_SLOTS_class_146648630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648630_vtbl) == 144, "");
#define FD_FIELDS_class_146648630 FD_FIELDS_class_1465b9540
struct class_146648630 { union { struct class_146648630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648630 
#ifdef __cplusplus
uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648630) == 1640, "");
struct s_14030a740_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a740_0) == 24, "");
struct s_14030a740_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a740_1) == 16, "");
struct s_14030a740_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a740_33) == 96, "");
struct s_14030a820_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a820_32) == 76, "");

struct class_146648630;
struct s_14030a740_0;
struct s_14030a740_1;
struct s_14030a740_33;

void sub_14030a740(struct s_14030a740_0 *a1, struct s_14030a740_1 *a2, uint64_t a3);
uint64_t sub_14030a800(void *a1, uint32_t a2);
void *sub_14030aa40(struct s_14030aa40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
