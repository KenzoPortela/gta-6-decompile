#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1444db290_32 s_1400016d0_33
#define s_1444db290_33 s_14025d7f0_35

#define FD_SLOTS_class_1466b2bf0 FD_SLOTS_class_1466c1a00
struct class_1466b2bf0_vtbl { FD_SLOTS_class_1466b2bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b2bf0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b2bf0 FD_FIELDS_class_1466c1a00
struct class_1466b2bf0 { union { struct class_1466b2bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b2bf0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); struct class_1466b2bf0 * ctor(uint32_t a2, struct s_140fdecc0_1 *a3); struct class_1466b2bf0 * vf4(); void vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b2bf0) == 2936, "");
struct s_1444db290_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[484];
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint8_t _pad_0x258[4];
    uint8_t f0x25c_8;
    uint8_t f0x25d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444db290_34) == 606, "");
#define s_1444db290_35 class_146628a10
#define s_1444db290_36 class_146628a10

void sub_1444db290(void *a1, uint32_t a2, void *a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
