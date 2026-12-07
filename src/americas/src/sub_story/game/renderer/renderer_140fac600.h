#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_140fac630_33 s_140007210_32
#define s_140fac720_0 s_140096f50_41

#define FD_SLOTS_class_146633f90 FD_SLOTS_class_146639ac0 \
    fn_t vf1;
struct class_146633f90_vtbl { FD_SLOTS_class_146633f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633f90_vtbl) == 16, "");
#define FD_FIELDS_class_146633f90 FD_FIELDS_class_146639ac0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[32]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint8_t _pad_0x60[48]; \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;  \
    uint8_t _pad_0xa0[8]; \
    uint64_t f0xa8_64;  \
    uint8_t _pad_0xb0[48]; \
    uint64_t f0xe0_64;  \
    uint64_t f0xe8_64; \
    uint8_t _pad_0xf0[8]; \
    uint64_t f0xf8_64; \
    uint8_t _pad_0x100[16]; \
    uint64_t f0x110_64;  \
    uint64_t f0x118_64;
struct class_146633f90 { union { struct class_146633f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633f90 
#ifdef __cplusplus
int8_t vf1(); struct class_146633f90 * deleting_dtor(uint32_t a2); void ctor(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633f90) == 288, "");
struct s_140fac630_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac630_32) == 24, "");

struct class_146631ed0;
struct class_146633f90;
struct s_140096f50_41;

void sub_140fac720(struct s_140fac720_0 *a1, struct class_146633f90 *a2);

#ifdef __cplusplus
}
#endif
