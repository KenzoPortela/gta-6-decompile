#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_141b5eea0_34 s_140025f40_2
#define s_141b5f050_1 s_1402018a0_1

#define FD_SLOTS_class_1465cc450 FD_SLOTS_class_14647da00
struct class_1465cc450_vtbl { FD_SLOTS_class_1465cc450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc450_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc450 FD_FIELDS_class_14647da00
struct class_1465cc450 { union { struct class_1465cc450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc450 
#ifdef __cplusplus
int32_t vf5(); struct class_1465cc450 * ctor(struct class_1465cc5b0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc450) == 48, "");
struct s_141b5eea0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5eea0_33) == 44, "");
#define s_141b5eea0_32 class_1462e6510

struct class_1465cc450;
struct s_1402018a0_1;

int32_t sub_141b5f050(uint32_t a1, struct s_141b5f050_1 *a2);

#ifdef __cplusplus
}
#endif
