#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#define s_1400b1400_32 s_140001830_35
#define s_1400b1400_36 s_140005030_32
#define s_1400b1400_37 s_140006000_32

#define FD_SLOTS_class_1461fb7d0 FD_SLOTS_class_1461fb310
struct class_1461fb7d0_vtbl { FD_SLOTS_class_1461fb7d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb7d0_vtbl) == 144, "");
#define FD_FIELDS_class_1461fb7d0 FD_FIELDS_class_1461fb310
struct class_1461fb7d0 { union { struct class_1461fb7d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fb7d0 
#ifdef __cplusplus
struct class_1461fb7d0 * ctor(void *a2, uint64_t a3, void *a4); uint64_t vf11(); uint64_t vf16(struct s_140001550_33 *a2, struct s_140001550_33 *a3); uint64_t vf17(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb7d0) == 1640, "");
struct s_1400b1400_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1400_0) == 48, "");
struct s_1400b1400_33 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1400_33) == 840, "");
struct s_1400b1400_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1400_35) == 16, "");
#define s_1400b1400_34 class_1462e6510

struct class_1461fb7d0;

uint64_t sub_1400b1400(struct class_1461fb7d0 *a1);

#ifdef __cplusplus
}
#endif
