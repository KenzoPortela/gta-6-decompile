#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141ce7540_32 s_1400016d0_33
#define s_141ce7730_1 s_1400016d0_33
#define s_141ce7730_43 s_1400854e0_0
#define s_141ce7730_46 s_1400854e0_32
#define s_141ce7730_42 s_140302130_0
#define s_141ce76a0_0 s_14040bf10_0
#define s_141ce7730_33 s_140088aa0_34
#define s_141ce7730_35 s_140632c70_32
#define s_141ce7730_36 s_140578680_32
#define s_141ce7730_38 s_140001440_34
#define s_141ce7730_40 s_140007340_32
#define s_141ce7730_41 s_14000b5b0_33
#define s_141ce7730_44 s_140001440_34
#define s_141ce7730_45 s_140590360_32
#define s_141ce7730_47 s_14000b5b0_33
#define s_1405bd7b0_1 s_1401013c0_1

#define FD_SLOTS_class_146527990 FD_SLOTS_class_1463fa7c0
struct class_146527990_vtbl { FD_SLOTS_class_146527990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146527990_vtbl) == 1056, "");
#define FD_FIELDS_class_146527990 FD_FIELDS_class_1463fa7c0
struct class_146527990 { union { struct class_146527990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146527990 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_146527990 * ctor(struct s_140792d60_1 *a2, uint32_t a3); struct class_146527990 * ctor_2(); struct class_146527990 * deleting_dtor(uint32_t a2); struct class_146527990 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146527990) == 2936, "");
struct s_141ce7730_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce7730_32) == 2352, "");
struct s_141ce7730_34 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[990];
    uint32_t f0x3f0_32;
    uint8_t f0x3f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce7730_34) == 1013, "");
struct s_141ce7730_37 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[124];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[4];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce7730_37) == 517, "");
struct s_141ce7730_39 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce7730_39) == 7048, "");
#define s_141ce7730_0 class_1463ca1c0

struct class_146527990;
struct s_1401013c0_1;
struct s_14040bf10_0;
struct s_1400016d0_33;

extern uint32_t g_1492503c0;
extern uint32_t g_1492503f8;

void sub_141ce76a0(struct s_141ce76a0_0 *a1, struct s_1405bd7b0_1 *a2);
void sub_141ce7730(struct class_146527990 *a1, struct s_141ce7730_1 *a2);

#ifdef __cplusplus
}
#endif
