#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_141884160_33 s_14025e1e0_0
#define s_141884160_34 s_14004cb50_0
#define s_141884160_35 s_14020e2e0_33
#define s_141884160_36 s_140001440_32

#define FD_SLOTS_class_1465d0960 FD_SLOTS_class_14647ba30
struct class_1465d0960_vtbl { FD_SLOTS_class_1465d0960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0960_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0960 FD_FIELDS_class_14647ba30
struct class_1465d0960 { union { struct class_1465d0960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0960 
#ifdef __cplusplus
int8_t vf5(); struct class_1465d0960 * ctor(void *a2, struct class_1465d0e40 *a3); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0960) == 24, "");
struct s_141884160_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884160_32) == 40, "");
struct s_141884160_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884160_37) == 48, "");
struct s_141884160_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884160_38) == 60, "");

struct class_1465d0960;


#ifdef __cplusplus
}
#endif
