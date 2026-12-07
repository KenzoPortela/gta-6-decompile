#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1428536c0_32 s_1400016d0_33
#define s_1428537d0_32 s_1400016d0_33
#define s_1428537d0_33 s_1400016d0_33
#define s_142853de0_1 s_1400016d0_33
#define s_1428545c0_1 s_1400016d0_33
#define s_142853de0_33 s_140013e80_0
#define s_1428537d0_34 s_140003c30_33
#define s_1428537d0_35 s_14000bb80_34
#define s_1428537d0_36 s_140676570_32
#define s_1428537d0_37 s_140026970_2
#define s_1428537d0_39 s_140126950_2
#define s_1428537d0_40 s_1400c0460_34
#define s_1428537d0_41 s_1421453e0_32
#define s_1428537d0_42 s_1403e7e90_32
#define s_142853c60_32 s_140001440_34
#define s_142853de0_32 s_140001550_32
#define s_142853de0_34 s_140003340_34
#define s_142853de0_35 s_140003a10_33
#define s_142853de0_36 s_140003fc0_33
#define s_142853de0_37 s_140003a10_33
#define s_142853de0_38 s_140003a10_33
#define s_142854520_33 s_140004ce0_1
#define s_142854520_34 s_1405c9a70_45
#define s_142854580_32 s_140082570_33
#define s_1428545c0_32 s_1400019e0_34
#define s_1428545c0_33 s_140061300_0
#define s_1408a52a0_0 s_1400016d0_33

#define FD_SLOTS_class_1466aa040 FD_SLOTS_class_1466c1a00
struct class_1466aa040_vtbl { FD_SLOTS_class_1466aa040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466aa040_vtbl) == 1128, "");
#define FD_FIELDS_class_1466aa040 FD_FIELDS_class_1466c1a00
struct class_1466aa040 { union { struct class_1466aa040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466aa040 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3, uint128_t a4); int32_t vf28(); struct class_1466aa040 * ctor(); struct class_1466aa040 * ctor_2(uint32_t a2, uint32_t a3, uint32_t a4); struct class_1466aa040 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466aa040) == 2936, "");
struct s_1428537d0_0 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[23];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428537d0_0) == 88, "");
struct s_142854520_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142854520_32) == 29, "");
struct s_1428545c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428545c0_0) == 31, "");
#define s_142853c60_0 class_1462f89a0
#define s_1428537d0_38 class_146628a10
#define s_1428540b0_33 class_146628a10
#define s_1428540b0_32 class_1466a9750

struct class_1462f89a0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1428545c0_0;
struct s_1400016d0_33;

void sub_1428536c0(void);
void sub_1428537c0(void);
void sub_1428540b0(struct s_1408a52a0_0 *a1, void *a2);
void sub_142854580(uint32_t a1);
struct s_1428545c0_0 *sub_1428545c0(struct s_1428545c0_0 *a1, struct s_1428545c0_1 *a2);

#ifdef __cplusplus
}
#endif
