#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#define s_140a29d50_32 s_140a29d20_32
#define s_140a29e10_32 s_140a29d20_32

#define FD_SLOTS_class_14647bae0 FD_SLOTS_class_14647bb40
struct class_14647bae0_vtbl { FD_SLOTS_class_14647bae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647bae0_vtbl) == 88, "");
#define FD_FIELDS_class_14647bae0 FD_FIELDS_class_14647bb40 \
    uint8_t f0x38_8;
struct class_14647bae0 { union { struct class_14647bae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647bae0 
#ifdef __cplusplus
int8_t vf5(); struct class_14647bae0 * ctor(uint64_t a2, struct class_14647ba90 *a3); struct class_14647bae0 * vf3(uint32_t a2); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647bae0) == 57, "");
struct s_140a29d20_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a29d20_32) == 72, "");
#define s_140a29d50_0 class_14647bae0
#define s_140a29e10_0 class_14647bae0

struct class_14647bae0;

uint64_t sub_140a29d50(struct class_14647bae0 *a1);
void sub_140a29e10(struct class_14647bae0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
