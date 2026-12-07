#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"

#define FD_SLOTS_class_1465ae1d0 FD_SLOTS_class_1465adee0
struct class_1465ae1d0_vtbl { FD_SLOTS_class_1465ae1d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ae1d0_vtbl) == 144, "");
#define FD_FIELDS_class_1465ae1d0 FD_FIELDS_class_1465adee0
struct class_1465ae1d0 { union { struct class_1465ae1d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ae1d0 
#ifdef __cplusplus
int8_t vf11(); int8_t vf6(); struct class_1465ae1d0 * ctor(struct s_1401a1b00_34 *a2); struct class_1465ae1d0 * deleting_dtor(uint32_t a2); uint64_t vf12(uint64_t a2); uint64_t vf5(uint32_t a2, uint8_t a3); void vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ae1d0) == 1640, "");
struct s_1401a1ac0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1ac0_32) == 53, "");
#define s_1401a1ac0_0 class_1465ae1d0

struct class_1465ae1d0;

int32_t sub_1401a1ac0(struct class_1465ae1d0 *a1);

#ifdef __cplusplus
}
#endif
