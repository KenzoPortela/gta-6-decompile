#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#define s_1400b0a80_2 s_1400016d0_33
#define s_1400b0a80_36 s_140057960_0
#define s_1400b0a80_37 s_1400019e0_34

#define FD_SLOTS_class_1461fb5e0 FD_SLOTS_class_1461fb310
struct class_1461fb5e0_vtbl { FD_SLOTS_class_1461fb5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb5e0_vtbl) == 144, "");
#define FD_FIELDS_class_1461fb5e0 FD_FIELDS_class_1461fb310
struct class_1461fb5e0 { union { struct class_1461fb5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fb5e0 
#ifdef __cplusplus
struct class_1461fb5e0 * ctor(void *a2, uint64_t a3, struct s_1401eadd0_0 *a4); struct class_1461fb5e0 * deleting_dtor(uint32_t a2); void dtor(); void sub_1425337d0(); void vf17(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb5e0) == 1640, "");
struct s_1400b0a80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0a80_32) == 848, "");
struct s_1400b0a80_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[12];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0a80_34) == 86, "");
struct s_1400b0a80_35 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0a80_35) == 264, "");
#define s_1400b0a80_0 class_1461fb5e0
#define s_1400b0a80_33 class_1462e68f0

#define s_1400b0a80_0 class_1461fb5e0
struct class_1461fb5e0;
struct s_1400016d0_33;

uint64_t sub_1400b0a80(struct s_1400b0a80_0 *a1, uint8_t a2, struct s_1400b0a80_2 *a3);

#ifdef __cplusplus
}
#endif
