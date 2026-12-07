#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1419e4aa0_34 s_140459560_33
#define s_1419e4b30_0 s_14002fb50_34

#define FD_SLOTS_class_1465d0cc0 FD_SLOTS_class_14647ba30
struct class_1465d0cc0_vtbl { FD_SLOTS_class_1465d0cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0cc0_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0cc0 FD_FIELDS_class_14647ba30
struct class_1465d0cc0 { union { struct class_1465d0cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0cc0 
#ifdef __cplusplus
struct class_1465d0cc0 * ctor(void *a2, struct class_1465d1020 *a3); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0cc0) == 24, "");
struct s_1419e4aa0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e4aa0_32) == 40, "");
struct s_1419e4aa0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e4aa0_33) == 48, "");

struct class_1465d0cc0;
struct s_14002fb50_34;

float sub_1419e4b30(struct s_1419e4b30_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
